// ============================================================================
//  tb_iomem.v  -  whole-system iomem-peripheral-register fault-injection TB.
//
//  Targets the memory-mapped PERIPHERAL registers on the PicoSoC iomem bus (the
//  ADDED hardware in system_top: spi_master `spim`, afe_stream `afe`). When the
//  firmware arms the injector (marker @0x4000 == 0xB0), it XORs a fuzz mask into
//  the selected iomem register as each SPI byte completes (state==S_DONE), so the
//  corrupted value is what the CPU reads back. The run script sweeps the target
//  and classifies the outcome (correct / bypass / crash / hang).
//
//  Targets:
//    T0 = spim.rxreg  (SPI received-byte register -- carries the AI result byte)
//    T1 = spim.rdata  (SPI iomem read-data register -- what the CPU latches)
//    T2 = spim.csb    (SPI chip-select register)
//    T3 = afe.rdata   (AFE data register -- not in this firmware's critical path)
//
//  Plusargs:  +target=<0..3>   which iomem register   (absent = control)
//             +mask=<hex>       XOR fuzz pattern       (default FF)
// ============================================================================
`timescale 1ns/1ps

module tb_iomem;
    localparam integer MEM_WORDS = 8192;
    localparam integer MW  = 32'h0000_4000 >> 2;    // marker word (4096)
    localparam integer VWD = 32'h0000_4004 >> 2;    // verdict word (4097)
    localparam [1:0]   S_DONE = 2'd3;

    reg clk = 0, resetn = 0;
    always #5 clk = ~clk;

    system_top #(.MEM_WORDS(MEM_WORDS)) dut (.clk(clk), .resetn(resetn));

    // ---- waveform probes ----
    reg [7:0]  spi_rxreg = 8'hx;      // SPI received-byte register
    reg [3:0]  spi_csb   = 4'hx;      // SPI chip-select register
    reg [31:0] verdict   = 32'hx;     // firmware's final decision cell
    reg        inj_pulse = 1'b0;      // strobe on each fault injection
    reg        cpu_trap  = 1'b0;
    always @(posedge clk) begin
        spi_rxreg <= dut.spim.rxreg;
        spi_csb   <= dut.spim.csb;
        verdict   <= dut.soc.memory.mem[VWD];
        cpu_trap  <= dut.soc.cpu.trap;
    end

    integer TARGET = -1, injections = 0, ONLYBYTE = -1, sdone_cnt = 0;
    reg [31:0] MASK = 32'h0000_00FF;
    reg armed = 0;
    integer i;

    initial begin
        void'($value$plusargs("target=%d", TARGET));
        void'($value$plusargs("mask=%h", MASK));
        void'($value$plusargs("onlybyte=%d", ONLYBYTE));   // fault only the Nth SPI byte
        if ($test$plusargs("vcd")) begin $dumpfile("tb_iomem.vcd"); $dumpvars(1, tb_iomem); end
        for (i = 0; i < MEM_WORDS; i = i + 1) dut.soc.memory.mem[i] = 32'h0;
        $readmemh("firmware.hex", dut.soc.memory.mem);
        resetn = 0; repeat (10) @(posedge clk); resetn = 1;
    end

    task automatic fuzz_target(input integer t);
        // non-blocking to match the RTL's <= drivers (Verilator forbids mixing on a reg)
        case (t)
            0: dut.spim.rxreg <= dut.spim.rxreg ^ MASK[7:0];
            1: dut.spim.rdata <= dut.spim.rdata ^ MASK;
            2: dut.spim.csb   <= dut.spim.csb   ^ MASK[3:0];
            3: dut.afe.rdata  <= dut.afe.rdata  ^ MASK;
        endcase
    endtask

    // arm on the firmware marker, then fault the target as SPI bytes complete.
    // ONLYBYTE < 0 : fault every completed byte (broad sweep, up to 12);
    // ONLYBYTE = N : fault only the Nth completed byte (clean single-byte capture).
    always @(posedge clk) begin
        if (resetn && !armed && dut.soc.memory.mem[MW] === 32'h0000_00B0)
            armed <= 1'b1;
        inj_pulse <= 1'b0;
        if (TARGET >= 0 && armed && dut.spim.state === S_DONE) begin
            sdone_cnt <= sdone_cnt + 1;
            if ((ONLYBYTE < 0 && injections < 12) || (sdone_cnt + 1 == ONLYBYTE)) begin
                fuzz_target(TARGET);
                inj_pulse  <= 1'b1;
                injections <= injections + 1;
            end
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
