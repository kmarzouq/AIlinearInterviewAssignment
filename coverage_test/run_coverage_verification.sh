#!/usr/bin/env bash
# Coverage verification on Verilator: runs cov_fw.c (the scenarios the base system
# didn't cover) + a brown-out/reset-recovery injection. No PicoSoC edits.
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/../tools/vlib.sh"
AIC="$VROOT/ai_engine_c"; B="$HERE/build"; mkdir -p "$B"
# firmware (RAM-preloaded) + EEPROM holding the weights @0x2000 + AFE samples
build_fw "$B" "$HERE/fw/cov_fw.c"
python3 "$VROOT/tools/gen_afe_samples.py" "$B" >/dev/null
cp "$AIC/weights.hex" "$B/weights.hex"
python3 - "$B/weights.hex" "$B/eeprom.hex" <<'PY'
import sys
wts=[int(x,16) for x in open(sys.argv[1]) if x.strip()]
open(sys.argv[2],'w').write("@2000\n"+"\n".join("%02X"%(w&0xFF) for w in wts)+"\n")
PY
vbuild "$B" tb_cov "$HERE/tb/tb_cov.v" $SYS_RTL "$AIC/c/ai_dpi.c" \
    || { echo "BUILD FAILED"; tail -8 "$B/verilator.log"; exit 1; }

echo "== scenario coverage (cov_fw) =="
( cd "$B" && ./sim 2>&1 | tee cov.log | grep -aiE "COV |COMPLETE|RESULT" )
echo "== brown-out / reset recovery =="
( cd "$B" && ./sim +brownout 2>&1 | tee brownout.log | grep -aiE "BROWN-OUT|COMPLETE|RESULT" )

npass=$(grep -ac "PASS" "$B/cov.log")
recov=$(grep -qa "COVERAGE FIRMWARE COMPLETE" "$B/brownout.log" && echo 1 || echo 0)
echo "----------------------------------------------------------"
echo "scenarios PASS: $npass   brown-out recovered: $recov"
if grep -qa "COVERAGE FIRMWARE COMPLETE" "$B/cov.log" && [ "$recov" = 1 ]; then
    echo "COVERAGE PASSED"; exit 0
else echo "COVERAGE FAILED"; exit 1; fi
