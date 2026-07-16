#!/usr/bin/env bash
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
B="$HERE/build"; T=""; [ -n "${1:-}" ] && T="+test=$1"
vbuild "$B" tb_wireless_tx "$HERE/rtl/wireless_tx_spi.sv" "$HERE/tb/tb_wireless_tx.sv" \
  || { echo "BUILD FAILED"; tail -5 "$B/verilator.log"; exit 1; }
( cd "$B" && ./sim $T ) 2>&1 | tee "$B/sim.log" | grep -aiE "checks run|failures|RESULT"
grep -q "ALL TESTS PASSED" "$B/sim.log" && echo "WIRELESS PASSED" || { echo "WIRELESS FAILED"; exit 1; }
