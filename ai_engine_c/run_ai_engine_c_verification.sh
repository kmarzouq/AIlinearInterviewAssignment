#!/usr/bin/env bash
# ============================================================================
#  run_ai_engine_c_verification.sh
#
#  Standalone verification of the C-backed AI Processing Engine
#  (rtl/ai_engine_spi.sv over c/ai_dev.c). The testbench drives it with an SPI
#  master BFM and scores every result against an INDEPENDENT SystemVerilog
#  re-implementation of the matched-filter detector (plus hand-computed vectors).
#
#    Stage 1  iverilog-vpi : compile the C brain  -> ai_dev.vpi
#    Stage 2  iverilog      : compile wrapper + testbench
#    Stage 3  vvp -m        : run with the C model loaded
#
#  (No Verilator lint here: the SV wrapper calls $ai_* VPI functions, which are a
#  simulation interface, not synthesizable — Verilator lints the *synthesizable*
#  peripherals in the system pipeline instead.)
# ============================================================================
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
BUILD="$HERE/build"
mkdir -p "$BUILD"

hr(){ printf '%s\n' "------------------------------------------------------------"; }
say(){ printf '\n\033[1m%s\033[0m\n' "$*"; }

say "STAGE 1/3  iverilog-vpi : compile AI-engine C brain"; hr
( cd "$BUILD" && iverilog-vpi "$HERE/c/ai_dev.c" ) 2>&1 | tee "$BUILD/vpi.log"
[ -f "$BUILD/ai_dev.vpi" ] || { say "VPI compile FAILED"; exit 1; }
echo "ai_dev.vpi: OK"

say "STAGE 2/3  iverilog compile (wrapper + testbench)"; hr
rm -f "$BUILD/tb.vvp"
iverilog -g2012 -Wall -o "$BUILD/tb.vvp" \
    "$HERE/rtl/ai_engine_spi.sv" "$HERE/tb/tb_ai_engine_c.sv" 2>&1 | tee "$BUILD/iverilog.log"
[ -f "$BUILD/tb.vvp" ] || { say "iverilog compile FAILED"; exit 1; }
echo "iverilog compile: OK"

say "STAGE 3/3  Run simulation (vvp with C model loaded)"; hr
TARG=""; [ -n "${1:-}" ] && TARG="+test=$1"    # optional: run only one scenario, e.g. T1
( cd "$BUILD" && vvp -M. -mai_dev tb.vvp "+vcd=$BUILD/tb_ai_engine_c.vcd" $TARG ) 2>&1 | tee "$BUILD/sim.log"
hr
if grep -q "RESULT: ALL TESTS PASSED" "$BUILD/sim.log"; then
    say "AI ENGINE (C-backed) PASSED  (independent SV golden scoreboard)"; exit 0
else
    say "AI ENGINE (C-backed) FAILED  (see $BUILD/sim.log)"; exit 1
fi
