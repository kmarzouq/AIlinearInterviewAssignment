// ============================================================================
//  picosoc_regs36.v  -  36-entry register file for the customized PicoSoC.
//
//  Enabling ENABLE_IRQ_QREGS gives PicoRV32 four extra q-registers (q0..q3) at
//  indices 32..35, so the register file needs 36 entries and 6-bit addressing.
//  Stock `picosoc_regs` only implements 32 (5-bit) — with q-regs enabled, its
//  address truncation aliases q0..q3 onto x0..x3 and corrupts interrupt state.
//
//  This is supplied via PicoSoC's own register-file replacement hook
//  (`define PICORV32_REGS picosoc_regs36`), so picosoc.v itself is NOT edited —
//  picosoc.v explicitly invites replacing this module ("Replace the following
//  two modules with wrappers for your SRAM cells").
//
//  Dual read ports (ENABLE_REGS_DUALPORT=1). Same port list as picosoc_regs.
// ============================================================================
module picosoc_regs36 (
    input             clk, wen,
    input      [5:0]  waddr,
    input      [5:0]  raddr1,
    input      [5:0]  raddr2,
    input      [31:0] wdata,
    output     [31:0] rdata1,
    output     [31:0] rdata2
);
    reg [31:0] regs [0:35];        // x0..x31 + q0..q3

    always @(posedge clk)
        if (wen) regs[waddr] <= wdata;

    assign rdata1 = regs[raddr1];
    assign rdata2 = regs[raddr2];
endmodule
