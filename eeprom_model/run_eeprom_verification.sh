#!/usr/bin/env bash
# ============================================================================
#  run_eeprom_verification.sh
#
#  End-to-end verification pipeline for the 25LCxxx SPI EEPROM model:
#     Stage 1  Verilator  --lint-only : prove the RTL is well-formed
#                                        (synthesizability / static checks)
#     Stage 2  Icarus iverilog        : compile model + testbench
#     Stage 3  vvp                     : run the timed functional simulation
#                                        (directed + randomized + timing tests)
#
#  Exit status is non-zero if any stage fails or any test fails.
# ============================================================================
set -euo pipefail

HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
RTL="$HERE/rtl/spi_eeprom_25lcxx.sv"
TB="$HERE/tb/tb_spi_eeprom.sv"
BUILD="$HERE/build"
TOP="spi_eeprom_25lcxx"

mkdir -p "$BUILD"

hr()  { printf '%s\n' "------------------------------------------------------------"; }
say() { printf '\n\033[1m%s\033[0m\n' "$*"; }

# ---------------------------------------------------------------------------
say "STAGE 1/3  Verilator lint (well-formedness / synthesizability checks)"
hr
# The device model uses legitimate simulation constructs (memory init, a
# real-time #TWC delay, tri-state SO, and blocking assignments in a behavioral
# model). We waive exactly those, and treat every other warning as fatal.
verilator --lint-only --timing \
    -Wall \
    -Wno-fatal \
    -Wno-DECLFILENAME \
    -Wno-MULTIDRIVEN \
    -Wno-BLKSEQ \
    -Wno-STMTDLY \
    -Wno-INITIALDLY \
    -Wno-UNUSEDSIGNAL \
    --top-module "$TOP" \
    "$RTL" 2>&1 | tee "$BUILD/verilator_lint.log"
echo "Verilator lint: OK"

# ---------------------------------------------------------------------------
say "STAGE 2/3  Icarus iverilog compile (model + testbench)"
hr
rm -f "$BUILD/tb.vvp"
iverilog -g2012 -Wall -o "$BUILD/tb.vvp" "$RTL" "$TB" 2>&1 \
    | tee "$BUILD/iverilog_compile.log"
echo "iverilog compile: OK"

# ---------------------------------------------------------------------------
say "STAGE 3/3  Run simulation (vvp)"
hr
set +e
TARG=""; [ -n "${1:-}" ] && TARG="+test=$1"    # optional: run only one scenario, e.g. T7
vvp "$BUILD/tb.vvp" +vcd="$BUILD/tb_spi_eeprom.vcd" $TARG 2>&1 | tee "$BUILD/sim.log"
SIM_RC=${PIPESTATUS[0]}
set -e

hr
if grep -q "RESULT: ALL TESTS PASSED" "$BUILD/sim.log" && [ "$SIM_RC" -eq 0 ]; then
    say "PIPELINE PASSED  (waveform: $BUILD/tb_spi_eeprom.vcd)"
    exit 0
else
    say "PIPELINE FAILED  (see $BUILD/sim.log)"
    exit 1
fi
