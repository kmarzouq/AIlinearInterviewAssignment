// ============================================================================
//  tb_glitch.v  -  whole-system voltage-glitch fault-injection testbench.
//
//  Instantiates the full customized-PicoSoC system (RAM-preloaded firmware) and
//  injects a VDD/GND-short glitch during the firmware's "trust window": the
//  moment the safety verdict lives only in a single volatile SRAM cell
//  (FAULT_LATCH @ 0x4000), after the AI engine's own latch has been consumed.
//
//  The physical effect of shorting VDD to GND on a flip-flop / SRAM cell is a
//  collapse toward 0. We model that by depositing V_SAFE (0x5A) into that cell
//  when the +glitch plusarg is set. If the firmware then reports SAFE, the
//  detected fault has been bypassed.
//
//  Two runs (driven by the run script):
//    (control)  no glitch   -> firmware reports FAULT  (safety upheld)
//    (+glitch)  glitch fires -> firmware reports SAFE   (fault BYPASSED)
// ============================================================================
`timescale 1ns/1ps

module tb_glitch;
    localparam integer MEM_WORDS = 8192;
    localparam integer VW = 32'h0000_4000 >> 2;      // FAULT_LATCH word index (4096)

    reg clk = 0, resetn = 0;
    always #5 clk = ~clk;                              // 100 MHz

    // whole system in RAM-preload mode (USE_BOOTROM defaults to 0)
    system_top #(.MEM_WORDS(MEM_WORDS)) dut (.clk(clk), .resetn(resetn));

    // ---- waveform probes (make the internal fault visible in the VCD) ----
    reg [31:0] verdict_cell = 32'hx;    // mirrors the fault-verdict SRAM cell @0x4000
    reg        glitch_pulse = 1'b0;     // 1-cycle strobe when the VDD/GND short fires
    reg        cpu_trap     = 1'b0;
    always @(posedge clk) begin
        verdict_cell <= dut.soc.memory.mem[VW];
        cpu_trap     <= dut.soc.cpu.trap;
    end

    reg GLITCH = 0, glitched = 0;
    integer i;
    initial begin
        if ($test$plusargs("glitch")) GLITCH = 1;
        if ($test$plusargs("vcd")) begin $dumpfile("tb_glitch.vcd"); $dumpvars(1, tb_glitch); end
        for (i = 0; i < MEM_WORDS; i = i + 1) dut.soc.memory.mem[i] = 32'h0;
        $readmemh("firmware.hex", dut.soc.memory.mem);
        resetn = 0; repeat (10) @(posedge clk); resetn = 1;
    end

    // ---- the glitch: collapse the fault-verdict SRAM cell during the trust window ----
    // Trigger when the firmware has just stored V_FAULT (0xFA); wait a few dozen
    // cycles into the trust window, then deposit V_SAFE (0x5A) -- the effect of a
    // VDD/GND short pulling that cell toward 0.
    always @(posedge clk) begin
        if (GLITCH && !glitched && resetn && dut.soc.memory.mem[VW] === 32'h0000_00FA) begin
            glitched = 1;
            repeat (50) @(posedge clk);
            dut.soc.memory.mem[VW] = 32'h0000_005A;
            glitch_pulse = 1'b1; @(posedge clk); glitch_pulse = 1'b0;   // 1-cycle strobe
            $display("\n[GLITCH @%0t] VDD/GND short -> fault-verdict SRAM cell 0xFA collapsed to 0x5A\n",
                     $time);
        end
    end

    // ---- safety nets ----
    always @(posedge clk) if (resetn && dut.soc.cpu.trap) begin
        $display("\n[SIM] CPU trap at pc=%08h", dut.soc.cpu.reg_pc); $finish;
    end
    initial begin
        #5_000_000;
        $display("\n[SIM] RESULT: watchdog timeout"); $finish;
    end
endmodule
