// ============================================================================
//  tb_ai_engine_c.sv  -  exhaustive standalone testbench for the C-backed
//                        AI Processing Engine (ai_engine_spi.sv over ai_dev.c).
//
//  An SPI-master BFM drives the DUT; the scoreboard is an INDEPENDENT
//  re-implementation of the matched-filter detector in SystemVerilog (plus
//  hand-computed directed vectors), so the C device logic is checked against
//  separate logic, not against itself. Covers: enumeration, config R/W,
//  LOAD_COEFF (valid / bad-checksum / bad-length), RUN gating, benign vs.
//  anomaly streams, processing latency -> ANOMALY + IRQ, READ_RESULT + clear,
//  IRQ masking, SOFT_RESET, and a large randomized soak.
// ============================================================================
`timescale 1ns/1ps

module tb_ai_engine_c;

    localparam real LATENCY = 2_000.0;
    localparam logic [31:0] DEVICE_ID = 32'hA1E0_0001;
    localparam real TCK = 200.0, TCSS = 200.0, TCSH = 300.0;
    localparam int B_READY=0, B_BUSY=1, B_COEFF=2, B_RUN=3, B_ANOM=4, B_ERR=5;
    localparam int BIAS = 64, SHIFT = 5, NW = 16;      // must mirror ai_detect.h

    logic sck=0, cs_n=1, si=0; wire so; logic irq;
    ai_engine_spi #(.LATENCY(LATENCY), .DEVICE_ID(DEVICE_ID)) dut (
        .sck(sck), .cs_n(cs_n), .si(si), .so(so), .irq(irq));

    int errors=0, checks=0;

    // ===================== SPI master BFM (mode 0) =====================
    task automatic xfer(input logic [7:0] mosi, output logic [7:0] miso);
        int i;
        for (i=7;i>=0;i=i-1) begin
            si=mosi[i]; #(TCK/2.0); sck=1'b1; miso[i]=so; #(TCK/2.0); sck=1'b0;
        end
    endtask
    task automatic cs_lo; cs_n=1'b0; #(TCSS); endtask
    task automatic cs_hi; #(TCSH); cs_n=1'b1; #(TCK); endtask

    task automatic ai_read_id(output logic [31:0] id);
        logic [7:0] j,b3,b2,b1,b0;
        cs_lo; xfer(8'h9F,j); xfer(0,b3); xfer(0,b2); xfer(0,b1); xfer(0,b0);
        cs_hi; id={b3,b2,b1,b0};
    endtask
    task automatic ai_status(output logic [7:0] s);
        logic [7:0] j; cs_lo; xfer(8'h05,j); xfer(0,s); cs_hi;
    endtask
    task automatic ai_wrcfg(input logic [2:0] a, input logic [7:0] d);
        logic [7:0] j; cs_lo; xfer(8'h01,j); xfer({5'b0,a},j); xfer(d,j); cs_hi;
    endtask
    task automatic ai_rdcfg(input logic [2:0] a, output logic [7:0] d);
        logic [7:0] j; cs_lo; xfer(8'h02,j); xfer({5'b0,a},j); xfer(0,d); cs_hi;
    endtask
    // mode: 0 = good, 1 = bad checksum, 2 = bad declared length
    task automatic ai_load_coeff(input logic [7:0] w[], input int mode);
        logic [7:0] j, ck; int i; logic [15:0] declared;
        ck = 0; for (i=0;i<w.size();i=i+1) ck = ck + w[i];
        declared = 16'(w.size()); if (mode==2) declared = declared + 16'd1;
        cs_lo; xfer(8'h10,j); xfer(declared[15:8],j); xfer(declared[7:0],j);
        for (i=0;i<w.size();i=i+1) xfer(w[i],j);
        if (mode==1) ck = ck ^ 8'hFF;
        xfer(ck,j); cs_hi;
    endtask
    task automatic ai_push(input logic [7:0] s);
        logic [7:0] j; cs_lo; xfer(8'h20,j); xfer(s,j); cs_hi;
    endtask
    task automatic ai_read_result(output logic [7:0] code, samp, output logic [15:0] idx);
        logic [7:0] j, hi, lo;
        cs_lo; xfer(8'h30,j); xfer(0,code); xfer(0,samp); xfer(0,hi); xfer(0,lo);
        cs_hi; idx={hi,lo};
    endtask
    task automatic ai_read_coeff(input logic [3:0] a, output logic [7:0] w);
        logic [7:0] j; cs_lo; xfer(8'h11,j); xfer({4'b0,a},j); xfer(0,w); cs_hi;
    endtask
    task automatic wait_anom(output logic [7:0] s);
        int guard; guard=0; s=0;
        do begin ai_status(s); guard=guard+1; end while (!s[B_ANOM] && guard<40);
    endtask

    // ===================== scoreboard =====================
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

    // ===================== INDEPENDENT SV golden (module-level state;
    //  iverilog does not allow fixed unpacked arrays as subroutine ports) ====
    logic signed [7:0] g_w [NW];        // weights
    logic [7:0]        g_strm [];       // sample stream
    int                g_slen;
    logic [7:0]        g_th;
    logic              g_found; logic [7:0] g_osamp; logic [15:0] g_oidx;
    logic [7:0]        wbytes [];       // weights as bytes for LOAD_COEFF

    task automatic predict;
        logic signed [31:0] win [NW]; logic signed [31:0] score, scaled; int k,n;
        for (k=0;k<NW;k=k+1) win[k]=BIAS;
        g_found=0; g_osamp=0; g_oidx=0;
        for (n=0;n<g_slen;n=n+1) begin
            for (k=NW-1;k>0;k=k-1) win[k]=win[k-1];
            win[0]=32'(g_strm[n]);
            score=0;
            for (k=0;k<NW;k=k+1) score = score + g_w[k]*(win[k]-BIAS);
            scaled = score >>> SHIFT;
            if (!g_found && scaled >= $signed({24'd0, g_th})) begin
                g_found=1; g_osamp=g_strm[n]; g_oidx=16'(n+1);
            end
        end
    endtask

    // load g_w into the DUT (SOFT_RESET first)
    task automatic load_weights(input int mode);
        int k;
        for (k=0;k<NW;k=k+1) wbytes[k]=g_w[k];
        ai_wrcfg(0, 8'h04);                 // SOFT_RESET (clears weights + flags)
        ai_load_coeff(wbytes, mode);
    endtask

    // ===================== MAIN =====================
    logic [31:0] id;
    logic [7:0]  s, d, code, samp;
    logic [15:0] idx;
    int i, k, n, iter;

    initial begin
        string vcd; if (!$value$plusargs("vcd=%s", vcd)) vcd="tb_ai_engine_c.vcd";
        $dumpfile(vcd); $dumpvars(0, tb_ai_engine_c);
        if ($value$plusargs("test=%s", TESTFILT)) $display(">> targeting test: %s", TESTFILT);
        #1000;
        $display("============== AI engine (C-backed) verification ==============");
        wbytes = new[NW];

        // ---- T1 READ_ID ----
        test("T1  READ_ID");
        ai_read_id(id); check(id===DEVICE_ID, $sformatf("id exp %08h got %08h",DEVICE_ID,id));

        // ---- T2 power-on status = READY only ----
        test("T2  power-on status = READY only");
        ai_status(s); check(s===8'h01, $sformatf("status exp 01 got %02h", s));

        // ---- T3 config scratch + THRESH R/W ----
        test("T3  config register read/write");
        ai_wrcfg(2, 8'h5A); ai_rdcfg(2, d); check(d===8'h5A, "scratch r/w");
        ai_wrcfg(2, 8'hA5); ai_rdcfg(2, d); check(d===8'hA5, "scratch r/w 2");
        ai_wrcfg(1, 8'h80); ai_rdcfg(1, d); check(d===8'h80, "thresh r/w");

        // ---- T4 RUN without coeffs -> ERR ----
        test("T4  RUN without coefficients -> ERR");
        ai_wrcfg(0, 8'h04);                       // SOFT_RESET
        ai_wrcfg(0, 8'h01);                       // RUN (no coeffs)
        ai_status(s); check(s[B_ERR], "ERR set on RUN w/o coeffs");
        check(!s[B_RUN], "not RUNNING");

        // ---- weights used by the rest: impact template [64,20,8,3,0..] ----
        for (k=0;k<NW;k=k+1) g_w[k]=0; g_w[0]=64; g_w[1]=20; g_w[2]=8; g_w[3]=3;

        // ---- T5 LOAD_COEFF valid -> COEFF_LOADED ----
        test("T5  LOAD_COEFF valid -> COEFF_LOADED");
        load_weights(0);
        ai_status(s); check(s[B_COEFF], "COEFF_LOADED set"); check(!s[B_ERR], "no ERR");

        // ---- T6 LOAD_COEFF bad checksum -> ERR ----
        test("T6  LOAD_COEFF bad checksum -> ERR");
        load_weights(1);
        ai_status(s); check(s[B_ERR], "ERR on bad checksum"); check(!s[B_COEFF], "COEFF not set");

        // ---- T7 LOAD_COEFF bad length -> ERR ----
        test("T7  LOAD_COEFF bad length -> ERR");
        load_weights(2);
        ai_status(s); check(s[B_ERR], "ERR on bad length");

        // ---- T8 RUN with coeffs -> RUNNING ----
        test("T8  RUN with coefficients -> RUNNING");
        load_weights(0); ai_wrcfg(1, 8'h80); ai_wrcfg(0, 8'h03);   // THRESH, RUN|IRQ_EN
        ai_status(s); check(s[B_RUN], "RUNNING"); check(s[B_COEFF], "COEFF still loaded");

        // ---- T9 benign stream -> no anomaly (hand-computed: all at BIAS -> score 0) ----
        test("T9  benign stream -> no anomaly");
        load_weights(0); ai_wrcfg(1,8'h80); ai_wrcfg(0,8'h03);
        g_strm = new[8]; for (n=0;n<8;n=n+1) g_strm[n]=8'd64; g_slen=8; g_th=8'h80;
        predict; check(!g_found, "golden: no fault on benign");
        for (n=0;n<8;n=n+1) ai_push(g_strm[n]);
        #(LATENCY*2); ai_status(s);
        check(!s[B_ANOM], "no anomaly on benign stream");

        // ---- T10 anomaly (hand-computed): spike 0xC8 at index 6 ----
        test("T10 anomaly -> BUSY -> ANOMALY + IRQ, correct record");
        load_weights(0); ai_wrcfg(1,8'h80); ai_wrcfg(0,8'h03);
        g_strm = new[8]; for (n=0;n<8;n=n+1) g_strm[n]=8'd64; g_strm[5]=8'hC8; g_slen=8; g_th=8'h80;
        predict; check(g_found && g_osamp===8'hC8 && g_oidx===16'd6, "golden: C8@6");
        for (n=0;n<8;n=n+1) ai_push(g_strm[n]);
        wait_anom(s);
        check(s[B_ANOM], "ANOMALY latched"); check(irq===1'b1, "IRQ asserted (IRQ_EN)");
        ai_read_result(code, samp, idx);
        check(code===8'hA1,     $sformatf("code exp A1 got %02h", code));
        check(samp===g_osamp,   $sformatf("sample exp %02h got %02h", g_osamp, samp));
        check(idx ===g_oidx,    $sformatf("index exp %0d got %0d", g_oidx, idx));
        ai_status(s); check(!s[B_ANOM], "ANOM cleared after READ_RESULT"); check(irq===1'b0, "IRQ cleared");

        // ---- T11 IRQ masked (poll mode): ANOM set, IRQ line stays low ----
        test("T11 IRQ masked -> ANOM set but IRQ line low");
        load_weights(0); ai_wrcfg(1,8'h80); ai_wrcfg(0,8'h01);      // RUN, IRQ_EN=0
        for (n=0;n<8;n=n+1) ai_push(g_strm[n]);
        wait_anom(s);
        check(s[B_ANOM], "ANOM set in poll mode"); check(irq===1'b0, "IRQ line stays low");
        ai_read_result(code, samp, idx); check(samp===8'hC8, "result still readable");

        // ---- T12 SOFT_RESET clears everything ----
        test("T12 SOFT_RESET clears flags");
        ai_wrcfg(0, 8'h04);
        ai_status(s); check(s===8'h01, $sformatf("post-reset status exp 01 got %02h", s));

        // ---- T13 randomized soak (independent golden scoreboard) ----
        test("T13 randomized soak");
        for (iter=0; iter<80; iter=iter+1) begin
            for (k=0;k<NW;k=k+1) g_w[k] = 8'(({$random} % 80) - 40);   // signed taps -40..39
            g_th   = 8'(({$random} % 200) + 20);                       // 20..219
            g_slen = 20 + ({$random} % 30);                            // 20..49 (unsigned!)
            g_strm = new[g_slen];
            for (n=0;n<g_slen;n=n+1) begin
                if (({$random} % 5)==0) g_strm[n] = 8'(128 + ({$random} % 128));   // spike
                else                    g_strm[n] = 8'(40  + ({$random} %  50));   // normal
            end
            predict;
            load_weights(0);
            ai_status(s); check(s[B_COEFF], $sformatf("soak %0d: coeff loaded", iter));
            ai_wrcfg(1, g_th); ai_wrcfg(0, 8'h03);
            for (n=0;n<g_slen;n=n+1) ai_push(g_strm[n]);
            if (g_found) begin
                wait_anom(s);
                check(s[B_ANOM], $sformatf("soak %0d: anom expected", iter));
                ai_read_result(code, samp, idx);
                check(code===8'hA1,    $sformatf("soak %0d: code", iter));
                check(samp===g_osamp,  $sformatf("soak %0d: sample exp %02h got %02h", iter, g_osamp, samp));
                check(idx ===g_oidx,   $sformatf("soak %0d: index exp %0d got %0d", iter, g_oidx, idx));
            end else begin
                #(LATENCY*2); ai_status(s);
                check(!s[B_ANOM], $sformatf("soak %0d: no anomaly expected", iter));
            end
        end

        // impact-template weights reused below
        for (k=0;k<NW;k=k+1) g_w[k]=0; g_w[0]=64; g_w[1]=20; g_w[2]=8; g_w[3]=3;

        // ---- T14 PUSH while not RUNNING is ignored -------------------
        test("T14 PUSH while not RUNNING is ignored");
        load_weights(0); ai_wrcfg(1, 8'h80);            // coeffs + thresh, but NO RUN
        ai_push(8'hC8); ai_push(8'hC8);                 // spikes while stopped
        #(LATENCY*2); ai_status(s);
        check(!s[B_ANOM], "T14 no anomaly when not RUNNING");
        check(!s[B_RUN],  "T14 not RUNNING");

        // ---- T15 detection threshold is exact (>=) -------------------
        // weights [64,20,8,3]; lone spike x (neighbours 64): (score>>5) = 2*(x-64)
        // THRESH=0x80 -> trips at x>=128, not at x=127.
        test("T15 detection threshold is exact (>=)");
        g_strm=new[8]; for(n=0;n<8;n=n+1) g_strm[n]=8'd64; g_strm[5]=8'd128; g_slen=8; g_th=8'h80;
        predict; check(g_found && g_oidx===16'd6, "T15 golden: 128 trips @6");
        load_weights(0); ai_wrcfg(1,8'h80); ai_wrcfg(0,8'h03);
        for(n=0;n<8;n=n+1) ai_push(g_strm[n]);
        wait_anom(s); check(s[B_ANOM], "T15 exactly-at-threshold (128) trips");
        ai_read_result(code,samp,idx); check(samp===8'd128 && idx===16'd6, "T15 record 128@6");
        g_strm[5]=8'd127; predict; check(!g_found, "T15 golden: 127 does not trip");
        load_weights(0); ai_wrcfg(1,8'h80); ai_wrcfg(0,8'h03);
        for(n=0;n<8;n=n+1) ai_push(g_strm[n]);
        #(LATENCY*2); ai_status(s); check(!s[B_ANOM], "T15 one-below (127) does NOT trip");

        // ---- T16 re-latch after READ_RESULT --------------------------
        test("T16 re-latch after READ_RESULT clears the anomaly");
        g_strm=new[12]; for(n=0;n<12;n=n+1) g_strm[n]=8'd64;
        g_strm[3]=8'hC8; g_strm[8]=8'hD0; g_slen=12; g_th=8'h80;
        load_weights(0); ai_wrcfg(1,8'h80); ai_wrcfg(0,8'h03);
        for(n=0;n<=3;n=n+1) ai_push(g_strm[n]);          // up to the 1st fault
        wait_anom(s); ai_read_result(code,samp,idx);
        check(samp===8'hC8 && idx===16'd4, "T16 first fault C8@4");
        for(n=4;n<12;n=n+1) ai_push(g_strm[n]);          // 2nd fault re-latches
        wait_anom(s); check(s[B_ANOM], "T16 re-latched after clear");
        ai_read_result(code,samp,idx);
        check(samp===8'hD0 && idx===16'd9, "T16 second fault D0@9");

        // ---- T17 READ_RESULT before any anomaly ----------------------
        test("T17 READ_RESULT before any anomaly -> default record");
        ai_wrcfg(0, 8'h04);                              // soft reset -> no anomaly
        ai_read_result(code, samp, idx);
        check(code===8'hA1, "T17 code always A1");
        check(samp===8'h00 && idx===16'd0, "T17 default record (0/0)");

        // ---- T18 detection depends on the loaded weights -------------
        test("T18 detection is weight-dependent (reload changes result)");
        g_strm=new[8]; for(n=0;n<8;n=n+1) g_strm[n]=8'd64; g_strm[5]=8'hC8; g_slen=8; g_th=8'h80;
        for(k=0;k<NW;k=k+1) g_w[k]=0; g_w[0]=64; g_w[1]=20; g_w[2]=8; g_w[3]=3;
        predict; check(g_found, "T18 golden: impact weights detect");
        load_weights(0); ai_wrcfg(1,8'h80); ai_wrcfg(0,8'h03);
        for(n=0;n<8;n=n+1) ai_push(g_strm[n]);
        wait_anom(s); check(s[B_ANOM], "T18 impact weights -> detect");
        ai_read_result(code,samp,idx);
        for(k=0;k<NW;k=k+1) g_w[k]=0;                    // zero weights
        predict; check(!g_found, "T18 golden: zero weights do not detect");
        load_weights(0); ai_wrcfg(1,8'h80); ai_wrcfg(0,8'h03);
        for(n=0;n<8;n=n+1) ai_push(g_strm[n]);
        #(LATENCY*2); ai_status(s); check(!s[B_ANOM], "T18 zero weights -> no detection");

        // ---- T19 weights are held in on-chip REGISTERS (LOAD_COEFF -> READ_COEFF) ----
        test("T19 weights live in on-chip registers, readable + reset-cleared");
        begin : t19
            logic [7:0] wv; logic [7:0] wexp [0:NW-1]; logic [7:0] wa []; int q;
            for (q=0;q<NW;q=q+1) wexp[q]=8'h00;
            wexp[0]=8'd64; wexp[1]=8'd20; wexp[2]=8'd8; wexp[3]=8'd3; wexp[7]=8'hF9;  // incl. a signed tap
            wa=new[NW]; for (q=0;q<NW;q=q+1) wa[q]=wexp[q];
            ai_load_coeff(wa,0);
            for (q=0;q<NW;q=q+1) begin
                ai_read_coeff(q[3:0], wv);
                check(wv===wexp[q], $sformatf("T19 weight[%0d] readback %02h (exp %02h)", q, wv, wexp[q]));
            end
            ai_wrcfg(0,8'h04);                              // soft reset
            for (q=0;q<NW;q=q+1) begin
                ai_read_coeff(q[3:0], wv);
                check(wv===8'h00, $sformatf("T19 weight[%0d] cleared to 00 after reset (got %02h)", q, wv));
            end
        end

        test("");
        $display("--------------------------------------------------------------");
        $display("checks run : %0d", checks);
        $display("failures   : %0d", errors);
        if (errors==0) $display("RESULT: ALL TESTS PASSED");
        else           $display("RESULT: %0d FAILURES", errors);
        $finish;
    end

    initial begin #500_000_000; $display("RESULT: FAIL (watchdog)"); $finish; end
endmodule
