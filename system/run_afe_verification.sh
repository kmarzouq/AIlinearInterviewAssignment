#!/usr/bin/env bash
# Standalone verification of the AFE sample source (afe_stream.v).
# Runs in a dir with NO samples.csv so the fixed 6-sample fallback is exercised.
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
BUILD="$HERE/build_afe"
mkdir -p "$BUILD"
say(){ printf '\n\033[1m%s\033[0m\n' "$*"; }

say "STAGE 1/3  Verilator lint (afe_stream)"
verilator --lint-only -Wall -Wno-fatal -Wno-DECLFILENAME \
    "$HERE/rtl/afe_stream.v" --top-module afe_stream 2>&1 | tail -2
say "STAGE 2/3  iverilog compile"
rm -f "$BUILD/tb.vvp"
iverilog -g2012 -o "$BUILD/tb.vvp" "$HERE/rtl/afe_stream.v" "$HERE/tb/tb_afe.v"
[ -f "$BUILD/tb.vvp" ] || { say "compile FAILED"; exit 1; }
say "STAGE 3/3  Run (fallback sequence)"
TARG=""; [ -n "${1:-}" ] && TARG="+test=$1"    # optional: run only one scenario, e.g. T2
( cd "$BUILD" && vvp tb.vvp $TARG ) 2>&1 | tee "$BUILD/sim.log"
if grep -q "RESULT: ALL TESTS PASSED" "$BUILD/sim.log"; then
    say "AFE PASSED"; exit 0
else
    say "AFE FAILED  (see $BUILD/sim.log)"; exit 1
fi
