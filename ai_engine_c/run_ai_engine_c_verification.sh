#!/usr/bin/env bash
# AI engine verification on Verilator (SV wrapper + DPI-C brain ai_dpi.c).
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
B="$HERE/build"; T=""; [ -n "${1:-}" ] && T="+test=$1"
vbuild "$B" tb_ai_engine_c "$HERE/rtl/ai_engine_spi.sv" "$HERE/tb/tb_ai_engine_c.sv" "$HERE/c/ai_dpi.c" \
  || { echo "BUILD FAILED"; tail -8 "$B/verilator.log"; exit 1; }
( cd "$B" && ./sim $T ) 2>&1 | tee "$B/sim.log" | grep -aiE "checks run|failures|RESULT"
grep -q "ALL TESTS PASSED" "$B/sim.log" && echo "AI ENGINE PASSED" || { echo "AI ENGINE FAILED"; exit 1; }
