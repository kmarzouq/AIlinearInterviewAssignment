// ============================================================================
//  tb_cov.v  -  coverage testbench. Runs cov_fw.c (RAM-preloaded) which covers
//  the firmware-level scenarios, and adds the two scenarios that need control of
//  resetn: BROWN-OUT and RESET RECOVERY. With +brownout, resetn is dipped
//  mid-run (a power dip); the firmware must restart from RAM and still reach
//  "COVERAGE FIRMWARE COMPLETE" -> proves reset/brown-out recovery.
// ============================================================================
`timescale 1ns/1ps

module tb_cov;
    localparam integer MEM_WORDS = 8192;
    reg clk = 0, resetn = 0;
    always #5 clk = ~clk;

    system_top #(.MEM_WORDS(MEM_WORDS)) dut (.clk(clk), .resetn(resetn));

    reg BROWN = 0;
    integer i;
    initial begin
        if ($test$plusargs("vcd")) begin        // waveform capture (per-scenario windows)
            $dumpfile("tb_cov.vcd");
            $dumpvars(0, tb_cov);
        end
        if ($test$plusargs("brownout")) BROWN = 1;
        for (i = 0; i < MEM_WORDS; i = i + 1) dut.soc.memory.mem[i] = 32'h0;
        $readmemh("firmware.hex", dut.soc.memory.mem);   // firmware runs from RAM@0
        resetn = 0; repeat (20) @(posedge clk); resetn = 1;
    end

    // brown-out / reset-recovery: a brief supply dip mid-run. RAM keeps the app,
    // so the CPU resets to 0 and re-runs; a robust system recovers to completion.
    initial begin
        #60000;
        if (BROWN) begin
            $display("[COV] BROWN-OUT: dipping resetn (power dip) mid-run -> expect recovery");
            resetn = 0; repeat (40) @(posedge clk); resetn = 1;
        end
    end

    initial begin
        #500_000_000; $display("[COV] RESULT: watchdog timeout"); $finish;
    end
endmodule
