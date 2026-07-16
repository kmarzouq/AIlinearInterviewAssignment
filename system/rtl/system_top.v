// ============================================================================
//  system_top.v  -  iAcoustic system integration wrapper
//
//  Ties the CUSTOMIZED PicoSoC (soc/picosoc.v, unchanged except parameters)
//  to the peripherals it must drive as traffic controller:
//    * spi_master  (iomem @ 0x03) -> shared 3-wire SPI bus, 4 chip-selects
//    * afe_stream  (iomem @ 0x04) -> real-time sample source + irq_5
//    * sim_ctrl    (iomem @ 0x05) -> console / pass-fail exit
//  On the SPI bus (shared SCK/MOSI/MISO, per-slave CS):
//    * spi_eeprom_25lcxx   csb[0]  (config + ML coefficients)
//    * ai_engine_spi       csb[1]  irq_6  (coeff download, samples, results)
//    * wireless_tx_spi     csb[2]  irq_7  (anomaly report out)
//
//  PicoSoC runs firmware from internal RAM (PROGADDR_RESET=0), preloaded by the
//  testbench. Nothing in picosoc.v is edited here — only its parameters/ports.
// ============================================================================
`timescale 1ns/1ps
`default_nettype none

module system_top #(
    parameter integer MEM_WORDS      = 8192,          // 32 KB internal RAM for firmware
    parameter integer USE_BOOTROM    = 0,             // 1 = boot from EEPROM via on-chip boot ROM
    parameter [31:0]  PROGADDR_RESET_P = 32'h0000_0000 // reset vector (bootrom base if USE_BOOTROM)
)(
    input wire clk,
    input wire resetn
);
    // ---------------- iomem bus (from PicoSoC) ----------------
    wire        iomem_valid;
    reg         iomem_ready;
    wire [ 3:0] iomem_wstrb;
    wire [31:0] iomem_addr;
    wire [31:0] iomem_wdata;
    reg  [31:0] iomem_rdata;

    // ---------------- interrupts ----------------
    wire afe_irq, ai_irq, wl_irq;

    // ---------------- SPI shared bus ----------------
    wire        sck, mosi;
    wire [3:0]  csb;
    wire        miso;
    pullup(miso);                            // idle-high when all slaves Hi-Z

    // ---------------- address decode ----------------
    wire sel_spi  = iomem_valid && (iomem_addr[31:24] == 8'h03);
    wire sel_afe  = iomem_valid && (iomem_addr[31:24] == 8'h04);
    wire sel_sim  = iomem_valid && (iomem_addr[31:24] == 8'h05);
    wire sel_boot = iomem_valid && (iomem_addr[31:24] == 8'h06);   // on-chip boot ROM

    wire        rdy_spi, rdy_afe, rdy_sim;
    wire [31:0] rd_spi,  rd_afe,  rd_sim;
    wire        rdy_boot;
    wire [31:0] rd_boot;

    always @* begin
        iomem_ready = rdy_spi | rdy_afe | rdy_sim | rdy_boot;
        iomem_rdata = sel_spi  ? rd_spi  :
                      sel_afe  ? rd_afe  :
                      sel_sim  ? rd_sim  :
                      sel_boot ? rd_boot : 32'd0;
    end

    // ======================= PicoSoC (customized) =======================
    picosoc #(
        .MEM_WORDS(MEM_WORDS),
        .PROGADDR_RESET(PROGADDR_RESET_P),   // RAM (default) or boot ROM (USE_BOOTROM)
        .PROGADDR_IRQ  (32'h0000_0010),
        .STACKADDR     (32'(4*MEM_WORDS))
        // all CPU-feature params come from soc/picosoc.v (the customized config)
    ) soc (
        .clk(clk), .resetn(resetn),
        .iomem_valid(iomem_valid), .iomem_ready(iomem_ready),
        .iomem_wstrb(iomem_wstrb), .iomem_addr(iomem_addr),
        .iomem_wdata(iomem_wdata), .iomem_rdata(iomem_rdata),
        // gate with resetn: the SPI-slave BFMs have no reset, so their irq is X
        // during reset and would be latched as a spurious pending interrupt.
        .irq_5(afe_irq & resetn), .irq_6(ai_irq & resetn), .irq_7(wl_irq & resetn),
        .ser_tx(), .ser_rx(1'b1),
        .flash_csb(), .flash_clk(),
        .flash_io0_oe(), .flash_io1_oe(), .flash_io2_oe(), .flash_io3_oe(),
        .flash_io0_do(), .flash_io1_do(), .flash_io2_do(), .flash_io3_do(),
        .flash_io0_di(1'b0), .flash_io1_di(1'b0),
        .flash_io2_di(1'b0), .flash_io3_di(1'b0)
    );

    // ======================= iomem peripherals =======================
    spi_master spim (
        .clk(clk), .resetn(resetn),
        .sel(sel_spi), .iomem_addr(iomem_addr), .iomem_wstrb(iomem_wstrb),
        .iomem_wdata(iomem_wdata), .ready(rdy_spi), .rdata(rd_spi),
        .sck(sck), .mosi(mosi), .csb(csb), .miso(miso),
        .bus_req(), .bus_gnt(1'b1)          // single master: always granted
    );

    afe_stream afe (
        .clk(clk), .resetn(resetn),
        .sel(sel_afe), .iomem_addr(iomem_addr), .iomem_wstrb(iomem_wstrb),
        .iomem_wdata(iomem_wdata), .ready(rdy_afe), .rdata(rd_afe), .irq(afe_irq)
    );

    sim_ctrl simc (
        .clk(clk),
        .sel(sel_sim), .iomem_addr(iomem_addr), .iomem_wstrb(iomem_wstrb),
        .iomem_wdata(iomem_wdata), .ready(rdy_sim), .rdata(rd_sim)
    );

    // On-chip boot ROM (only when booting from the EEPROM). When absent, tie the
    // bus signals off so the decode/mux see a benign, inactive slave at 0x06.
    generate
        if (USE_BOOTROM) begin : g_bootrom
            bootrom brom (
                .clk(clk), .sel(sel_boot), .iomem_addr(iomem_addr),
                .ready(rdy_boot), .rdata(rd_boot)
            );
        end else begin : g_no_bootrom
            assign rdy_boot = 1'b0;
            assign rd_boot  = 32'd0;
        end
    endgenerate

    // ======================= SPI slaves (BFMs) =======================
    spi_eeprom_25lcxx #(
        .INIT_FILE("eeprom.hex"), .TIMING_CHECKS(1'b0), .TWC(20000.0)
    ) eeprom (
        .sck(sck), .cs_n(csb[0]), .si(mosi), .so(miso),
        .wp_n(1'b1), .hold_n(1'b1), .timing_err_count()
    );

    ai_engine_spi #(
        .LATENCY(2000.0)
    ) aieng (
        .sck(sck), .cs_n(csb[1]), .si(mosi), .so(miso), .irq(ai_irq)
    );

    wireless_tx_spi #(
        .T_AIR(2000.0)
    ) wtx (
        .sck(sck), .cs_n(csb[2]), .si(mosi), .so(miso), .irq(wl_irq)
    );
endmodule
`default_nettype wire
