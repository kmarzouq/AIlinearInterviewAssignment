// ============================================================================
//  tb_spi_eeprom.sv  -  testbench for spi_eeprom_25lcxx
//
//  Contains:
//    * an SPI master bus-functional model (mode-0 bit-banger),
//    * a golden "shadow" memory + status model kept in lock-step,
//    * directed tests for every instruction and corner case,
//    * a constrained-random soak test with self-checking scoreboard,
//    * timing checks (WIP duration, and deliberate AC-violation detection).
//
//  Run with Icarus:  iverilog -g2012 ... ; vvp
// ============================================================================
`timescale 1ns/1ps

module tb_spi_eeprom;

    // ---- device geometry (25LC256) --------------------------------------
    localparam int  MEM_BYTES  = 32768;
    localparam int  ADDR_BYTES = 2;
    localparam int  PAGE_SIZE  = 64;
    localparam real TWC        = 20_000.0;   // 20 us : fast but measurable

    // ---- SPI timing (legal): 5 MHz, generous setup/hold -----------------
    localparam real TCK   = 200.0;   // full clock period (ns) -> 5 MHz
    localparam real TCSS  = 200.0;   // CS setup gap
    localparam real TCSH  = 300.0;   // CS hold gap

    // ---- DUT I/O ---------------------------------------------------------
    logic        sck = 1'b0;
    logic        cs_n = 1'b1;
    logic        si  = 1'b0;
    wire         so;
    logic        wp_n = 1'b1;
    logic        hold_n = 1'b1;
    logic [31:0] tec;

    spi_eeprom_25lcxx #(
        .MEM_BYTES(MEM_BYTES), .ADDR_BYTES(ADDR_BYTES),
        .PAGE_SIZE(PAGE_SIZE), .TWC(TWC), .TIMING_CHECKS(1'b1)
    ) dut (
        .sck(sck), .cs_n(cs_n), .si(si), .so(so),
        .wp_n(wp_n), .hold_n(hold_n), .timing_err_count(tec)
    );

    // ---- scoreboard state ------------------------------------------------
    logic [7:0] shadow [0:MEM_BYTES-1];
    bit         s_wel;
    bit  [1:0]  s_bp;                 // {bp1,bp0}
    int         errors  = 0;
    int         checks  = 0;

    // =====================================================================
    //  SPI master BFM (mode 0 : sample SO on rising, drive SI before rising)
    // =====================================================================
    task automatic xfer(input logic [7:0] mosi, output logic [7:0] miso);
        int i;
        for (i=7; i>=0; i=i-1) begin
            si = mosi[i];
            #(TCK/2.0);          // setup
            sck = 1'b1;          // rising: EEPROM samples SI, master samples SO
            miso[i] = so;
            #(TCK/2.0);
            sck = 1'b0;          // falling: EEPROM updates SO
        end
    endtask

    task automatic cs_assert;   cs_n = 1'b0; #(TCSS);              endtask
    task automatic cs_deassert; #(TCSH); cs_n = 1'b1; #(TCK);      endtask

    // ---- transaction helpers --------------------------------------------
    task automatic send_addr(input int a);
        logic [7:0] junk;
        if (ADDR_BYTES == 3) xfer(a[23:16], junk);
        xfer(a[15:8], junk);
        xfer(a[7:0],  junk);
    endtask

    task automatic op_wren;
        logic [7:0] j; cs_assert; xfer(8'h06,j); cs_deassert;
        if (!(s_bp==2'b11)) s_wel = 1'b1; // shadow: WEL set (BP doesn't block WREN)
        else s_wel = 1'b1;
    endtask

    task automatic op_wrdi;
        logic [7:0] j; cs_assert; xfer(8'h04,j); cs_deassert; s_wel = 1'b0;
    endtask

    task automatic op_rdsr(output logic [7:0] sr);
        logic [7:0] j; cs_assert; xfer(8'h05,j); xfer(8'h00,sr); cs_deassert;
    endtask

    task automatic op_write(input int a, input logic [7:0] data[]);
        logic [7:0] j; int i;
        cs_assert; xfer(8'h02,j); send_addr(a);
        for (i=0;i<data.size();i=i+1) xfer(data[i],j);
        cs_deassert;
        // ---- shadow model of the same WRITE ----
        //  bytes past the page boundary wrap and overwrite earlier columns (2.3)
        if (s_wel && !shadow_protected(a) && data.size()>0) begin
            int base = a - (a % PAGE_SIZE);
            int off  = a % PAGE_SIZE;
            for (i=0;i<data.size();i=i+1) shadow[base + ((off+i)%PAGE_SIZE)] = data[i];
            s_wel = 1'b0;
        end
    endtask

    task automatic op_read(input int a, input int n, output logic [7:0] data[]);
        logic [7:0] b; int i;
        data = new[n];
        cs_assert; xfer(8'h03,b); send_addr(a);
        for (i=0;i<n;i=i+1) begin xfer(8'h00,b); data[i]=b; end
        cs_deassert;
    endtask

    task automatic op_wrsr(input logic [7:0] val);
        logic [7:0] j; cs_assert; xfer(8'h01,j); xfer(val,j); cs_deassert;
        if (s_wel) begin s_bp = {val[3],val[2]}; s_wel = 1'b0; end
    endtask

    // poll RDSR until WIP clears
    task automatic wait_wip;
        logic [7:0] sr; sr = 8'h01;
        while (sr[0]) op_rdsr(sr);
    endtask

    function automatic bit shadow_protected(input int a);
        case (s_bp)
            2'b00: shadow_protected = 1'b0;
            2'b01: shadow_protected = (a >= (3*MEM_BYTES)/4);
            2'b10: shadow_protected = (a >= MEM_BYTES/2);
            2'b11: shadow_protected = 1'b1;
            default: shadow_protected = 1'b0;
        endcase
    endfunction

    // =====================================================================
    //  check / scenario helpers
    // =====================================================================
    // Per-scenario check accounting: `test()` prints how many individual
    // assertions the previous scenario ran, so the grand total is transparent
    // (14 scenarios, but many byte-level checks each).
    int    t_prev = 0;
    string t_name = "";
    int    cur_test = 0;                // scenario number, traced -> per-test waveform windows
    string TESTFILT = "";               // +test=<id> (e.g. T1) runs only that scenario
    bit    TSEL = 1;
    function automatic bit tmatch(input string nm);
        if (TESTFILT == "") return 1'b1;
        if (nm.len() < TESTFILT.len()+1) return 1'b0;
        if (nm.substr(0, TESTFILT.len()-1) != TESTFILT) return 1'b0;
        return (nm.substr(TESTFILT.len(), TESTFILT.len()) == " ");
    endfunction
    task automatic test(input string name);
        if (t_name != "" && TSEL)
            $display("      ^-- %0d checks", checks - t_prev);
        t_name = name;
        if (name.len() > 2) cur_test = name.substr(1,2).atoi();  // "T12 ..." -> 12
        t_prev = checks;
        TSEL = tmatch(name);
        if (name != "" && TSEL) $display("%s", name);
    endtask

    task automatic check(input bit cond, input string msg);
        if (TSEL) begin                 // count only inside the targeted test
            checks = checks + 1;
            if (!cond) begin
                errors = errors + 1;
                $display("  [FAIL] %s", msg);
            end
        end
    endtask

    task automatic verify_region(input int a, input int n, input string tag);
        logic [7:0] rd []; int i;
        op_read(a, n, rd);
        for (i=0;i<n;i=i+1)
            check(rd[i]===shadow[(a+i)%MEM_BYTES],
                  $sformatf("%s: addr %0d exp %02h got %02h",
                            tag,(a+i)%MEM_BYTES,shadow[(a+i)%MEM_BYTES],rd[i]));
    endtask

    // =====================================================================
    //  MAIN
    // =====================================================================
    logic [7:0] sr;
    logic [7:0] wd [];
    logic [7:0] rd [];
    int i, k, base, a, n;
    realtime t0, tdur;

    string vcd_path;

    initial begin
        // VCD location is passed by the run script (+vcd=<abs path>) so the
        // sim works regardless of the caller's working directory.
        if (!$value$plusargs("vcd=%s", vcd_path)) vcd_path = "tb_spi_eeprom.vcd";
        $dumpfile(vcd_path);
        $dumpvars(0, tb_spi_eeprom);
        if ($value$plusargs("test=%s", TESTFILT)) $display(">> targeting test: %s", TESTFILT);

        // shadow starts erased (0xFF), matching the model's power-on
        for (i=0;i<MEM_BYTES;i=i+1) shadow[i]=8'hFF;
        s_wel = 1'b0; s_bp = 2'b00;

        #1000;
        $display("================ EEPROM verification ================");

        // ---- T1 : power-on status ------------------------------------
        test("T1  power-on status register");
        op_rdsr(sr);
        check(sr===8'h00, $sformatf("POR status expected 00 got %02h", sr));

        // ---- T2 : WREN sets WEL --------------------------------------
        test("T2  WREN sets WEL");
        op_wren(); op_rdsr(sr);
        check(sr[1]===1'b1, "WEL not set after WREN");

        // ---- T3 : WRDI clears WEL ------------------------------------
        test("T3  WRDI clears WEL");
        op_wrdi(); op_rdsr(sr);
        check(sr[1]===1'b0, "WEL not cleared after WRDI");

        // ---- T4 : basic byte write / read ----------------------------
        test("T4  byte write + read-back");
        op_wren();
        wd = new[1]; wd[0]=8'hA5;
        op_write(16'h0100, wd);
        op_rdsr(sr); check(sr[0]===1'b1, "WIP not set right after WRITE");
        check(sr[1]===1'b1, "WEL must stay set DURING the write cycle (DS22040A 2.4)");
        wait_wip();
        op_rdsr(sr); check(sr[1]===1'b0, "WEL not auto-reset at write-cycle completion");
        verify_region(16'h0100, 1, "T4");

        // ---- T5 : write WITHOUT WREN is ignored ----------------------
        test("T5  write without WREN is ignored");
        wd = new[1]; wd[0]=8'h5A;                 // s_wel is 0 here
        op_write(16'h0200, wd);
        op_rdsr(sr); check(sr[0]===1'b0, "unexpected WIP: unarmed write took effect");
        verify_region(16'h0200, 1, "T5(unchanged=FF)");

        // ---- T6 : full-page write ------------------------------------
        test("T6  full 64-byte page write");
        op_wren();
        wd = new[PAGE_SIZE];
        for (i=0;i<PAGE_SIZE;i=i+1) wd[i]=8'($random);
        op_write(16'h0400, wd);          // page-aligned
        wait_wip();
        verify_region(16'h0400, PAGE_SIZE, "T6");

        // ---- T7 : page-boundary WRAP corruption ----------------------
        test("T7  page-boundary write wraps within page");
        op_wren();
        base = 16'h0800;                 // page base
        wd = new[8];
        for (i=0;i<8;i=i+1) wd[i]=8'(8'hC0+i);
        op_write(base + PAGE_SIZE - 4, wd);   // starts 4 before page end
        wait_wip();
        // shadow already modelled the wrap; verify whole page matches
        verify_region(base, PAGE_SIZE, "T7-wrap");
        // > page-size burst: the address counter rolls over and the extra bytes
        //   OVERWRITE the start of the page (DS22040A 2.3).
        op_wren();
        wd = new[PAGE_SIZE+4];
        for (i=0;i<PAGE_SIZE+4;i=i+1) wd[i]=8'(8'hA0+i);   // last 4 land on cols 0..3
        op_write(16'h0A00, wd);               // page-aligned base
        wait_wip();
        verify_region(16'h0A00, PAGE_SIZE, "T7-overwrite");

        // ---- T8 : WIP duration ~ TWC (timing) ------------------------
        test("T8  self-timed write-cycle duration ~ TWC");
        op_wren();
        wd = new[1]; wd[0]=8'h3C;
        fork
            op_write(16'h0140, wd);
            begin
                @(posedge dut.wip); t0=$realtime;
                @(negedge dut.wip); tdur=$realtime-t0;
            end
        join
        check((tdur >= 0.95*TWC) && (tdur <= 1.10*TWC),
              $sformatf("WIP high %.0f ns, expected ~%.0f ns", tdur, TWC));
        wait_wip();
        verify_region(16'h0140, 1, "T8");

        // ---- T9 : sequential read auto-increment + roll-over ---------
        test("T9  sequential read roll-over at top of array");
        op_wren(); wd=new[1]; wd[0]=8'hE1; op_write(MEM_BYTES-1, wd); wait_wip();
        op_wren(); wd=new[1]; wd[0]=8'hE2; op_write(0,           wd); wait_wip();
        op_read(MEM_BYTES-1, 2, rd);     // should roll top -> 0
        check(rd[0]===shadow[MEM_BYTES-1], "rollover byte0");
        check(rd[1]===shadow[0],           "rollover wrapped to addr 0");

        // ---- T10 : block protection (BP) -----------------------------
        test("T10 block protection via WRSR (BP1:BP0)");
        op_wren(); op_wrsr(8'h08); wait_wip();     // BP1=1,BP0=0 -> upper 1/2
        op_rdsr(sr); check(sr[3:2]===2'b10, "BP bits not stored");
        // write to protected upper half -> rejected
        op_wren(); wd=new[1]; wd[0]=8'h11;
        op_write((3*MEM_BYTES)/4, wd);
        op_rdsr(sr); check(sr[0]===1'b0, "protected write unexpectedly started a cycle");
        verify_region((3*MEM_BYTES)/4, 1, "T10-protected(FF)");
        // write to unprotected lower half -> ok
        op_wren(); wd=new[1]; wd[0]=8'h22;
        op_write(16'h0010, wd); wait_wip();
        verify_region(16'h0010, 1, "T10-unprotected");
        // clear protection for the soak test
        op_wren(); op_wrsr(8'h00); wait_wip();
        op_rdsr(sr); check(sr[3:2]===2'b00, "BP not cleared");

        // ---- T11 : HOLD pauses the transfer --------------------------
        test("T11 HOLD pauses a read then resumes correctly");
        op_wren(); wd=new[4];
        for (i=0;i<4;i=i+1) wd[i]=8'(8'h70+i);
        op_write(16'h0300, wd); wait_wip();
        begin : hold_read
            logic [7:0] b0,b1,j;
            cs_assert; xfer(8'h03,j); send_addr(16'h0300);
            xfer(8'h00,b0);                 // first byte
            // assert HOLD while SCK is low, wait, then release
            #(TCK/4); hold_n=1'b0; #(TCK*3); hold_n=1'b1; #(TCK/4);
            xfer(8'h00,b1);                 // second byte after resume
            cs_deassert;
            check(b0===shadow[16'h0300],   "HOLD: byte0 wrong");
            check(b1===shadow[16'h0301],   "HOLD: byte1 wrong after resume");
        end

        // ---- T12 : constrained-random soak ---------------------------
        test("T12 randomized soak (writes + reads, scoreboarded)");
        for (k=0;k<60;k=k+1) begin
            a = ($random % MEM_BYTES); if (a<0) a=-a; a = a % MEM_BYTES;
            n = 1 + ({$random} % 8);              // 1..8 bytes, stays in a page
            // keep the burst inside one physical page to avoid intended wrap
            if ((a % PAGE_SIZE) + n > PAGE_SIZE) n = PAGE_SIZE - (a % PAGE_SIZE);
            op_wren();
            wd = new[n];
            for (i=0;i<n;i=i+1) wd[i]=8'($random);
            op_write(a, wd);
            wait_wip();
            verify_region(a, n, $sformatf("T12[%0d]", k));
        end

        // ---- T13 : WPEN + WP status-register hardware protection -----
        test("T13 WPEN + WP status-register protection");
        op_wren(); op_wrsr(8'h80); wait_wip();          // WPEN=1, BP=00
        op_rdsr(sr); check(sr[7]===1'b1, "WPEN not set");
        wp_n = 1'b0;                                     // assert WP (active-low)
        op_wren();
        begin logic [7:0] jj; cs_assert; xfer(8'h01,jj); xfer(8'h08,jj); cs_deassert; end  // raw WRSR (no shadow)
        op_rdsr(sr); check(sr[3:2]===2'b00, "WRSR must be BLOCKED with WPEN & WP-low");
        wp_n = 1'b1;                                     // release WP
        op_wren(); op_wrsr(8'h08); wait_wip();           // now allowed
        op_rdsr(sr); check(sr[3:2]===2'b10, "WRSR must be ALLOWED with WP high");
        op_wren(); op_wrsr(8'h00); wait_wip();           // restore
        op_rdsr(sr); check((sr[7]===1'b0)&&(sr[3:2]===2'b00), "WPEN/BP not cleared");
        s_bp = 2'b00; s_wel = 1'b0;                      // resync shadow

        // ---- T14 : all BP combinations protect the correct boundary --
        test("T14 all BP combinations protect the right boundary");
        // BP=01 (upper 1/4): boundary = 3*MEM/4
        op_wren(); op_wrsr(8'h04); wait_wip();
        op_wren(); wd=new[1]; wd[0]=8'h31; op_write((3*MEM_BYTES)/4-1, wd); wait_wip();
        verify_region((3*MEM_BYTES)/4-1, 1, "T14-BP01-below");    // just below -> written
        op_wren(); wd=new[1]; wd[0]=8'h32; op_write((3*MEM_BYTES)/4, wd);
        op_rdsr(sr); check(sr[0]===1'b0, "BP=01 boundary write started a cycle");
        verify_region((3*MEM_BYTES)/4, 1, "T14-BP01-at");         // at boundary -> unchanged
        // BP=11 (all): even address 0 is protected
        op_wren(); op_wrsr(8'h0C); wait_wip();
        op_wren(); wd=new[1]; wd[0]=8'h33; op_write(0, wd);
        op_rdsr(sr); check(sr[0]===1'b0, "BP=11 addr0 write started a cycle");
        verify_region(0, 1, "T14-BP11-addr0");
        op_wren(); op_wrsr(8'h00); wait_wip();
        op_rdsr(sr); check(sr[3:2]===2'b00, "BP not cleared after T14");

        // ---- T15 : sequential READ crosses page boundaries (no wrap) --
        test("T15 sequential READ crosses pages (reads do NOT page-wrap)");
        op_wren(); wd=new[4]; for(i=0;i<4;i=i+1) wd[i]=8'(8'h90+i);
        op_write(16'h0BFC, wd); wait_wip();              // last 4 bytes of a page
        op_wren(); wd=new[4]; for(i=0;i<4;i=i+1) wd[i]=8'(8'hB0+i);
        op_write(16'h0C00, wd); wait_wip();              // first 4 bytes of the next page
        verify_region(16'h0BFC, 8, "T15-crosspage");     // one READ must return all 8 contiguously

        // ---- T16 : only RDSR serviced during a write cycle -----------
        test("T16 commands ignored during Twc (only RDSR serviced)");
        op_wren(); wd=new[1]; wd[0]=8'h5C; op_write(16'h0050, wd);   // start write, DO NOT wait
        op_rdsr(sr); check(sr[0]===1'b1, "WIP should be set mid-write");
        begin logic [7:0] jj; cs_assert; xfer(8'h06,jj); cs_deassert; end                 // raw WREN (ignored)
        begin logic [7:0] jj; cs_assert; xfer(8'h02,jj); send_addr(16'h0060); xfer(8'hEE,jj); cs_deassert; end  // raw WRITE (ignored)
        wait_wip();
        verify_region(16'h0050, 1, "T16-original-write");           // the legit write took effect
        verify_region(16'h0060, 1, "T16-wip-write-ignored");        // the WIP-time write did NOT

        // ---- T17 : no timing violations during all legal traffic -----
        test("T17 no AC-timing violations on legal traffic");
        check(tec===32'd0, $sformatf("unexpected timing violations: %0d", tec));

        // ---- T18 : deliberate timing violation is detected -----------
        test("T18 deliberate tHI/tLO violation is flagged (NEGATIVE test)");
        $display("    >>> the EEPROM TIMING messages below are INTENTIONAL <<<");
        begin : bad_timing
            int b, tec_before;
            tec_before = tec;
            cs_n=1'b0; #(TCSS);
            // clock a few edges far too fast (~4 ns half-cycles << 50 ns min)
            for (b=0;b<3;b=b+1) begin
                si=1'b0; #2; sck=1'b1; #2; sck=1'b0;
            end
            #(TCSH); cs_n=1'b1; #(TCK);
            check(tec>tec_before,
                  "timing checker FAILED to flag the illegal clock");
            $display("    T14 OK: checker flagged %0d intentional violation(s)",
                     tec - tec_before);
        end

        // ---- summary -------------------------------------------------
        test("");   // flush the last scenario's check count
        $display("=====================================================");
        $display("18 scenarios (T1-T18), each running many assertions:");
        $display("checks run : %0d", checks);
        $display("failures   : %0d", errors);
        if (errors==0) $display("RESULT: ALL TESTS PASSED");
        else           $display("RESULT: FAILED (%0d)", errors);
        $display("=====================================================");
        if (errors!=0) $fatal(1, "eeprom tests failed");
        $finish;
    end

    // global watchdog
    initial begin
        #200_000_000;
        $display("RESULT: FAILED (timeout)");
        $fatal(1, "watchdog timeout");
    end

endmodule
