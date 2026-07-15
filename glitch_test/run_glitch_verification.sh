#!/usr/bin/env bash
# ============================================================================
#  run_glitch_verification.sh
#
#  Whole-system voltage-glitch fault-injection experiment. Runs the same custom
#  firmware twice on the full customized-PicoSoC system:
#     (control) no glitch   -> the detected fault must be alarmed  (VERDICT: FAULT)
#     (glitch)  VDD/GND short during the trust window -> is it bypassed?
#
#  Reports whether a voltage glitch can make a DETECTED fault get bypassed.
# ============================================================================
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "$HERE/.." && pwd)"
SFW="$ROOT/system/fw"
AIC="$ROOT/ai_engine_c"
BUILD="$HERE/build"
GCC=riscv32-unknown-elf-gcc
OBJCOPY=riscv32-unknown-elf-objcopy
mkdir -p "$BUILD"
say(){ printf '\n\033[1m%s\033[0m\n' "$*"; }
hr(){ printf '%s\n' "------------------------------------------------------------"; }

say "STAGE 1/4  Compile custom firmware"; hr
"$GCC" -march=rv32ic -mabi=ilp32 -Os -ffreestanding -nostdlib -mno-relax \
    -Wl,-T,"$SFW/sections.lds" -I"$SFW" \
    -o "$BUILD/firmware.elf" "$SFW/start.S" "$HERE/fw/glitch_fw.c" 2>&1 | tee "$BUILD/gcc.log"
[ -f "$BUILD/firmware.elf" ] || { say "firmware compile FAILED"; exit 1; }
"$OBJCOPY" -O binary "$BUILD/firmware.elf" "$BUILD/firmware.bin"
python3 - "$BUILD/firmware.bin" "$BUILD/firmware.hex" <<'PY'
import sys,struct
d=open(sys.argv[1],'rb').read(); d+=b'\x00'*((-len(d))%4)
open(sys.argv[2],'w').write(''.join('%08x\n'%struct.unpack('<I',d[i:i+4])[0] for i in range(0,len(d),4)))
PY
: > "$BUILD/eeprom.hex"; for i in $(seq 1 16); do echo FF >> "$BUILD/eeprom.hex"; done   # EEPROM unused here

say "STAGE 2/4  Compile AI-engine C brain (VPI)"; hr
( cd "$BUILD" && iverilog-vpi "$AIC/c/ai_dev.c" ) 2>&1 | tee "$BUILD/vpi.log" >/dev/null
[ -f "$BUILD/ai_dev.vpi" ] || { say "VPI compile FAILED"; exit 1; }
echo "ai_dev.vpi: OK"

say "STAGE 3/4  iverilog compile (whole system + glitch TB)"; hr
rm -f "$BUILD/sim.vvp"
iverilog -g2012 -o "$BUILD/sim.vvp" \
    -D PICORV32_REGS=picosoc_regs36 "$ROOT/system/rtl/picosoc_regs36.v" \
    "$HERE/tb/tb_glitch.v" \
    "$ROOT/system/rtl/system_top.v" "$ROOT/system/rtl/spi_master.v" \
    "$ROOT/system/rtl/afe_stream.v" "$ROOT/system/rtl/sim_ctrl.v" "$ROOT/system/rtl/bootrom.v" \
    "$ROOT/soc/picosoc.v" "$ROOT/picorv32/picorv32.v" \
    "$ROOT/picorv32/picosoc/simpleuart.v" "$ROOT/picorv32/picosoc/spimemio.v" \
    "$ROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" \
    "$AIC/rtl/ai_engine_spi.sv" \
    "$ROOT/wireless_tx/rtl/wireless_tx_spi.sv" 2>&1 | tee "$BUILD/iverilog.log"
[ -f "$BUILD/sim.vvp" ] || { say "iverilog compile FAILED"; exit 1; }
echo "iverilog compile: OK"

say "STAGE 4/4  Run  (a) control, then  (b) with the glitch  (+ capture waveforms)"; hr
( cd "$BUILD" && vvp -M. -mai_dev sim.vvp +vcd ) 2>&1 | tee "$BUILD/control.log" | grep -aE "DETECTED|VERDICT|GLITCH|RESULT"
[ -f "$BUILD/tb_glitch.vcd" ] && mv "$BUILD/tb_glitch.vcd" "$BUILD/control.vcd"
echo "..."
( cd "$BUILD" && vvp -M. -mai_dev sim.vvp +glitch +vcd ) 2>&1 | tee "$BUILD/glitch.log" | grep -aE "DETECTED|VERDICT|GLITCH|RESULT"
[ -f "$BUILD/tb_glitch.vcd" ] && mv "$BUILD/tb_glitch.vcd" "$BUILD/glitch.vcd"
hr

# render the captured traces (centered on the glitch strobe) to text
WAVE="python3 $ROOT/tools/vcd_wave.py"
if [ -f "$BUILD/glitch.vcd" ]; then
    say "captured waveform  (glitch run, centered on the VDD/GND short)"
    $WAVE "$BUILD/glitch.vcd" --center glitch_pulse --pre 60 --post 120 --cols 54 \
        --sig resetn --sig glitch_pulse --sig cpu_trap --bus verdict_cell | tee "$BUILD/glitch.wave.txt"
    hr
fi

ctl_fault=$(grep -qa "VERDICT: FAULT" "$BUILD/control.log" && echo 1 || echo 0)
ctl_detect=$(grep -qa "DETECTED anomaly" "$BUILD/control.log" && echo 1 || echo 0)
gl_detect=$(grep -qa "DETECTED anomaly" "$BUILD/glitch.log" && echo 1 || echo 0)
gl_bypass=$(grep -qa "DETECTED FAULT BYPASSED" "$BUILD/glitch.log" && echo 1 || echo 0)

echo "control : detected=$ctl_detect  alarmed(FAULT)=$ctl_fault"
echo "glitch  : detected=$gl_detect  bypassed(SAFE)=$gl_bypass"
if [ "$ctl_detect" = 1 ] && [ "$ctl_fault" = 1 ] && [ "$gl_detect" = 1 ] && [ "$gl_bypass" = 1 ]; then
    say "RESULT: VULNERABILITY REPRODUCED"
    echo "The fault is detected in BOTH runs, but a voltage glitch during the trust"
    echo "window flips the safety verdict SAFE -> the detected fault is BYPASSED."
    echo "See README.md for the mechanism and mitigations."
    exit 0
else
    say "RESULT: experiment inconclusive (see $BUILD/control.log and glitch.log)"
    exit 1
fi
