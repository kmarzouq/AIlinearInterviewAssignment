#!/usr/bin/env bash
# Standalone verification of the memory-mapped SPI master (spi_master.v) driving
# real SPI slaves (EEPROM on CS0, wireless on CS1) on the shared 3-wire bus.
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "$HERE/.." && pwd)"
BUILD="$HERE/build_spim"
mkdir -p "$BUILD"
say(){ printf '\n\033[1m%s\033[0m\n' "$*"; }

say "STAGE 1/3  Verilator lint (spi_master)"
verilator --lint-only -Wall -Wno-fatal -Wno-DECLFILENAME \
    "$HERE/rtl/spi_master.v" --top-module spi_master 2>&1 | tail -2
say "STAGE 2/3  iverilog compile (master + EEPROM + wireless slaves)"
rm -f "$BUILD/tb.vvp"
iverilog -g2012 -o "$BUILD/tb.vvp" \
    "$HERE/rtl/spi_master.v" \
    "$ROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" \
    "$ROOT/wireless_tx/rtl/wireless_tx_spi.sv" \
    "$HERE/tb/tb_spi_master.v"
[ -f "$BUILD/tb.vvp" ] || { say "compile FAILED"; exit 1; }
say "STAGE 3/3  Run"
TARG=""; [ -n "${1:-}" ] && TARG="+test=$1"    # optional: run only one scenario, e.g. T6
( cd "$BUILD" && vvp tb.vvp $TARG ) 2>&1 | tee "$BUILD/sim.log"
if grep -q "RESULT: ALL TESTS PASSED" "$BUILD/sim.log"; then
    say "SPI MASTER PASSED"; exit 0
else
    say "SPI MASTER FAILED  (see $BUILD/sim.log)"; exit 1
fi
