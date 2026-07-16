#!/usr/bin/env bash
# ============================================================================
#  gen_test_svgs.sh - render ONE waveform SVG per test scenario, per block.
#
#  Each testbench traces an integer `cur_test` marker (set by its test()/scenario
#  code). We build the bench WITH tracing into a private build dir (so a normal
#  verification run is never disturbed), run it once to get a single VCD, then
#  window that VCD per scenario: --marker cur_test --val N --until N+1 gives
#  exactly the slice of time scenario N ran in (capped by --post so a long soak
#  shows its first, representative chunk).
#
#  NOTE on the clock lane: the EEPROM/AI/wireless benches are pure SPI benches -
#  they have no system clock, SCK *is* the clock, so `sck` is the clock lane.
#  The AFE / SPI-master / contention benches are synchronous and show `clk`.
#
#  Usage: bash tools/gen_test_svgs.sh [block ...]   (default: all)
# ============================================================================
set -uo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"; source "$HERE/vlib.sh"
OUT="$VROOT/docs/waveforms"; mkdir -p "$OUT"
W="$VROOT/tools/vcd_wave.py"
WANT="${*:-eeprom ai wireless afe spim contention system coverage}"
has() { [[ " $WANT " == *" $1 "* ]]; }

# render <vcd> <prefix> <test> <next> <pre> <post> <title> <signal args...>
render() {
    local vcd="$1" pre="$2" n="$3" nx="$4" preNs="$5" postNs="$6" title="$7"; shift 7
    local ctr=""; [ -n "${CTRSIG:-}" ] && ctr="--center ${CTRSIG} --center-edge any"
    python3 "$W" "$vcd" --marker cur_test --val "$n" --until "$nx" $ctr \
        --pre "$preNs" --post "$postNs" --no-corrupt --mark-label "T$n" \
        --active-only --keep "${CLK:-sck}" \
        --svg "$OUT/${pre}_T${n}.svg" --title "$title" "$@" >/dev/null 2>&1 \
        && echo "  ok ${pre}_T${n}.svg" || echo "  FAIL ${pre}_T${n}"
}

# ---------------------------------------------------------------- EEPROM (18)
if has eeprom; then
    echo "== EEPROM =="; CLK=sck
    B="$VROOT/eeprom_model/build_wave"
    VTRACE=1 vbuild "$B" tb_spi_eeprom "$VROOT/eeprom_model/tb/tb_spi_eeprom.sv" \
        "$VROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" || { echo "build failed"; tail -5 "$B/verilator.log"; }
    ( cd "$B" && ./sim +vcd >/dev/null 2>&1 )
    V="$B/tb_spi_eeprom.vcd"
    T=(  [1]="T1 power-on status register"        [2]="T2 WREN sets WEL"
         [3]="T3 WRDI clears WEL"                 [4]="T4 byte write + read-back"
         [5]="T5 write without WREN is ignored"   [6]="T6 full 64-byte page write"
         [7]="T7 page-boundary write wraps"       [8]="T8 self-timed Twc write cycle"
         [9]="T9 sequential read roll-over"       [10]="T10 block protection (BP1:BP0)"
         [11]="T11 HOLD pauses then resumes"      [12]="T12 randomized soak"
         [13]="T13 WPEN + WP protects status"     [14]="T14 all BP combinations"
         [15]="T15 sequential READ crosses pages" [16]="T16 commands ignored during Twc"
         [17]="T17 no AC-timing violations"       [18]="T18 deliberate timing violation" )
    # each test centres on the signal that DEMONSTRATES it (Twc -> wip, HOLD -> hold_n, ...)
    declare -A EC=( [1]="" [2]="wel" [3]="wel" [4]="wip" [5]="" [6]="wip" [7]="wip" [8]="wip"
                    [9]="so" [10]="wip" [11]="hold_n" [12]="wip" [13]="status" [14]="status"
                    [15]="so" [16]="wip" [18]="tec" )
    for n in $(seq 1 16) 18; do
        CTRSIG="${EC[$n]}"
        render "$V" eeprom "$n" $((n+1)) 20 2600 "EEPROM — ${T[$n]}" \
            --sig sck --sig cs_n --sig si --sig so --sig hold_n \
            --sig wip --sig wel --sig bp0 --sig bp1 --sig wpen --sig active --sig so_oe \
            --bus cmd --bus status --bus addr --bus waddr --bus bit_cnt --bus wcount \
            --bus rx --bus tx --bus tec --bus cur_test
    done
    # T17 ("no AC-timing violations on legal traffic") is an instantaneous assertion on
    # the error counter with no time advance before T18, so it has no window of its own.
    # One waveform covers BOTH: legal traffic with tec==0, then T18's deliberate violation
    # increments it -> the checker is proven live (T17) and able to fire (T18).
    python3 "$W" "$V" --marker cur_test --val 18 --pre 2500 --post 2600 --no-corrupt \
        --mark-label "T18" --active-only --keep sck --svg "$OUT/eeprom_T17_T18.svg" \
        --title "EEPROM — T17/T18 AC-timing checker: clean traffic (tec=0) then a deliberate violation" \
        --sig sck --sig cs_n --sig si --sig so --bus tec --bus cur_test >/dev/null 2>&1 \
        && echo "  ok eeprom_T17_T18.svg" || echo "  FAIL eeprom_T17_T18"
fi

# ------------------------------------------------------------- AI engine (19)
if has ai; then
    echo "== AI engine =="; CLK=sck
    B="$VROOT/ai_engine_c/build_wave"
    VTRACE=1 vbuild "$B" tb_ai_engine_c "$VROOT/ai_engine_c/tb/tb_ai_engine_c.sv" \
        "$VROOT/ai_engine_c/rtl/ai_engine_spi.sv" "$AI_DPI" || { echo "build failed"; tail -5 "$B/verilator.log"; }
    ( cd "$B" && ./sim +vcd >/dev/null 2>&1 )
    V="$B/tb_ai_engine_c.vcd"
    declare -A EC=( [1]="so" [2]="so" [3]="so" [4]="f_err" [5]="f_coeff" [6]="f_err" [7]="f_err"
                    [8]="f_run" [9]="" [10]="irq" [11]="f_anom" [12]="status" [13]="" [14]=""
                    [15]="f_anom" [16]="f_anom" [17]="so" [18]="f_anom" [19]="so" )
    for n in $(seq 1 19); do
        CTRSIG="${EC[$n]}"
        render "$V" ai "$n" $((n+1)) 20 2600 "AI engine — T$n" \
            --sig sck --sig cs_n --sig si --sig so --sig irq \
            --sig f_ready --sig f_busy --sig f_coeff --sig f_run --sig f_anom --sig f_err --sig active \
            --bus cmd --bus status --bus bit_cnt --bus coef_len --bus res --bus proc_cycles \
            --bus cfg_addr --bus rx --bus tx --bus cur_test
    done
fi

# -------------------------------------------------------------- wireless (16)
if has wireless; then
    echo "== wireless =="; CLK=sck
    B="$VROOT/wireless_tx/build_wave"
    VTRACE=1 vbuild "$B" tb_wireless_tx "$VROOT/wireless_tx/tb/tb_wireless_tx.sv" \
        "$VROOT/wireless_tx/rtl/wireless_tx_spi.sv" || { echo "build failed"; tail -5 "$B/verilator.log"; }
    ( cd "$B" && ./sim +vcd >/dev/null 2>&1 )
    V="$B/tb_wireless_tx.vcd"
    declare -A EC=( [1]="so" [2]="so" [3]="so" [4]="f_done" [5]="f_done" [6]="f_done" [7]="f_err"
                    [8]="f_err" [9]="rescode" [10]="f_done" [11]="status" [12]="f_done"
                    [13]="f_done" [14]="irq" [15]="fifo_count" [16]="fifo_count" )
    for n in $(seq 1 16); do
        CTRSIG="${EC[$n]}"
        render "$V" wl "$n" $((n+1)) 20 2600 "Wireless TX — T$n" \
            --sig sck --sig cs_n --sig si --sig so --sig irq \
            --sig f_busy --sig f_done --sig f_err --sig f_idle --sig tx_hold --sig irq_en --sig active \
            --bus cmd --bus status --bus fifo_count --bus air_count --bus crc_rx --bus rescode \
            --bus wp_len --bus bit_cnt --bus rx --bus tx --bus cur_test
    done
fi

# ------------------------------------------------------------------- AFE (5)
if has afe; then
    echo "== AFE =="; CLK=clk
    B="$VROOT/system/build_wave_afe"
    VTRACE=1 vbuild "$B" tb_afe "$VROOT/system/tb/tb_afe.v" "$VROOT/system/rtl/afe_stream.v" \
        || { echo "build failed"; tail -5 "$B/verilator.log"; }
    ( cd "$B" && ./sim +vcd >/dev/null 2>&1 )
    V="$B/tb_afe.vcd"
    declare -A EC=( [1]="" [2]="irq" [4]="" )
    for n in 1 2 4; do
        CTRSIG="${EC[$n]}"
        render "$V" afe "$n" $((n+1)) 50 9000 "AFE — T$n" \
            --sig clk --sig resetn --sig irq --sig sel --sig enabled \
            --bus rdata --bus idx --bus cnt --bus cur_test
    done

    # T5: zoom hard on ONE irq during streaming so the pulse is visibly exactly 1 clk wide
    python3 "$W" "$V" --marker cur_test --val 2 --center irq --center-edge rise \
        --pre 40 --post 70 --no-corrupt --mark-label "T5" --active-only --keep clk \
        --svg "$OUT/afe_T5.svg" --title "AFE — T5: each irq_5 is exactly ONE clk cycle wide (no double-latch)" \
        --sig clk --sig irq --sig sel --sig enabled --bus rdata --bus idx --bus cur_test \
        >/dev/null 2>&1 && echo "  ok afe_T5.svg (zoomed pulse)" || echo "  FAIL afe_T5"
fi

# ------------------------------------------------------------ SPI master (6)
if has spim; then
    echo "== SPI master =="; CLK=clk
    B="$VROOT/system/build_wave_spim"
    VTRACE=1 vbuild "$B" tb_spi_master "$VROOT/system/tb/tb_spi_master.v" \
        "$VROOT/system/rtl/spi_master.v" "$VROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" \
        "$VROOT/wireless_tx/rtl/wireless_tx_spi.sv" || { echo "build failed"; tail -5 "$B/verilator.log"; }
    ( cd "$B" && ./sim +vcd >/dev/null 2>&1 )
    V="$B/tb_spi_master.vcd"
    declare -A EC=( [1]="csb" [2]="sck" [3]="sck" [4]="sck" [5]="sck" [6]="miso" )
    for n in $(seq 1 6); do
        CTRSIG="${EC[$n]}"
        render "$V" spim "$n" $((n+1)) 50 2600 "SPI master — T$n" \
            --sig clk --sig sck --sig mosi --sig miso --sig hold --sig bus_req \
            --bus csb --bus state --bus bitcnt --bus shreg --bus rxreg --bus cur_test
    done
fi

# ------------------------------------------------------------ contention (5)
if has contention; then
    echo "== contention =="; CLK=clk
    B="$VROOT/contention_test/build_wave"
    VTRACE=1 vbuild "$B" tb_contention "$VROOT/contention_test/tb/tb_contention.v" \
        "$VROOT/system/rtl/spi_master.v" "$VROOT/system/rtl/spi_arbiter.v" \
        "$VROOT/eeprom_model/rtl/spi_eeprom_25lcxx.sv" "$VROOT/wireless_tx/rtl/wireless_tx_spi.sv" \
        || { echo "build failed"; tail -5 "$B/verilator.log"; }
    ( cd "$B" && ./sim +vcd >/dev/null 2>&1 )
    V="$B/tb_contention.vcd"
    declare -A EC=( [1]="" [3]="gnt1" [4]="" [5]="" )      # T3: the moment m1 finally wins the bus
    for n in 1 3 4 5; do
        CTRSIG="${EC[$n]}"
        render "$V" cont "$n" $((n+1)) 50 4000 "SPI bus contention — T$n" \
            --sig clk --sig req0 --sig gnt0 --sig req1 --sig gnt1 --sig bus_sck --sig bus_mosi \
            --sig m0.hold --sig m1.hold \
            --bus lock --bus bus_csb --bus m0.state --bus m1.state --bus m0.rxreg --bus m1.rxreg \
            --bus cur_test
    done
fi
# ------------------------------------------ full system: one per firmware step
# The firmware stamps its current step into sim_ctrl's STEP register (0x05000008);
# that register is traced, so `step` is the system-level `cur_test` marker.
if has system; then
    echo "== system (per firmware step) =="
    B="$VROOT/system/build_wave"; mkdir -p "$B"
    riscv32-unknown-elf-gcc -march=rv32ic -mabi=ilp32 -Os -ffreestanding -nostdlib -mno-relax \
        -DWEIGHTED_AI -DCOEFF_ADDR=0x2000 -Wl,-T,"$VROOT/system/fw/sections.lds" -I"$VROOT/system/fw" \
        -o "$B/app.elf" "$VROOT/system/fw/start.S" "$VROOT/system/fw/firmware.c" 2>&1 | grep -i error
    ( cd "$VROOT/system" && bash run_system_verification.sh >/dev/null 2>&1 )   # regen build inputs
    cp -f "$VROOT/system/build/"{eeprom.hex,bootrom.hex,samples.csv,weights.hex} "$B/" 2>/dev/null
    VTRACE=1 vbuild "$B" tb_system "$VROOT/system/tb/tb_system.v" $SYS_RTL "$AI_DPI" \
        || { echo "build failed"; tail -5 "$B/verilator.log"; }
    ( cd "$B" && ./sim +vcd >/dev/null 2>&1 )
    V="$B/tb_system.vcd"
    declare -A EC=( [1]="sck" [2]="sck" [3]="aieng.f_coeff" [4]="sck" [5]="sck" [6]="afe_irq"
                    [8]="wtx.f_busy" [9]="eeprom.wip" [10]="sck" [11]="wtx.f_err" [12]="aieng.f_err" )
    for n in 1 2 3 4 5 6 8 9 10 11 12; do
        nx=$((n+1)); [ $n = 6 ] && nx=8
        CTR=""; [ -n "${EC[$n]}" ] && CTR="--center ${EC[$n]} --center-edge any"
        # step 6/7 is the real-time loop: the ISR's SPI relay starts well after irq_5,
        # so this one needs a longer window to show the irq -> relay causality.
        PRE=40; POST=900; [ "$n" = 6 ] && { PRE=200; POST=5000; CTR="--center afe_irq --center-edge rise"; }
        python3 "$W" "$V" --marker step --val "$n" $CTR --until "$nx" --pre $PRE --post $POST \
            --no-corrupt --mark-label "step $n" --active-only --keep clk --svg "$OUT/sys_S${n}.svg" \
            --title "System — firmware step $n" \
            --sig clk --sig sck --sig mosi --sig miso --sig afe_irq --sig ai_irq --sig wl_irq \
            --sig eeprom.wip --sig eeprom.wel --sig aieng.f_anom --sig aieng.f_run --sig aieng.f_err \
            --sig wtx.f_busy --sig wtx.f_done --sig wtx.f_err --sig afe.enabled \
            --bus csb --bus spim.state --bus spim.rxreg --bus spim.shreg --bus eeprom.status \
            --bus aieng.status --bus aieng.res --bus wtx.status --bus wtx.fifo_count --bus afe.idx --bus step >/dev/null 2>&1 && echo "  ok sys_S${n}.svg" || echo "  FAIL sys_S${n}"
    done
fi

# ------------------------------------- coverage: one per assignment scenario
if has coverage; then
    echo "== coverage (per scenario) =="
    B="$VROOT/coverage_test/build_wave"; mkdir -p "$B"
    ( cd "$VROOT/coverage_test" && bash run_coverage_verification.sh >/dev/null 2>&1 )
    cp -f "$VROOT/coverage_test/build/"{firmware.hex,eeprom.hex,samples.csv,weights.hex} "$B/" 2>/dev/null
    VTRACE=1 vbuild "$B" tb_cov "$VROOT/coverage_test/tb/tb_cov.v" $SYS_RTL "$AI_DPI" \
        || { echo "build failed"; tail -5 "$B/verilator.log"; }
    ( cd "$B" && ./sim +vcd >/dev/null 2>&1 )
    V="$B/tb_cov.vcd"
    for n in $(seq 1 9); do
        # scenario 4 (sleep/wake) opens with an idle spin: centre on the irq that wakes it
        # centre each scenario on its payoff; 4=sleep/wake wake edge, 7=AI irq collision
        declare -A EC=( [1]="sck" [2]="sck" [3]="sck" [4]="afe_irq" [5]="sck" [6]="sck"
                        [7]="ai_irq" [8]="sck" [9]="sck" )
        CTR=""; [ -n "${EC[$n]}" ] && CTR="--center ${EC[$n]} --center-edge any"
        python3 "$W" "$V" --marker step --val "$n" $CTR --until $((n+1)) --pre 40 --post 900 \
            --no-corrupt --mark-label "scenario $n" --active-only --keep clk --svg "$OUT/cov_S${n}.svg" \
            --title "Coverage — scenario $n" \
            --sig clk --sig sck --sig mosi --sig miso --sig afe_irq --sig ai_irq --sig wl_irq \
            --sig eeprom.wip --sig eeprom.wel --sig aieng.f_anom --sig aieng.f_run --sig aieng.f_err \
            --sig wtx.f_busy --sig wtx.f_done --sig wtx.f_err --sig afe.enabled \
            --bus csb --bus spim.state --bus spim.rxreg --bus spim.shreg --bus eeprom.status \
            --bus aieng.status --bus aieng.res --bus wtx.status --bus wtx.fifo_count --bus afe.idx --bus step >/dev/null 2>&1 && echo "  ok cov_S${n}.svg" || echo "  FAIL cov_S${n}"
    done
    # brown-out / reset recovery has no step of its own: window on the resetn dip
    ( cd "$B" && ./sim +vcd +brownout >/dev/null 2>&1 )
    python3 "$W" "$V" --center resetn --pre 250 --post 900 --no-corrupt --mark-label "reset released" --active-only --keep clk \
        --svg "$OUT/cov_brownout.svg" --title "Coverage — brown-out: resetn dips mid-run, firmware recovers" \
        --sig clk --sig resetn --sig sck --sig afe_irq --sig eeprom.wip --sig aieng.f_run \
        --bus csb --bus spim.state --bus afe.idx --bus step >/dev/null 2>&1 \
        && echo "  ok cov_brownout.svg" || echo "  FAIL cov_brownout"
fi
echo "done -> $OUT"
