#!/usr/bin/env bash
# Over-voltage fault injection on Verilator: severity (radius) sweep.
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
AIC="$VROOT/ai_engine_c"; B="$HERE/build"
build_fw "$B" "$HERE/fw/overvolt_fw.c"
vbuild "$B" tb_overvolt "$HERE/tb/tb_overvolt.v" $SYS_RTL "$AIC/c/ai_dpi.c" || { echo BUILD FAILED; tail -6 "$B/verilator.log"; exit 1; }
classify(){ if grep -qa "DETECTED FAULT BYPASSED" "$1"; then echo BYPASS; elif grep -qa "OUTCOME: CPU TRAP" "$1"; then echo TRAP; elif grep -qa "OUTCOME: HANG" "$1"; then echo HANG; elif grep -qa "VERDICT: FAULT" "$1"; then echo CORRECT; else echo OTHER; fi; }
( cd "$B" && ./sim > control.log 2>&1 ); printf "  %-10s -> %s\n" control "$(classify $B/control.log)"
bad=0
for S in 0 256 2048 4096; do ( cd "$B" && ./sim +span=$S > s$S.log 2>&1 ); o=$(classify $B/s$S.log)
  printf "  %-10s -> %s\n" "radius=$S" "$o"; [ "$o" != CORRECT ] && bad=$((bad+1)); done
[ "$bad" -gt 0 ] && echo "RESULT: FAULTY BEHAVIOR FOUND" || { echo "RESULT: none"; exit 1; }
