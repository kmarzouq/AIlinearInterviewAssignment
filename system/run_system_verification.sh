#!/usr/bin/env bash
# ============================================================================
#  run_system_verification.sh
#
#  The single iAcoustic system-integration testbench, assembled the
#  physically-honest way:
#
#    * EEPROM  — pure SystemVerilog, backed by a hex image that holds the
#                compiled firmware AND the ML weights:
#                   @0x0000  [len_hi][len_lo][application image]
#                   @0x2000  16 matched-filter weights (ai_engine_c/weights.hex)
#    * Boot ROM — pure SystemVerilog wrapper around a hex image of the boot stub
#                 (bootrom.hex). At reset the stub copies the app out of the
#                 EEPROM into RAM and jumps to it.
#    * AFE     — pure SystemVerilog wrapper around samples.csv (the vibration
#                capture from tools/gen_afe_samples.py).
#    * AI engine — SystemVerilog SPI wrapper around a C program (VPI) that stores
#                the weights and runs the matched-filter fault detector.
#
#  Cross-check: an offline golden (ai_golden.c) runs the SAME detector over the
#  SAME samples + weights and predicts the offending sample/index; after the sim
#  we compare it against what the AI engine actually reported.
#
#    Stage 1  gcc          : app (boot + weighted-AI) + boot stub + golden
#    Stage 2  iverilog-vpi  : compile the AI-engine C brain -> ai_dev.vpi
#    Stage 3  Verilator     : lint the added SV peripherals
#    Stage 4  iverilog      : system (pure-SV EEPROM/boot ROM/AFE + C AI engine)
#    Stage 5  vvp + golden   : run, then cross-check actual vs golden
#
#  ARCH env var: rv32ic (default) or rv32e.
# ============================================================================
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "$HERE/.." && pwd)"
BUILD="$HERE/build"
AIC="$ROOT/ai_engine_c"
mkdir -p "$BUILD"

GCC=riscv32-unknown-elf-gcc
OBJCOPY=riscv32-unknown-elf-objcopy
ARCH="${ARCH:-rv32ic}"
case "$ARCH" in rv32e|rv32ec) MABI=ilp32e ;; *) MABI=ilp32 ;; esac
COEFF_ADDR=0x2000
THRESH=0x80

hr(){ printf '%s\n' "------------------------------------------------------------"; }
say(){ printf '\n\033[1m%s\033[0m\n' "$*"; }

# ---------------------------------------------------------------------------
say "STAGE 1/5  Compile app + boot stub + golden ($ARCH / $MABI)"; hr
# application (coefficients @COEFF_ADDR, weighted-AI checks)
"$GCC" -march="$ARCH" -mabi="$MABI" -Os -ffreestanding -nostdlib -mno-relax \
    -DCOEFF_ADDR="$COEFF_ADDR" -DWEIGHTED_AI \
    -Wl,-T,"$HERE/fw/sections.lds" -I"$HERE/fw" \
    -o "$BUILD/firmware.elf" "$HERE/fw/start.S" "$HERE/fw/firmware.c" 2>&1 | tee "$BUILD/gcc.log"
[ -f "$BUILD/firmware.elf" ] || { say "app compile FAILED"; exit 1; }
"$OBJCOPY" -O binary "$BUILD/firmware.elf" "$BUILD/firmware.bin"
# boot stub
"$GCC" -march="$ARCH" -mabi="$MABI" -Os -ffreestanding -nostdlib -mno-relax \
    -Wl,-T,"$HERE/fw/stub.lds" \
    -o "$BUILD/stub.elf" "$HERE/fw/stub_start.S" "$HERE/fw/stub.c" 2>&1 | tee "$BUILD/stub_gcc.log"
[ -f "$BUILD/stub.elf" ] || { say "stub compile FAILED"; exit 1; }
"$OBJCOPY" -O binary "$BUILD/stub.elf" "$BUILD/stub.bin"
python3 - "$BUILD/stub.bin" "$BUILD/bootrom.hex" <<'PY'
import sys,struct
WORDS=512
d=open(sys.argv[1],'rb').read(); d+=b'\x00'*((-len(d))%4)
w=[struct.unpack('<I',d[i:i+4])[0] for i in range(0,len(d),4)]
if len(w)>WORDS: sys.exit("boot stub too big (%d words > %d)"%(len(w),WORDS))
w+=[0]*(WORDS-len(w))
open(sys.argv[2],'w').write(''.join('%08x\n'%x for x in w))
PY
# golden reference (host gcc; shares ai_detect.h with the VPI model)
gcc -O2 -o "$BUILD/ai_golden" "$AIC/c/ai_golden.c"
# AFE capture
python3 "$ROOT/tools/gen_afe_samples.py" "$BUILD" >/dev/null
cp "$AIC/weights.hex" "$BUILD/weights.hex"

# EEPROM image: [len][app] @0x0000, weights @COEFF_ADDR
python3 - "$BUILD/firmware.bin" "$BUILD/weights.hex" "$BUILD/eeprom.hex" "$COEFF_ADDR" <<'PY'
import sys
app  = open(sys.argv[1],'rb').read()
wts  = [int(x,16) for x in open(sys.argv[2]) if x.strip()]
coff = int(sys.argv[4],0)
n = len(app)
if n + 2 > coff: sys.exit("app too big (%d) for coeff offset 0x%x" % (n, coff))
out  = ["@0", "%02X"%((n>>8)&0xFF), "%02X"%(n&0xFF)] + ["%02X"%b for b in app]
out += ["@%X"%coff] + ["%02X"%(w&0xFF) for w in wts]
open(sys.argv[3],'w').write("\n".join(out)+"\n")
print("app image: %d bytes ; %d weights @0x%X" % (n, len(wts), coff))
PY
echo "boot ROM: $(wc -l < "$BUILD/bootrom.hex") words"

# ---------------------------------------------------------------------------
say "STAGE 2/5  iverilog-vpi : compile AI-engine C brain"; hr
( cd "$BUILD" && iverilog-vpi "$AIC/c/ai_dev.c" ) 2>&1 | tee "$BUILD/vpi.log"
[ -f "$BUILD/ai_dev.vpi" ] || { say "VPI FAILED"; exit 1; }
echo "ai_dev.vpi: OK"

# ---------------------------------------------------------------------------
say "STAGE 3/5  Verilator lint (added synthesizable peripherals)"; hr
for m in spi_master afe_stream bootrom; do
    verilator --lint-only -Wall -Wno-fatal -Wno-DECLFILENAME \
        "$HERE/rtl/$m.v" --top-module "$m" 2>&1 | tee -a "$BUILD/lint.log"
done
echo "Verilator lint: OK"

# ---------------------------------------------------------------------------
say "STAGE 4/5  iverilog compile (pure-SV EEPROM/bootROM/AFE + C AI engine)"; hr
iverilog -g2012 -o "$BUILD/sim.vvp" \
    -D PICORV32_REGS=picosoc_regs36 "$HERE/rtl/picosoc_regs36.v" \
    "$HERE/tb/tb_system.v" \
    "$HERE/rtl/system_top.v" "$HERE/rtl/spi_master.v" \
    "$HERE/rtl/afe_stream.v" "$HERE/rtl/sim_ctrl.v" "$HERE/rtl/bootrom.v" \
    "$ROOT/soc/picosoc.v" "$ROOT/picorv32/picorv32.v" \
    "$ROOT/picorv32/picosoc/simpleuart.v" "$ROOT/picorv32/picosoc/spimemio.v" \
    "$ROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" \
    "$AIC/rtl/ai_engine_spi.sv" \
    "$ROOT/wireless_tx/rtl/wireless_tx_spi.sv" 2>&1 | tee "$BUILD/iverilog.log"
[ -f "$BUILD/sim.vvp" ] || { say "iverilog compile FAILED"; exit 1; }
echo "iverilog compile: OK"

# ---------------------------------------------------------------------------
say "STAGE 5/5  Run + golden cross-check"; hr
( cd "$BUILD" && vvp -M. -mai_dev sim.vvp "$@" ) 2>&1 | tee "$BUILD/sim.log"
GOLD="$("$BUILD/ai_golden" "$BUILD/samples.csv" "$BUILD/weights.hex" "$THRESH")"
echo "$GOLD"
hr

# cross-check: AI-engine result (from sim) vs offline golden
ACT=$(grep -aoE "anomaly result: code=A1 sample=[0-9A-F]+ index=[0-9]+" "$BUILD/sim.log" | tail -1)
act_s=$(echo "$ACT"  | grep -oE "sample=[0-9A-F]+" | cut -d= -f2)
act_i=$(echo "$ACT"  | grep -oE "index=[0-9]+"     | cut -d= -f2)
gld_s=$(echo "$GOLD" | grep -oE "sample=[0-9A-F]+" | cut -d= -f2)
gld_i=$(echo "$GOLD" | grep -oE "index=[0-9]+"     | cut -d= -f2)
echo "cross-check: AI engine sample=$act_s index=$act_i  vs  golden sample=$gld_s index=$gld_i"

if grep -q "RESULT: PASS" "$BUILD/sim.log" \
   && [ -n "$act_s" ] && [ "$act_s" = "$gld_s" ] && [ "$act_i" = "$gld_i" ]; then
    say "SYSTEM VERIFICATION PASSED  ($ARCH: EEPROM boot, C AI engine, golden match)"; exit 0
else
    say "SYSTEM VERIFICATION FAILED  (see $BUILD/sim.log)"; exit 1
fi
