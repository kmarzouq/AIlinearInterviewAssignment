#!/usr/bin/env bash
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
ROOT="$(cd "$HERE/.." && pwd)"; B="$HERE/build_spim"; T=""; [ -n "${1:-}" ] && T="+test=$1"
vbuild "$B" tb_spi_master "$HERE/rtl/spi_master.v" "$ROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" \
  "$ROOT/wireless_tx/rtl/wireless_tx_spi.sv" "$HERE/tb/tb_spi_master.v" \
  || { echo "BUILD FAILED"; tail -5 "$B/verilator.log"; exit 1; }
( cd "$B" && ./sim $T ) 2>&1 | tee "$B/sim.log" | grep -aiE "checks run|failures|RESULT"
grep -q "ALL TESTS PASSED" "$B/sim.log" && echo "SPI MASTER PASSED" || { echo "SPI MASTER FAILED"; exit 1; }
