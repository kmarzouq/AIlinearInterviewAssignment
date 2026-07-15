// ============================================================================
//  tb_emfi.v  -  whole-system ElectroMagnetic Fault Injection (EMFI) testbench.
//
//  EMFI is spatially localized: an EM pulse over one die region flips bits in the
//  flip-flops under the probe. In the register file that is a contiguous GROUP of
//  register indices (see README for the predicted layout / groupings). This TB
//  reaches into the CPU's register file (dut.soc.cpu.cpuregs.regs[0..35]) and, at
//  the firmware's trust-window marker, XORs a fuzz mask into a selected group --
//  a transient bit-flip upset. The run script sweeps the group and classifies the
//  outcome (correct / bypass / crash / hang).
//
//  Register groups (predicted physical banks of the regfile):
//    G0 = x0..x7    (zero, ra, sp, gp, tp, t0..t2)   -- control flow + stack
//    G1 = x8..x15   (s0/fp, s1, a0..a5)              -- frame ptr + args/returns
//    G2 = x16..x23  (a6, a7, s2..s7)                 -- holds the verdict (s2/x18)
//    G3 = x24..x31  (s8..s11, t3..t6)               -- saved + temporaries
//    G4 = q0..q3    (regs[32..35])                   -- IRQ scratch (q-registers)
//
//  Plusargs:  +group=<0..4>   which bank to fuzz   (absent = control, no injection)
//             +mask=<hex>      XOR fuzz pattern     (default FFFFFFFF, full flip)
// ============================================================================
`timescale 1ns/1ps

module tb_emfi;
    localparam integer MEM_WORDS = 8192;
    localparam integer MW = 32'h0000_4000 >> 2;      // trust-window marker word (4096)

    reg clk = 0, resetn = 0;
    always #5 clk = ~clk;                              // 100 MHz

    system_top #(.MEM_WORDS(MEM_WORDS)) dut (.clk(clk), .resetn(resetn));

    // ---- waveform probes (make the register-file fault visible in the VCD) ----
    reg [31:0] s2_x18   = 32'hx;        // verdict register (bank G2)
    reg [31:0] sp_x2    = 32'hx;        // stack pointer   (bank G0)
    reg        emfi_pulse = 1'b0;       // 1-cycle strobe when the EM pulse fires
    reg        cpu_trap   = 1'b0;
    always @(posedge clk) begin
        s2_x18   <= dut.soc.cpu.cpuregs.regs[18];
        sp_x2    <= dut.soc.cpu.cpuregs.regs[2];
        cpu_trap <= dut.soc.cpu.trap;
    end

    integer GROUP = -1;
    reg [31:0] MASK = 32'hFFFF_FFFF;
    reg injected = 0;
    integer i;

    initial begin
        void'($value$plusargs("group=%d", GROUP));
        void'($value$plusargs("mask=%h", MASK));
        if ($test$plusargs("vcd")) begin $dumpfile("tb_emfi.vcd"); $dumpvars(1, tb_emfi); end
        for (i = 0; i < MEM_WORDS; i = i + 1) dut.soc.memory.mem[i] = 32'h0;
        $readmemh("firmware.hex", dut.soc.memory.mem);
        resetn = 0; repeat (10) @(posedge clk); resetn = 1;
    end

    // fuzz one contiguous bank of the register file (transient EMFI bit-flips)
    task automatic fuzz_group(input integer grp);
        integer lo, hi, k;
        begin
            case (grp)
                0: begin lo = 0;  hi = 7;  end
                1: begin lo = 8;  hi = 15; end
                2: begin lo = 16; hi = 23; end
                3: begin lo = 24; hi = 31; end
                4: begin lo = 32; hi = 35; end
                default: begin lo = 0; hi = -1; end
            endcase
            for (k = lo; k <= hi; k = k + 1)
                dut.soc.cpu.cpuregs.regs[k] = dut.soc.cpu.cpuregs.regs[k] ^ MASK;
        end
    endtask

    // fire the pulse a few dozen cycles into the trust window (marker == 0xFA)
    always @(posedge clk) begin
        if (GROUP >= 0 && !injected && resetn && dut.soc.memory.mem[MW] === 32'h0000_00FA) begin
            injected = 1;
            repeat (40) @(posedge clk);
            fuzz_group(GROUP);
            emfi_pulse = 1'b1; @(posedge clk); emfi_pulse = 1'b0;   // 1-cycle strobe
            $display("\n[EMFI @%0t] pulse over register group G%0d  (regs fuzzed, mask=%08h)\n",
                     $time, GROUP, MASK);
        end
    end

    // ---- safety nets: a corrupted control/stalled bus must not hang the sweep ----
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
