// ============================================================================
//  bootrom.v  -  small on-chip boot ROM (iomem peripheral)
//
//  PicoSoC has NO built-in boot ROM (stock boots XIP from external flash). For a
//  single-EEPROM system with no flash, the first-stage boot code needs a fixed,
//  non-volatile home. This is that home: a tiny read-only memory on the `iomem`
//  bus, initialised with the boot stub (bootrom.hex).
//
//  With PROGADDR_RESET pointed at this block, the CPU fetches the stub straight
//  from here at power-up; the stub then copies the application firmware out of the
//  EEPROM into RAM and jumps to it. This is ADDED hardware in the wrapper, not a
//  change to picosoc.v.
//
//  Read-only, single-cycle `ready` pulse (same handshake as the other iomem
//  peripherals). Writes are ignored (it's ROM).
// ============================================================================
`timescale 1ns/1ps
`default_nettype none

module bootrom #(
    parameter        INIT_FILE = "bootrom.hex",
    parameter integer WORDS     = 512            // 2 KB of boot code
)(
    input  wire        clk,
    input  wire        sel,
    input  wire [31:0] iomem_addr,
    output reg         ready,
    output reg  [31:0] rdata
);
    localparam integer AW = $clog2(WORDS);
    reg [31:0] rom [0:WORDS-1];

    integer i;
    initial begin
        for (i = 0; i < WORDS; i = i + 1) rom[i] = 32'h0000_0000;
        if (INIT_FILE != "") $readmemh(INIT_FILE, rom);
    end

    always @(posedge clk) begin
        ready <= 1'b0;
        if (sel && !ready) begin
            rdata <= rom[iomem_addr[AW+1:2]];
            ready <= 1'b1;
        end
    end
endmodule
`default_nettype wire
