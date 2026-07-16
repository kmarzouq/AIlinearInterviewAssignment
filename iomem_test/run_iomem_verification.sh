#!/usr/bin/env bash
# iomem-register fault injection on Verilator: sweep targets T0..T3.
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
AIC="$VROOT/ai_engine_c"; B="$HERE/build"
build_fw "$B" "$HERE/fw/iomem_fw.c"
vbuild "$B" tb_iomem "$HERE/tb/tb_iomem.v" $SYS_RTL "$AIC/c/ai_dpi.c" || { echo BUILD FAILED; tail -6 "$B/verilator.log"; exit 1; }
classify(){ if grep -qa "DETECTED FAULT BYPASSED" "$1"; then echo BYPASS; elif grep -qa "OUTCOME: CPU TRAP" "$1"; then echo TRAP; elif grep -qa "OUTCOME: HANG" "$1"; then echo HANG; elif grep -qa "VERDICT: FAULT" "$1"; then echo CORRECT; else echo OTHER; fi; }
TN=( "spim.rxreg (verdict byte)" "spim.rdata" "spim.csb" "afe.rdata" )
( cd "$B" && ./sim > control.log 2>&1 ); printf "  %-8s -> %s\n" control "$(classify $B/control.log)"
bad=0
for T in 0 1 2 3; do ( cd "$B" && ./sim +target=$T > t$T.log 2>&1 ); o=$(classify $B/t$T.log)
  printf "  %-8s %-26s -> %s\n" "T$T" "${TN[$T]}" "$o"; [ "$o" != CORRECT ] && bad=$((bad+1)); done
[ "$bad" -gt 0 ] && echo "RESULT: FAULTY BEHAVIOR FOUND" || { echo "RESULT: none"; exit 1; }
