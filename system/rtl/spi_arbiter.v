// ============================================================================
//  spi_arbiter.v  -  transaction-level arbiter for a SHARED SPI bus
//
//  Lets N SPI masters share ONE physical 3-wire bus (SCK / MOSI / MISO + CS)
//  without electrical contention. Each master raises bus_req for the whole
//  duration it needs the bus (CS asserted) and only drives while granted.
//
//  Policy: LOCKING PRIORITY. When the bus is free the lowest-index requester
//  wins and the grant is LOCKED to it until it drops bus_req (deasserts its CS)
//  -> a transaction is never pre-empted mid-frame. A higher-priority master that
//  arrives while the bus is held simply waits (its master stalls its CPU). This
//  turns bus contention into a bounded wait-state, and by construction at most
//  ONE master ever drives the bus (gnt is one-hot-or-zero), so two slaves/masters
//  can never collide on SCK/MOSI/CS.
//
//  This instance wires two masters (m0 has priority over m1). The granted
//  master's {sck,mosi,csb} are muxed onto the bus; miso is fanned out to both.
// ============================================================================
`timescale 1ns/1ps
`default_nettype none

module spi_arbiter (
    input  wire       clk,
    input  wire       resetn,
    // master 0 (higher priority)
    input  wire       m0_req,
    output wire       m0_gnt,
    input  wire       m0_sck,
    input  wire       m0_mosi,
    input  wire [3:0] m0_csb,
    output wire       m0_miso,
    // master 1 (lower priority)
    input  wire       m1_req,
    output wire       m1_gnt,
    input  wire       m1_sck,
    input  wire       m1_mosi,
    input  wire [3:0] m1_csb,
    output wire       m1_miso,
    // shared physical bus
    output wire       bus_sck,
    output wire       bus_mosi,
    output wire [3:0] bus_csb,
    input  wire       bus_miso,
    // observability
    output wire [1:0] lock_o
);
    reg [1:0] lock;                    // one-hot owner; 00 = free

    always @(posedge clk) begin
        if (!resetn) lock <= 2'b00;
        else begin
            if (lock != 2'b00) begin
                // hold the grant until the owner releases (drops its request)
                if      (lock[0] && !m0_req) lock <= m1_req ? 2'b10 : 2'b00;
                else if (lock[1] && !m1_req) lock <= m0_req ? 2'b01 : 2'b00;
                // else keep lock
            end else begin
                if      (m0_req) lock <= 2'b01;   // priority: m0 first
                else if (m1_req) lock <= 2'b10;
            end
        end
    end

    assign m0_gnt = lock[0];
    assign m1_gnt = lock[1];
    assign lock_o = lock;

    // only the locked master reaches the bus; free -> deselect all, clock low
    assign bus_sck  = lock[0] ? m0_sck  : lock[1] ? m1_sck  : 1'b0;
    assign bus_mosi = lock[0] ? m0_mosi : lock[1] ? m1_mosi : 1'b1;
    assign bus_csb  = lock[0] ? m0_csb  : lock[1] ? m1_csb  : 4'hF;
    assign m0_miso  = bus_miso;
    assign m1_miso  = bus_miso;

    // ===================== FUNCTIONAL / STATE-MACHINE COVERAGE =====================
    cover property (@(posedge clk) lock == 2'b00);                // bus free
    cover property (@(posedge clk) lock == 2'b01);                // m0 owns it
    cover property (@(posedge clk) lock == 2'b10);                // m1 owns it
    cover property (@(posedge clk) m0_req && m1_req);             // REAL CONTENTION
    cover property (@(posedge clk) m1_req && !m1_gnt);            // loser stalled
    cover property (@(posedge clk) m0_req && !m0_gnt);            // priority master waiting
endmodule
`default_nettype wire
