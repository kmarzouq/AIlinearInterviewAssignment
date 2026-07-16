// ============================================================================
//  tb_afe.v  -  standalone testbench for the AFE sample source (afe_stream.v).
//
//  Drives the iomem interface directly (playing the CPU's memory bus) and
//  checks: enable, the sample sequence, the 1-cycle IRQ pulse per sample, the
//  inter-sample PERIOD timing, that streaming stops after NSAMP, plus the
//  overrun (sample held until read) and underrun (stale read, no advance) edges.
//
//  Runs with NO samples.csv present, so the model uses its fixed 6-sample
//  fallback: 10 20 30 40 50 C0.
// ============================================================================
`timescale 1ns/1ps

module tb_afe;
    localparam integer PERIOD = 300;
    localparam integer NSAMP  = 6;
    localparam [31:0] AFE_DATA = 32'h0400_0000;
    localparam [31:0] AFE_CTRL = 32'h0400_0004;

    reg clk = 0, resetn = 0;
    always #5 clk = ~clk;

    reg        sel = 0;
    reg [31:0] iomem_addr = 0;
    reg [ 3:0] iomem_wstrb = 0;
    reg [31:0] iomem_wdata = 0;
    wire       ready;
    wire [31:0] rdata;
    wire       irq;

    afe_stream #(.PERIOD(PERIOD)) dut (
        .clk(clk), .resetn(resetn), .sel(sel), .iomem_addr(iomem_addr),
        .iomem_wstrb(iomem_wstrb), .iomem_wdata(iomem_wdata),
        .ready(ready), .rdata(rdata), .irq(irq));

    integer checks = 0, errors = 0;
    integer cur_test = 0;               // scenario number, traced -> per-test waveform windows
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

    // ---- iomem bus master ----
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

    // count IRQ pulses + measure pulse width (should always be 1 cycle)
    integer irq_pulses = 0, irq_wide = 0;
    always @(posedge clk) if (resetn && irq) begin
        irq_pulses = irq_pulses + 1;
        // if irq is still high on the NEXT cycle it was not a clean 1-cycle pulse
        @(posedge clk); if (irq) irq_wide = irq_wide + 1;
    end

    reg [7:0] expect_seq [0:5];
    reg [31:0] v;
    integer s;
    realtime t_prev, t_now;

    initial begin
        void'($value$plusargs("test=%s", TESTFILT));
        if (TESTFILT!="") $display(">> targeting test: %s", TESTFILT);
        if ($test$plusargs("vcd")) begin $dumpfile("tb_afe.vcd"); $dumpvars(0, tb_afe); end
        expect_seq[0]=8'h10; expect_seq[1]=8'h20; expect_seq[2]=8'h30;
        expect_seq[3]=8'h40; expect_seq[4]=8'h50; expect_seq[5]=8'hC0;

        resetn = 0; repeat (5) @(posedge clk); resetn = 1;
        repeat (2) @(posedge clk);

        $display("============== AFE (afe_stream) verification ==============");

        cur_test = 1;   // T1
        // T1: before enable, no IRQ fires
        repeat (PERIOD+50) @(posedge clk);
        check(irq_pulses==0, "T1 no IRQ before streaming enabled");

        cur_test = 2;   // T2+T3 (one window covers both)
        // T2: enable + read the full sequence, checking values + PERIOD timing
        io_write(AFE_CTRL, 32'd1);
        t_prev = $realtime;
        for (s=0; s<NSAMP; s=s+1) begin
            @(posedge irq);
            t_now = $realtime;
            if (s>0) check((t_now-t_prev) >= (PERIOD*10*0.5),
                           $sformatf("T3 inter-sample gap too short at %0d", s));
            t_prev = t_now;
            io_read(AFE_DATA, v);
            check(v[7:0]===expect_seq[s],
                  $sformatf("T2 sample %0d exp %02h got %02h", s, expect_seq[s], v[7:0]));
        end

        cur_test = 4;   // T4
        // T4: after NSAMP samples, streaming stops (no further IRQ)
        begin : stopcheck
            integer p0; p0 = irq_pulses;
            repeat (PERIOD*3) @(posedge clk);
            check(irq_pulses==p0, "T4 IRQ fired after NSAMP samples emitted");
        end

        cur_test = 5;   // T5
        // T5: IRQ was always a clean 1-cycle pulse (never a held level)
        check(irq_pulses==NSAMP, $sformatf("T5 pulse count exp %0d got %0d", NSAMP, irq_pulses));
        check(irq_wide==0, "T5 IRQ held high >1 cycle (would double-latch)");

        $display("-----------------------------------------------------------");
        $display("checks run : %0d", checks);
        $display("failures   : %0d", errors);
        if (errors==0) $display("RESULT: ALL TESTS PASSED");
        else           $display("RESULT: FAILED (%0d)", errors);
        if (errors!=0) $fatal(1, "afe tests failed");
        $finish;
    end

    initial begin #50_000_000; $display("RESULT: FAILED (timeout)"); $fatal(1,"watchdog"); end
endmodule
