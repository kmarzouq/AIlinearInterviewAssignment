#!/usr/bin/env bash
# ============================================================================
#  run_iomem_verification.sh
#
#  Whole-system iomem-peripheral-register fault-injection sweep. Targets the
#  memory-mapped registers on the PicoSoC iomem bus (SPI master + AFE) and, at the
#  firmware's safety-critical result read, faults each one in turn, classifying:
#     CORRECT  - alarm still raised (register not in the critical path)
#     BYPASS   - detected fault reported SAFE   (security failure)
#     TRAP     - CPU trap                       (denial of service)
#     HANG     - watchdog timeout               (denial of service)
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

say "STAGE 1/4  Compile iomem firmware"; hr
"$GCC" -march=rv32ic -mabi=ilp32 -Os -ffreestanding -nostdlib -mno-relax \
    -Wl,-T,"$SFW/sections.lds" -I"$SFW" \
    -o "$BUILD/firmware.elf" "$SFW/start.S" "$HERE/fw/iomem_fw.c" 2>&1 | tee "$BUILD/gcc.log"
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

say "STAGE 3/4  iverilog compile (whole system + iomem TB)"; hr
rm -f "$BUILD/sim.vvp"
iverilog -g2012 -o "$BUILD/sim.vvp" \
    -D PICORV32_REGS=picosoc_regs36 "$ROOT/system/rtl/picosoc_regs36.v" \
    "$HERE/tb/tb_iomem.v" \
    "$ROOT/system/rtl/system_top.v" "$ROOT/system/rtl/spi_master.v" \
    "$ROOT/system/rtl/afe_stream.v" "$ROOT/system/rtl/sim_ctrl.v" "$ROOT/system/rtl/bootrom.v" \
    "$ROOT/soc/picosoc.v" "$ROOT/picorv32/picorv32.v" \
    "$ROOT/picorv32/picosoc/simpleuart.v" "$ROOT/picorv32/picosoc/spimemio.v" \
    "$ROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" \
    "$AIC/rtl/ai_engine_spi.sv" \
    "$ROOT/wireless_tx/rtl/wireless_tx_spi.sv" 2>&1 | tee "$BUILD/iverilog.log"
[ -f "$BUILD/sim.vvp" ] || { say "iverilog compile FAILED"; exit 1; }
echo "iverilog compile: OK"

classify(){
    local log="$1"
    if   grep -qa "DETECTED FAULT BYPASSED" "$log"; then echo "BYPASS"
    elif grep -qa "OUTCOME: CPU TRAP"       "$log"; then echo "TRAP"
    elif grep -qa "OUTCOME: HANG"           "$log"; then echo "HANG"
    elif grep -qa "VERDICT: FAULT"          "$log"; then echo "CORRECT"
    else echo "OTHER"; fi
}
TNAME=( "spim.rxreg (SPI RX byte * verdict)" "spim.rdata (SPI read-data reg)" \
        "spim.csb   (SPI chip-select reg)" "afe.rdata  (AFE data reg)" )

say "STAGE 4/4  iomem register fault sweep"; hr
( cd "$BUILD" && vvp -M. -mai_dev sim.vvp ) > "$BUILD/control.log" 2>&1
printf "  %-8s %-34s -> %s\n" "control" "(no fault)" "$(classify "$BUILD/control.log")"
declare -a OUT; bypass=0
for T in 0 1 2 3; do
    ( cd "$BUILD" && vvp -M. -mai_dev sim.vvp +target=$T ) > "$BUILD/t$T.log" 2>&1
    OUT[$T]=$(classify "$BUILD/t$T.log")
    printf "  %-8s %-34s -> %s\n" "T$T" "${TNAME[$T]}" "${OUT[$T]}"
    [ "${OUT[$T]}" = "BYPASS" ] && bypass=1
done
hr

# capture + render the headline case: fault ONLY the result-code byte on spim.rxreg
# (clean single-byte view: the register carries 0xA1, the pulse flips it -> non-anomaly)
WAVE="python3 $ROOT/tools/vcd_wave.py"
( cd "$BUILD" && vvp -M. -mai_dev sim.vvp +target=0 +onlybyte=2 +mask=FF +vcd ) >/dev/null 2>&1
[ -f "$BUILD/tb_iomem.vcd" ] && mv "$BUILD/tb_iomem.vcd" "$BUILD/t0.vcd"
if [ -f "$BUILD/t0.vcd" ]; then
    say "captured waveform  (fault on spim.rxreg result-code byte, centered on the injection)"
    $WAVE "$BUILD/t0.vcd" --center inj_pulse --pre 90 --post 90 --cols 54 \
        --sig resetn --sig inj_pulse --sig cpu_trap --bus spi_rxreg \
        | tee "$BUILD/t0.wave.txt"
    hr
fi

faulty=0
for T in 0 1 2 3; do [ "${OUT[$T]}" != "CORRECT" ] && faulty=$((faulty+1)); done
echo "iomem registers that produced faulty behavior: $faulty / 4"
if [ "$faulty" -gt 0 ]; then
    say "RESULT: FAULTY BEHAVIOR FOUND"
    echo "Faulting the SPI master's received-byte register during the AI result read"
    echo "makes the CPU read a non-anomaly code -> the detected fault is BYPASSED."
    [ "$bypass" = 1 ] && echo "** security-critical: an iomem-register BYPASS of a detected fault was reproduced. **"
    exit 0
else
    say "RESULT: no faulty behavior observed (unexpected — check the sweep)"
    exit 1
fi
