// ============================================================================
//  tb_spi_master.v  -  standalone testbench for the memory-mapped SPI master
//  (spi_master.v). Drives the iomem interface and exercises real SPI slaves on
//  the shared 3-wire bus: the EEPROM on CS0 and the AI engine on CS1.
//
//  Verifies: byte-transfer integrity, per-slave chip-select decode (only the
//  selected CS drops), the blocking XFER handshake, addressing two different
//  slaves, and MULTI-SLAVE SO TRI-STATE — a transaction to one slave reads
//  correctly only if the *other* slave holds its SO Hi-Z when deselected.
//  (CS1 uses the pure-SV wireless TX so the bench needs no VPI C brain.)
// ============================================================================
`timescale 1ns/1ps

module tb_spi_master;
    reg clk = 0, resetn = 0;
    always #5 clk = ~clk;

    reg        sel = 0;
    reg [31:0] iomem_addr = 0;
    reg [ 3:0] iomem_wstrb = 0;
    reg [31:0] iomem_wdata = 0;
    wire       ready;
    wire [31:0] rdata;

    wire        sck, mosi;
    wire [3:0]  csb;
    wire        miso;
    pullup(miso);

    spi_master #(.DIV(4)) spim (
        .clk(clk), .resetn(resetn), .sel(sel), .iomem_addr(iomem_addr),
        .iomem_wstrb(iomem_wstrb), .iomem_wdata(iomem_wdata),
        .ready(ready), .rdata(rdata),
        .sck(sck), .mosi(mosi), .csb(csb), .miso(miso),
        .bus_req(), .bus_gnt(1'b1));

    // real slaves on the shared bus
    spi_eeprom_25lcxx #(.TWC(20000.0), .TIMING_CHECKS(1'b0)) eep (
        .sck(sck), .cs_n(csb[0]), .si(mosi), .so(miso),
        .wp_n(1'b1), .hold_n(1'b1), .timing_err_count());
    wireless_tx_spi wl (
        .sck(sck), .cs_n(csb[1]), .si(mosi), .so(miso), .irq());

    integer checks = 0, errors = 0;
    integer cur_test = 0;   // scenario number, traced -> per-test waveform windows
    string TESTFILT = "";               // +test=<id> (e.g. T1) runs only that test
    function automatic bit tmatch(input string nm);
        if (TESTFILT == "") return 1'b1;
        if (nm.len() < TESTFILT.len()+1) return 1'b0;
        if (nm.substr(0, TESTFILT.len()-1) != TESTFILT) return 1'b0;
        return (nm.substr(TESTFILT.len(), TESTFILT.len()) == " ");
    endfunction
    task automatic check(input cond, input string m);
        if (tmatch(m)) begin            // messages start with "Tn " -> filter on it
            checks = checks + 1;
            if (!cond) begin errors = errors + 1; $display("  [FAIL] %s", m); end
        end
    endtask

    // ---- iomem bus master (blocking; the SPI master holds ready low mid-xfer) ----
    task automatic io_write(input [31:0] a, input [31:0] d);
        @(posedge clk); sel<=1; iomem_addr<=a; iomem_wstrb<=4'hF; iomem_wdata<=d;
        @(posedge clk); while (!ready) @(posedge clk);
        sel<=0; iomem_wstrb<=0; @(posedge clk);
    endtask
    task automatic io_read(input [31:0] a, output [31:0] d);
        @(posedge clk); sel<=1; iomem_addr<=a; iomem_wstrb<=0;
        @(posedge clk); while (!ready) @(posedge clk);
        d = rdata; sel<=0; @(posedge clk);
    endtask

    // ---- SPI helpers through the master ----
    task automatic spi_cs(input [3:0] mask);  io_write(32'h0000_0000, {28'd0, mask}); endtask
    task automatic spi_byte(input [7:0] b, output [7:0] r);
        reg [31:0] t;
        io_write(32'h0000_0004, {24'd0, b});   // run one 8-bit transfer (blocks)
        io_read (32'h0000_0004, t);            // received byte
        r = t[7:0];
    endtask

    reg [7:0] j, st, b0, b1, b2, b3;
    reg [31:0] id;
    integer i;

    initial begin
        void'($value$plusargs("test=%s", TESTFILT));
        if (TESTFILT!="") $display(">> targeting test: %s", TESTFILT);
        if ($test$plusargs("vcd")) begin $dumpfile("tb_spi_master.vcd"); $dumpvars(0, tb_spi_master); end
        resetn = 0; repeat (10) @(posedge clk); resetn = 1;
        repeat (2) @(posedge clk);
        $display("============== SPI master verification ==============");

        cur_test = 1;
        // T1: only the selected CS drops (select EEPROM on CS0 -> csb = 0xE)
        spi_cs(4'hE);
        check(csb===4'hE, $sformatf("T1 CS decode: exp E got %h", csb));

        cur_test = 2;
        // T2: read EEPROM status through the master (0x00 at power-on).
        //     Correct read with the AI engine ALSO on the bus proves the AI's SO
        //     is Hi-Z when deselected (multi-slave tri-state).
        spi_byte(8'h05, j); spi_byte(8'h00, st);          // RDSR
        spi_cs(4'hF);
        check(st===8'h00, $sformatf("T2 EEPROM status exp 00 got %02h", st));

        cur_test = 3;
        // T3: WREN then RDSR -> WEL set (a multi-byte command sequence)
        spi_cs(4'hE); spi_byte(8'h06, j); spi_cs(4'hF);   // WREN (CS must toggle)
        spi_cs(4'hE); spi_byte(8'h05, j); spi_byte(8'h00, st); spi_cs(4'hF);
        check(st[1]===1'b1, "T3 WEL not set via master");

        cur_test = 4;
        // T4: byte write + read-back through the master
        spi_cs(4'hE); spi_byte(8'h06, j); spi_cs(4'hF);   // WREN
        spi_cs(4'hE);
        spi_byte(8'h02, j); spi_byte(8'h01, j); spi_byte(8'h23, j); spi_byte(8'h7E, j); // WRITE 0x0123 = 0x7E
        spi_cs(4'hF);
        repeat (3000) @(posedge clk);                     // wait out Twc
        spi_cs(4'hE);
        spi_byte(8'h03, j); spi_byte(8'h01, j); spi_byte(8'h23, j); spi_byte(8'h00, b0); // READ 0x0123
        spi_cs(4'hF);
        check(b0===8'h7E, $sformatf("T4 read-back exp 7E got %02h", b0));

        cur_test = 5;
        // T5: address the OTHER slave (wireless on CS1) -> READ_ID.
        //     Works only if the EEPROM (CS0 high) holds SO Hi-Z.
        spi_cs(4'hD);                                     // CS1 low, others high
        check(csb===4'hD, $sformatf("T5 CS1 decode exp D got %h", csb));
        spi_byte(8'h9F, j);
        spi_byte(8'h00, b3); spi_byte(8'h00, b2); spi_byte(8'h00, b1); spi_byte(8'h00, b0);
        spi_cs(4'hF);
        id = {b3, b2, b1, b0};
        check(id===32'h5713_0001, $sformatf("T5 wireless READ_ID exp 57130001 got %08h", id));

        cur_test = 6;
        // T6: all deselected -> the shared MISO floats high (both SOs Hi-Z)
        spi_cs(4'hF);
        repeat (2) @(posedge clk);
        check(miso===1'b1, "T6 MISO not pulled high with all slaves deselected");

        $display("----------------------------------------------------");
        $display("checks run : %0d", checks);
        $display("failures   : %0d", errors);
        if (errors==0) $display("RESULT: ALL TESTS PASSED");
        else           $display("RESULT: FAILED (%0d)", errors);
        if (errors!=0) $fatal(1, "spi_master tests failed");
        $finish;
    end

    initial begin #50_000_000; $display("RESULT: FAILED (timeout)"); $fatal(1,"watchdog"); end
endmodule
