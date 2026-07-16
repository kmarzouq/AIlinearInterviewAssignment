// ============================================================================
//  afe_stream.v  -  memory-mapped AFE sample source + interrupt (iomem periph.)
//
//  Models the Analog Front End as a real-time digital sample stream. Once
//  enabled it emits samples, raising `irq` when each is ready; reading DATA
//  returns the current sample and advances.
//
//  Sample source: this SystemVerilog wrapper reads the digitized capture from
//  **samples.csv** (rows "sample_index,value", 8-bit values; '#' comments and the
//  header line are skipped) — see tools/gen_afe_samples.py. If samples.csv is not
//  present in the run directory it falls back to a small fixed 6-sample sequence
//  (used by the plain RAM-preload system as a fast smoke test), so systems that
//  don't ship a CSV are unaffected.
//
//  Register map (decoded by wrapper; here by addr[2]):
//    +0x00  DATA : read -> current sample byte (clears irq, advances)
//    +0x04  CTRL : write bit0 -> enable streaming
// ============================================================================
`timescale 1ns/1ps
`default_nettype none

module afe_stream #(
    parameter integer PERIOD  = 300,      // clocks between samples
    parameter integer MAXSAMP = 4096
)(
    input  wire        clk,
    input  wire        resetn,
    input  wire        sel,
    input  wire [31:0] iomem_addr,
    input  wire [ 3:0] iomem_wstrb,
    input  wire [31:0] iomem_wdata,
    output reg         ready,
    output reg  [31:0] rdata,
    output reg         irq
);
    reg [7:0]  samples [0:MAXSAMP-1];
    integer    nsamp;

    integer fd, code, ai, av, i;
    string  line;                 // SV string (portable $fgets/$sscanf across Verilator + iverilog)
    initial begin
        fd = $fopen("samples.csv", "r");
        if (fd) begin
            nsamp = 0;
            // drive the loop off $fgets's return (0 at EOF) rather than $feof, so it
            // behaves identically under Verilator and iverilog.
            code = $fgets(line, fd);
            while (code != 0) begin
                if ($sscanf(line, "%d,%d", ai, av) == 2 && nsamp < MAXSAMP) begin
                    samples[nsamp] = av[7:0]; nsamp = nsamp + 1;
                end
                code = $fgets(line, fd);
            end
            $fclose(fd);
            $display("[afe] loaded %0d samples from samples.csv", nsamp);
        end else begin
            // fallback: five benign samples then one anomaly (>= AI threshold)
            samples[0]=8'h10; samples[1]=8'h20; samples[2]=8'h30;
            samples[3]=8'h40; samples[4]=8'h50; samples[5]=8'hC0;
            nsamp = 6;
            $display("[afe] samples.csv not found -> fixed 6-sample fallback");
        end
    end

    reg        enabled, valid;
    reg [15:0] cnt;
    integer    idx;

    wire is_ctrl = iomem_addr[2];
    wire wr      = |iomem_wstrb;

    always @(posedge clk) begin
        if (!resetn) begin
            enabled<=0; valid<=0; cnt<=0; idx<=0; irq<=0; ready<=0; rdata<=0;
        end else begin
            ready <= 0;
            if (irq) irq <= 0;               // irq is a 1-cycle pulse (edge-latched by CPU)
            if (enabled && !valid && (idx < nsamp)) begin
                if (cnt >= PERIOD) begin valid<=1; irq<=1; cnt<=0; end
                else cnt <= cnt+1;
            end
            if (sel && !ready) begin
                if (is_ctrl && wr) begin
                    enabled <= iomem_wdata[0]; rdata<=0; ready<=1;
                end else if (!is_ctrl && !wr) begin        // read DATA
                    rdata <= {24'd0, samples[idx]};
                    if (valid) begin valid<=0; idx<=idx+1; cnt<=0; end
                    ready <= 1;
                end else begin
                    rdata<=0; ready<=1;
                end
            end
        end
    end

    // ===================== FUNCTIONAL / STATE-MACHINE COVERAGE =====================
    cover property (@(posedge clk) enabled);                      // T2  streaming
    cover property (@(posedge clk) irq);                          // T2  sample ready (priority)
    cover property (@(posedge clk) enabled && (idx == nsamp));    // T4  stream exhausted
endmodule
`default_nettype wire
