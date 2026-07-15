#!/usr/bin/env bash
# ============================================================================
#  run_wireless_tx_verification.sh
#     Verilator --lint-only  ->  iverilog -g2012  ->  vvp
#  Verifies the Tier-2 Wireless Transmitter SPI BFM. Non-zero exit on failure.
# ============================================================================
set -euo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
RTL="$HERE/rtl/wireless_tx_spi.sv"
TB="$HERE/tb/tb_wireless_tx.sv"
BUILD="$HERE/build"
TOP="wireless_tx_spi"
mkdir -p "$BUILD"

hr()  { printf '%s\n' "------------------------------------------------------------"; }
say() { printf '\n\033[1m%s\033[0m\n' "$*"; }

say "STAGE 1/3  Verilator lint (well-formedness / synthesizability checks)"; hr
verilator --lint-only --timing -Wall -Wno-fatal \
    -Wno-DECLFILENAME -Wno-MULTIDRIVEN -Wno-BLKSEQ -Wno-STMTDLY \
    -Wno-INITIALDLY -Wno-UNUSEDSIGNAL \
    --top-module "$TOP" "$RTL" 2>&1 | tee "$BUILD/verilator_lint.log"
echo "Verilator lint: OK"

say "STAGE 2/3  Icarus iverilog compile"; hr
rm -f "$BUILD/tb.vvp"
iverilog -g2012 -Wall -o "$BUILD/tb.vvp" "$RTL" "$TB" 2>&1 \
    | tee "$BUILD/iverilog_compile.log"
echo "iverilog compile: OK"

say "STAGE 3/3  Run simulation (vvp)"; hr
set +e
TARG=""; [ -n "${1:-}" ] && TARG="+test=$1"    # optional: run only one scenario, e.g. T9
vvp "$BUILD/tb.vvp" +vcd="$BUILD/tb_wireless_tx.vcd" $TARG 2>&1 | tee "$BUILD/sim.log"
SIM_RC=${PIPESTATUS[0]}
set -e
hr
if grep -q "RESULT: ALL TESTS PASSED" "$BUILD/sim.log" && [ "$SIM_RC" -eq 0 ]; then
    say "PIPELINE PASSED  (waveform: $BUILD/tb_wireless_tx.vcd)"; exit 0
else
    say "PIPELINE FAILED  (see $BUILD/sim.log)"; exit 1
fi
