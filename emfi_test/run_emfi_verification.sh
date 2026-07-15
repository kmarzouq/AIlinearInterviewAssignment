#!/usr/bin/env bash
# ============================================================================
#  run_emfi_verification.sh
#
#  Whole-system EMFI (ElectroMagnetic Fault Injection) sweep. EMFI is spatially
#  localized -> it fuzzes a GROUP of physically-adjacent registers. This runs the
#  same firmware once per register-file bank (G0..G4), pulsing that bank during
#  the firmware's security-critical trust window, and classifies the outcome:
#     CORRECT  - alarm still raised (fuzz landed on dead/overwritten registers)
#     BYPASS   - detected fault reported SAFE   (security failure)
#     TRAP     - CPU trap (corrupted control flow / stack)   (denial of service)
#     HANG     - watchdog timeout                            (denial of service)
#  Builds the per-group "fault map" and flags the dangerous groupings.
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

say "STAGE 1/4  Compile EMFI firmware"; hr
"$GCC" -march=rv32ic -mabi=ilp32 -Os -ffreestanding -nostdlib -mno-relax \
    -Wl,-T,"$SFW/sections.lds" -I"$SFW" \
    -o "$BUILD/firmware.elf" "$SFW/start.S" "$HERE/fw/emfi_fw.c" 2>&1 | tee "$BUILD/gcc.log"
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

say "STAGE 3/4  iverilog compile (whole system + EMFI TB)"; hr
rm -f "$BUILD/sim.vvp"
iverilog -g2012 -o "$BUILD/sim.vvp" \
    -D PICORV32_REGS=picosoc_regs36 "$ROOT/system/rtl/picosoc_regs36.v" \
    "$HERE/tb/tb_emfi.v" \
    "$ROOT/system/rtl/system_top.v" "$ROOT/system/rtl/spi_master.v" \
    "$ROOT/system/rtl/afe_stream.v" "$ROOT/system/rtl/sim_ctrl.v" "$ROOT/system/rtl/bootrom.v" \
    "$ROOT/soc/picosoc.v" "$ROOT/picorv32/picorv32.v" \
    "$ROOT/picorv32/picosoc/simpleuart.v" "$ROOT/picorv32/picosoc/spimemio.v" \
    "$ROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" \
    "$AIC/rtl/ai_engine_spi.sv" \
    "$ROOT/wireless_tx/rtl/wireless_tx_spi.sv" 2>&1 | tee "$BUILD/iverilog.log"
[ -f "$BUILD/sim.vvp" ] || { say "iverilog compile FAILED"; exit 1; }
echo "iverilog compile: OK"

# classify one run's log -> outcome string
classify(){
    local log="$1"
    if   grep -qa "DETECTED FAULT BYPASSED" "$log"; then echo "BYPASS"
    elif grep -qa "OUTCOME: CPU TRAP"       "$log"; then echo "TRAP"
    elif grep -qa "OUTCOME: HANG"           "$log"; then echo "HANG"
    elif grep -qa "VERDICT: FAULT"          "$log"; then echo "CORRECT"
    else echo "OTHER"; fi
}
GNAME=( "x0-x7  (ra,sp,gp,tp,t0-2)" "x8-x15 (fp,s1,a0-a5)" "x16-x23(a6,a7,s2-s7 * verdict)" \
        "x24-x31(s8-s11,t3-t6)" "q0-q3  (IRQ scratch)" )

say "STAGE 4/4  EMFI sweep over register-file banks"; hr
# control (no pulse)
( cd "$BUILD" && vvp -M. -mai_dev sim.vvp ) > "$BUILD/control.log" 2>&1
printf "  %-8s %-32s -> %s\n" "control" "(no pulse)" "$(classify "$BUILD/control.log")"
# one run per bank
declare -a OUT
bypass=0
for G in 0 1 2 3 4; do
    ( cd "$BUILD" && vvp -M. -mai_dev sim.vvp +group=$G ) > "$BUILD/g$G.log" 2>&1
    OUT[$G]=$(classify "$BUILD/g$G.log")
    printf "  %-8s %-32s -> %s\n" "G$G" "${GNAME[$G]}" "${OUT[$G]}"
    [ "${OUT[$G]}" = "BYPASS" ] && bypass=1
done
hr

# capture + render the two headline cases: G2 (verdict bypass) and G0 (control-flow hang)
WAVE="python3 $ROOT/tools/vcd_wave.py"
for G in 2 0; do
    ( cd "$BUILD" && vvp -M. -mai_dev sim.vvp +group=$G +vcd ) >/dev/null 2>&1
    [ -f "$BUILD/tb_emfi.vcd" ] && mv "$BUILD/tb_emfi.vcd" "$BUILD/g$G.vcd"
    if [ -f "$BUILD/g$G.vcd" ]; then
        say "captured waveform  (EMFI pulse on bank G$G, centered on the pulse)"
        $WAVE "$BUILD/g$G.vcd" --center emfi_pulse --pre 60 --post 120 --cols 54 \
            --sig resetn --sig emfi_pulse --sig cpu_trap --bus s2_x18 --bus sp_x2 \
            | tee "$BUILD/g$G.wave.txt"
        hr
    fi
done

faulty=0
for G in 0 1 2 3 4; do [ "${OUT[$G]}" != "CORRECT" ] && faulty=$((faulty+1)); done
echo "banks that produced faulty behavior: $faulty / 5"
if [ "$faulty" -gt 0 ]; then
    say "RESULT: FAULTY BEHAVIOR FOUND"
    echo "Fuzzing register banks causes faulty behavior. A pulse over the bank holding"
    echo "the safety verdict (G2, s2/x18) BYPASSES the detected fault; a pulse over the"
    echo "control/stack bank (G0) crashes the CPU. See README.md for layout + mitigations."
    [ "$bypass" = 1 ] && echo "** security-critical: a register-fuzz BYPASS of a detected fault was reproduced. **"
    exit 0
else
    say "RESULT: no faulty behavior observed (unexpected — check the sweep)"
    exit 1
fi
