#!/usr/bin/env bash
# ============================================================================
#  run_all_verification.sh
#
#  Runs every peripheral BFM verification pipeline (each = Verilator lint +
#  iverilog compile + vvp simulation) and prints a consolidated summary.
#  Exit status is non-zero if any device fails.
# ============================================================================
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

declare -a NAMES=(
    "SPI EEPROM (25LCxxx)"
    "AI Processing Engine (C-backed)"
    "Wireless Transmitter"
    "Analog Front End (AFE)"
    "SPI master + bus tri-state"
)
declare -a SCRIPTS=(
    "$HERE/eeprom_model/run_eeprom_verification.sh"
    "$HERE/ai_engine_c/run_ai_engine_c_verification.sh"
    "$HERE/wireless_tx/run_wireless_tx_verification.sh"
    "$HERE/system/run_afe_verification.sh"
    "$HERE/system/run_spi_master_verification.sh"
)

declare -a RESULTS=()
overall=0

for idx in "${!SCRIPTS[@]}"; do
    printf '\n\033[1m########## %s ##########\033[0m\n' "${NAMES[$idx]}"
    if bash "${SCRIPTS[$idx]}"; then
        RESULTS+=("PASS")
    else
        RESULTS+=("FAIL")
        overall=1
    fi
done

printf '\n\033[1m==================== SUMMARY ====================\033[0m\n'
for idx in "${!NAMES[@]}"; do
    printf '  %-28s : %s\n' "${NAMES[$idx]}" "${RESULTS[$idx]}"
done
printf '================================================\n'
if [ "$overall" -eq 0 ]; then
    printf '\033[1mALL DEVICE PIPELINES PASSED\033[0m\n'
else
    printf '\033[1mSOME PIPELINES FAILED\033[0m\n'
fi
exit "$overall"
