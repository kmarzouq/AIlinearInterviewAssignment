#!/usr/bin/env bash
# EMFI register-bank fault injection on Verilator: sweep banks G0..G4.
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
AIC="$VROOT/ai_engine_c"; B="$HERE/build"
build_fw "$B" "$HERE/fw/emfi_fw.c"
vbuild "$B" tb_emfi "$HERE/tb/tb_emfi.v" $SYS_RTL "$AIC/c/ai_dpi.c" || { echo BUILD FAILED; tail -6 "$B/verilator.log"; exit 1; }
classify(){ if grep -qa "DETECTED FAULT BYPASSED" "$1"; then echo BYPASS; elif grep -qa "OUTCOME: CPU TRAP" "$1"; then echo TRAP; elif grep -qa "OUTCOME: HANG" "$1"; then echo HANG; elif grep -qa "VERDICT: FAULT" "$1"; then echo CORRECT; else echo OTHER; fi; }
GN=( "x0-x7 (ra,sp,gp)" "x8-x15 (fp,a0-5)" "x16-x23 (s2 verdict)" "x24-x31" "q0-q3 IRQ" )
( cd "$B" && ./sim > control.log 2>&1 ); printf "  %-8s -> %s\n" control "$(classify $B/control.log)"
bad=0
for G in 0 1 2 3 4; do ( cd "$B" && ./sim +group=$G > g$G.log 2>&1 ); o=$(classify $B/g$G.log)
  printf "  %-8s %-22s -> %s\n" "G$G" "${GN[$G]}" "$o"; [ "$o" != CORRECT ] && bad=$((bad+1)); done
[ "$bad" -gt 0 ] && echo "RESULT: FAULTY BEHAVIOR FOUND" || { echo "RESULT: none"; exit 1; }
