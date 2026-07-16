#!/usr/bin/env bash
# EEPROM (25LCxxx) verification on Verilator. Optional arg: a scenario id (e.g. T7).
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
B="$HERE/build"; T=""; [ -n "${1:-}" ] && T="+test=$1"
vbuild "$B" tb_spi_eeprom "$HERE/rtl/spi_eeprom_25lcxx.sv" "$HERE/tb/tb_spi_eeprom.sv" \
  || { echo "BUILD FAILED"; tail -5 "$B/verilator.log"; exit 1; }
( cd "$B" && ./sim $T ) 2>&1 | tee "$B/sim.log" | grep -aiE "checks run|failures|RESULT|scenarios"
grep -q "ALL TESTS PASSED" "$B/sim.log" && echo "EEPROM PASSED" || { echo "EEPROM FAILED"; exit 1; }
