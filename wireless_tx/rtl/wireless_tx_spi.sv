// ============================================================================
//  wireless_tx_spi.sv
//
//  Tier-2 behavioral model (BFM) of the iAcoustic Wireless Transmitter, seen by
//  the PicoSoC as an SPI slave. Models the control plane the traffic controller
//  must handle when forwarding anomaly reports:
//    * device ID / status / config registers,
//    * WRITE_PACKET with length + CRC validation,
//    * a bounded transmit FIFO (backpressure + OVERFLOW when full),
//    * a self-timed on-air latency T_AIR per packet (BUSY while in flight),
//    * a fault/link model (FAULT reg: 0 = OK, 1 = link-down -> NAK/err),
//    * an IRQ line raised on transmit completion (DONE) or error, maskable,
//    * a far-end "air" capture so the testbench can verify delivered payloads.
//
//  A TX_HOLD control bit pauses the drain engine so tests can deterministically
//  fill the FIFO and exercise overflow.
//
//  SPI: mode 0/3, MSB-first, one active-low chip select. Self-contained.
//
//  Wire protocol (CS low, bytes MSB-first, CS high):
//    READ_ID    0x9F -> [id3 id2 id1 id0]
//    READ_STAT  0x05 -> [status]              (re-presented every byte)
//    WRITE_CFG  0x01 [addr] [data]
//    READ_CFG   0x02 [addr] -> [data]
//    WRITE_PKT  0x40 [len] [payload... (len bytes)] [crc8]
//    READ_ACK   0x50 -> [rescode air_cnt_lo]  (clears DONE/ERR/IRQ)
//
//    crc8 = XOR of the payload bytes.   rescode: 0x06 = ACK, 0x15 = NAK.
//    status bits: [0]=IDLE [1]=BUSY [2]=DONE [3]=ERR [7:4]=FIFO count
// ============================================================================
`timescale 1ns/1ps

module wireless_tx_spi #(
    parameter real         T_AIR     = 20_000.0,       // on-air time per packet (ns)
    parameter int          FIFO_DEPTH= 4,
    parameter int          MAXLEN    = 32,             // max payload bytes
    parameter logic [31:0] DEVICE_ID = 32'h5713_0001   // "wireless TX v1"
)(
    input  logic sck,
    input  logic cs_n,
    input  logic si,
    output wire  so,
    output logic irq             // active-high, -> PicoSoC irq line
);

    // -------------------------------------------------------- opcodes
    localparam logic [7:0] CMD_RDID = 8'h9F;
    localparam logic [7:0] CMD_RDST = 8'h05;
    localparam logic [7:0] CMD_WRCFG= 8'h01;
    localparam logic [7:0] CMD_RDCFG= 8'h02;
    localparam logic [7:0] CMD_WRPKT= 8'h40;
    localparam logic [7:0] CMD_RDACK= 8'h50;
    localparam logic [7:0] RES_ACK  = 8'h06;
    localparam logic [7:0] RES_NAK  = 8'h15;

    localparam int CFG_CTRL  = 0;   // [0]=IRQ_EN [1]=SOFT_RESET [2]=TX_HOLD
    localparam int CFG_FAULT = 1;   // 0 = OK, 1 = link-down

    // -------------------------------------------------------- phases
    typedef enum logic [3:0] {
        PH_CMD, PH_RDCFG_ADDR, PH_WRCFG_ADDR, PH_WRCFG_DATA,
        PH_WP_LEN, PH_WP_DATA, PH_OUT, PH_STAT_OUT, PH_IGNORE
    } phase_t;

    // -------------------------------------------------------- state
    logic [7:0] cfg [0:7];
    logic       f_busy, f_done, f_err;
    logic [7:0] rescode;

    wire irq_en  = cfg[CFG_CTRL][0];
    wire tx_hold = cfg[CFG_CTRL][2];
    wire        f_idle = (!f_busy) && (fifo_count == 0);
    wire [7:0]  status = {fifo_count[3:0], f_err, f_done, f_busy, f_idle};

    // transmit FIFO
    logic [7:0] fifo_pl [0:FIFO_DEPTH-1][0:MAXLEN-1];
    logic [7:0] fifo_ln [0:FIFO_DEPTH-1];
    int         fifo_head, fifo_count;

    // far-end capture ("the air")
    logic [7:0] air_pl [0:255][0:MAXLEN-1];
    logic [7:0] air_ln [0:255];
    int         air_count;

    // packet receive staging
    logic [7:0] pbuf [0:MAXLEN];   // payload + trailing crc
    int         pcount;
    logic [7:0] wp_len;

    // SPI shift / framing
    phase_t     phase;
    logic [7:0] rx;
    logic [2:0] bit_cnt;
    logic [7:0] cmd;
    logic [2:0] cfg_addr;

    // output side
    logic [7:0] obuf [0:7];
    logic [2:0] olen, oidx;
    logic [7:0] tx;
    logic [2:0] tx_cnt;
    logic       so_oe, so_bit;

    assign so     = (!cs_n && so_oe) ? so_bit : 1'bz;
    wire   active = !cs_n;

    // ---------------------------------------------------------- power-on
    initial begin
        integer i;
        for (i=0;i<8;i=i+1) cfg[i]=8'h00;
        f_busy=0; f_done=0; f_err=0; rescode=8'h00;
        fifo_head=0; fifo_count=0; air_count=0;
        pcount=0; wp_len=0;
        phase=PH_CMD; rx=0; bit_cnt=0; cmd=0; cfg_addr=0;
        olen=0; oidx=0; tx=0; tx_cnt=0; so_oe=0; so_bit=0; irq=0;
    end

    // ---------------------------------------------------- helper tasks
    task automatic soft_reset;
        fifo_head=0; fifo_count=0; f_done=0; f_err=0; rescode=8'h00; irq=0;
    endtask

    task automatic apply_cfg(input logic [2:0] a, input logic [7:0] d);
        cfg[a] = d;
        if (a == CFG_CTRL[2:0]) begin
            if (d[1]) soft_reset();          // SOFT_RESET (self-clearing)
            if (!d[0]) irq = 0;              // IRQ masked -> drop line
            cfg[CFG_CTRL][1] = 1'b0;
        end
    endtask

    task automatic load_out(input logic [7:0] b0,b1,b2,b3, input logic [2:0] len);
        obuf[0]=b0; obuf[1]=b1; obuf[2]=b2; obuf[3]=b3;
        olen=len; oidx=0; tx=b0; tx_cnt=0; so_oe=1'b1; phase=PH_OUT;
    endtask

    // ----------------------------------------------- per-received-byte
    task automatic handle_byte(input logic [7:0] b);
        case (phase)
        PH_CMD: begin
            cmd = b;
            case (b)
                CMD_RDID : load_out(DEVICE_ID[31:24],DEVICE_ID[23:16],
                                    DEVICE_ID[15:8],DEVICE_ID[7:0], 3'd4);
                CMD_RDACK: load_out(rescode, air_count[7:0], 8'h00,8'h00, 3'd2);
                CMD_RDST : begin so_oe=1'b1; tx=status; tx_cnt=0; phase=PH_STAT_OUT; end
                CMD_RDCFG: phase=PH_RDCFG_ADDR;
                CMD_WRCFG: phase=PH_WRCFG_ADDR;
                CMD_WRPKT: begin phase=PH_WP_LEN; pcount=0; wp_len=0; end
                default  : phase=PH_IGNORE;
            endcase
        end
        PH_RDCFG_ADDR: begin
            cfg_addr=b[2:0]; obuf[0]=cfg[b[2:0]]; olen=1; oidx=0;
            tx=cfg[b[2:0]]; tx_cnt=0; so_oe=1'b1; phase=PH_OUT;
        end
        PH_WRCFG_ADDR: begin cfg_addr=b[2:0]; phase=PH_WRCFG_DATA; end
        PH_WRCFG_DATA: begin apply_cfg(cfg_addr,b); phase=PH_IGNORE; end
        PH_WP_LEN    : begin wp_len=b; phase=PH_WP_DATA; end
        PH_WP_DATA   : begin
            if (pcount <= MAXLEN) pbuf[pcount]=b;
            pcount = pcount + 1;
        end
        default      : /* PH_OUT / PH_STAT_OUT / PH_IGNORE */ ;
        endcase
    endtask

    // --------------------------------------------------- CS framing
    always @(negedge cs_n) begin
        phase=PH_CMD; bit_cnt=0; so_oe=0; tx_cnt=0;
    end

    always @(posedge sck) if (active) begin
        if (bit_cnt == 3'd7) begin
            handle_byte({rx[6:0], si}); bit_cnt = 0;
        end else begin
            rx = {rx[6:0], si}; bit_cnt = bit_cnt + 1'b1;
        end
    end

    always @(negedge sck) if (active && so_oe) begin
        so_bit = tx[7];
        tx     = {tx[6:0], 1'b0};
        if (tx_cnt == 3'd7) begin
            tx_cnt = 0;
            if (phase == PH_STAT_OUT) tx = status;
            else begin oidx=oidx+1'b1; tx=(oidx<olen)?obuf[oidx]:8'h00; end
        end else tx_cnt = tx_cnt + 1'b1;
    end

    // ------------------------------------------- end of frame: execute
    always @(posedge cs_n) begin
        integer i;
        int nbytes, slot;
        logic [7:0] crc_rx, crc_calc;
        case (cmd)
            CMD_WRPKT: begin
                nbytes  = pcount - 1;
                crc_rx  = (pcount >= 1) ? pbuf[pcount-1] : 8'h00;
                crc_calc= 8'h00;
                for (i=0;i<nbytes;i=i+1) crc_calc = crc_calc ^ pbuf[i];
                if ((pcount < 1) || (nbytes != int'(wp_len)) || (crc_calc != crc_rx)) begin
                    f_err=1'b1; rescode=RES_NAK; if (irq_en) irq=1'b1;   // CRC/len error
                end else if (fifo_count >= FIFO_DEPTH) begin
                    f_err=1'b1; rescode=RES_NAK; if (irq_en) irq=1'b1;   // OVERFLOW
                end else begin
                    slot = (fifo_head + fifo_count) % FIFO_DEPTH;        // enqueue
                    for (i=0;i<nbytes;i=i+1) fifo_pl[slot][i]=pbuf[i];
                    fifo_ln[slot]=8'(nbytes);
                    fifo_count = fifo_count + 1;
                end
            end
            CMD_RDACK: begin f_done=1'b0; f_err=1'b0; irq=1'b0; end       // ack
            default: ;
        endcase
        phase=PH_CMD; bit_cnt=0; so_oe=0; cmd=0;
    end

    // --------------------------- transmit engine: drain FIFO over the air
    initial forever begin
        integer i;
        wait ((!tx_hold) && (fifo_count > 0) && (!f_busy));
        f_busy = 1'b1;
        #(T_AIR);                                       // on-air latency
        if (cfg[CFG_FAULT] == 8'h01) begin
            f_err = 1'b1; rescode = RES_NAK;            // link-down: NAK, drop
        end else begin
            for (i=0;i<int'(fifo_ln[fifo_head]);i=i+1)  // deliver to far end
                air_pl[air_count][i] = fifo_pl[fifo_head][i];
            air_ln[air_count] = fifo_ln[fifo_head];
            air_count = air_count + 1;
            f_done = 1'b1; rescode = RES_ACK;
        end
        fifo_head  = (fifo_head + 1) % FIFO_DEPTH;
        fifo_count = fifo_count - 1;
        f_busy = 1'b0;
        if (irq_en) irq = 1'b1;
    end


    // ===================== FUNCTIONAL / STATE-MACHINE COVERAGE =====================
    cover property (@(posedge sck) f_idle);                       // T2  idle
    cover property (@(posedge sck) f_busy);                       // T4  in flight (T_AIR)
    cover property (@(posedge sck) f_done);                       // T4  delivered
    cover property (@(posedge sck) f_err);                        // T7/T8/T9 error states
    cover property (@(posedge sck) irq);                          // T4/T14 IRQ
    cover property (@(posedge sck) tx_hold);                      // T7  FIFO fill mode
    cover property (@(posedge sck) fifo_count == 0);              // empty
    cover property (@(posedge sck) fifo_count == FIFO_DEPTH);          // T16 exactly full
    cover property (@(posedge sck) f_err && (fifo_count == FIFO_DEPTH));// T7  overflow
endmodule
