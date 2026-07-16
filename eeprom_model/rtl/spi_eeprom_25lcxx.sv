// ============================================================================
//  spi_eeprom_25lcxx.sv
//
//  Behavioral simulation model of the Microchip 25AAxxx / 25LCxxx family of
//  SPI serial EEPROMs, written from the DS22040A datasheet.
//
//  Parameterizable for the whole family (density / address width / page size).
//  Defaults model the 25LC256 (256 Kbit = 32768 x 8, 64-byte page, 16-bit addr).
//
//  Implemented per DS22040A:
//    * SPI mode 0 and mode 3 (SI sampled on SCK rising, SO changes on falling).
//    * Instruction set: READ, WRITE, WREN, WRDI, RDSR, WRSR.
//    * STATUS register: WIP(0) WEL(1) BP0(2) BP1(3) WPEN(7).
//    * Write-enable latch semantics incl. "CS must be raised after WREN"; WEL
//      reads 1 throughout the internal write and auto-resets at write-cycle
//      COMPLETION, together with WIP (section 2.4).
//    * Self-timed write cycle: WIP held for TWC; array access ignored while
//      busy; only RDSR is serviced during a write (sections 2.5 / 2.7).
//    * Page-write behaviour incl. page-boundary WRAP-AROUND: a burst longer than
//      the page rolls the column counter over and OVERWRITES earlier bytes; a
//      partial page write only modifies the columns actually sent (2.3).
//    * Sequential read with address auto-increment and roll-over (2.2).
//    * Block/array write protection via BP1:BP0 (Table 2-4 / 2-5).
//    * HOLD pin: pauses the transfer and tri-states SO (section 3.6).
//    * Optional AC timing checkers (fCLK, tCSS, tCSH, tHI, tLO, tSU) that
//      increment `timing_err_count` on any violation (Table 1-2).
//
//  NOTE: This is a *verification model* of the device, not the DUT. It uses
//  simulation constructs (memory array init, real-time #TWC delay, tri-state
//  SO). Verilator --lint-only is used to prove the RTL is well-formed and free
//  of common synthesis-blocking mistakes; Icarus (iverilog) runs the timed
//  functional simulation.
// ============================================================================
`timescale 1ns/1ps

module spi_eeprom_25lcxx #(
    parameter int    MEM_BYTES     = 32768,       // 25LC256 : 256 Kbit
    parameter int    ADDR_BYTES    = 2,           // 2 for <=512K, 3 for 1M
    parameter int    PAGE_SIZE     = 64,          // bytes per physical page
    parameter real   TWC           = 5_000_000.0, // write-cycle time (ns), 5 ms
    parameter bit    TIMING_CHECKS = 1'b1,
    // --- AC minimums (ns), 4.5-5.5V, 1K-256K density (DS22040A Table 1-2) ----
    parameter real   T_HI_MIN      = 50.0,        // param 9  : clock high
    parameter real   T_LO_MIN      = 50.0,        // param 10 : clock low
    parameter real   T_SU_MIN      = 10.0,        // param 5  : SI setup
    parameter real   T_CSS_MIN     = 50.0,        // param 2  : CS setup
    parameter real   T_CSH_MIN     = 100.0,       // param 3  : CS hold
    parameter string INIT_FILE     = ""           // optional $readmemh image
)(
    input  logic        sck,
    input  logic        cs_n,     // active-low chip select
    input  logic        si,       // serial data in  (master -> EEPROM)
    output wire         so,       // serial data out (EEPROM -> master), tri-state
    input  logic        wp_n,     // write-protect pin (active-low)
    input  logic        hold_n,   // hold pin (active-low)
    output logic [31:0] timing_err_count
);

    // ---------------------------------------------------------------- opcodes
    localparam logic [7:0] CMD_READ = 8'h03;
    localparam logic [7:0] CMD_WRITE= 8'h02;
    localparam logic [7:0] CMD_WREN = 8'h06;
    localparam logic [7:0] CMD_WRDI = 8'h04;
    localparam logic [7:0] CMD_RDSR = 8'h05;
    localparam logic [7:0] CMD_WRSR = 8'h01;

    // ------------------------------------------------------------- RX phases
    typedef enum logic [2:0] {
        PH_INSTR,   // clocking in the 8-bit instruction
        PH_ADDR,    // clocking in the address bytes
        PH_RDDATA,  // shifting data out (READ)
        PH_WRDATA,  // clocking data in (WRITE)
        PH_STATOUT, // shifting STATUS out (RDSR)
        PH_WRSRIN,  // clocking the STATUS byte in (WRSR)
        PH_IGNORE   // command captured, nothing more to clock this frame
    } phase_t;

    localparam int AW = $clog2(MEM_BYTES);

    // -------------------------------------------------------------- storage
    logic [7:0] mem [0:MEM_BYTES-1];

    // -------------------------------------------------- STATUS register bits
    logic wip, wel, bp0, bp1, wpen;
    // status byte : {WPEN,-,-,-,BP1,BP0,WEL,WIP}
    wire  [7:0] status = {wpen, 3'b000, bp1, bp0, wel, wip};

    // ------------------------------------------------------- transfer state
    phase_t        phase;
    logic   [7:0]  rx;               // input shift register
    logic   [2:0]  bit_cnt;          // bits collected this byte (RX)
    logic   [7:0]  cmd;              // latched instruction
    logic   [23:0] addr;             // working address (wide; masked to array)
    logic   [1:0]  addr_idx;         // address bytes received so far
    logic   [7:0]  new_sr;           // pending STATUS byte (WRSR)

    // output side
    logic   [7:0]  tx;               // output shift register
    logic   [2:0]  tx_cnt;           // bits shifted out this byte
    logic          so_oe;            // SO output-enable (drive vs tri-state)
    logic          so_bit;

    // write staging: a page-sized image indexed by column, with a per-column
    // "touched" flag so a partial page write only modifies the bytes actually
    // sent, while bytes past the page boundary wrap and OVERWRITE earlier
    // columns (DS22040A section 2.3).
    logic   [7:0]  wbuf   [0:PAGE_SIZE-1];
    logic          wtouch [0:PAGE_SIZE-1];
    int            wcount;           // data bytes received in this WRITE
    logic   [23:0] waddr;            // start address of the WRITE

    event ev_twc;                    // fires to start a self-timed write cycle

    // SO is tri-stated when deselected or paused (HOLD), driven only in an
    // output phase. This models the high-impedance SO that lets parts share
    // the SPI bus (DS22040A section 3.1 / 3.6).
    assign so = (!cs_n && hold_n && so_oe) ? so_bit : 1'bz;

    // "active" = selected and not paused by HOLD
    wire active = (!cs_n) && hold_n;

    // -------------------------------------------------- protection decoding
    // BP1:BP0 -> protected region (Table 2-4). Returns 1 if `a` is protected.
    function automatic bit region_protected(input logic [23:0] a);
        case ({bp1, bp0})
            2'b00: region_protected = 1'b0;                          // none
            2'b01: region_protected = (a >= 24'((3*MEM_BYTES)/4));   // upper 1/4
            2'b10: region_protected = (a >= 24'(MEM_BYTES/2));       // upper 1/2
            2'b11: region_protected = 1'b1;                          // all
            default: region_protected = 1'b0;
        endcase
    endfunction

    // ---------------------------------------------------------- power-on
    initial begin
        integer i;
        wip=0; wel=0; bp0=0; bp1=0; wpen=0;         // DS22040A section 2.8
        phase=PH_INSTR; bit_cnt=0; tx_cnt=0; so_oe=0; so_bit=0;
        addr=0; addr_idx=0; wcount=0; cmd=0; rx=0; tx=0; new_sr=0; waddr=0;
        for (i=0;i<PAGE_SIZE;i=i+1) wtouch[i]=1'b0;
        timing_err_count=0;
        if (INIT_FILE != "") $readmemh(INIT_FILE, mem);
        else for (i=0;i<MEM_BYTES;i=i+1) mem[i]=8'hFF;   // erased state
    end

    // ======================================================================
    //  Byte handler (called on each fully received input byte)
    // ======================================================================
    task automatic handle_byte(input logic [7:0] b);
        case (phase)
        // -------------------------------------------------------- INSTRUCTION
        PH_INSTR: begin
            cmd = b;
            if (wip) begin
                // Busy with a write: only RDSR is serviced (section 2.5).
                if (b == CMD_RDSR) begin
                    phase = PH_STATOUT; tx = status; so_oe = 1'b1; tx_cnt = 0;
                end else begin
                    phase = PH_IGNORE;
                end
            end else begin
                case (b)
                    CMD_READ : begin phase=PH_ADDR; addr=0; addr_idx=0; end
                    CMD_WRITE: begin phase=PH_ADDR; addr=0; addr_idx=0; wcount=0; end
                    CMD_RDSR : begin phase=PH_STATOUT; tx=status; so_oe=1'b1; tx_cnt=0; end
                    CMD_WRSR : begin phase=PH_WRSRIN; end
                    CMD_WREN : begin phase=PH_IGNORE; end  // acts at CS rising
                    CMD_WRDI : begin phase=PH_IGNORE; end  // acts at CS rising
                    default  : begin phase=PH_IGNORE; end  // unknown -> ignore
                endcase
            end
        end
        // ------------------------------------------------------------ ADDRESS
        PH_ADDR: begin
            addr     = ((addr << 8) | 24'(b)) & 24'(MEM_BYTES-1);
            addr_idx = addr_idx + 1'b1;
            if (addr_idx == 2'(ADDR_BYTES)) begin
                if (cmd == CMD_READ) begin
                    phase=PH_RDDATA; so_oe=1'b1; tx=mem[addr[AW-1:0]]; tx_cnt=0;
                end else begin // WRITE
                    phase=PH_WRDATA; waddr=addr; wcount=0;
                end
            end
        end
        // ------------------------------------------------------- WRITE data in
        //  Latch each byte at its column within the page; the column counter
        //  wraps mod PAGE_SIZE, so bytes beyond the page boundary overwrite the
        //  earlier columns (DS22040A 2.3). Only touched columns get written.
        PH_WRDATA: begin
            wbuf  [(int'(waddr) % PAGE_SIZE + wcount) % PAGE_SIZE] = b;
            wtouch[(int'(waddr) % PAGE_SIZE + wcount) % PAGE_SIZE] = 1'b1;
            wcount = wcount + 1;
        end
        // ------------------------------------------------------- WRSR data in
        PH_WRSRIN: begin
            new_sr = b;
            phase  = PH_IGNORE;   // committed at CS rising
        end
        // READ / STATOUT / IGNORE : incoming bits are don't-care
        default: /* no-op */ ;
        endcase
    endtask

    // ======================================================================
    //  Start of frame : CS falling edge
    // ======================================================================
    always @(negedge cs_n) begin
        integer i;
        phase=PH_INSTR; bit_cnt=0; addr=0; addr_idx=0;
        so_oe=0; tx_cnt=0; wcount=0; cmd=0;
        for (i=0;i<PAGE_SIZE;i=i+1) wtouch[i]=1'b0;   // fresh page buffer per frame
    end

    // ======================================================================
    //  Serial receive : sample SI on SCK rising edge (mode 0/3)
    // ======================================================================
    always @(posedge sck) begin
        if (active) begin
            if (bit_cnt == 3'd7) begin
                handle_byte({rx[6:0], si});
                bit_cnt = 0;
            end else begin
                rx      = {rx[6:0], si};
                bit_cnt = bit_cnt + 1'b1;
            end
        end
    end

    // ======================================================================
    //  Serial transmit : update SO on SCK falling edge (mode 0/3)
    // ======================================================================
    always @(negedge sck) begin
        if (active && so_oe) begin
            so_bit = tx[7];
            tx     = {tx[6:0], 1'b0};
            if (tx_cnt == 3'd7) begin
                tx_cnt = 0;
                if (phase == PH_RDDATA) begin
                    // auto-increment with roll-over to 0 (section 2.2)
                    addr = (addr + 24'd1) & 24'(MEM_BYTES-1);
                    tx   = mem[addr[AW-1:0]];
                end else if (phase == PH_STATOUT) begin
                    tx = status;               // re-present live status
                end
            end else begin
                tx_cnt = tx_cnt + 1'b1;
            end
        end
    end

    // ======================================================================
    //  End of frame : CS rising edge -> execute latched command
    // ======================================================================
    always @(posedge cs_n) begin
        integer i;
        int base;
        case (cmd)
            CMD_WREN: if (!wip) wel = 1'b1;                 // set latch
            CMD_WRDI: if (!wip) wel = 1'b0;                 // clear latch (ignored while busy)
            CMD_WRITE: begin
                if (wel && !wip && (wcount > 0) && !region_protected(waddr)) begin
                    base = int'(waddr) - (int'(waddr) % PAGE_SIZE);
                    for (i=0; i<PAGE_SIZE; i=i+1)
                        if (wtouch[i]) mem[base + i] = wbuf[i];   // only bytes sent
                    -> ev_twc;                              // start write cycle
                    // NB: WEL is reset at write-cycle COMPLETION (in ev_twc), not
                    //     here -- during the cycle WEL reads 1 (DS22040A 2.4).
                end
            end
            CMD_WRSR: begin
                // hardware status-register protection: blocked when WPEN & !WP
                if (wel && !wip && !(wpen && !wp_n)) begin
                    wpen = new_sr[7];
                    bp1  = new_sr[3];
                    bp0  = new_sr[2];
                    -> ev_twc;                              // WEL cleared at completion
                end
            end
            default: /* READ / RDSR / unknown : nothing to commit */ ;
        endcase
        // return to idle
        phase=PH_INSTR; bit_cnt=0; so_oe=0; cmd=0; addr_idx=0; wcount=0;
    end

    // ======================================================================
    //  Self-timed write cycle : hold WIP for TWC (sections 1.0 / 2.7)
    // ======================================================================
    always @(ev_twc) begin
        wip = 1'b1;
        #(TWC);
        wip = 1'b0;
        wel = 1'b0;                  // WEL auto-resets at write-cycle completion (2.4)
    end

    // ======================================================================
    //  AC timing checkers (DS22040A Table 1-2). Optional, count violations.
    // ======================================================================
    real t_cs_fall, t_sck_rise, t_sck_fall, t_si_change;
    logic first_sck;

    // track last SI transition time for setup checking
    always @(si) t_si_change = $realtime;

    always @(negedge cs_n) begin
        if (TIMING_CHECKS) begin
            t_cs_fall = $realtime;
            first_sck = 1'b1;
        end
    end

    always @(posedge sck) if (TIMING_CHECKS && active) begin
        if (first_sck) begin
            if (($realtime - t_cs_fall) < T_CSS_MIN) begin
                timing_err_count = timing_err_count + 1;
                $display("[%0t] EEPROM TIMING: tCSS violation (%.1f < %.1f ns)",
                         $realtime, $realtime - t_cs_fall, T_CSS_MIN);
            end
            first_sck = 1'b0;
        end else begin
            if (($realtime - t_sck_fall) < T_LO_MIN) begin
                timing_err_count = timing_err_count + 1;
                $display("[%0t] EEPROM TIMING: tLO violation (%.1f < %.1f ns)",
                         $realtime, $realtime - t_sck_fall, T_LO_MIN);
            end
        end
        if (($realtime - t_si_change) < T_SU_MIN) begin
            timing_err_count = timing_err_count + 1;
            $display("[%0t] EEPROM TIMING: tSU violation (%.1f < %.1f ns)",
                     $realtime, $realtime - t_si_change, T_SU_MIN);
        end
        t_sck_rise = $realtime;
    end

    always @(negedge sck) if (TIMING_CHECKS && active) begin
        if (($realtime - t_sck_rise) < T_HI_MIN) begin
            timing_err_count = timing_err_count + 1;
            $display("[%0t] EEPROM TIMING: tHI violation (%.1f < %.1f ns)",
                     $realtime, $realtime - t_sck_rise, T_HI_MIN);
        end
        t_sck_fall = $realtime;
    end

    always @(posedge cs_n) if (TIMING_CHECKS) begin
        if (($realtime - t_sck_rise) < T_CSH_MIN) begin
            timing_err_count = timing_err_count + 1;
            $display("[%0t] EEPROM TIMING: tCSH violation (%.1f < %.1f ns)",
                     $realtime, $realtime - t_sck_rise, T_CSH_MIN);
        end
    end


    // ===================== FUNCTIONAL / STATE-MACHINE COVERAGE =====================
    // Measured with `verilator --coverage` (--coverage-user); reported by
    // tools/run_code_coverage.sh. This device has no system clock, so FSM state is
    // sampled on the SPI clock itself. Each point names the scenario that hits it.
    cover property (@(posedge sck) cs_n == 1'b0);                 // selected
    cover property (@(posedge sck) cmd == CMD_READ);              // T4/T9/T15
    cover property (@(posedge sck) cmd == CMD_WRITE);             // T4/T6/T7
    // WREN/WRDI are single-byte commands that EXECUTE on the CS rising edge (see the
    // end-of-frame block); CS goes high straight after the 8th bit, so there is no
    // posedge sck at which cmd holds them -> sample where they actually act.
    cover property (@(posedge cs_n) cmd == CMD_WREN);             // T2
    cover property (@(posedge cs_n) cmd == CMD_WRDI);             // T3
    cover property (@(posedge sck) cmd == CMD_RDSR);              // T1/T8/T16
    cover property (@(posedge sck) cmd == CMD_WRSR);              // T10/T13/T14
    cover property (@(posedge sck) wip);                          // T8  Twc in progress
    cover property (@(posedge sck) wel);                          // T2  write armed
    cover property (@(posedge sck) wip && (cmd == CMD_RDSR));     // T16 only RDSR during Twc
    cover property (@(posedge sck) {bp1,bp0} == 2'b00);           // T14 no protection
    cover property (@(posedge sck) {bp1,bp0} == 2'b01);           // T10/T14 upper quarter
    cover property (@(posedge sck) {bp1,bp0} == 2'b10);           // T14 upper half
    cover property (@(posedge sck) {bp1,bp0} == 2'b11);           // T14 whole array
    cover property (@(posedge sck) wpen);                         // T13 status protect
    // HOLD pauses the transfer by DEFINITION - the master stops clocking - so a
    // posedge sck can never observe it. Sample on the HOLD edge itself instead.
    cover property (@(negedge hold_n) cs_n == 1'b0);              // T11 HOLD asserted mid-frame
endmodule
