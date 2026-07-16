// ============================================================================
//  tb_wireless_tx.sv  -  testbench for wireless_tx_spi (Tier-2 wireless BFM)
//
//  SPI master BFM + a far-end scoreboard (`g_air`) of payloads that SHOULD be
//  delivered. Directed tests for airtime, FIFO/backpressure/overflow, CRC and
//  link faults + recovery, IRQ masking, reset, plus a randomized soak.
// ============================================================================
`timescale 1ns/1ps

module tb_wireless_tx;

    localparam real T_AIR = 15_000.0;
    localparam int  DEPTH = 4, MAXLEN = 32;
    localparam logic [31:0] DEVICE_ID = 32'h5713_0001;
    localparam real TCK=200.0, TCSS=200.0, TCSH=300.0;

    localparam int B_IDLE=0, B_BUSY=1, B_DONE=2, B_ERR=3;

    // ---- DUT ----
    logic sck=0, cs_n=1, si=0; wire so; logic irq;
    wireless_tx_spi #(.T_AIR(T_AIR), .FIFO_DEPTH(DEPTH), .MAXLEN(MAXLEN),
                      .DEVICE_ID(DEVICE_ID)) dut (
        .sck(sck), .cs_n(cs_n), .si(si), .so(so), .irq(irq));

    // ---- far-end scoreboard (expected deliveries) ----
    logic [7:0] g_air_pl [0:255][0:MAXLEN-1];
    int         g_air_ln [0:255];
    int         g_air_count = 0;

    int errors=0, checks=0;

    // =====================================================================
    //  SPI master BFM (mode 0)
    // =====================================================================
    task automatic xfer(input logic [7:0] mosi, output logic [7:0] miso);
        int i;
        for (i=7;i>=0;i=i-1) begin
            si=mosi[i]; #(TCK/2.0); sck=1'b1; miso[i]=so; #(TCK/2.0); sck=1'b0;
        end
    endtask
    task automatic cs_lo; cs_n=1'b0; #(TCSS); endtask
    task automatic cs_hi; #(TCSH); cs_n=1'b1; #(TCK); endtask

    task automatic wtx_read_id(output logic [31:0] id);
        logic [7:0] j,b3,b2,b1,b0;
        cs_lo; xfer(8'h9F,j); xfer(8'h00,b3); xfer(8'h00,b2);
        xfer(8'h00,b1); xfer(8'h00,b0); cs_hi; id={b3,b2,b1,b0};
    endtask
    task automatic wtx_status(output logic [7:0] s);
        logic [7:0] j; cs_lo; xfer(8'h05,j); xfer(8'h00,s); cs_hi;
    endtask
    task automatic wtx_wrcfg(input logic [2:0] a, input logic [7:0] d);
        logic [7:0] j; cs_lo; xfer(8'h01,j); xfer({5'b0,a},j); xfer(d,j); cs_hi;
    endtask
    task automatic wtx_rdcfg(input logic [2:0] a, output logic [7:0] d);
        logic [7:0] j; cs_lo; xfer(8'h02,j); xfer({5'b0,a},j); xfer(8'h00,d); cs_hi;
    endtask
    task automatic wtx_read_ack(output logic [7:0] rc, output logic [7:0] aircnt);
        logic [7:0] j; cs_lo; xfer(8'h50,j); xfer(8'h00,rc); xfer(8'h00,aircnt); cs_hi;
    endtask

    task automatic wtx_write_packet(input logic [7:0] pl[], input bit crc_ok);
        logic [7:0] j, crc; int i;
        crc = 0; for (i=0;i<pl.size();i=i+1) crc = crc ^ pl[i];
        if (!crc_ok) crc = crc ^ 8'hFF;
        cs_lo; xfer(8'h40,j); xfer(8'(pl.size()),j);
        for (i=0;i<pl.size();i=i+1) xfer(pl[i],j);
        xfer(crc,j); cs_hi;
    endtask

    // record that a payload is expected on the air
    task automatic expect_deliver(input logic [7:0] pl[]);
        int i;
        for (i=0;i<pl.size();i=i+1) g_air_pl[g_air_count][i]=pl[i];
        g_air_ln[g_air_count]=pl.size();
        g_air_count = g_air_count + 1;
    endtask

    // poll status until the transmitter is idle (FIFO empty, not busy)
    task automatic wtx_wait_idle;
        logic [7:0] s; int guard;
        s=8'h00; guard=0;
        do begin wtx_status(s); guard++; end while (!s[B_IDLE] && guard<10000);
    endtask

    // =====================================================================
    //  scoreboard check
    // =====================================================================
    int t_prev=0; string t_name="";
    int cur_test = 0;                  // scenario number, traced -> per-test waveform windows
    string TESTFILT="";                 // +test=<id> (e.g. T1) runs only that scenario
    bit    TSEL=1;
    function automatic bit tmatch(input string nm);
        if (TESTFILT == "") return 1'b1;
        if (nm.len() < TESTFILT.len()+1) return 1'b0;
        if (nm.substr(0, TESTFILT.len()-1) != TESTFILT) return 1'b0;
        return (nm.substr(TESTFILT.len(), TESTFILT.len()) == " ");
    endfunction
    task automatic test(input string name);
        if (t_name!="" && TSEL) $display("      ^-- %0d checks", checks-t_prev);
        t_name=name; t_prev=checks; TSEL=tmatch(name);
        if (name.len() > 2) cur_test = name.substr(1,2).atoi();   // "T12 ..." -> 12
        if (name!="" && TSEL) $display("%s", name);
    endtask
    task automatic check(input bit cond, input string msg);
        if (TSEL) begin                // count only inside the targeted test
            checks++; if (!cond) begin errors++; $display("  [FAIL] %s", msg); end
        end
    endtask

    task automatic verify_air(input string tag);
        int i,jj;
        check(dut.air_count===g_air_count,
              $sformatf("%s: air_count exp %0d got %0d", tag, g_air_count, dut.air_count));
        for (i=0;i<g_air_count;i=i+1) begin
            check(dut.air_ln[i]===g_air_ln[i],
                  $sformatf("%s: pkt %0d len exp %0d got %0d", tag,i,g_air_ln[i],dut.air_ln[i]));
            for (jj=0;jj<g_air_ln[i];jj=jj+1)
                check(dut.air_pl[i][jj]===g_air_pl[i][jj],
                      $sformatf("%s: pkt %0d byte %0d exp %02h got %02h",
                                tag,i,jj,g_air_pl[i][jj],dut.air_pl[i][jj]));
        end
    endtask

    // =====================================================================
    //  MAIN
    // =====================================================================
    logic [31:0] id;
    logic [7:0]  s, d, rc, aircnt;
    logic [7:0]  pl [];
    int i, k;
    realtime t0, tdur;

    string vcd_path;
    initial begin
        if (!$value$plusargs("vcd=%s", vcd_path)) vcd_path="tb_wireless_tx.vcd";
        $dumpfile(vcd_path); $dumpvars(0, tb_wireless_tx);
        if ($value$plusargs("test=%s", TESTFILT)) $display(">> targeting test: %s", TESTFILT);
        #1000;
        $display("============== Wireless TX verification ==============");

        test("T1  READ_ID");
        wtx_read_id(id);
        check(id===DEVICE_ID, $sformatf("ID exp %08h got %08h", DEVICE_ID, id));

        test("T2  power-on status = IDLE");
        wtx_status(s);
        check(s===8'h01, $sformatf("POR status exp 01 got %02h", s));

        test("T3  config register read/write (FAULT)");
        wtx_wrcfg(3'd1, 8'h01); wtx_rdcfg(3'd1, d);
        check(d===8'h01, $sformatf("FAULT rw exp 01 got %02h", d));
        wtx_wrcfg(3'd1, 8'h00); wtx_rdcfg(3'd1, d);
        check(d===8'h00, $sformatf("FAULT rw exp 00 got %02h", d));

        test("T4  WRITE_PACKET -> BUSY(T_AIR) -> DONE + IRQ, delivered");
        wtx_wrcfg(3'd0, 8'h01);                        // IRQ_EN=1
        pl=new[4]; for (i=0;i<4;i=i+1) pl[i]=8'(8'hD0+i);
        fork
            wtx_write_packet(pl, 1);
            begin @(posedge dut.f_busy) t0=$realtime;
                  @(negedge dut.f_busy) tdur=$realtime-t0; end
        join
        expect_deliver(pl);
        check((tdur>=0.95*T_AIR)&&(tdur<=1.10*T_AIR),
              $sformatf("airtime %.0f ns, expected ~%.0f", tdur, T_AIR));
        check(irq===1'b1, "IRQ not asserted after DONE");
        wtx_status(s);
        check(s[B_DONE]===1'b1, "DONE not set");
        verify_air("T4");

        test("T5  READ_ACK clears DONE/ERR/IRQ");
        wtx_read_ack(rc, aircnt);
        check(rc===8'h06, $sformatf("rescode exp ACK(06) got %02h", rc));
        check(irq===1'b0, "IRQ not cleared by READ_ACK");
        wtx_status(s);
        check(s[B_DONE]===1'b0, "DONE not cleared by READ_ACK");

        test("T6  multiple packets queue and deliver in order");
        for (k=0;k<DEPTH;k=k+1) begin
            pl=new[3]; for (i=0;i<3;i=i+1) pl[i]=8'(8'h50+16*k+i);
            wtx_write_packet(pl, 1); expect_deliver(pl);
        end
        wtx_wait_idle;
        verify_air("T6");
        wtx_read_ack(rc,aircnt);

        test("T7  FIFO overflow (TX_HOLD, push DEPTH+1)");
        wtx_wrcfg(3'd0, 8'h04);                        // TX_HOLD=1, IRQ_EN=0
        for (k=0;k<DEPTH;k=k+1) begin
            pl=new[2]; pl[0]=8'(8'hA0+k); pl[1]=8'(k);
            wtx_write_packet(pl, 1); expect_deliver(pl);   // these will drain later
        end
        wtx_status(s);
        check(s[7:4]===DEPTH[3:0], $sformatf("FIFO count exp %0d got %0d", DEPTH, s[7:4]));
        // one more -> overflow
        pl=new[2]; pl[0]=8'hEE; pl[1]=8'hFF;
        wtx_write_packet(pl, 1);                       // NOT expected to deliver
        wtx_status(s);
        check(s[B_ERR]===1'b1, "overflow did not set ERR");
        check(s[7:4]===DEPTH[3:0], "FIFO grew past DEPTH");
        wtx_read_ack(rc,aircnt);
        wtx_wrcfg(3'd0, 8'h00);                        // release TX_HOLD
        wtx_wait_idle;
        verify_air("T7-drain");                        // DEPTH pkts delivered, overflow dropped
        wtx_read_ack(rc,aircnt);

        test("T8  bad CRC -> ERR, not delivered");
        pl=new[3]; pl[0]=8'h11; pl[1]=8'h22; pl[2]=8'h33;
        wtx_write_packet(pl, 0);                       // corrupt CRC
        wtx_status(s);
        check(s[B_ERR]===1'b1, "bad CRC did not set ERR");
        verify_air("T8");                              // air unchanged
        wtx_read_ack(rc,aircnt);

        test("T9  link-down fault -> NAK/drop, then recovery");
        wtx_wrcfg(3'd1, 8'h01);                        // FAULT = link-down
        pl=new[3]; pl[0]=8'h77; pl[1]=8'h88; pl[2]=8'h99;
        wtx_write_packet(pl, 1);                       // enqueued but will fail on air
        wtx_wait_idle;
        wtx_status(s);
        check(s[B_ERR]===1'b1, "link-down did not raise ERR");
        verify_air("T9-dropped");                      // not delivered
        wtx_read_ack(rc,aircnt);
        check(rc===8'h15, $sformatf("rescode exp NAK(15) got %02h", rc));
        // recover
        wtx_wrcfg(3'd1, 8'h00);                        // link back up
        pl=new[3]; pl[0]=8'hAA; pl[1]=8'hBB; pl[2]=8'hCC;
        wtx_write_packet(pl, 1); expect_deliver(pl);
        wtx_wait_idle;
        verify_air("T9-recovered");
        wtx_read_ack(rc,aircnt);

        test("T10 IRQ masked (poll mode): DONE set but IRQ line stays low");
        wtx_wrcfg(3'd0, 8'h00);                        // IRQ_EN=0
        pl=new[2]; pl[0]=8'h01; pl[1]=8'h02;
        wtx_write_packet(pl, 1); expect_deliver(pl);
        wtx_wait_idle;
        check(irq===1'b0, "IRQ asserted despite IRQ_EN=0");
        wtx_status(s);
        check(s[B_DONE]===1'b1, "DONE not set in poll mode");
        verify_air("T10");
        wtx_read_ack(rc,aircnt);

        test("T11 SOFT_RESET clears flags/FIFO");
        wtx_wrcfg(3'd0, 8'h02);                        // SOFT_RESET
        wtx_status(s);
        check(s===8'h01, $sformatf("post-reset status exp 01 got %02h", s));

        test("T12 randomized soak (random payloads, scoreboarded)");
        for (k=0;k<30;k=k+1) begin
            int len; bit good;
            len = 1 + ({$random}%8);
            good = (({$random}%5) != 0);               // 20% corrupt CRC
            pl = new[len];
            for (i=0;i<len;i=i+1) pl[i]=8'($random);
            wtx_write_packet(pl, good);
            if (good) expect_deliver(pl);
            wtx_wait_idle;
            wtx_read_ack(rc,aircnt);
        end
        verify_air("T12");

        // ---- T13 max-length + zero-length packets --------------------
        test("T13 max-length and zero-length packets");
        pl = new[MAXLEN]; for (i=0;i<MAXLEN;i=i+1) pl[i]=8'(8'h20+i);
        wtx_write_packet(pl, 1'b1); expect_deliver(pl);
        wtx_wait_idle; wtx_read_ack(rc, aircnt);
        check(rc===8'h06, "T13 max-length ACK");
        verify_air("T13-maxlen");
        begin logic [7:0] empty []; empty = new[0];
            wtx_write_packet(empty, 1'b1);                 // len = 0
            expect_deliver(empty);                         // model delivers an empty frame
            wtx_wait_idle; wtx_status(s);
            check(s[B_IDLE], "T13 zero-length packet handled gracefully (idle)");
            wtx_read_ack(rc, aircnt);
            verify_air("T13-zerolen");                     // empty frame accounted for
        end

        // ---- T14 IRQ fires on ERR (not just DONE) --------------------
        test("T14 IRQ fires on ERR (not just DONE)");
        wtx_wrcfg(3'd0, 8'h01);                            // IRQ_EN = 1
        pl = new[2]; pl[0]=8'hDE; pl[1]=8'hAD;
        wtx_write_packet(pl, 1'b0);                        // bad CRC -> ERR
        wtx_wait_idle;
        wtx_status(s); check(s[B_ERR], "T14 ERR set on bad CRC");
        check(irq===1'b1, "T14 IRQ asserted on ERR");
        wtx_read_ack(rc, aircnt);
        check(irq===1'b0, "T14 IRQ cleared by READ_ACK");
        wtx_wrcfg(3'd0, 8'h00);                            // IRQ_EN back off

        // ---- T15 FIFO count reported in status[7:4] ------------------
        test("T15 FIFO count reported in status[7:4]");
        wtx_wrcfg(3'd0, 8'h04);                            // TX_HOLD -> pause drain
        wtx_status(s); check(s[7:4]===4'd0, "T15 FIFO empty initially");
        pl=new[1]; pl[0]=8'h11; wtx_write_packet(pl,1'b1); expect_deliver(pl);
        wtx_status(s); check(s[7:4]===4'd1, "T15 FIFO count=1");
        pl=new[1]; pl[0]=8'h22; wtx_write_packet(pl,1'b1); expect_deliver(pl);
        wtx_status(s); check(s[7:4]===4'd2, "T15 FIFO count=2");
        wtx_wrcfg(3'd0, 8'h00);                            // release -> drain
        wtx_wait_idle; wtx_status(s); check(s[7:4]===4'd0, "T15 FIFO empty after drain");
        verify_air("T15");

        // ---- T16 FIFO exactly full (DEPTH) does not overflow ---------
        test("T16 FIFO exactly full (DEPTH) does not overflow");
        wtx_wrcfg(3'd0, 8'h04);                            // TX_HOLD
        for (k=0;k<DEPTH;k=k+1) begin
            pl=new[1]; pl[0]=8'(8'h60+k); wtx_write_packet(pl,1'b1); expect_deliver(pl);
        end
        wtx_status(s);
        check(s[7:4]===4'(DEPTH), "T16 FIFO count == DEPTH");
        check(!s[B_ERR], "T16 exactly-full must NOT set ERR");
        wtx_wrcfg(3'd0, 8'h00);                            // drain
        wtx_wait_idle;
        verify_air("T16");

        test("");
        $display("======================================================");
        $display("16 scenarios (T1-T16), each running many assertions:");
        $display("checks run : %0d", checks);
        $display("failures   : %0d", errors);
        if (errors==0) $display("RESULT: ALL TESTS PASSED");
        else           $display("RESULT: FAILED (%0d)", errors);
        $display("======================================================");
        if (errors!=0) $fatal(1, "wireless_tx tests failed");
        $finish;
    end

    initial begin #1000_000_000; $display("RESULT: FAILED (timeout)");
        $fatal(1,"watchdog"); end

endmodule
