#!/usr/bin/env bash
set -uo pipefail
cd "$(dirname "$0")/.."; source tools/vlib.sh; W="python3 tools/vcd_wave.py"
# emfi
VTRACE=1 vbuild emfi_test/build tb_emfi emfi_test/tb/tb_emfi.v $SYS_RTL ai_engine_c/c/ai_dpi.c >/dev/null 2>&1
( cd emfi_test/build && ./sim +group=2 +vcd >/dev/null 2>&1 )
$W emfi_test/build/tb_emfi.vcd --center emfi_pulse --pre 60 --post 120 \
  --active-only --keep clk --sig clk --sig resetn --sig emfi_pulse --sig cpu_trap --bus s2_x18 --bus sp_x2 \
  --title "emfi_test G2 (Verilator) — EM pulse flips verdict register s2: BYPASS" \
  --svg docs/waveforms/emfi_g2.svg
( cd emfi_test/build && ./sim +group=0 +vcd >/dev/null 2>&1 )
$W emfi_test/build/tb_emfi.vcd --center emfi_pulse --pre 60 --post 120 \
  --active-only --keep clk --sig clk --sig resetn --sig emfi_pulse --sig cpu_trap --bus s2_x18 --bus sp_x2 \
  --title "emfi_test G0 (Verilator) — EM pulse corrupts sp: HANG" \
  --svg docs/waveforms/emfi_g0.svg
# iomem
VTRACE=1 vbuild iomem_test/build tb_iomem iomem_test/tb/tb_iomem.v $SYS_RTL ai_engine_c/c/ai_dpi.c >/dev/null 2>&1
( cd iomem_test/build && ./sim +target=0 +onlybyte=2 +mask=FF +vcd >/dev/null 2>&1 )
$W iomem_test/build/tb_iomem.vcd --center inj_pulse --pre 90 --post 90 \
  --active-only --keep clk --sig clk --sig resetn --sig inj_pulse --sig cpu_trap --bus spi_rxreg \
  --title "iomem_test (Verilator) — SPI RX byte flips A1->5E: BYPASS" \
  --svg docs/waveforms/iomem_t0.svg
# overvolt
VTRACE=1 vbuild overvolt_test/build tb_overvolt overvolt_test/tb/tb_overvolt.v $SYS_RTL ai_engine_c/c/ai_dpi.c >/dev/null 2>&1
( cd overvolt_test/build && ./sim +span=0 +vcd >/dev/null 2>&1 )
$W overvolt_test/build/tb_overvolt.vcd --center ov_pulse --pre 60 --post 120 \
  --active-only --keep clk --sig clk --sig resetn --sig ov_pulse --sig cpu_trap --bus verdict_cell \
  --title "overvolt_test (Verilator) — verdict forced high FA->FFFFFFFF: BYPASS" \
  --svg docs/waveforms/overvolt.svg
# glitch
VTRACE=1 vbuild glitch_test/build tb_glitch glitch_test/tb/tb_glitch.v $SYS_RTL ai_engine_c/c/ai_dpi.c >/dev/null 2>&1
( cd glitch_test/build && ./sim +glitch +vcd >/dev/null 2>&1 )
$W glitch_test/build/tb_glitch.vcd --center glitch_pulse --pre 60 --post 120 \
  --active-only --keep clk --sig clk --sig resetn --sig glitch_pulse --sig cpu_trap --bus verdict_cell \
  --title "glitch_test (Verilator) — verdict cell collapsed FA->5A: BYPASS" \
  --svg docs/waveforms/glitch.svg
echo "fault SVGs done"
