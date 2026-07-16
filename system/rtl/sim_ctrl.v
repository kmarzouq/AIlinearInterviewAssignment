// ============================================================================
//  sim_ctrl.v  -  simulation console + exit (iomem peripheral, sim-only)
//
//  Gives firmware a way to print characters and end the simulation with a
//  pass/fail code. Uses $write/$finish, so this module is for simulation only
//  (not linted as synthesizable RTL).
//
//    +0x00  OUT  : write byte -> print as a character
//    +0x04  EXIT : write code -> end sim (0 = PASS, non-zero = FAIL code)
//    +0x08  STEP : write n -> record "firmware is now in step n" (sim marker only)
//
//  STEP is the system-level equivalent of the `cur_test` marker the device
//  benches trace: the firmware stamps its current step here, the value is traced
//  into the VCD, and tools/gen_test_svgs.sh windows a waveform per step from it.
//  It has no functional effect and costs the firmware one store.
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
    wire [1:0] regsel = iomem_addr[3:2];    // 0=OUT, 1=EXIT, 2=STEP
    wire       wr     = |iomem_wstrb;

    reg [31:0] step = 0;                    // traced marker -> per-step waveforms

    always @(posedge clk) begin
        ready <= 0;
        rdata <= 0;
        if (sel && !ready) begin
            if (wr && regsel == 2'd1) begin
                if (iomem_wdata == 32'd0) begin
                    $display("\n[SIM] RESULT: PASS");
                    $finish;
                end else begin
                    $display("\n[SIM] RESULT: FAIL (code=%0d)", iomem_wdata);
                    $finish;
                end
            end else if (wr && regsel == 2'd0) begin
                $write("%c", iomem_wdata[7:0]);
            end else if (wr && regsel == 2'd2) begin
                step <= iomem_wdata;        // marker only; no functional effect
            end
            if (regsel == 2'd2) rdata <= step;
            ready <= 1;
        end
    end
endmodule
`default_nettype wire
