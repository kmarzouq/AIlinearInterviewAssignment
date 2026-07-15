// ============================================================================
//  spi_master.v  -  memory-mapped multi-CS SPI master (iomem peripheral)
//
//  Attaches to the PicoSoC `iomem` bus (this is ADDED hardware in the wrapper,
//  NOT a change to picosoc.v). Gives firmware a mode-0 SPI master with 4 chip
//  selects so it can address the EEPROM / AI engine / wireless TX on the shared
//  3-wire bus.
//
//  Register map (base decoded by the wrapper, here by addr[2]):
//    +0x00  CS    : write bits[3:0] -> csb[3:0] (active-low); read -> csb
//    +0x04  XFER  : write byte -> run one 8-bit transfer (BLOCKS until done);
//                   read -> last received byte
//
//  A write to XFER holds `ready` low until the 8 SCK cycles complete, so a
//  single store stalls the CPU for the transfer (no polling needed).
// ============================================================================
`timescale 1ns/1ps
`default_nettype none

module spi_master #(
    parameter integer DIV = 4          // half-bit period in clocks
)(
    input  wire        clk,
    input  wire        resetn,
    // iomem (already address-decoded: `sel` high only for this peripheral)
    input  wire        sel,
    input  wire [31:0] iomem_addr,
    input  wire [ 3:0] iomem_wstrb,
    input  wire [31:0] iomem_wdata,
    output reg         ready,
    output reg  [31:0] rdata,
    // SPI pins
    output wire        sck,
    output wire        mosi,
    output reg  [ 3:0] csb,
    input  wire        miso
);
    localparam S_IDLE=0, S_LOW=1, S_HIGH=2, S_DONE=3;
    reg [1:0]  state;
    reg [3:0]  bitcnt;
    reg [7:0]  shreg, rxreg;
    reg [15:0] dc;

    wire is_xfer = iomem_addr[2];      // +4 = XFER, +0 = CS
    wire wr      = |iomem_wstrb;

    assign sck  = (state == S_HIGH);
    assign mosi = shreg[7];

    always @(posedge clk) begin
        if (!resetn) begin
            state<=S_IDLE; ready<=0; csb<=4'hF; shreg<=0; rxreg<=0;
            bitcnt<=0; dc<=0; rdata<=0;
        end else begin
            ready <= 0;
            case (state)
            S_IDLE:
                if (sel && !ready) begin
                    if (is_xfer && wr) begin           // start a byte transfer
                        shreg  <= iomem_wdata[7:0];
                        bitcnt <= 0; dc <= DIV-1; state <= S_LOW;
                    end else begin                     // CS write / any read
                        if (!is_xfer && wr) csb <= iomem_wdata[3:0];
                        rdata <= is_xfer ? {24'd0, rxreg} : {28'd0, csb};
                        ready <= 1;
                    end
                end
            S_LOW:                                     // SCK low; mosi = shreg[7]
                if (dc==0) begin dc<=DIV-1; state<=S_HIGH; end
                else dc<=dc-1;
            S_HIGH:                                    // SCK high; sample miso
                if (dc==0) begin
                    rxreg <= {rxreg[6:0], miso};
                    if (bitcnt==7) state<=S_DONE;
                    else begin
                        shreg  <= {shreg[6:0],1'b0};
                        bitcnt <= bitcnt+1; dc<=DIV-1; state<=S_LOW;
                    end
                end else dc<=dc-1;
            S_DONE: begin ready<=1; state<=S_IDLE; end
            endcase
        end
    end
endmodule
`default_nettype wire
