#!/usr/bin/env bash
# ============================================================================
#  run_code_coverage.sh - measured CODE COVERAGE (line + toggle) for the RTL,
#  using verilator --coverage across every unit bench + the full system run.
#
#  Verilator's --binary main never writes coverage.dat, and writing it from a
#  static destructor DEADLOCKS (main's VerilatedContext is already gone). So we
#  build with --cc --exe and supply tools/cov_main.cpp, which runs the same
#  timing-aware loop and writes coverage while the context is still alive.
#  No testbench changes are needed - the top module is injected as a macro.
#
#  Reports DUT/RTL coverage only (testbench files are excluded - covering your
#  own testbench proves nothing) and keeps LINE and TOGGLE separate.
#
#  Usage: bash tools/run_code_coverage.sh
#  Out:   docs/coverage/  (coverage.dat per bench, merged.dat, report.txt, annotated/)
# ============================================================================
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/vlib.sh"
OUT="$VROOT/docs/coverage"; RUNS="$OUT/runs"; mkdir -p "$RUNS"
rm -f "$RUNS"/*.dat "$OUT/merged.dat"   # never merge a previous merge back in
CM="$VROOT/tools/cov_main.cpp"
CFLAGS_BASE="-Wno-fatal -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -DPICORV32_REGS=picosoc_regs36"

# covbuild <builddir> <top> <files...>
covbuild() {
    local bd="$1" top="$2"; shift 2
    mkdir -p "$bd"; rm -f "$bd/sim"
    local files=() f
    for f in "$@"; do
        case "$f" in *.c|*.cpp) files+=("$(cd "$(dirname "$f")" && pwd)/$(basename "$f")");;
                     *) files+=("$f");; esac
    done
    verilator --cc --exe --build --timing --coverage $CFLAGS_BASE \
        --Mdir "$bd" -o sim --top-module "$top" \
        -CFLAGS "-DVTOP=V$top -DVTOP_H=V$top.h" \
        "${files[@]}" "$CM" > "$bd/cov_build.log" 2>&1
    [ -f "$bd/sim" ]
}

run_cov() {   # run_cov <name> <builddir> [plusargs...]
    local name="$1" bd="$2"; shift 2
    ( cd "$bd" && VERILATOR_COV_FILE="$RUNS/$name.dat" timeout 1800 ./sim "$@" > "$bd/cov_run.log" 2>&1 )
    if [ -s "$RUNS/$name.dat" ]; then
        local pass; pass=$(grep -ac "ALL TESTS PASSED\|RESULT: PASS\|COVERAGE FIRMWARE COMPLETE" "$bd/cov_run.log" || true)
        echo "  $name: coverage collected ($(wc -c < "$RUNS/$name.dat") B, self-checks passed=$pass)"
    else
        echo "  $name: NO DATA"; fi
}

echo "== building + running instrumented benches (slower than a normal run) =="
covbuild "$VROOT/eeprom_model/build_cov" tb_spi_eeprom \
    "$VROOT/eeprom_model/tb/tb_spi_eeprom.sv" "$VROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" \
    && run_cov eeprom "$VROOT/eeprom_model/build_cov" || echo "  eeprom: BUILD FAILED"

covbuild "$VROOT/ai_engine_c/build_cov" tb_ai_engine_c \
    "$VROOT/ai_engine_c/tb/tb_ai_engine_c.sv" "$VROOT/ai_engine_c/rtl/ai_engine_spi.sv" "$AI_DPI" \
    && run_cov ai "$VROOT/ai_engine_c/build_cov" || echo "  ai: BUILD FAILED"

covbuild "$VROOT/wireless_tx/build_cov" tb_wireless_tx \
    "$VROOT/wireless_tx/tb/tb_wireless_tx.sv" "$VROOT/wireless_tx/rtl/wireless_tx_spi.sv" \
    && run_cov wireless "$VROOT/wireless_tx/build_cov" || echo "  wireless: BUILD FAILED"

covbuild "$VROOT/system/build_cov_afe" tb_afe \
    "$VROOT/system/tb/tb_afe.v" "$VROOT/system/rtl/afe_stream.v" \
    && run_cov afe "$VROOT/system/build_cov_afe" || echo "  afe: BUILD FAILED"

covbuild "$VROOT/system/build_cov_spim" tb_spi_master \
    "$VROOT/system/tb/tb_spi_master.v" "$VROOT/system/rtl/spi_master.v" \
    "$VROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" "$VROOT/wireless_tx/rtl/wireless_tx_spi.sv" \
    && run_cov spim "$VROOT/system/build_cov_spim" || echo "  spim: BUILD FAILED"

covbuild "$VROOT/contention_test/build_cov" tb_contention \
    "$VROOT/contention_test/tb/tb_contention.v" "$VROOT/system/rtl/spi_master.v" \
    "$VROOT/system/rtl/spi_arbiter.v" "$VROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" \
    "$VROOT/wireless_tx/rtl/wireless_tx_spi.sv" \
    && run_cov contention "$VROOT/contention_test/build_cov" || echo "  contention: BUILD FAILED"

# full system: exercises the PicoSoC core itself (picorv32 + picosoc + all peripherals)
SB="$VROOT/system/build_cov_sys"
if [ -d "$VROOT/system/build" ]; then
    mkdir -p "$SB"; cp -f "$VROOT/system/build/"{eeprom.hex,bootrom.hex,samples.csv,weights.hex} "$SB/" 2>/dev/null
fi
covbuild "$SB" tb_system "$VROOT/system/tb/tb_system.v" $SYS_RTL "$AI_DPI" \
    && run_cov system "$SB" || echo "  system: BUILD FAILED"

echo "== merging =="
verilator_coverage --write "$OUT/merged.dat" "$RUNS"/*.dat > /dev/null 2>&1 \
    && echo "  merged -> $OUT/merged.dat" || echo "  merge FAILED"
verilator_coverage --annotate "$OUT/annotated" --annotate-min 1 "$OUT/merged.dat" > /dev/null 2>&1 \
    && echo "  annotated sources -> $OUT/annotated/"

echo "== report (DUT/RTL only; testbenches excluded) =="
python3 "$VROOT/tools/cov_report.py" "$OUT/merged.dat" | tee "$OUT/report.txt"
