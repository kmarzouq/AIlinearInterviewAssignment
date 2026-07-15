// ============================================================================
//  tb_system.v  -  the iAcoustic system-integration testbench.
//
//  One testbench for the whole traffic controller, assembled the physically
//  honest way. It does NOT preload the firmware into RAM; instead:
//    * the on-chip boot ROM (SV wrapper) is initialised with the boot-stub
//      binary (bootrom.hex),
//    * the pure-SV EEPROM image (eeprom.hex) holds [len][firmware][weights],
//    * the pure-SV AFE streams samples.csv,
//    * the AI engine is a SV SPI wrapper over a C program (VPI).
//  At reset the CPU runs the stub, which copies the application out of the single
//  EEPROM into RAM and jumps to it; the firmware then drives and self-checks the
//  full flow. Nothing but the tiny stub is pre-resident.
// ============================================================================
`timescale 1ns/1ps

module tb_system;
    localparam integer MEM_WORDS = 8192;

    reg clk = 0, resetn = 0;
    always #5 clk = ~clk;              // 100 MHz

    system_top #(
        .MEM_WORDS(MEM_WORDS),
        .USE_BOOTROM(1),
        .PROGADDR_RESET_P(32'h0600_0000)   // reset into the boot ROM
    ) dut (.clk(clk), .resetn(resetn));

    integer i;
    initial begin
        if ($test$plusargs("vcd")) begin
            $dumpfile("tb_system.vcd");
            $dumpvars(0, tb_system);
        end
        // RAM starts cleared (real SRAM is uninitialised; the stub fills it from
        // the EEPROM). The boot ROM (bootrom.hex) and EEPROM (eeprom.hex) load via
        // their own $readmemh — nothing is preloaded into RAM here.
        for (i = 0; i < MEM_WORDS; i = i + 1)
            dut.soc.memory.mem[i] = 32'h0000_0000;

        resetn = 0;
        repeat (10) @(posedge clk);
        resetn = 1;
    end

    // safety nets: trap detector, mem-stall detector, watchdog
    always @(posedge clk) if (resetn && dut.soc.cpu.trap) begin
        $display("\n[SIM] RESULT: FAIL (CPU trap at pc=%08h)", dut.soc.cpu.reg_pc);
        $finish;
    end

    integer stall = 0;
    always @(posedge clk) begin
        if (resetn && dut.soc.mem_valid && !dut.soc.mem_ready) stall <= stall + 1;
        else stall <= 0;
        if (stall > 5000) begin
            $display("\n[SIM] RESULT: FAIL (bus stall at addr=%08h)", dut.soc.mem_addr);
            $finish;
        end
    end

    initial begin
        #20_000_000;                  // extra headroom for the boot-time EEPROM copy
        $display("\n[SIM] RESULT: FAIL (watchdog timeout)");
        $finish;
    end
endmodule
