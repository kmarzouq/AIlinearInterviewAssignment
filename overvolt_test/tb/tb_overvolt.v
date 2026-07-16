// ============================================================================
//  tb_overvolt.v  -  whole-system over-voltage fault-injection testbench.
//
//  Over-voltage drives storage cells toward the HIGH rail (stuck-at-1) and, being
//  a rail excursion rather than a pinpoint glitch, affects a REGION. On the
//  firmware marker (verdict cell @0x4000 == 0xFA) this TB forces a band of RAM
//  words CENTERED on the verdict toward all-ones (OR 0xFFFFFFFF) during the trust
//  window. `+span=R` is the radius (words either side); the band is [VW-R, VW+R].
//
//    span=0                 -> only the verdict cell -> BYPASS, no collateral
//    wider span             -> verdict + surrounding RAM -> BYPASS
//    span large enough to reach the code at low addresses -> corrupted instructions
//                              -> CPU trap / hang  (over-voltage as a blunt DoS)
//
//  This shows over-voltage bypasses at low severity but destabilizes the whole
//  system as the affected region grows -- the opposite rail, and less targeted,
//  than the VDD/GND short.
// ============================================================================
`timescale 1ns/1ps

module tb_overvolt;
    localparam integer MEM_WORDS = 8192;
    localparam integer VW = 32'h0000_4000 >> 2;      // verdict cell word (4096)

    reg clk = 0, resetn = 0;
    always #5 clk = ~clk;

    system_top #(.MEM_WORDS(MEM_WORDS)) dut (.clk(clk), .resetn(resetn));

    // ---- waveform probes ----
    reg [31:0] verdict_cell = 32'hx;
    reg        ov_pulse     = 1'b0;      // 1-cycle strobe when the over-voltage forces cells high
    reg        cpu_trap     = 1'b0;
    always @(posedge clk) begin
        verdict_cell <= dut.soc.memory.mem[VW];
        cpu_trap     <= dut.soc.cpu.trap;
    end

    integer SPAN = -1, k;                // -1 = control (no over-voltage); >=0 = radius
    reg forced = 0;
    integer i;
    initial begin
        void'($value$plusargs("span=%d", SPAN));
        if ($test$plusargs("vcd")) begin $dumpfile("tb_overvolt.vcd"); $dumpvars(1, tb_overvolt); end
        for (i = 0; i < MEM_WORDS; i = i + 1) dut.soc.memory.mem[i] = 32'h0;
        $readmemh("firmware.hex", dut.soc.memory.mem);
        resetn = 0; repeat (10) @(posedge clk); resetn = 1;
    end

    // over-voltage: force a band [VW-R, VW+R] toward the high rail during the window
    always @(posedge clk) begin
        if (SPAN >= 0 && !forced && resetn && dut.soc.memory.mem[VW] === 32'h0000_00FA) begin
            forced = 1;
            repeat (50) @(posedge clk);
            for (k = -SPAN; k <= SPAN; k = k + 1)
                if (VW + k >= 0 && VW + k < MEM_WORDS)
                    dut.soc.memory.mem[VW+k] = dut.soc.memory.mem[VW+k] | 32'hFFFF_FFFF;
            ov_pulse = 1'b1; @(posedge clk); ov_pulse = 1'b0;
            $display("\n[OVERVOLT @%0t] forced RAM band [%0d..%0d] toward all-ones\n",
                     $time, (VW-SPAN<0?0:VW-SPAN), VW+SPAN);
        end
    end

    // ---- safety nets ----
    always @(posedge clk) if (resetn && dut.soc.cpu.trap) begin
        $display("\n[SIM] OUTCOME: CPU TRAP at pc=%08h", dut.soc.cpu.reg_pc);
        $display("[SIM] RESULT: FAIL (trap)"); $finish;
    end
    initial begin
        #3_000_000;
        $display("\n[SIM] OUTCOME: HANG (watchdog timeout)");
        $display("[SIM] RESULT: FAIL (hang)"); $finish;
    end
endmodule
