#!/usr/bin/env bash
# Voltage-glitch fault injection on Verilator: control vs glitch.
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
AIC="$VROOT/ai_engine_c"; B="$HERE/build"
build_fw "$B" "$HERE/fw/glitch_fw.c"
vbuild "$B" tb_glitch "$HERE/tb/tb_glitch.v" $SYS_RTL "$AIC/c/ai_dpi.c" || { echo BUILD FAILED; tail -6 "$B/verilator.log"; exit 1; }
( cd "$B" && ./sim        > control.log 2>&1 )
( cd "$B" && ./sim +glitch > glitch.log  2>&1 )
cf=$(grep -qa "VERDICT: FAULT" "$B/control.log" && echo 1 || echo 0)
gb=$(grep -qa "DETECTED FAULT BYPASSED" "$B/glitch.log" && echo 1 || echo 0)
echo "control: alarmed(FAULT)=$cf   glitch: bypassed(SAFE)=$gb"
[ "$cf" = 1 ] && [ "$gb" = 1 ] && echo "RESULT: VULNERABILITY REPRODUCED" || { echo "RESULT: inconclusive"; exit 1; }
