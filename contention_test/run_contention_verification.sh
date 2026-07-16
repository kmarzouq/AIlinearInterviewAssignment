#!/usr/bin/env bash
# SPI bus contention verification (Verilator): two masters + spi_arbiter share one
# 3-wire bus with real EEPROM + wireless slaves; proves mutual exclusion, real
# stall-based arbitration, priority, liveness, and correctness under contention.
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
B="$HERE/build"; mkdir -p "$B"

RTL="$VROOT/system/rtl/spi_master.v $VROOT/system/rtl/spi_arbiter.v \
 $VROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv $VROOT/wireless_tx/rtl/wireless_tx_spi.sv"

vbuild "$B" tb_contention "$HERE/tb/tb_contention.v" $RTL \
    || { echo "BUILD FAILED"; tail -12 "$B/verilator.log"; exit 1; }

( cd "$B" && ./sim 2>&1 | tee run.log | grep -aiE "checks|failures|contended|RESULT|FAIL" )
grep -qa "ALL TESTS PASSED" "$B/run.log" && exit 0 || exit 1
