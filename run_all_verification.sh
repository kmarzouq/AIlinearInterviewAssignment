#!/usr/bin/env bash
# Run all device-bench verifications (Verilator). Each builds + self-checks.
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
fail=0
for s in eeprom_model/run_eeprom_verification.sh ai_engine_c/run_ai_engine_c_verification.sh \
         wireless_tx/run_wireless_tx_verification.sh system/run_afe_verification.sh \
         system/run_spi_master_verification.sh contention_test/run_contention_verification.sh; do
    printf '\n\033[1m========== %s ==========\033[0m\n' "$s"
    bash "$HERE/$s" || fail=1
done
printf '\n\033[1m==================== SUMMARY ====================\033[0m\n'
[ "$fail" = 0 ] && echo "ALL DEVICE PIPELINES PASSED" || { echo "SOME PIPELINES FAILED"; exit 1; }
