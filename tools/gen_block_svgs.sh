#!/usr/bin/env bash
set -uo pipefail
cd "$(dirname "$0")/.."; source tools/vlib.sh; W="python3 tools/vcd_wave.py"; mkdir -p docs/waveforms
# EEPROM: a byte write -> Twc (WIP high)
VTRACE=1 vbuild eeprom_model/build tb_spi_eeprom eeprom_model/rtl/spi_eeprom_25lcxx.sv eeprom_model/tb/tb_spi_eeprom.sv >/dev/null 2>&1
( cd eeprom_model/build && ./sim +test=T4 >/dev/null 2>&1 )
$W eeprom_model/build/tb_spi_eeprom.vcd --center wip --pre 200 --post 900 \
  --sig clk --sig cs_n --sig sck --sig si --sig so --sig wip \
  --title "SPI EEPROM — byte WRITE then self-timed Twc (WIP high)" --svg docs/waveforms/blk_eeprom.svg
# AI engine: sample push -> anomaly -> IRQ
VTRACE=1 vbuild ai_engine_c/build tb_ai_engine_c ai_engine_c/rtl/ai_engine_spi.sv ai_engine_c/tb/tb_ai_engine_c.sv ai_engine_c/c/ai_dpi.c >/dev/null 2>&1
( cd ai_engine_c/build && ./sim +test=T10 >/dev/null 2>&1 )
$W ai_engine_c/build/tb_ai_engine_c.vcd --center irq --pre 900 --post 200 \
  --sig clk --sig cs_n --sig sck --sig si --sig so --sig irq --bus status \
  --title "AI engine — anomaly latency -> IRQ asserted" --svg docs/waveforms/blk_ai.svg
# Wireless: packet -> T_AIR -> DONE + IRQ
VTRACE=1 vbuild wireless_tx/build tb_wireless_tx wireless_tx/rtl/wireless_tx_spi.sv wireless_tx/tb/tb_wireless_tx.sv >/dev/null 2>&1
( cd wireless_tx/build && ./sim +test=T4 >/dev/null 2>&1 )
$W wireless_tx/build/tb_wireless_tx.vcd --center irq --pre 900 --post 200 \
  --sig clk --sig cs_n --sig sck --sig si --sig so --sig irq --bus status \
  --title "Wireless TX — WRITE_PKT -> T_AIR airtime -> DONE + IRQ" --svg docs/waveforms/blk_wireless.svg
# AFE: 1-cycle IRQ pulse per sample
VTRACE=1 vbuild system/build_afe tb_afe system/rtl/afe_stream.v system/tb/tb_afe.v >/dev/null 2>&1
( cd system/build_afe && ./sim +vcd >/dev/null 2>&1 )
$W system/build_afe/tb_afe.vcd --center irq --pre 200 --post 400 \
  --sig clk --sig sel --sig irq --bus rdata \
  --title "AFE — 1-cycle irq5 pulse per sample; DATA read advances" --svg docs/waveforms/blk_afe.svg
# SPI master: an 8-bit transfer on the shared bus
VTRACE=1 vbuild system/build_spim tb_spi_master system/rtl/spi_master.v eeprom_model/rtl/spi_eeprom_25lcxx.sv wireless_tx/rtl/wireless_tx_spi.sv system/tb/tb_spi_master.v >/dev/null 2>&1
( cd system/build_spim && ./sim +vcd >/dev/null 2>&1 )
$W system/build_spim/tb_spi_master.vcd --center sck --pre 60 --post 400 \
  --sig clk --sig sck --sig mosi --sig miso --bus csb \
  --title "SPI master — mode-0 8-bit transfer; per-slave CS on shared bus" --svg docs/waveforms/blk_spimaster.svg
echo "block SVGs done: $(ls docs/waveforms/blk_*.svg 2>/dev/null | wc -l)"
