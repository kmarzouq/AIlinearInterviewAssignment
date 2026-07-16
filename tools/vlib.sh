# tools/vlib.sh  -  shared Verilator build/run helpers (sourced by every run_*.sh).
# The whole project simulates on Verilator 5.x (verilator --binary --timing); there
# is no iverilog/vvp anywhere. A source file ending in .c is a DPI-C brain and is
# passed to Verilator by ABSOLUTE path (its generated makefile runs inside --Mdir).
VROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
VFLAGS="--binary --timing -Wno-fatal -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -DPICORV32_REGS=picosoc_regs36"

# vbuild <builddir> <top> <files...>   -> builds <builddir>/sim ; returns nonzero on fail
# Set VTRACE=1 to enable VCD ($dumpvars) for waveform capture.
vbuild() {
    local bd="$1" top="$2"; shift 2
    mkdir -p "$bd"; rm -f "$bd/sim"
    local files=() f extra=""
    [ "${VTRACE:-0}" = 1 ] && extra="--trace"
    for f in "$@"; do
        case "$f" in *.c) files+=("$(cd "$(dirname "$f")" && pwd)/$(basename "$f")");;
                     *)   files+=("$f");; esac
    done
    verilator $VFLAGS $extra --Mdir "$bd" -o sim --top-module "$top" "${files[@]}" \
        > "$bd/verilator.log" 2>&1
    [ -f "$bd/sim" ]
}

# build_fw <builddir> <fw.c> [extra gcc defines...]  -> firmware.hex + dummy eeprom.hex
build_fw() {
    local bd="$1" fw="$2"; shift 2
    mkdir -p "$bd"
    riscv32-unknown-elf-gcc -march=rv32ic -mabi=ilp32 -Os -ffreestanding -nostdlib -mno-relax \
        "$@" -Wl,-T,"$VROOT/system/fw/sections.lds" -I"$VROOT/system/fw" \
        -o "$bd/firmware.elf" "$VROOT/system/fw/start.S" "$fw" 2>&1 | grep -i error
    riscv32-unknown-elf-objcopy -O binary "$bd/firmware.elf" "$bd/firmware.bin"
    python3 - "$bd/firmware.bin" "$bd/firmware.hex" <<'PY'
import sys,struct
d=open(sys.argv[1],'rb').read(); d+=b'\x00'*((-len(d))%4)
open(sys.argv[2],'w').write(''.join('%08x\n'%struct.unpack('<I',d[i:i+4])[0] for i in range(0,len(d),4)))
PY
    : > "$bd/eeprom.hex"; for i in $(seq 1 16); do echo FF >> "$bd/eeprom.hex"; done
}

# RTL file lists reused across run scripts
SYS_RTL="$VROOT/system/rtl/picosoc_regs36.v \
 $VROOT/system/rtl/system_top.v $VROOT/system/rtl/spi_master.v $VROOT/system/rtl/afe_stream.v \
 $VROOT/system/rtl/sim_ctrl.v $VROOT/system/rtl/bootrom.v \
 $VROOT/soc/picosoc.v $VROOT/picorv32/picorv32.v \
 $VROOT/picorv32/picosoc/simpleuart.v $VROOT/picorv32/picosoc/spimemio.v \
 $VROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv $VROOT/ai_engine_c/rtl/ai_engine_spi.sv \
 $VROOT/wireless_tx/rtl/wireless_tx_spi.sv"
AI_DPI="$VROOT/ai_engine_c/c/ai_dpi.c"
