// ============================================================================
//  ai_engine_spi.sv  (C-backed variant)
//
//  Same module name / ports / wire protocol as the pure-SV ai_engine_spi.sv, so
//  it is a DROP-IN replacement. The difference: the actual PROCESSING (weight
//  storage + matched-filter fault detection) lives in a C program reached over
//  iverilog VPI ($ai_* in ai_engine_c/c/ai_dev.c). This SV wrapper still owns the
//  SPI slave, the status byte, coefficient length/checksum validation, the
//  self-timed processing LATENCY, and the interrupt line.
//
//  Wire protocol (unchanged):
//    READ_ID    0x9F -> [id3 id2 id1 id0]
//    WRITE_CFG  0x01 [addr] [data]        (addr1=THRESH -> C; addr0=CTRL RUN/IRQ)
//    READ_CFG   0x02 [addr] -> [data]
//    READ_STAT  0x05 -> [status]
//    LOAD_COEFF 0x10 [len_hi len_lo] [coeff...] [checksum8]  (coeffs -> weight regs)
//    READ_COEFF 0x11 [addr] -> [weight]   (read a weight back out of its register)
//    PUSH_SMPL  0x20 [sample...]          (each sample -> C detector)
//    READ_RES   0x30 -> [0xA1 sample idx_hi idx_lo]   (result from C; clears)
//
//  Weights now live in an on-chip REGISTER FILE in this RTL (`weights[0:NW-1]`),
//  loaded by LOAD_COEFF and read back by READ_COEFF; the C brain keeps a synced
//  copy purely as its compute working set.
//
//  Result latency is NOT a fixed time: on the sample that trips the detector the
//  C reports how many host CPU cycles its computation actually took ($ai_cycles),
//  and this wrapper delays the ANOMALY/result/IRQ by that many pico clock cycles
//  (CYCLE_NS each). So the PicoSoC gets the result in as many cycles as the C
//  program spent computing it.
// ============================================================================
`timescale 1ns/1ps

module ai_engine_spi #(
    parameter real         LATENCY   = 10_000.0,     // retained for compatibility (unused)
    parameter real         CYCLE_NS  = 10.0,         // pico clock period: 1 "cycle" = this many ns
    parameter logic [31:0] DEVICE_ID = 32'hA1E0_0001
)(
    input  logic sck,
    input  logic cs_n,
    input  logic si,
    output wire  so,
    output logic irq
);
    // ---- C "brain" over DPI-C (Verilator native; see ai_engine_c/c/ai_dpi.c) ----
    import "DPI-C" function void ai_reset();
    import "DPI-C" function void ai_coeff (input int idx, input int val);
    import "DPI-C" function void ai_thresh(input int val);
    import "DPI-C" function void ai_run   (input int on);
    import "DPI-C" function int  ai_push  (input int val);
    import "DPI-C" function int  ai_cycles();
    import "DPI-C" function int  ai_result();
    import "DPI-C" function void ai_clear ();

    localparam int NW = 16;                          // weight registers / filter taps
    localparam logic [7:0] CMD_RDID  = 8'h9F, CMD_WRCFG = 8'h01, CMD_RDCFG = 8'h02,
                           CMD_RDSTAT= 8'h05, CMD_LDCOEF= 8'h10, CMD_RDCOEF= 8'h11,
                           CMD_PUSH  = 8'h20, CMD_RDRES = 8'h30;
    localparam int CFG_CTRL = 0, CFG_THRESH = 1;

    // ---- on-chip weight register file (this is the storage the AI engine holds) ----
    logic signed [7:0] weights [0:NW-1];

    typedef enum logic [3:0] {
        PH_CMD, PH_RDCFG_ADDR, PH_WRCFG_ADDR, PH_WRCFG_DATA,
        PH_COEF_LEN, PH_COEF_DATA, PH_RDCOEF_ADDR, PH_SAMPLES,
        PH_OUT, PH_STAT_OUT, PH_IGNORE
    } phase_t;

    logic [7:0] cfg [0:7];
    logic       f_ready, f_busy, f_coeff, f_run, f_anom, f_err;
    wire  [7:0] status = {2'b00, f_err, f_anom, f_run, f_coeff, f_busy, f_ready};

    logic [15:0] coef_len, coef_cnt, coef_sum;
    logic [7:0]  coef_last;
    logic [1:0]  len_idx;

    phase_t     phase;
    logic [7:0] rx;
    logic [2:0] bit_cnt;
    logic [7:0] cmd;
    logic [2:0] cfg_addr;
    logic [31:0] res;
    logic [31:0] proc_cycles;                        // host cycles for the tripping sample

    logic [7:0] obuf [0:7];
    logic [2:0] olen, oidx;
    logic [7:0] tx;
    logic [2:0] tx_cnt;
    logic       so_oe, so_bit;

    event ev_proc;

    assign so     = (!cs_n && so_oe) ? so_bit : 1'bz;
    wire   active = !cs_n;
    wire ctrl_irq_en = cfg[CFG_CTRL][1];

    initial begin
        integer i;
        f_ready=1; f_busy=0; f_coeff=0; f_run=0; f_anom=0; f_err=0;
        for (i=0;i<8;i=i+1) cfg[i]=8'h00;
        coef_len=0; coef_cnt=0; coef_sum=0; coef_last=0; len_idx=0;
        phase=PH_CMD; rx=0; bit_cnt=0; cmd=0; cfg_addr=0; res=0; proc_cycles=1;
        olen=0; oidx=0; tx=0; tx_cnt=0; so_oe=0; so_bit=0; irq=0;
        for (i=0;i<NW;i=i+1) weights[i]=8'sd0;       // clear the weight register file
        ai_reset();                                   // reset the C brain
    end

    task automatic soft_reset;
        int i;
        f_coeff=0; f_run=0; f_anom=0; f_err=0; irq=0;
        for (i=0;i<NW;i=i+1) weights[i]=8'sd0;        // clear the weight registers
        ai_reset();                                   // clears weights + latch in C
    endtask

    task automatic apply_cfg(input logic [2:0] a, input logic [7:0] d);
        cfg[a] = d;
        if (a == CFG_THRESH[2:0]) ai_thresh(int'(d));     // detection threshold -> C
        if (a == CFG_CTRL[2:0]) begin
            if (d[2]) soft_reset();                  // SOFT_RESET (self-clearing)
            if (d[0]) begin                          // RUN
                if (f_coeff) begin
                    if (!f_run) begin f_run=1; ai_run(1); end
                end else f_err = 1;                  // RUN without coefficients
            end else begin
                f_run = 0; ai_run(0);
            end
            if (!d[1]) irq = 0;
            cfg[CFG_CTRL][2] = 1'b0;
        end
    endtask

    task automatic process_sample(input logic [7:0] s);
        int latched;
        latched = ai_push(int'(s));                       // call the DPI brain exactly ONCE
        if (latched & 32'd1) begin                        // C detects a fault on this sample
            proc_cycles = ai_cycles();              // host cycles that computation took
            $display("[ai_engine @%0t] C computed the tripping sample in %0d host cycles -> PicoSoC gets the result in %0d clock cycles",
                     $time, proc_cycles, proc_cycles);
            -> ev_proc;                              // -> delay result by that many cycles
        end
    endtask

    task automatic load_out(input logic [7:0] b0, b1, b2, b3, input logic [2:0] len);
        obuf[0]=b0; obuf[1]=b1; obuf[2]=b2; obuf[3]=b3;
        olen=len; oidx=0; tx=b0; tx_cnt=0; so_oe=1'b1; phase=PH_OUT;
    endtask

    task automatic handle_byte(input logic [7:0] b);
        case (phase)
        PH_CMD: begin
            cmd = b;
            case (b)
                CMD_RDID  : load_out(DEVICE_ID[31:24],DEVICE_ID[23:16],
                                     DEVICE_ID[15:8],DEVICE_ID[7:0], 3'd4);
                CMD_RDRES : begin
                    res = ai_result();
                    load_out(res[31:24], res[23:16], res[15:8], res[7:0], 3'd4);
                end
                CMD_RDSTAT: begin so_oe=1'b1; tx=status; tx_cnt=0; phase=PH_STAT_OUT; end
                CMD_RDCFG : phase=PH_RDCFG_ADDR;
                CMD_WRCFG : phase=PH_WRCFG_ADDR;
                CMD_LDCOEF: begin
                    phase=PH_COEF_LEN; coef_len=0; coef_cnt=0; coef_sum=0;
                    coef_last=0; len_idx=0;
                end
                CMD_RDCOEF: phase=PH_RDCOEF_ADDR;
                CMD_PUSH  : phase=PH_SAMPLES;
                default   : phase=PH_IGNORE;
            endcase
        end
        PH_RDCFG_ADDR: begin
            cfg_addr = b[2:0];
            obuf[0]=cfg[b[2:0]]; olen=1; oidx=0; tx=cfg[b[2:0]];
            tx_cnt=0; so_oe=1'b1; phase=PH_OUT;
        end
        PH_WRCFG_ADDR: begin cfg_addr=b[2:0]; phase=PH_WRCFG_DATA; end
        PH_WRCFG_DATA: begin apply_cfg(cfg_addr, b); phase=PH_IGNORE; end
        PH_COEF_LEN : begin
            coef_len = {coef_len[7:0], b};
            len_idx  = len_idx + 1'b1;
            if (len_idx == 2'd2) phase=PH_COEF_DATA;
        end
        PH_COEF_DATA: begin
            coef_sum  = coef_sum + 16'(b);
            coef_last = b;
            if (coef_cnt < 16'(NW)) weights[coef_cnt] = signed'(b);  // -> weight register
            ai_coeff(int'(coef_cnt), int'(b));                  // sync C compute copy (index coef_cnt)
            coef_cnt  = coef_cnt + 16'd1;
        end
        PH_RDCOEF_ADDR: begin
            obuf[0]=weights[b[3:0]]; olen=1; oidx=0; tx=weights[b[3:0]];
            tx_cnt=0; so_oe=1'b1; phase=PH_OUT;      // read a weight back out of its register
        end
        PH_SAMPLES  : process_sample(b);
        default     : ;
        endcase
    endtask

    always @(negedge cs_n) begin
        phase=PH_CMD; bit_cnt=0; so_oe=0; tx_cnt=0;
    end

    always @(posedge sck) if (active) begin
        if (bit_cnt == 3'd7) begin handle_byte({rx[6:0], si}); bit_cnt = 0; end
        else begin rx = {rx[6:0], si}; bit_cnt = bit_cnt + 1'b1; end
    end

    always @(negedge sck) if (active && so_oe) begin
        so_bit = tx[7];
        tx     = {tx[6:0], 1'b0};
        if (tx_cnt == 3'd7) begin
            tx_cnt = 0;
            if (phase == PH_STAT_OUT) tx = status;
            else begin oidx = oidx + 1'b1; tx = (oidx < olen) ? obuf[oidx] : 8'h00; end
        end else tx_cnt = tx_cnt + 1'b1;
    end

    always @(posedge cs_n) begin
        logic [15:0] nbytes;
        logic [7:0]  datasum;
        case (cmd)
            CMD_LDCOEF: begin
                nbytes  = coef_cnt - 16'd1;
                datasum = (coef_sum - 16'(coef_last)) & 16'h00FF;
                if ((coef_cnt >= 16'd1) && (nbytes == coef_len) && (datasum == coef_last))
                    begin f_coeff = 1'b1; f_err = 1'b0; end
                else f_err = 1'b1;
            end
            CMD_RDRES: begin f_anom = 1'b0; irq = 1'b0; ai_clear(); end
            default: ;
        endcase
        phase=PH_CMD; bit_cnt=0; so_oe=0; cmd=0;
    end

    // The result is delayed by exactly as many pico clock cycles as the C program
    // spent computing the tripping sample on this host (proc_cycles, via $ai_cycles).
    always @(ev_proc) begin
        f_busy = 1'b1;
        #(real'(proc_cycles) * CYCLE_NS);
        f_busy = 1'b0;
        f_anom = 1'b1;
        if (ctrl_irq_en) irq = 1'b1;
    end

    // ===================== FUNCTIONAL / STATE-MACHINE COVERAGE =====================
    cover property (@(posedge sck) f_ready);                      // T2  idle/ready
    cover property (@(posedge sck) f_coeff);                      // T5  coefficients loaded
    cover property (@(posedge sck) f_run);                        // T8  RUNNING
    cover property (@(posedge sck) f_busy);                       // T10 computing
    cover property (@(posedge sck) f_anom);                       // T10 anomaly latched
    cover property (@(posedge sck) f_err);                        // T4/T6/T7 error states
    cover property (@(posedge sck) f_run && f_anom);              // anomaly while running
    cover property (@(posedge sck) irq);                          // T10 IRQ asserted
    cover property (@(posedge sck) f_anom && !irq);               // T11 masked IRQ
endmodule
