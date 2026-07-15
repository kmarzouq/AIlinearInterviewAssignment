// ============================================================================
//  sim_ctrl.v  -  simulation console + exit (iomem peripheral, sim-only)
//
//  Gives firmware a way to print characters and end the simulation with a
//  pass/fail code. Uses $write/$finish, so this module is for simulation only
//  (not linted as synthesizable RTL).
//
//    +0x00  OUT  : write byte -> print as a character
//    +0x04  EXIT : write code -> end sim (0 = PASS, non-zero = FAIL code)
// ============================================================================
`timescale 1ns/1ps
`default_nettype none

module sim_ctrl (
    input  wire        clk,
    input  wire        sel,
    input  wire [31:0] iomem_addr,
    input  wire [ 3:0] iomem_wstrb,
    input  wire [31:0] iomem_wdata,
    output reg         ready,
    output reg  [31:0] rdata
);
    wire is_exit = iomem_addr[2];
    wire wr      = |iomem_wstrb;

    always @(posedge clk) begin
        ready <= 0;
        rdata <= 0;
        if (sel && !ready) begin
            if (wr && is_exit) begin
                if (iomem_wdata == 32'd0) begin
                    $display("\n[SIM] RESULT: PASS");
                    $finish;
                end else begin
                    $display("\n[SIM] RESULT: FAIL (code=%0d)", iomem_wdata);
                    $finish;
                end
            end else if (wr && !is_exit) begin
                $write("%c", iomem_wdata[7:0]);
            end
            ready <= 1;
        end
    end
endmodule
`default_nettype wire
