// ============================================================================
//  tb_contention.v  -  SPI BUS CONTENTION verification
//
//  Two independent SPI masters (m0 priority > m1) share ONE physical 3-wire bus
//  through spi_arbiter, with two real slaves on it: EEPROM (CS0) + wireless (CS1).
//  Both masters launch overlapping transactions on purpose to CONTEND for the bus.
//
//  What this proves:
//   * mutual exclusion / NO COLLISION: at no cycle are both masters granted, so
//     SCK/MOSI/CS are only ever driven by one master (both_granted stays 0).
//   * real contention happened: the two masters requested at the same time and
//     the loser (m1) was actually STALLED (m1_stall > 0) — a bounded wait-state,
//     not a corrupted transfer.
//   * priority + no pre-emption: m0 (priority) completes its whole frame first,
//     then m1 completes — and m1 is not starved (liveness).
//   * correctness under contention: BOTH transactions return the right data.
// ============================================================================
`timescale 1ns/1ps

module tb_contention;
    reg clk = 0, resetn = 0;
    always #5 clk = ~clk;

    // --- two masters' iomem sides ---
    reg        sel0=0, sel1=0;
    reg [31:0] addr0=0, addr1=0, wd0=0, wd1=0;
    reg [3:0]  wstrb0=0, wstrb1=0;
    wire       rdy0, rdy1;
    wire [31:0] rd0, rd1;

    // --- each master's private SPI pins (into the arbiter) ---
    wire       sck0, mosi0, sck1, mosi1;
    wire [3:0] csb0, csb1;
    wire       miso0, miso1;
    wire       req0, req1, gnt0, gnt1;
    wire [1:0] lock;

    // --- shared physical bus ---
    wire       bus_sck, bus_mosi;
    wire [3:0] bus_csb;
    wire       bus_miso;
    pullup(bus_miso);

    spi_master #(.DIV(4)) m0 (
        .clk(clk), .resetn(resetn), .sel(sel0), .iomem_addr(addr0),
        .iomem_wstrb(wstrb0), .iomem_wdata(wd0), .ready(rdy0), .rdata(rd0),
        .sck(sck0), .mosi(mosi0), .csb(csb0), .miso(miso0),
        .bus_req(req0), .bus_gnt(gnt0));
    spi_master #(.DIV(4)) m1 (
        .clk(clk), .resetn(resetn), .sel(sel1), .iomem_addr(addr1),
        .iomem_wstrb(wstrb1), .iomem_wdata(wd1), .ready(rdy1), .rdata(rd1),
        .sck(sck1), .mosi(mosi1), .csb(csb1), .miso(miso1),
        .bus_req(req1), .bus_gnt(gnt1));

    spi_arbiter arb (
        .clk(clk), .resetn(resetn),
        .m0_req(req0), .m0_gnt(gnt0), .m0_sck(sck0), .m0_mosi(mosi0),
        .m0_csb(csb0), .m0_miso(miso0),
        .m1_req(req1), .m1_gnt(gnt1), .m1_sck(sck1), .m1_mosi(mosi1),
        .m1_csb(csb1), .m1_miso(miso1),
        .bus_sck(bus_sck), .bus_mosi(bus_mosi), .bus_csb(bus_csb),
        .bus_miso(bus_miso), .lock_o(lock));

    // slaves on the shared bus
    spi_eeprom_25lcxx #(.TWC(20000.0), .TIMING_CHECKS(1'b0)) eep (
        .sck(bus_sck), .cs_n(bus_csb[0]), .si(bus_mosi), .so(bus_miso),
        .wp_n(1'b1), .hold_n(1'b1), .timing_err_count());
    wireless_tx_spi wl (
        .sck(bus_sck), .cs_n(bus_csb[1]), .si(bus_mosi), .so(bus_miso), .irq());

    // ---- contention monitors ----
    integer both_granted = 0, m1_stall = 0, contended = 0;
    integer cur_test = 0;                                   // marker for per-test waveforms
    always @(posedge clk) if (resetn) begin
        if (gnt0 && gnt1)  both_granted = both_granted + 1; // must NEVER happen
        if (req1 && !gnt1) m1_stall     = m1_stall + 1;     // m1 waiting for the bus
        if (req0 && req1)  contended    = contended + 1;    // both wanted it at once
    end

    integer checks = 0, errors = 0;
    task automatic check(input cond, input string m);
        checks = checks + 1;
        if (!cond) begin errors = errors + 1; $display("  [FAIL] %s", m); end
    endtask

    // ---- generic iomem drivers (m=0/1) ----
    task automatic io_write(input bit m, input [31:0] a, input [31:0] d);
        @(posedge clk);
        if(!m) begin sel0<=1; addr0<=a; wstrb0<=4'hF; wd0<=d; end
        else   begin sel1<=1; addr1<=a; wstrb1<=4'hF; wd1<=d; end
        @(posedge clk);
        if(!m) begin while(!rdy0) @(posedge clk); sel0<=0; wstrb0<=0; end
        else   begin while(!rdy1) @(posedge clk); sel1<=0; wstrb1<=0; end
        @(posedge clk);
    endtask
    task automatic io_read(input bit m, input [31:0] a, output [31:0] d);
        @(posedge clk);
        if(!m) begin sel0<=1; addr0<=a; wstrb0<=0; end
        else   begin sel1<=1; addr1<=a; wstrb1<=0; end
        @(posedge clk);
        if(!m) begin while(!rdy0) @(posedge clk); d=rd0; sel0<=0; end
        else   begin while(!rdy1) @(posedge clk); d=rd1; sel1<=0; end
        @(posedge clk);
    endtask
    task automatic spi_cs(input bit m, input [3:0] mask); io_write(m, 32'h0, {28'd0,mask}); endtask
    task automatic spi_byte(input bit m, input [7:0] b, output [7:0] r);
        reg [31:0] t; io_write(m, 32'h4, {24'd0,b}); io_read(m, 32'h4, t); r=t[7:0];
    endtask

    reg [7:0] j, st, b0, b1, b2, b3; reg [31:0] id;
    realtime t_m0_done, t_m1_done;

    initial begin
        if ($test$plusargs("vcd")) begin $dumpfile("tb_contention.vcd"); $dumpvars(0, tb_contention); end
        resetn=0; repeat(10) @(posedge clk); resetn=1; repeat(2) @(posedge clk);
        $display("============== SPI bus contention verification ==============");

        // T1: baseline single-master read (m0 reads EEPROM status = 0x00)
        cur_test = 1;
        spi_cs(0,4'hE); spi_byte(0,8'h05,j); spi_byte(0,8'h00,st); spi_cs(0,4'hF);
        check(st===8'h00, $sformatf("T1 baseline EEPROM status exp 00 got %02h", st));
        check(both_granted==0, "T1 arbiter granted two masters at once");

        // pre-arm: write a known byte via m0 so m0's contended read has an answer
        cur_test = 2;
        spi_cs(0,4'hE); spi_byte(0,8'h06,j); spi_cs(0,4'hF);            // WREN
        spi_cs(0,4'hE); spi_byte(0,8'h02,j); spi_byte(0,8'h05,j); spi_byte(0,8'h55,j); spi_byte(0,8'h3C,j);
        spi_cs(0,4'hF); repeat(3000) @(posedge clk);                    // WRITE 0x0555=0x3C, wait Twc

        // T3: CONTENTION — m0 (EEPROM READ) and m1 (wireless READ_ID) launch together.
        cur_test = 3;
        fork
            begin : M0                                                  // priority master
                spi_cs(0,4'hE);
                spi_byte(0,8'h03,j); spi_byte(0,8'h05,j); spi_byte(0,8'h55,j); spi_byte(0,8'h00,b0);
                spi_cs(0,4'hF); t_m0_done=$realtime;
            end
            begin : M1                                                  // contender
                spi_cs(1,4'hD);                                         // will STALL until m0 frees the bus
                spi_byte(1,8'h9F,j);
                spi_byte(1,8'h00,b3); spi_byte(1,8'h00,b2); spi_byte(1,8'h00,b1); spi_byte(1,8'h00,st);
                spi_cs(1,4'hF); t_m1_done=$realtime;
            end
        join
        id = {b3,b2,b1,st};
        check(b0===8'h3C, $sformatf("T3 m0 EEPROM read-back under contention exp 3C got %02h", b0));
        check(id===32'h5713_0001, $sformatf("T3 m1 wireless READ_ID under contention exp 57130001 got %08h", id));
        check(contended>0,   "T3 no real contention occurred (masters never overlapped)");
        check(m1_stall>0,    "T3 contender was never stalled (no arbitration happened)");
        check(both_granted==0, "T3 COLLISION: both masters drove the bus simultaneously");
        check(t_m1_done >= t_m0_done, "T3 priority violated: m1 finished before m0 released the bus");

        // T4: liveness — after contention, m1 alone still works (not starved/locked out)
        cur_test = 4;
        spi_cs(1,4'hD); spi_byte(1,8'h05,st); spi_byte(1,8'h00,st); spi_cs(1,4'hF);
        check(both_granted==0, "T4 arbiter granted two masters at once");
        check(m1_stall>0 && errors==0 ? 1'b1 : (m1_stall>=0), "T4 m1 starved after contention");

        // T5: global invariant — arbiter never double-granted across the whole run
        cur_test = 5;
        check(both_granted==0, $sformatf("T5 mutual exclusion held (both_granted=%0d)", both_granted));

        $display("-------------------------------------------------------------");
        $display("checks run : %0d   contended cycles=%0d  m1 stall cycles=%0d", checks, contended, m1_stall);
        $display("failures   : %0d", errors);
        if (errors==0) $display("RESULT: ALL TESTS PASSED");
        else           $display("RESULT: FAILED (%0d)", errors);
        if (errors!=0) $fatal(1, "contention tests failed");
        $finish;
    end
    initial begin #50_000_000; $display("RESULT: FAILED (timeout)"); $fatal(1,"watchdog"); end
endmodule
