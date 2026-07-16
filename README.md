# iAcoustic™ PicoSoC — Verification & Validation

A **comprehensive verification & validation methodology and test software** for the
open-source **PicoSoC (RV32)** microcontroller acting as the embedded **traffic
controller** of the iAcoustic™ acoustic/vibration sensing platform (Ai Linear
Applications-Engineering take-home).

The work is bottom-up and fully runnable: every peripheral is modeled and verified in
isolation against an independent reference, the PicoSoC is customized for the role, and
then the **customized PicoSoC runs real C firmware that drives the whole system** and
self-checks every required behavior — closed with an offline golden cross-check. The
entire suite simulates on **Verilator** (no iverilog); the C-backed AI engine reaches the
simulator through **DPI-C**.

## Contents

- [1. Overview & quick start](#1-overview--quick-start)
- [2. The system & how it is wired](#2-the-system--how-it-is-wired)
- [3. The customized PicoSoC (deep dive)](#3-the-customized-picosoc-deep-dive)
  - [3.1 What PicoRV32 is and its quirks vs other RISC-V cores](#31-what-picorv32-is-and-its-quirks-vs-other-risc-v-cores)
  - [3.2 The chosen parameters and why](#32-the-chosen-parameters-and-why)
  - [3.3 Why we added an iomem→SPI master (instead of the built-in SPI)](#33-why-we-added-an-iomemspi-master-instead-of-the-built-in-spi)
  - [3.4 Why we added a boot ROM](#34-why-we-added-a-boot-rom)
- [4. Verification methodology, tools & the testbench](#4-verification-methodology-tools--the-testbench)
- [5. Component designs, interfaces, tests & waveforms](#5-component-designs-interfaces-tests--waveforms)
  - [5.1 SPI EEPROM (Microchip 25LCxxx)](#51-spi-eeprom-microchip-25lcxxx)
  - [5.2 AI Processing Engine](#52-ai-processing-engine)
  - [5.3 Wireless Transmitter](#53-wireless-transmitter)
  - [5.4 Analog Front End (AFE)](#54-analog-front-end-afe)
  - [5.5 Boot ROM + boot stub](#55-boot-rom--boot-stub)
  - [5.6 SPI master](#56-spi-master)
  - [5.7 SPI bus arbiter + contention](#57-spi-bus-arbiter--contention)
- [6. Firmware & system integration](#6-firmware--system-integration)
- [7. Security fault-injection experiments](#7-security-fault-injection-experiments)
- [8. Coverage tests (the harder scenarios)](#8-coverage-tests-the-harder-scenarios)
- [9. Coverage & assignment-scenario traceability](#9-coverage--assignment-scenario-traceability)
- [10. State-machine diagrams](#10-state-machine-diagrams)
- [11. Engineering assumptions](#11-engineering-assumptions)
- [12. Questions I would ask before product qualification](#12-questions-i-would-ask-before-product-qualification)

---

## 1. Overview & quick start

Five functional blocks are coordinated by the customized **PicoSoC (RV32)** over a
**shared 3-wire SPI bus** (SCK / MOSI / MISO) with a **per-slave chip-select**, plus a
memory-mapped AFE and an on-chip boot ROM:

```
                     shared 3-wire SPI bus  (SCK / MOSI / MISO) + per-slave CS
   ┌──────────┐   ┌───────────┐   ┌──────────────┐            ┌──────────────┐
   │ SPI EEPROM│   │ AI engine │   │ Wireless TX  │            │ AFE (sensor) │
   │ (25LCxxx) │   │ (ARM SPI) │   │              │            │ memory-mapped│
   └────┬─────┘    └─────┬─────┘   └──────┬───────┘            └──────┬───────┘
     CS0│            CS1 │ irq6      CS2  │ irq7                  irq5 │ (priority)
        └────────────────┴───── PicoSoC (RV32) traffic controller ────┴── boot ROM
```

**Quick start** (Verilator 5.x, `riscv32-unknown-elf-gcc`; no `sudo`, no iverilog):

```bash
bash run_all_verification.sh                        # 6 device benches (EEPROM/AI/wireless/AFE/SPI-master/contention)
bash system/run_system_verification.sh              # full firmware-driven system (rv32ic)
ARCH=rv32e bash system/run_system_verification.sh   # RV32E (16-register) build
bash coverage_test/run_coverage_verification.sh     # the harder assignment scenarios
bash contention_test/run_contention_verification.sh # SPI bus contention (2 masters + arbiter)
bash glitch_test/run_glitch_verification.sh         # security fault-injection (+ emfi_/iomem_/overvolt_)
```
Any device run script takes a scenario id (`Tn`) to run/report just that scenario
(`bash ai_engine_c/run_ai_engine_c_verification.sh T10`). Every pipeline builds with
`verilator --binary --timing`, self-checks, and exits non-zero on any failure.

**Result headline:** all device benches pass (EEPROM 498, AI 455, wireless 1225, AFE 15,
SPI-master 7, contention 11 checks — 0 failures); the system run passes on **rv32ic and
rv32e** with the golden match `8E@35`; all four fault-injection studies reproduce their
vulnerability; and the coverage suite passes all ten hard scenarios plus brown-out/reset
recovery.

**Every test has a captured waveform.** All **93** waveforms in this document are rendered
from real Verilator VCDs by [tools/vcd_wave.py](tools/vcd_wave.py) and windowed to the exact
scenario they illustrate — 67 per-test (EEPROM 18, AI 19, wireless 16, AFE 4, SPI-master 6,
contention 4), 11 per firmware step, 10 per coverage scenario, and 5 fault injections.
Regenerate them all with `bash tools/gen_test_svgs.sh`. Each testbench traces a scenario
marker (`cur_test` in the device benches; `sim_ctrl`'s `STEP` register, stamped by the
firmware, for the system and coverage runs) which is what the renderer windows on.

---

## 2. The system & how it is wired

Two buses tie the system together, both instantiated in the wrapper
[system/rtl/system_top.v](system/rtl/system_top.v) (the PicoSoC itself is **not** edited):

| Bus / interface | Signals | Driven by | Reaches |
|---|---|---|---|
| **iomem** (CPU ↔ custom peripherals) | `iomem_valid`, `iomem_addr[31:0]`, `iomem_wstrb[3:0]`, `iomem_wdata[31:0]` → ; ← `iomem_rdata[31:0]`, `iomem_ready` | CPU drives valid/addr/wstrb/wdata; the selected peripheral drives rdata/ready | SPI master `0x03`, AFE `0x04`, sim_ctrl `0x05`, boot ROM `0x06` (decoded from `addr[31:24]`) |
| **SPI** (shared 3-wire) | `SCK`, `MOSI` (master→slaves); `MISO` (slaves→master, `pullup`, idle-high, Hi-Z when deselected); `CSb[3:0]` | SPI master drives SCK/MOSI/CSb; the *selected* slave drives MISO | EEPROM (`csb[0]`), AI engine (`csb[1]`), wireless (`csb[2]`) |
| **IRQ** | `irq_5`, `irq_6`, `irq_7` (each ANDed with `resetn`) | AFE / AI engine / wireless | CPU interrupt inputs |

**Address · chip-select · interrupt map**

| Block | Interface | Base / CS | Registers | IRQ |
|---|---|---|---|---|
| SPI master | iomem master | `0x0300_0000` | CS `+0`, XFER `+4` | — |
| AFE | iomem slave | `0x0400_0000` | DATA `+0`, CTRL `+4` | **irq_5** (priority) |
| sim_ctrl | iomem slave | `0x0500_0000` | OUT `+0`, EXIT `+4` | — |
| boot ROM | iomem slave (RO) | `0x0600_0000` | word-addressed ROM | — |
| **EEPROM** | SPI slave | **`csb[0]`** | 25LCxxx command set | — |
| **AI engine** | SPI slave | **`csb[1]`** | ID/STATUS/CFG/COEFF/RESULT | **irq_6** |
| **Wireless TX** | SPI slave | **`csb[2]`** | ID/STATUS/CFG/PKT/ACK | **irq_7** |

Why this wiring: the three SPI devices share one physical bus (fewer pins, matches the
assignment's "3-wire SPI") and are addressed by **mutually-exclusive chip-selects** — only
one slave drives MISO at a time, the rest are Hi-Z (verified in the SPI-master bench). The
AFE is **memory-mapped rather than SPI** so it can be given interrupt **priority** (a
1-cycle `irq_5` pulse per sample), which is exactly the assignment's "PicoSoC must give the
AFE priority" requirement. Per-block port tables appear in §5.

---

## 3. The customized PicoSoC (deep dive)

[soc/picosoc.v](soc/picosoc.v) is a drop-in replacement for the upstream
`picorv32/picosoc/picosoc.v` — **only the PicoRV32 parameter values differ**; the SoC
structure (memory map, iomem bus, UART, flash XIP) is unchanged, and upstream `picorv32/`
is left pristine.

### 3.1 What PicoRV32 is and its quirks vs other RISC-V cores

PicoRV32 is a small, configurable **RV32I[M][C]** core. Compared with more conventional
RISC-V cores it has real quirks that shaped this design:

- **No standard privileged/CSR interrupt model.** Instead of the RISC-V trap/CSR
  architecture, PicoRV32 has a **custom interrupt ISA** — `getq`/`setq` (move to/from the
  q-registers), `retirq`, `maskirq`, `waitirq`, `timer` — and a tiny built-in controller
  with 32 IRQ lines. Interrupts vector to a fixed `PROGADDR_IRQ`. This is why the firmware's
  ISR is a hand-written q-register wrapper ([system/fw/start.S](system/fw/start.S)) rather
  than a CSR trap handler.
- **q-registers instead of a shadow stack.** On IRQ entry the return address goes to `q0`
  and the pending-IRQ bitmask to `q1`; `q2`/`q3` are free scratch. This lets the ISR save
  context *without* first clobbering a general-purpose register — key to low, deterministic
  IRQ latency.
- **The register file is a replaceable module** (`PICORV32_REGS`). Turning on q-registers
  needs **36 entries** (x0–x31 + q0–q3); the stock 32-entry file *aliases* q0–q3 onto x0–x3
  and corrupts interrupt state — a real bug we hit and fixed by supplying
  [picosoc_regs36.v](system/rtl/picosoc_regs36.v) through that hook (no core edit).
- **Multi-cycle, not pipelined.** PicoRV32 is a compact state machine (fetch → decode →
  load-rs → exec → …), so an SPI master that *stalls the bus* until a byte completes is a
  natural fit (one store = one byte, no polling) — this shows up as measurable wait-states.
- **No MMU, no privilege levels, no A/F/D extensions.** It is deliberately a
  microcontroller-class core; that is exactly what a traffic controller needs.

### 3.2 The chosen parameters and why

> **Guiding principle:** the PicoSoC is a *traffic controller, not a DSP* — the AI engine
> does the math. The scarce resource is **deterministic interrupt latency** for the
> real-time AFE, on a **low-power** part that must be **verifiable**. So we spend area on
> interrupts, measurement and safety, and claw it back from arithmetic the SoC isn't doing.

| Parameter | Stock | This config | Why |
|---|:---:|:---:|---|
| `ENABLE_IRQ` (+`_TIMER`) | 1 | **1** | the AFE-priority story rides on interrupts; timer for timeouts |
| `ENABLE_IRQ_QREGS` | 0 | **1** ⬆ | q-registers → deterministic, ABI-safe, low-latency ISRs (**the key change**) |
| `CATCH_MISALIGN` / `CATCH_ILLINSN` | 1 | **1** | a qualifiable part must trap, not silently misbehave — and traps become testable |
| `ENABLE_COUNTERS` | 1 | **1** | `RDCYCLE`/`RDINSTRET` = a measurement instrument (used to measure wait-states) |
| `ENABLE_COUNTERS64` | 1 | **0** ⬇ | 32-bit counters suffice for µs-scale latency |
| `COMPRESSED_ISA` | 1 | **1** | ~30 % code density in a small RAM |
| `ENABLE_REGS_16_31` | 1 | **1** | full RV32I regs (firmware also proven **RV32E**-clean) |
| `ENABLE_REGS_DUALPORT` | 1 | **1** | reads both operands in one cycle → lower CPI / tighter WCET; ~free on FPGA |
| `BARREL_SHIFTER` | 1 | **0** ⬇ | low-power; two-stage shift suffices |
| `ENABLE_MUL` / `ENABLE_DIV` / `ENABLE_FAST_MUL` | 1/1/0 | **0/0/0** ⬇ | DSP is offloaded to the AI engine; re-enable plain `MUL` only if profiling shows a hotspot |
| `LATCHED_MEM_RDATA` | 0 | **0** | correctness: our SRAM/spimemio/iomem present rdata only in the ready cycle |

Interrupt latching is per-line: **AFE sample-ready → edge/latched** (never miss a 1-cycle
pulse); **AI/wireless status → level**. Headline: *stock PicoSoC is tuned like a
general-purpose MCU (mul/div/barrel on, fast ISRs off); for a traffic controller we invert
that.*

### 3.3 Why we added an iomem→SPI master (instead of the built-in SPI)

The stock PicoSoC's only SPI is **`spimemio`** — a **QSPI-flash execute-in-place**
controller with a **single** chip-select (`flash_csb`), purpose-built to fetch instructions
from one flash chip. Our system has **three** SPI slaves (EEPROM, AI engine, wireless) that
each need their **own** chip-select and arbitrary command framing. `spimemio` can bit-bang
via its config register, but it is a flash controller, not a general master, and it has no
notion of multiple selects. So we **add** a small memory-mapped **multi-CS SPI master**
([system/rtl/spi_master.v](system/rtl/spi_master.v)) on the iomem bus: a write to `XFER`
runs one 8-bit mode-0 transfer and **stalls the CPU until it completes** (one store = one
byte). This is added *hardware in the wrapper* — `picosoc.v` is untouched — and it is the
natural way to give firmware clean, per-slave SPI access.

### 3.4 Why we added a boot ROM

PicoSoC has **no on-chip boot ROM**: stock, it boots **XIP from external flash**, and its
only on-chip memory is *volatile* RAM. The assignment's system has **one** non-volatile
store — the SPI **EEPROM** — and **no flash**. So the first-stage boot code needs a fixed,
non-volatile home: we **add** a tiny read-only boot ROM ([system/rtl/bootrom.v](system/rtl/bootrom.v))
at `0x0600_0000` holding a **boot stub**. At reset (`PROGADDR_RESET = 0x0600_0000`) the CPU
runs the stub, which does one sequential EEPROM `READ` of `[len][application]`, copies it
into RAM, and jumps to it. After boot, instruction fetch is from fast **RAM** and data is
over **SPI** to the EEPROM — two non-competing paths from the single device. Again, this is
added iomem hardware; the reset vector is a PicoSoC *parameter*.

---

## 4. Verification methodology, tools & the testbench

**Dependencies / tools**

| Tool | Role |
|---|---|
| **Verilator 5.x** (`--binary --timing`) | *the* simulator — compiles each SV testbench (with `#delay` timing, `$display`, `$dumpvars`) straight to an executable. **No iverilog is used anywhere.** |
| `riscv32-unknown-elf-gcc` | builds the firmware (rv32ic and rv32e), the boot stub, and the offline golden |
| DPI-C | bridges the AI-engine C brain to Verilator (`import "DPI-C"`); Verilator has no VPI |
| Python 3 | generates the AFE capture (`tools/gen_afe_samples.py`) and renders waveform SVGs (`tools/vcd_wave.py`) |

**Layered strategy.** L0 — Verilator elaboration proves each RTL module is well-formed.
L1 — every SPI peripheral is modeled and checked against an **independent golden** (directed
+ constrained-random + timing + fault injection). L2 — the customized PicoSoC runs **real C
firmware** driving all peripherals and self-checks the required behaviors end-to-end, closed
with an offline golden cross-check. The **same models** verified at L1 are reused unchanged
at L2.

**How a testbench is built (and why).** Every device is an **SPI slave**, so every device
bench uses the same shape (diagram below): a **SPI-master BFM** frames transactions
(CS-low → opcode → payload → CS-high), the DUT responds, and correctness is decided by an
**independent scoreboard** — a *shadow model* for the EEPROM, an *independent
re-implementation of the matched filter* for the AI engine, a *far-end air capture* for the
wireless — never by comparing the DUT to itself. `check(cond,msg)` counts one assertion; a
region compare counts one per byte, so every number is traceable to a scenario. Self-timed
delays (`Twc`, `T_AIR`) and AC-timing checkers are **measured**, not assumed.

```mermaid
flowchart LR
    SEQ["Test sequencer<br/>(directed + random)"] --> BFM["SPI-master BFM<br/>xfer / cs_lo / cs_hi"]
    BFM -->|"SCK / CS / MOSI"| DUT["device model (DUT)"]
    DUT -->|"MISO / irq / status"| BFM
    BFM -->|"observed"| CHK{{"check()"}}
    SEQ -->|"same stimulus"| GOLD[("independent golden<br/>shadow / re-impl / air-capture")]
    GOLD -->|"expected"| CHK
    CHK --> R(["PASS / FAIL + per-scenario tally"])
```

**On the Verilator migration** (three real differences from iverilog, all handled): the AI
brain moved **VPI → DPI-C** (`extern "C"` since Verilator compiles user `.c` as C++, passed
by absolute path); a DPI call with side-effects inside an `if()` condition is evaluated
twice by Verilator, so it is hoisted to a variable; and the AFE's CSV parse switched to an
SV `string` + a `$fgets`-driven loop. UVM was ruled out (needs a commercial simulator).

---

## 5. Component designs, interfaces, tests & waveforms

Each subsection gives the **design**, an **I/O table** naming every interface and what it
wires to, and a **per-test table** — for every scenario: what defect it is hunting, how it
is implemented, and the expected result — followed by **one captured waveform per test**.

Every waveform is rendered from a real Verilator VCD by
[tools/vcd_wave.py](tools/vcd_wave.py), windowed to exactly that scenario via a traced
`cur_test` marker (see [tools/gen_test_svgs.sh](tools/gen_test_svgs.sh)); regenerate them
all with `bash tools/gen_test_svgs.sh`.

**What each waveform shows.** The clock, plus **every signal that actually changes in that
window — interface *and* internal**. Each render is handed a generous pool of candidates (the
device pins, but also the state machines, latches, counters and shift registers inside the
DUT) and `--active-only` drops any lane that is constant across the window. So the lanes
differ from test to test *because the behaviour does*: the EEPROM's write test surfaces the
`wel` latch, `cmd`, `bit_cnt` and the `rx` shift register; its `Twc` test surfaces `wip`; the
AI engine's detection test surfaces `f_anom`/`res`/`proc_cycles`. Nothing constant is drawn,
so no waveform is padded with flat lines.

**A note on the clock lane:** the EEPROM / AI / wireless benches are *pure SPI* benches with
no system clock — **`sck` is the clock** and is shown on every one of their waveforms. The
AFE / SPI-master / contention / system / coverage benches are synchronous and show the system
**`clk`**. In the system and coverage runs, peripheral internals are named by instance
(`eeprom.wip`, `aieng.f_anom`, `wtx.fifo_count`, `spim.state`, `afe.idx`) since several
modules share leaf signal names.

### 5.1 SPI EEPROM (Microchip 25LCxxx)

**Files:** [rtl/spi_eeprom_25lcxx.sv](eeprom_model/rtl/spi_eeprom_25lcxx.sv) · [tb](eeprom_model/tb/tb_spi_eeprom.sv) · [run](eeprom_model/run_eeprom_verification.sh). Self-authored from the DS22040A datasheet (no open-source *Verilog* model of this part exists).

**Design.** A behavioral model of the 25AA/25LC family (defaults = 25LC256: 32 KB, 64-byte
page, 16-bit address, SPI mode 0/3, MSB-first). It implements the full instruction set
(`READ 0x03`, `WRITE 0x02`, `WREN 0x06`, `WRDI 0x04`, `RDSR 0x05`, `WRSR 0x01`), the status
register `{WPEN,-,-,-,BP1,BP0,WEL,WIP}`, the write-enable latch, a **self-timed `Twc`
write cycle** (WIP held, array unreadable, only RDSR serviced), page-write **wrap+overwrite**,
block protection (BP1:BP0), the `HOLD` pause, `WPEN`+`WP̅` status protection, and AC-timing
checkers. On real silicon `Twc` is **5 ms** — enormous next to a real-time sensor stream, so
it is an overflow/timeout hazard the system exercises.

| Interface | Port | Dir | Wired to |
|---|---|---|---|
| SPI clock | `sck` | in | shared **SCK** (mode 0/3) |
| SPI data-in | `si` | in | shared **MOSI** — commands + write data, latched on SCK↑ |
| SPI data-out | `so` | out | shared **MISO** — read data on SCK↓; **Hi-Z when deselected** |
| Chip select | `cs_n` | in | **`csb[0]`** from the SPI master (active low) |
| Write protect | `wp_n` | in | tied `1` at top level |
| Hold | `hold_n` | in | tied `1` at top level (exercised in T11) |
| Timing errors | `timing_err_count` | out | bench-only observability (`tec`) |
| Params | `INIT_FILE`, `TWC`, `TIMING_CHECKS` | — | image / write-cycle time / checker enable |

**Verification:** SPI-master BFM + a **golden shadow memory**; 18 scenarios, **498 checks, 0 failures**.

| # | What it hunts | How it's implemented | Expected |
|---|---|---|---|
| **T1** | Wrong power-on state (a part that boots write-enabled or busy is unsafe) | `RDSR` immediately after power-on | status `0x00` (WIP=0, WEL=0) |
| **T2** | `WREN` not arming the write-enable latch | `WREN`, then `RDSR` | `WEL=1` |
| **T3** | `WRDI` not disarming it (would leave writes armed) | `WRDI`, then `RDSR` | `WEL=0` |
| **T4** | Basic write/read datapath + address decode | `WREN`→`WRITE`→wait `Twc`→`READ` | byte reads back; shadow matches |
| **T5** | **Fault:** a write accepted *without* `WREN` (silent corruption) | `WRITE` with no preceding `WREN` | array **unchanged** (`FF`) |
| **T6** | Page-write datapath across a full page | `WREN`→`WRITE` 64 bytes→`Twc`→verify | all 64 bytes match shadow |
| **T7** | **Fault:** page-boundary **wrap** (DS22040A §2.3 — data silently overwrites the page start) | write past the page end, then verify both the wrapped tail and the overwritten head | wraps within page; head **overwritten** |
| **T8** | Write-cycle timing wrong (firmware must not poll too early) | timestamp `WIP` high→low via `RDSR` | WIP-high duration ≈ `TWC` |
| **T9** | Sequential read roll-over at the top of the array | `READ` past the last address | address wraps to `0x0000` |
| **T10** | **Fault:** block protection not enforced | `WRSR` sets BP1:BP0, then write inside/outside the protected region | protected write rejected; unprotected succeeds |
| **T11** | **Priority/contention:** `HOLD` not pausing a transfer (the datasheet's mechanism for servicing a higher-priority interrupt mid-transfer) | drive `hold_n` low mid-`READ`, then release | transfer **pauses** then resumes with correct data |
| **T12** | Corner cases the directed tests miss | 60-iteration constrained-random soak (random addr/len writes+reads) scored against the shadow | every byte matches (266 checks) |
| **T13** | **Fault:** `WPEN`+`WP̅` status protection not enforced | assert WPEN, drive `wp_n` low, attempt `WRSR` | `WRSR` **rejected** |
| **T14** | A BP boundary off-by-one (protects one byte too many/few) | sweep **all** BP combinations, write just below and exactly at each boundary | below → written; at → unchanged |
| **T15** | Reads incorrectly page-wrapping (only *writes* wrap) | one `READ` spanning a page boundary | all 8 bytes contiguous |
| **T16** | **Fault:** commands honored during `Twc` (would corrupt an in-flight write) | issue a second `WRITE` while WIP=1 | ignored; only `RDSR` serviced; original write intact |
| **T17** | The AC-timing checker false-alarming on legal traffic | run all legal traffic, read `tec` | `tec == 0` |
| **T18** | **Negative test:** the checker failing to fire (a checker that never fires proves nothing) | deliberately violate `tHI`/`tLO` | violation **flagged**, `tec > 0` |

**EEPROM waveforms** — one per test, captured from the Verilator VCD:

| | |
|---|---|
| **T1** power-on status | ![T1](docs/waveforms/eeprom_T1.svg) |
| **T2** WREN sets WEL | ![T2](docs/waveforms/eeprom_T2.svg) |
| **T3** WRDI clears WEL | ![T3](docs/waveforms/eeprom_T3.svg) |
| **T4** byte write + read-back | ![T4](docs/waveforms/eeprom_T4.svg) |
| **T5** write without WREN ignored | ![T5](docs/waveforms/eeprom_T5.svg) |
| **T6** full 64-byte page write | ![T6](docs/waveforms/eeprom_T6.svg) |
| **T7** page-boundary wrap | ![T7](docs/waveforms/eeprom_T7.svg) |
| **T8** self-timed Twc cycle | ![T8](docs/waveforms/eeprom_T8.svg) |
| **T9** sequential read roll-over | ![T9](docs/waveforms/eeprom_T9.svg) |
| **T10** block protection | ![T10](docs/waveforms/eeprom_T10.svg) |
| **T11** HOLD pauses/resumes | ![T11](docs/waveforms/eeprom_T11.svg) |
| **T12** randomized soak | ![T12](docs/waveforms/eeprom_T12.svg) |
| **T13** WPEN + WP protection | ![T13](docs/waveforms/eeprom_T13.svg) |
| **T14** all BP combinations | ![T14](docs/waveforms/eeprom_T14.svg) |
| **T15** read crosses pages | ![T15](docs/waveforms/eeprom_T15.svg) |
| **T16** commands ignored during Twc | ![T16](docs/waveforms/eeprom_T16.svg) |
| **T17** no AC-timing violations on legal traffic — T17 is an *instantaneous* assertion on the error counter with no window of its own, so this view spans the legal traffic before it (`tec` stays `0`) up to T18's violation | ![T17](docs/waveforms/eeprom_T17_T18.svg) |
| **T18** deliberate tHI/tLO violation is flagged (negative test) | ![T18](docs/waveforms/eeprom_T18.svg) |


### 5.2 AI Processing Engine

**Files:** [rtl/ai_engine_spi.sv](ai_engine_c/rtl/ai_engine_spi.sv) (SV wrapper) + [c/ai_dpi.c](ai_engine_c/c/ai_dpi.c) (DPI-C brain) + [c/ai_detect.h](ai_engine_c/c/ai_detect.h) (shared detector) · [tb](ai_engine_c/tb/tb_ai_engine_c.sv).

**Design.** A SystemVerilog SPI wrapper over a **C program** that does the processing. The
SV owns the SPI control plane (framing, status, coefficient length+checksum validation, the
interrupt line) **and an on-chip weight register file**; the C runs a **matched-filter fault
detector**: `score[n] = Σ w[k]·(x[n-k]−64)`, fault when `(score>>5) ≥ THRESH`. The 16 weights
are an impact template that correlates with periodic bearing-fault impacts. Two design points:

- **Weights live in RTL registers.** `LOAD_COEFF 0x10` writes 16 taps into `weights[0:15]`,
  read back with **`READ_COEFF 0x11 [addr]→[weight]`**, cleared on reset; the C keeps a synced
  copy only as its compute working set.
- **Result latency = the real host compute cost.** On the tripping sample the C times its own
  computation with the host cycle counter (`__rdtsc`) and the wrapper delays the
  ANOMALY/result/IRQ by *that many* pico clock cycles (measured live, ~50–300).

| Interface | Port | Dir | Wired to |
|---|---|---|---|
| SPI clock | `sck` | in | shared **SCK** |
| SPI data-in | `si` | in | shared **MOSI** |
| SPI data-out | `so` | out | shared **MISO** (Hi-Z when deselected) |
| Chip select | `cs_n` | in | **`csb[1]`** |
| Interrupt | `irq` | out | **irq_6** (via `& resetn`) — anomaly/status |

**Verification:** SPI BFM + an **independent SV re-implementation** of the filter; 19 scenarios, **455 checks, 0 failures**.

| # | What it hunts | How it's implemented | Expected |
|---|---|---|---|
| **T1** | Device not enumerable (can't confirm the right part is on CS1) | `READ_ID` | `0xA1E00001` |
| **T2** | Wrong power-on state | `READ_STATUS` after reset | READY only, no ANOM/ERR |
| **T3** | Config registers not read/writable | `WRITE_CFG`/`READ_CFG` round-trip | value reads back |
| **T4** | **Fault:** running with no coefficients (would "detect" on garbage) | `RUN` before any `LOAD_COEFF` | **ERR**, not RUNNING |
| **T5** | Coefficient download path | `LOAD_COEFF` (valid len+checksum) | COEFF_LOADED set |
| **T6** | **Fault:** corrupted download accepted | `LOAD_COEFF` with a **bad checksum** | **ERR**, coefficients rejected |
| **T7** | **Fault:** malformed download accepted | `LOAD_COEFF` with a **bad length** | **ERR** |
| **T8** | Engine won't start when correctly configured | `RUN` after valid coefficients | RUNNING |
| **T9** | **False positives** on healthy machinery | push a benign stream | **no anomaly** |
| **T10** | **False negatives** + the whole detect→report path | push a spike (`0xC8`@6) | BUSY→**ANOMALY**+**IRQ**, exact record (sample+index) |
| **T11** | IRQ mask ignored (would break poll-mode) | mask IRQ, then trigger an anomaly | ANOM set, **IRQ line stays low** |
| **T12** | Soft reset not clearing state | `SOFT_RESET` after an anomaly | flags cleared |
| **T13** | Corners the directed tests miss | 80-iteration randomized soak vs the independent golden | every result matches |
| **T14** | **Fault:** samples processed while stopped | `PUSH_SAMPLE` while not RUNNING | ignored |
| **T15** | Threshold off-by-one | push exactly at and just below THRESH | `≥` is exact |
| **T16** | Re-latch behavior after a read (a real bug we hit in-system) | anomaly → `READ_RESULT` (clears) → push another spike | re-latches correctly |
| **T17** | Reading a result before any anomaly | `READ_RESULT` with no anomaly | default record, no false alarm |
| **T18** | **Detection is genuinely weight-driven** (not hard-coded) | reload with different/zero weights and re-run | result changes; zero weights → **no detection** |
| **T19** | Weights aren't really in registers (would make `LOAD_COEFF` cosmetic) | `LOAD_COEFF`→**`READ_COEFF`** round-trip, then reset | taps read back; reset clears them |

**AI engine waveforms** — one per test, captured from the Verilator VCD:

| | |
|---|---|
| **T1** READ_ID | ![T1](docs/waveforms/ai_T1.svg) |
| **T2** power-on status | ![T2](docs/waveforms/ai_T2.svg) |
| **T3** config read/write | ![T3](docs/waveforms/ai_T3.svg) |
| **T4** RUN without coefficients → ERR | ![T4](docs/waveforms/ai_T4.svg) |
| **T5** LOAD_COEFF valid | ![T5](docs/waveforms/ai_T5.svg) |
| **T6** bad checksum → ERR | ![T6](docs/waveforms/ai_T6.svg) |
| **T7** bad length → ERR | ![T7](docs/waveforms/ai_T7.svg) |
| **T8** RUN with coefficients | ![T8](docs/waveforms/ai_T8.svg) |
| **T9** benign stream → no anomaly | ![T9](docs/waveforms/ai_T9.svg) |
| **T10** anomaly → ANOMALY + IRQ | ![T10](docs/waveforms/ai_T10.svg) |
| **T11** IRQ masked | ![T11](docs/waveforms/ai_T11.svg) |
| **T12** SOFT_RESET clears flags | ![T12](docs/waveforms/ai_T12.svg) |
| **T13** randomized soak | ![T13](docs/waveforms/ai_T13.svg) |
| **T14** PUSH while stopped ignored | ![T14](docs/waveforms/ai_T14.svg) |
| **T15** threshold is exact | ![T15](docs/waveforms/ai_T15.svg) |
| **T16** re-latch after READ_RESULT | ![T16](docs/waveforms/ai_T16.svg) |
| **T17** READ_RESULT before anomaly | ![T17](docs/waveforms/ai_T17.svg) |
| **T18** detection is weight-dependent | ![T18](docs/waveforms/ai_T18.svg) |
| **T19** weights in on-chip registers | ![T19](docs/waveforms/ai_T19.svg) |


### 5.3 Wireless Transmitter

**Files:** [rtl/wireless_tx_spi.sv](wireless_tx/rtl/wireless_tx_spi.sv) · [tb](wireless_tx/tb/tb_wireless_tx.sv).

**Design.** An SPI slave modeling the control plane the traffic controller must handle when
forwarding anomaly reports: ID/status/config, `WRITE_PKT 0x40 [len][payload][crc8]` with
length+CRC validation, a **bounded transmit FIFO** (depth 4) with overflow backpressure, a
self-timed **`T_AIR`** airtime (BUSY while in flight), a **fault/link-down** mode (NAK), a
maskable **IRQ** on completion/error, a far-end "air" capture, and a `TX_HOLD` bit to fill
the FIFO deterministically. Status: `IDLE BUSY DONE ERR [FIFO count]`.

| Interface | Port | Dir | Wired to |
|---|---|---|---|
| SPI clock | `sck` | in | shared **SCK** |
| SPI data-in | `si` | in | shared **MOSI** |
| SPI data-out | `so` | out | shared **MISO** (Hi-Z when deselected) |
| Chip select | `cs_n` | in | **`csb[2]`** |
| Interrupt | `irq` | out | **irq_7** (via `& resetn`) — DONE/ERR |

**Verification:** SPI BFM + a **far-end air capture** scoreboard; 16 scenarios, **1225 checks, 0 failures**.

| # | What it hunts | How it's implemented | Expected |
|---|---|---|---|
| **T1** | Device not enumerable | `READ_ID` | `0x57130001` |
| **T2** | Wrong power-on state | `READ_STATUS` | IDLE |
| **T3** | Config registers not read/writable | `WRITE_CFG`/`READ_CFG` (FAULT bit) | reads back |
| **T4** | The core send path + airtime timing | `WRITE_PKT`, watch status | BUSY ≈ `T_AIR` → **DONE**+IRQ; payload on air |
| **T5** | Status flags never clearing (would wedge the ISR) | `READ_ACK` after DONE | DONE/ERR/IRQ cleared |
| **T6** | Packet **re-ordering** under queueing | queue several packets | delivered **in order** |
| **T7** | **Fault:** FIFO overflow silently dropping without telling firmware | `TX_HOLD`, push DEPTH+1 packets | **ERR** raised, packet dropped |
| **T8** | **Fault:** corrupted packet transmitted | `WRITE_PKT` with a **bad CRC** | **ERR**, **not delivered** |
| **T9** | **Comms failure:** no recovery after a link drop | set FAULT (link down) → send → clear FAULT → send | NAK/drop, then **recovers** to ACK |
| **T10** | IRQ mask ignored | mask IRQ, send | DONE set, **IRQ line low** |
| **T11** | Soft reset not clearing FIFO/flags | `SOFT_RESET` | flags + FIFO cleared |
| **T12** | Corners the directed tests miss | 30-iteration randomized soak vs the air capture | every payload matches |
| **T13** | Length edge cases | max-length and **zero-length** packets | both handled correctly |
| **T14** | IRQ only firing on success (firmware would miss errors) | trigger an **ERR** with IRQ enabled | **IRQ fires on ERR** too |
| **T15** | FIFO occupancy not visible to firmware | read `status[7:4]` while queueing | reports the true count |
| **T16** | Off-by-one overflow (rejecting a legal exactly-full FIFO) | push **exactly** DEPTH packets | **no ERR** — all accepted |

**Wireless TX waveforms** — one per test, captured from the Verilator VCD:

| | |
|---|---|
| **T1** READ_ID | ![T1](docs/waveforms/wl_T1.svg) |
| **T2** power-on status = IDLE | ![T2](docs/waveforms/wl_T2.svg) |
| **T3** config read/write | ![T3](docs/waveforms/wl_T3.svg) |
| **T4** WRITE_PKT → T_AIR → DONE+IRQ | ![T4](docs/waveforms/wl_T4.svg) |
| **T5** READ_ACK clears flags | ![T5](docs/waveforms/wl_T5.svg) |
| **T6** packets deliver in order | ![T6](docs/waveforms/wl_T6.svg) |
| **T7** FIFO overflow → ERR | ![T7](docs/waveforms/wl_T7.svg) |
| **T8** bad CRC → ERR | ![T8](docs/waveforms/wl_T8.svg) |
| **T9** link-down → NAK → recovery | ![T9](docs/waveforms/wl_T9.svg) |
| **T10** IRQ masked | ![T10](docs/waveforms/wl_T10.svg) |
| **T11** SOFT_RESET clears FIFO | ![T11](docs/waveforms/wl_T11.svg) |
| **T12** randomized soak | ![T12](docs/waveforms/wl_T12.svg) |
| **T13** max/zero-length packets | ![T13](docs/waveforms/wl_T13.svg) |
| **T14** IRQ fires on ERR | ![T14](docs/waveforms/wl_T14.svg) |
| **T15** FIFO count in status | ![T15](docs/waveforms/wl_T15.svg) |
| **T16** exactly-full FIFO | ![T16](docs/waveforms/wl_T16.svg) |


### 5.4 Analog Front End (AFE)

**Files:** [system/rtl/afe_stream.v](system/rtl/afe_stream.v) · [tools/gen_afe_samples.py](tools/gen_afe_samples.py) · [tb](system/tb/tb_afe.v).

**Design.** The AFE is the **real-time sensor source** — a memory-mapped `iomem` peripheral
(`0x04`), **not** an SPI slave, precisely so it can be given interrupt **priority**. Once
enabled it reads digitized samples from **`samples.csv`** (a synthetic but physically-grounded
bearing-fault capture; anomaly = first impact `0x8E` at index 35), raising a **1-cycle `irq_5`
pulse** per sample. Reading `DATA` returns the sample, clears the interrupt, and advances.
The standalone bench runs with no CSV present, so the model uses its 6-sample fallback
(`10 20 30 40 50 C0`).

| Interface | Port | Dir | Wired to |
|---|---|---|---|
| Clock/reset | `clk`, `resetn` | in | system clock / reset |
| iomem select | `sel` | in | `sel_afe` (`addr[31:24]==0x04`) |
| iomem request | `iomem_addr`, `iomem_wstrb`, `iomem_wdata` | in | iomem bus (`addr[2]` = DATA/CTRL) |
| iomem response | `ready`, `rdata[31:0]` | out | iomem → CPU (DATA read returns sample + advances) |
| Interrupt | `irq` | out | **irq_5** (via `& resetn`) — 1-cycle pulse per sample (**priority**) |

**Verification:** iomem BFM + IRQ pulse monitor; 5 scenarios, **15 checks, 0 failures**.

| # | What it hunts | How it's implemented | Expected |
|---|---|---|---|
| **T1** | Spurious interrupts before enable (a reset-time `X` latched as an IRQ — **a real bug this caught**) | wait a full period with streaming disabled | **no IRQ** |
| **T2** | Wrong/mis-ordered sample data | enable, then read the whole sequence via `DATA` | samples `10 20 30 40 50 C0` in order |
| **T3** | Sample rate wrong (real-time budget) | timestamp successive IRQs | inter-sample gap ≈ `PERIOD` |
| **T4** | Streaming past the end of the capture | wait 3 periods after the last sample | **no further IRQ** |
| **T5** | **A held-level IRQ instead of a pulse** (double-latches → duplicate samples — **a real bug this caught**) | count pulses and measure width every cycle | exactly `NSAMP` pulses, **each 1 cycle** |

**AFE waveforms** — one per test, captured from the Verilator VCD:

| | |
|---|---|
| **T1** quiet before enable | ![T1](docs/waveforms/afe_T1.svg) |
| **T2 + T3** sample sequence and inter-sample period — *one window covers both* (T3's timing checks run inside T2's read loop) | ![T2](docs/waveforms/afe_T2.svg) |
| **T4** streaming stops after NSAMP | ![T4](docs/waveforms/afe_T4.svg) |
| **T5** every IRQ is a clean 1-cycle pulse | ![T5](docs/waveforms/afe_T5.svg) |


### 5.5 Boot ROM + boot stub

**Files:** [system/rtl/bootrom.v](system/rtl/bootrom.v) · [system/fw/stub.c](system/fw/stub.c).

**Design.** A read-only `iomem` peripheral at `0x06` holding the first-stage **stub** (see
§3.4 for *why* it exists).

| Interface | Port | Dir | Wired to |
|---|---|---|---|
| Clock | `clk` | in | system clock |
| iomem select | `sel` | in | `sel_boot` (`addr[31:24]==0x06`) |
| iomem request | `iomem_addr` | in | iomem bus (word-addressed ROM) |
| iomem response | `ready`, `rdata[31:0]` | out | iomem → CPU (instruction fetch) |

**Verification — transitive, and deliberately so.** The boot ROM has no separate bench
because it is proven by the thing that depends on it: reaching system step 1 (`ID=A1E00001`)
is only possible if the stub was fetched from ROM, ran, read `[len][app]` out of the EEPROM
over SPI, copied it into RAM, and jumped to it. A dedicated ROM bench would prove less than
the system run already does. Its waveform is the system boot itself (§6).

### 5.6 SPI master

**Files:** [system/rtl/spi_master.v](system/rtl/spi_master.v) · [tb](system/tb/tb_spi_master.v).

**Design.** A memory-mapped, mode-0, **4-chip-select** SPI master (see §3.3 for *why* it was
added rather than reusing `spimemio`). A write to `XFER` runs one 8-bit transfer and **stalls
the bus** until the 8 SCK cycles complete — one store = one byte, no polling. It also carries
`bus_req`/`bus_gnt` for multi-master arbitration (§5.7); in the single-master system
`bus_gnt` is tied `1`, so that path is inert.

| Interface | Port | Dir | Wired to |
|---|---|---|---|
| Clock/reset | `clk`, `resetn` | in | system clock / reset |
| iomem select | `sel` | in | `sel_spi` (`addr[31:24]==0x03`) |
| iomem request | `iomem_addr`, `iomem_wstrb`, `iomem_wdata` | in | iomem bus (`+0`=CS, `+4`=XFER) |
| iomem response | `ready`, `rdata[31:0]` | out | iomem → CPU (`ready` held low = wait-states) |
| SPI clock | `sck` | out | shared **SCK** → all slaves |
| SPI data-out | `mosi` | out | shared **MOSI** → all slaves |
| SPI data-in | `miso` | in | shared **MISO** ← selected slave |
| Chip selects | `csb[3:0]` | out | EEPROM `[0]`, AI `[1]`, wireless `[2]` |
| Arbitration | `bus_req` / `bus_gnt` | out/in | `spi_arbiter` (tied `gnt=1` when single-master) |

**Verification:** drives **real** slaves (EEPROM on CS0, wireless on CS1) on a shared bus; 6 scenarios, **7 checks, 0 failures**.

| # | What it hunts | How it's implemented | Expected |
|---|---|---|---|
| **T1** | CS decode wrong (would talk to the wrong device) | write CS mask to select the EEPROM | only `csb[0]` drops (`csb=0xE`) |
| **T2** | Byte framing/sampling wrong — **and multi-slave tri-state** | `RDSR` through the master while the other slave sits on the bus | status `0x00` — correct **only if** the deselected slave holds SO Hi-Z |
| **T3** | Multi-byte command sequences / CS framing between commands | `WREN` (CS toggles) then `RDSR` | `WEL=1` |
| **T4** | Full write/read round-trip through the master | `WREN`→`WRITE 0x0123=0x7E`→`Twc`→`READ` | reads back `0x7E` |
| **T5** | Addressing a **second** slave on the same bus | select CS1, `READ_ID` the wireless | `csb=0xD`; ID `0x57130001` |
| **T6** | **Bus contention:** a deselected slave still driving MISO | deselect everything, sample the shared line | MISO **floats high** (pullup) — all SOs Hi-Z |

**SPI master waveforms** — one per test, captured from the Verilator VCD:

| | |
|---|---|
| **T1** CS decode | ![T1](docs/waveforms/spim_T1.svg) |
| **T2** byte transfer + tri-state | ![T2](docs/waveforms/spim_T2.svg) |
| **T3** multi-byte command | ![T3](docs/waveforms/spim_T3.svg) |
| **T4** write/read round-trip | ![T4](docs/waveforms/spim_T4.svg) |
| **T5** second slave (wireless) | ![T5](docs/waveforms/spim_T5.svg) |
| **T6** all deselected → MISO floats | ![T6](docs/waveforms/spim_T6.svg) |


### 5.7 SPI bus arbiter + contention

**Files:** [system/rtl/spi_arbiter.v](system/rtl/spi_arbiter.v) · [system/rtl/spi_master.v](system/rtl/spi_master.v) (`bus_req`/`bus_gnt`) · [tb](contention_test/tb/tb_contention.v) · [run](contention_test/run_contention_verification.sh).

**Design — and why the SPI master was redesigned.** A single-master bus cannot *have*
contention, so supporting it required a real change: `spi_master` gained a **`bus_req` /
`bus_gnt`** pair, and a **transaction-level arbiter** was added. The master asserts `bus_req`
for the **whole transaction** (from the CS-asserting write until the CS-deasserting write) and
only drives the bus / advances a transfer while granted; otherwise it holds `ready` low and
**stalls its CPU**. The arbiter uses a **locking-priority** policy: when the bus is free the
lowest-index requester wins, and the grant is **locked** to it until it drops `bus_req` — so a
frame is never pre-empted half-way. The granted master's `{sck,mosi,csb}` are muxed onto the
physical bus and `miso` is fanned back out, so **by construction at most one master ever
drives the bus** (`gnt` is one-hot-or-zero) and contention becomes a **bounded wait-state
instead of an electrical collision**. Tying `bus_gnt=1'b1` in `system_top.v` makes the
single-master system behave exactly as before (verified: system + SPI-master bench unchanged).

| Interface | Port | Dir | Notes |
|---|---|---|---|
| Clock/reset | `clk`, `resetn` | in | |
| Master 0 handshake | `m0_req` / `m0_gnt` | in/out | higher priority |
| Master 0 SPI | `m0_sck`, `m0_mosi`, `m0_csb` / `m0_miso` | in / out | muxed to the bus when granted |
| Master 1 handshake | `m1_req` / `m1_gnt` | in/out | lower priority |
| Master 1 SPI | `m1_sck`, `m1_mosi`, `m1_csb` / `m1_miso` | in / out | |
| Shared bus | `bus_sck`, `bus_mosi`, `bus_csb` / `bus_miso` | out / in | to EEPROM + AI + wireless |
| Observability | `lock_o[1:0]` | out | one-hot owner; `00` = free |

**Verification:** two masters + arbiter + **real** EEPROM and wireless slaves on one bus; 5 scenarios, **11 checks, 0 failures** (289 contended cycles, 291 stall cycles observed).

| # | What it hunts | How it's implemented | Expected |
|---|---|---|---|
| **T1** | Arbitration breaking the uncontended case | m0 alone reads EEPROM status | status `0x00`; `both_granted==0` |
| **T2** | *(setup)* — arms a known byte for T3 to read back | m0 writes `0x3C` to `0x0555`, waits `Twc` | — (no checks; enables T3's data check) |
| **T3** | **Real bus contention:** collision, corruption, or priority inversion when two masters want the bus at once | m0 (EEPROM `READ`) and m1 (wireless `READ_ID`) launch **simultaneously** in `fork…join`; monitors count `both_granted`, `m1_stall`, `contended` every cycle | **no collision** (`both_granted==0`); contention really happened (`contended>0`); the loser really **stalled** (`m1_stall>0`); **both** transactions correct (`0x3C`, `0x57130001`); priority held (`t_m1_done ≥ t_m0_done`) |
| **T4** | **Starvation/liveness** — the loser locked out forever | after contention, m1 transacts alone | m1 works; still no double-grant |
| **T5** | Mutual exclusion violated *anywhere* in the run | global monitor over the whole simulation | `both_granted == 0` for every cycle |

**Contention waveforms** — one per test, captured from the Verilator VCD:

| | |
|---|---|
| **T1** uncontended baseline | ![T1](docs/waveforms/cont_T1.svg) |
| **T3** **both masters request → arbiter serializes** (`req0/gnt0` vs `req1/gnt1`, `lock`, and m1 stalling) | ![T3](docs/waveforms/cont_T3.svg) |
| **T4** liveness — m1 gets the bus afterwards | ![T4](docs/waveforms/cont_T4.svg) |
| **T5** mutual-exclusion invariant | ![T5](docs/waveforms/cont_T5.svg) |


---

## 6. Firmware & system integration

**Files:** [system/tb/tb_system.v](system/tb/tb_system.v) · [system/fw/firmware.c](system/fw/firmware.c) · [run](system/run_system_verification.sh).

The customized PicoSoC boots from the EEPROM and runs C firmware that **performs and
self-checks** each behavior; the run then cross-checks the AI result against an offline
golden. **PASS on rv32ic and rv32e**, golden match `8E@35`, weights proven load-bearing.

```mermaid
flowchart TB
    subgraph H["tb_system (harness)"]
      CLK["clock / reset / watchdog / trap + bus-stall detectors"]
    end
    subgraph D["system_top (DUT)"]
      direction TB
      BR["boot ROM (stub)"]; CPU["customized PicoSoC<br/>CPU + 32KB RAM<br/>runs firmware.c"]
      SPIM["SPI master (iomem)"]; AFE["AFE (iomem) samples.csv"]; SC["sim_ctrl"]
      EE["EEPROM [firmware][weights]"]; AI["AI engine (C brain, DPI)"]; WL["wireless TX"]
      BR -->|"reset vector"| CPU
      CPU -->|"iomem"| SPIM; AFE -->|"irq5 (priority)"| CPU; CPU -->|"iomem"| SC
      SPIM -->|"CS0"| EE; SPIM -->|"CS1"| AI; SPIM -->|"CS2"| WL
      AI -->|"irq6 anomaly"| CPU; WL -->|"irq7"| CPU
    end
    EE -. "boot: stub copies app+weights into RAM" .-> CPU
    SC --> PF(["RESULT: PASS / FAIL"])
    AI -. "reported anomaly" .-> XC{{"golden cross-check 8E@35"}}
    GOLD["offline golden (same detector)"] --> XC --> PF
```

**The 12 in-system tests.** Every step self-checks inside the firmware and aborts the run with
`fail(n)` (which writes fail-code `n` to `SIM_EXIT`) the moment a check fails — so a green run
is a real end-to-end proof, not a log to eyeball. Steps 1–8 are the eight behaviors the
assignment requires of the traffic controller; steps 9–12 are fault/robustness tests added on
top. Each step stamps its number into `sim_ctrl`'s `STEP` marker register, which is traced —
that is how the per-step waveforms below are windowed.

| # | What it's looking for | How it's tested | Expected result |
|---|---|---|---|
| **1** | The AI engine absent, mis-wired to the wrong CS, or not responding after reset — nothing downstream is trustworthy if enumeration fails | `SOFT_RESET` then `READ_ID` over SPI on `csb[1]` | ID = `0xA1E00001`, else `fail(1)` |
| **2** | Coefficients unreadable from the EEPROM, or the wrong address/byte order (would silently train the detector on garbage) | sequential `READ` of 16 bytes from `COEFF_ADDR` (`0x2000`) on `csb[0]` | first weight = `0x40` (the matched-filter template), else `fail(2)` |
| **3** | The coefficient **download** failing or being silently rejected | `LOAD_COEFF` (len + checksum) then `READ_STATUS` | `COEFF_LOADED` set **and** `ERR` clear, else `fail(3)` |
| **4** | Config registers not actually writable (a write that doesn't stick would mis-configure detection) | write scratch reg `0x5A` and read it back; then set `THRESH=0x80` and `CTRL=RUN\|IRQ_EN` | scratch reads back `0x5A`, else `fail(4)` |
| **5** | The engine not actually entering the armed state it was told to | `READ_STATUS` | `RUNNING` **and** `COEFF_LOADED` both set, else `fail(5)` |
| **6** | Interrupts never arriving / the AFE never streaming — the real-time path failing to start | `irq_enable()`, `AFE_CTRL=1`, then spin until the ISR reports an anomaly | AFE `irq_5` fires, ISR runs, loop makes progress |
| **7** | Sensor data not reaching the AI engine (the core relay duty) | the ISR forwards **every** AFE sample to the AI engine over SPI (`PUSH_SAMPLE`) and counts them | samples forwarded (`g_sent` > 0), stream keeps up |
| **8** | The anomaly result being lost, wrong, or not forwarded to the wireless TX | on `irq_6`, `READ_RESULT` **once**, then `WRITE_PKT` the report to `csb[2]` and read the ACK | code `A1`, sample `8E`, index `35`; wireless **ACK** = `0x06` |
| **9** | The anomaly log not surviving a write/read round-trip in NV storage | `WREN`→`WRITE` the 4-byte record to EEPROM `0x4000`→wait `Twc`→`READ` back | read-back matches `A18E0023` |
| **10** | AI config registers being fragile under repeated read/write | write/read-back config patterns on the AI engine | every pattern reads back correctly |
| **11** | **Comms failure with no recovery** — a link drop wedging the controller | force wireless `FAULT=1` (link down) → send → observe NAK → clear FAULT → resend | NAK while down, then **recovers to ACK** |
| **12** | **A corrupted download being accepted**, and no recovery path | send `LOAD_COEFF` with a deliberately **bad checksum** → check `ERR` → re-download correctly | `ERR` raised, then re-download **recovers** |

**System waveforms** — one per firmware step, captured from the Verilator VCD (`clk`, the shared SPI bus, all three IRQ lines, `csb`, and the `step` marker):

| | |
|---|---|
| **Step 1** init AI engine — `READ_ID` on `csb[1]` | ![S1](docs/waveforms/sys_S1.svg) |
| **Step 2** read coefficients from EEPROM (`csb[0]`) | ![S2](docs/waveforms/sys_S2.svg) |
| **Step 3** `LOAD_COEFF` download → COEFF_LOADED | ![S3](docs/waveforms/sys_S3.svg) |
| **Step 4** write config registers (THRESH/RUN/IRQ_EN) | ![S4](docs/waveforms/sys_S4.svg) |
| **Step 5** read status registers | ![S5](docs/waveforms/sys_S5.svg) |
| **Steps 6 + 7** IRQs enabled, AFE streaming, ISR relays samples — *one window covers both* (they are the same real-time loop: `irq_5` in, `PUSH_SAMPLE` out) | ![S6](docs/waveforms/sys_S6.svg) |
| **Step 8** anomaly `irq_6` → `READ_RESULT` → forward to wireless (`csb[2]`) → ACK | ![S8](docs/waveforms/sys_S8.svg) |
| **Step 9** EEPROM anomaly-log write + read-back | ![S9](docs/waveforms/sys_S9.svg) |
| **Step 10** AI config-register robustness | ![S10](docs/waveforms/sys_S10.svg) |
| **Step 11** wireless link-down → NAK → recovery → ACK | ![S11](docs/waveforms/sys_S11.svg) |
| **Step 12** bad coeff download → ERR → re-download recovers | ![S12](docs/waveforms/sys_S12.svg) |

The ISR is the heart of the real-time path — it forwards each AFE sample to the AI engine and
reads the anomaly result exactly once (a read-once + stop-forwarding fix that prevents a
multi-anomaly re-latch). Supporting files: [start.S](system/fw/start.S) (the **q-register IRQ
vector**, `x16..x31` saves guarded with `#ifndef __riscv_e` so one source builds for RV32E)
and [stub.c](system/fw/stub.c) (the boot stub). Engineering findings baked in: `-mno-relax`
(the ISR must not depend on `gp`), the IRQ restore reloads `irq_regs` directly, BFM IRQs are
gated with `resetn`, and the AFE IRQ is a 1-cycle pulse. The firmware is **libgcc-free** so it
links for both rv32ic and rv32e.

---

## 7. Security fault-injection experiments

Four whole-system **hardware fault-injection** studies, each its own folder with custom
firmware, all reproduced on Verilator. They ask one question: once the AI engine has
**already detected** a fault, can a physical attack make the traffic controller **bypass** it
and report "safe"? They attack four different layers but converge on one root cause — a
single, unprotected, **fail-open** verdict — and one family of fixes.

Each firmware detects the anomaly, reads the AI result (which **clears** the engine's latch,
leaving exactly one live copy of the verdict), holds that verdict across a "trust window",
then acts on it. The testbench arms on a firmware marker and injects during that window, then
classifies the outcome as **CORRECT** (attack failed), **BYPASS** (silent — the dangerous
one), **TRAP**, or **HANG** (denial-of-service). Verilator supports the deep hierarchical
pokes these need (RAM cells, CPU register file, peripheral registers). *These are authorized
fault-injection tests against our own design, in simulation.*

| Study | What it's looking for | How it's implemented | Result (verified) |
|---|---|---|---|
| **[glitch_test/](glitch_test/)** — voltage glitch, SRAM cell | Whether a VDD/GND-short glitch on **one data-memory cell** can flip an already-detected verdict to "safe" | firmware stores the verdict in a single volatile SRAM cell (`FAULT_LATCH` @`0x4000`); the tb collapses that cell `0xFA → 0x5A` during the trust window | control **alarms (FAULT)**; glitched run **BYPASSES (SAFE)** — vulnerability reproduced |
| **[emfi_test/](emfi_test/)** — EM fault injection, CPU register bank | Whether a **spatially-localized** EM pulse over the register file can corrupt the verdict or control flow. EMFI hits physically-adjacent cells, so it fuzzes a *bank* of registers | firmware pins the verdict `0xFA` in `s2` (x18) across the trust window via inline asm; the tb XORs a fuzz mask into `cpuregs.regs[]` bank-by-bank (G0–G4) | **G2** (x16–23, holds `s2`) → **BYPASS**; **G0** (ra/sp/gp) → **HANG** (DoS); G1/G3/G4 → CORRECT (fuzz hit dead regs) |
| **[iomem_test/](iomem_test/)** — peripheral register, iomem bus | Whether faulting a **memory-mapped peripheral register** (not CPU state) is enough to flip the verdict — the attack surface most people forget | firmware derives its verdict from one SPI read of the AI result; the tb XORs a mask into a target iomem register at each SPI byte completion (`+onlybyte=N` isolates one byte) | **T0** `spim.rxreg` `A1→5E` → **BYPASS**; **T2** `spim.csb` → **BYPASS** (transfer desync); T1 `spim.rdata` → CORRECT (reloaded from `rxreg`); T3 `afe.rdata` → CORRECT (not in path) |
| **[overvolt_test/](overvolt_test/)** — over-voltage, RAM region | The **electrical dual** of the glitch: forcing cells toward the HIGH rail across a *region*, and how outcome severity scales with blast radius | tb ORs `0xFFFFFFFF` into a band `[VW−R, VW+R]` of RAM on the marker; `+span=R` sets the radius | radius **0/256/2048** → verdict `FA→FFFFFFFF` = **BYPASS**; radius **4096** (all RAM incl. code) → **HANG** |

**Fault-injection waveforms** — captured from the Verilator VCD; the red strobe marks the injection instant:

| | |
|---|---|
| **Glitch** — the verdict cell collapses `000000FA → 0000005A` inside the trust window, and the firmware then reports SAFE | ![glitch](docs/waveforms/glitch.svg) |
| **EMFI G2** — the fuzz mask lands on the `s2` bank holding the verdict → reported SAFE (silent bypass) | ![emfi g2](docs/waveforms/emfi_g2.svg) |
| **EMFI G0** — the same attack on the `ra/sp/gp` bank corrupts the stack pointer → the CPU hangs (denial-of-service rather than bypass) | ![emfi g0](docs/waveforms/emfi_g0.svg) |
| **iomem T0** — the SPI RX register is faulted `A1 → 5E` as the byte completes, so the CPU *reads* the wrong verdict straight off the bus | ![iomem](docs/waveforms/iomem_t0.svg) |
| **Over-voltage** — a region of RAM forced toward the high rail: the verdict becomes `FFFFFFFF` and the check fails open | ![overvolt](docs/waveforms/overvolt.svg) |

**Why they all work, and how to fix it.** Every bypass has the same shape: after `READ_RESULT`
clears the engine's latch there is exactly **one** live, unprotected copy of the verdict, and
the comparison is **fail-open** (anything that isn't the "fault" value reads as safe). The
mitigations follow directly: make the compare **fail-closed** (require a positive "safe"
token, treat anything else as a fault), store the verdict **redundantly** (complementary
pairs, so a single-cell collapse is detectable), **re-derive or re-read** it at the decision
point rather than trusting a stale copy, **commit it to the EEPROM before clearing** the
engine latch, and add **brown-out / EM / over-voltage supervision** that resets rather than
letting the CPU run through the disturbance. The G0 hang is a reminder that not every
injection is a silent bypass — some are pure denial-of-service, which a watchdog should catch.

---

## 8. Coverage tests (the harder scenarios)

**Files:** [coverage_test/fw/cov_fw.c](coverage_test/fw/cov_fw.c) · [tb/tb_cov.v](coverage_test/tb/tb_cov.v) · [run](coverage_test/run_coverage_verification.sh).

These cover the assignment scenarios the base system flow doesn't reach — **without modifying
the PicoSoC**, so everything is driven from firmware plus testbench control of `resetn`. Each
scenario self-checks and prints `COV <name>: PASS`; a failure also writes a distinct fail-code
to `SIM_EXIT`. As in the system run, the firmware stamps each scenario number into the traced
`STEP` marker, which is what windows the per-scenario waveforms below.
**Result: 10/10 scenarios PASS + brown-out recovery confirmed.**

| # | What it's looking for | How it's tested | Expected result |
|---|---|---|---|
| **1** | **Wait-state analysis** — how many cycles the CPU actually loses to one SPI byte (the number the real-time budget depends on); a master that *didn't* stall would silently return garbage | read the cycle counter with `RDCYCLE` either side of a single `xf()` transfer; the SPI master holds `ready` low for the whole 8-bit frame | one byte costs **≥ 16 cycles** (measured, not assumed) |
| **2** | **Timeout handling** — firmware hanging forever on a peripheral that never answers | put the wireless link down (`FAULT=1`) so it NAKs and never sets `DONE`, then poll under a **bounded** guard | the guard fires and the firmware moves on (no infinite wait) |
| **3** | **Buffer underflow** — reading a queue that has nothing in it corrupting state or wedging the bus | `READ_ACK` from the wireless with an empty FIFO / nothing sent | graceful idle/NAK, no hang, no corruption |
| **4** | **Sleep / wake** — the CPU unable to idle and be woken by the real-time source | spin doing nothing ("asleep") until an AFE interrupt advances `g_afe` | wakes on **`irq_5`** and makes progress |
| **5** | **Simultaneous acquisition + EEPROM access** — a slow EEPROM read starving the real-time stream, or the two corrupting each other on the shared bus | repeatedly `READ` coefficients from the EEPROM while the AFE streams in the background | reads return correct data (`0x40`) **and** acquisition stays live |
| **6** | **Concurrent wireless TX + acquisition** — transmitting while sampling | send 4 packets, awaiting ACK for each, while the AFE streams | every packet ACKs (`0x06`) **and** acquisition stays live |
| **7** | **Interrupt collisions** — two interrupt sources pending at once, one starving the other or the ISR losing one | drive an AI anomaly (`irq_6`) while AFE `irq_5` is also active, so both are pending | the ISR services **both** (and clears the AI latch so `irq_6` doesn't re-fire forever) |
| **8** | **Worst-case traffic** — corruption when every peripheral is hammered back-to-back | tight loop: EEPROM read + AI push + AI status + wireless packet + ACK, ×8 | no corruption; all data correct |
| **9** | **Long-duration stress** — drift/leak/wedge over a long run | 200 iterations of mixed EEPROM + AI traffic | stays stable for the full 200 |
| **10** | **Brown-out / reset recovery** — a supply dip leaving the system dead or in a half-state (needs control of `resetn`, so the **testbench** injects it, not firmware) | `tb_cov` dips `resetn` mid-run (`+brownout`), holds it low 40 cycles, releases; RAM retains the app | the firmware **restarts and runs to completion** |

A **real firmware bug surfaced here**: the ISR itself uses the shared SPI bus (to clear the AI
latch), so it must not pre-empt a main-code SPI transaction — a classic shared-bus re-entrancy
hazard. The poll-based scenarios therefore run with interrupts disabled to keep the bus
single-owner. This is exactly the class of defect the verification exists to catch.

**Coverage waveforms** — one per scenario, captured from the Verilator VCD (`clk`, the shared SPI bus, all three IRQ lines, `csb`, and the `step` marker):

| | |
|---|---|
| **1** wait-state: one `xf()` stalls the CPU for a whole SPI frame | ![C1](docs/waveforms/cov_S1.svg) |
| **2** timeout: link-down wireless never sets DONE; bounded guard fires | ![C2](docs/waveforms/cov_S2.svg) |
| **3** buffer underflow: ACK read with an empty FIFO | ![C3](docs/waveforms/cov_S3.svg) |
| **4** sleep/wake: idle until `irq_5` wakes progress | ![C4](docs/waveforms/cov_S4.svg) |
| **5** acquisition + EEPROM access concurrently | ![C5](docs/waveforms/cov_S5.svg) |
| **6** concurrent wireless TX + acquisition | ![C6](docs/waveforms/cov_S6.svg) |
| **7** interrupt collisions: `irq_5` and `irq_6` both pending | ![C7](docs/waveforms/cov_S7.svg) |
| **8** worst-case traffic: every peripheral back-to-back | ![C8](docs/waveforms/cov_S8.svg) |
| **9** long-duration stress (200 iterations) | ![C9](docs/waveforms/cov_S9.svg) |
| **10** brown-out: `resetn` dips mid-run, firmware recovers | ![C10](docs/waveforms/cov_brownout.svg) |

---

## 9. Coverage & assignment-scenario traceability

| Component | Checks (Verilator) | Golden / reference |
|---|--:|---|
| SPI EEPROM (DS22040A) | **498** | shadow memory |
| AI Processing Engine | **455** | independent matched filter + host golden |
| Wireless Transmitter | **1225** | far-end air scoreboard |
| Analog Front End | **15** | iomem BFM + fixed sequence |
| SPI master + bus | **7** | real slaves; tri-state check |
| SPI bus contention | **11** | 2-master arbiter; real EEPROM + wireless slaves |
| System integration | 12-step flow + golden | offline golden cross-check |
| Coverage suite | 10 scenarios + brown-out | self-checking `cov_fw` + `tb_cov` |

All three coverage types the assignment asks for are **measured**, not asserted — run
`bash tools/run_code_coverage.sh` to reproduce (report lands in
[docs/coverage/report.txt](docs/coverage/), annotated sources in `docs/coverage/annotated/`).

**Code coverage — measured** (`verilator --coverage`, merged across all 7 instrumented runs,
**DUT only**: covering your own testbench proves nothing):

| RTL | Line | Toggle | | RTL | Line | Toggle |
|---|--:|--:|---|---|--:|--:|
| `picorv32.v` (the CPU) | **77.8 %** | 68.3 % | | `spi_master.v` | **100 %** | 47.3 % |
| `picosoc.v` | 100 % | 65.4 % | | `spi_arbiter.v` | **100 %** | **100 %** |
| `picosoc_regs36.v` | 100 % | 99.1 % | | `afe_stream.v` | 75.0 % | 42.8 % |
| `spi_eeprom_25lcxx.sv` | 70.6 % | 38.3 % | | `bootrom.v` | 100 % | 76.1 % |
| `ai_engine_spi.sv` | 67.1 % | 47.2 % | | `system_top.v` | 100 % | 62.8 % |
| `wireless_tx_spi.sv` | 51.4 % | 28.0 % | | `sim_ctrl.v` | 100 % | 47.8 % |
| `spimemio.v` | 50.0 % | 32.9 % | | `simpleuart.v` | 55.6 % | 50.2 % |
| | | | | **TOTAL** | **68.4 %** (418/611) | **53.1 %** (4102/7729) |

*Reading the numbers honestly:* `spimemio.v`/`simpleuart.v` are the **stock flash-XIP and UART
blocks this design does not use** — they are instantiated but deliberately unexercised, and they
drag the total down. The blocks this project actually adds (`spi_master`, `spi_arbiter`,
`bootrom`, `system_top`, `picosoc_regs36`) are at **100 % line**. Toggle coverage is
structurally lower because wide datapaths (32-bit buses, a 32 KB memory array) never see most
bit patterns — that is expected, not a defect.

**Functional + state-machine coverage — measured** via **50 SVA `cover` points** embedded in the
RTL (`--coverage-user`): every FSM state, every error edge, every BP combination, FIFO
empty/exactly-full, IRQ masked/unmasked, and real bus contention (`m0_req && m1_req`).
**50/50 = 100 % of distinct cover points are hit** across the suite.

*(Per-**instance** the raw number is 104/151 ≈ 69 %, because a model is instantiated in several
benches — the EEPROM's `HOLD` point exists in the system instance too, and the system never
uses HOLD. Hit-somewhere is the meaningful metric; the per-instance figure is reported by
`tools/cov_report.py` as-is rather than massaged.)*

> **Getting to 100 % took fixing two bugs of my own — both worth the story.**
> **(1) Unobservable coverpoints.** `WREN`, `WRDI` and `HOLD` were sampled on `posedge sck` —
> but WREN/WRDI are single-byte commands that execute on the **CS rising edge** (CS goes high
> straight after the 8th bit, so `cmd` never holds them at an SCK edge), and `HOLD` *stops the
> clock by definition*, so no SCK edge can ever observe it. The behaviour was tested and passing
> all along (T2/T3/T11); the **coverpoints** were unobservable — the same trap as a checker that
> can never fire, which is exactly why the timing checkers carry deliberate negative tests (T18).
> **(2) A merge that ate its own output.** `verilator_coverage --write $OUT/merged.dat $OUT/*.dat`
> globbed the *previous* `merged.dat` back in, so coverage points from **edited-away source lines
> survived forever** and quietly depressed the score. Per-run databases now live in
> `docs/coverage/runs/` so a merge can never re-absorb itself.

- **Timing coverage** — datasheet/spec envelopes enforced with proven checkers; `Twc`/`T_AIR`
  and the AI result latency are **measured**; wait-states measured with `RDCYCLE`.
- **Remaining gap** — coverage is collected but there is **no enforced threshold in CI**; a
  regression could lower it silently. Gating the regression on a minimum is the next step.

**Assignment-scenario traceability** (✅ done · ⚠️ by-design):

| Scenario | Status | Where |
|---|:--:|---|
| Power-up initialization | ✅ | system steps 1–5 |
| EEPROM read/write | ✅ | EEPROM bench; system reads + step-9 write-back |
| Coefficient download to AI | ✅ | system step 3; AI `LOAD_COEFF` |
| Continuous sensor acquisition | ✅ | system AFE stream |
| Interrupt handling | ✅ | system ISR; AI/wireless IRQ tests |
| Communication failures | ✅ | wireless link-down/bad-CRC; system step 11 |
| Buffer overflow | ✅ | wireless FIFO overflow (T7/T16) |
| Timeout handling | ✅ | coverage (bounded guard); EEPROM `Twc` |
| Wait-state analysis | ✅ | coverage (`RDCYCLE` measures the SPI-master stall) |
| Simultaneous wireless TX + acquisition | ✅ | coverage |
| Interrupt collisions | ✅ | coverage (AFE + AI co-pending) |
| Startup & recovery | ✅ | boot (system) + coverage brown-out/reset + system steps 11/12 |
| Long-duration stress | ✅ | coverage (200-iteration loop) + L1 soaks |
| Simultaneous acquisition + EEPROM access | ✅ | coverage |
| Buffer underflow | ✅ | coverage (empty-FIFO read) |
| Reset recovery / brown-out | ✅ | coverage (`tb_cov` dips `resetn`, firmware recovers) |
| Sleep / wake transitions | ✅ | coverage (interrupt-driven idle, wake on `irq_5`) |
| Worst-case traffic | ✅ | coverage (all peripherals hammered) |
| **Security: fault-injection bypass** | ✅ (bonus) | §7 — glitch / EMFI / iomem / over-voltage |
| **SPI bus contention** | ✅ | `contention_test/` — two independent SPI masters share one bus via `spi_arbiter`; proves mutual exclusion, priority, liveness, stall-based arbitration, and data correctness under contention (11 checks, 0 failures) |
| **Power management** | ⚠️ by design | the customized config *is* the power management (mul/div/barrel off, 32-bit counters); active low-power is demonstrated by the interrupt-driven idle (sleep/wake). The PicoSoC has no clock-gating/PMU hardware to exercise beyond that |

The only item not marked ✅ is honestly **by-design**: it would require adding a
power-management unit (clock gating) — hardware the PicoSoC does not have and that the
assignment does not ask us to invent.

---

## 10. State-machine diagrams

Every state below is driven and checked by the benches in §5 — including the transitions
that only exist to go wrong (they are the ones firmware gets caught by).

**SPI EEPROM — instruction FSM.** The `Twc` state is the hazard: for up to **5 ms** the array
is unreadable and every command except `RDSR` is ignored.

```mermaid
stateDiagram-v2
    [*] --> IDLE
    IDLE --> CMD: CS low
    CMD --> ADDR: READ / WRITE
    CMD --> STATUS: RDSR / WRSR
    CMD --> LATCH: WREN / WRDI
    ADDR --> DATA
    DATA --> IDLE: CS high (READ)
    DATA --> TWC: CS high (WRITE + WEL)
    TWC --> TWC: any cmd except RDSR IGNORED (T16)
    TWC --> IDLE: self-timed Twc elapses, WIP clears (T8)
    LATCH --> IDLE
    STATUS --> IDLE
    DATA --> IDLE: no WREN -> write dropped (T5)
    note right of TWC: WIP=1, array unreadable\nonly RDSR serviced
```

**AI Processing Engine — operating FSM.** `RUN` without coefficients is an error, not a
best-effort guess — an engine that "detects" on garbage is worse than one that refuses.

```mermaid
stateDiagram-v2
    [*] --> RESET
    RESET --> READY: power-on / SOFT_RESET (T12)
    READY --> ERR: RUN without coefficients (T4)
    READY --> COEFF_LOADED: LOAD_COEFF ok
    READY --> ERR: bad checksum / bad length (T6, T7)
    COEFF_LOADED --> RUNNING: RUN (T8)
    RUNNING --> RUNNING: PUSH_SAMPLE, score < THRESH (T9)
    RUNNING --> BUSY: score >= THRESH (T15)
    BUSY --> ANOMALY: after measured compute latency -> IRQ (T10)
    ANOMALY --> RUNNING: READ_RESULT clears the latch (T16)
    ERR --> READY: SOFT_RESET
    RUNNING --> READY: stop
    note right of ANOMALY: READ_RESULT CLEARS it —\nthe re-latch bug lived here
```

**Wireless Transmitter — transmit FSM.** Overflow and CRC failure must be *reported*, never
silently dropped.

```mermaid
stateDiagram-v2
    [*] --> IDLE
    IDLE --> RX_PKT: WRITE_PKT
    RX_PKT --> ERR: bad CRC -> not delivered (T8)
    RX_PKT --> ERR: FIFO full -> overflow (T7)
    RX_PKT --> FIFO: queued (exactly-full is OK, T16)
    FIFO --> BUSY: transmit starts
    BUSY --> DONE: T_AIR elapses -> IRQ (T4)
    BUSY --> ERR: link down -> NAK (T9)
    DONE --> IDLE: READ_ACK clears DONE/ERR/IRQ (T5)
    ERR --> IDLE: READ_ACK
    note right of BUSY: self-timed airtime;\nFIFO drains in order (T6)
```

**SPI master — transfer FSM (with bus arbitration).** `WAIT_GRANT` is what turns bus
contention into a bounded wait-state instead of an electrical collision.

```mermaid
stateDiagram-v2
    [*] --> S_IDLE
    S_IDLE --> WAIT_GRANT: CS-assert write, bus_gnt low
    WAIT_GRANT --> WAIT_GRANT: stall CPU (ready held low)
    WAIT_GRANT --> S_IDLE: bus_gnt -> take the bus (hold=1)
    S_IDLE --> S_LOW: XFER write (bus granted)
    S_LOW --> S_HIGH: half-bit elapsed, SCK rises
    S_HIGH --> S_LOW: sample MISO, shift, bitcnt++
    S_HIGH --> S_DONE: bitcnt == 7
    S_DONE --> S_IDLE: assert ready -> CPU resumes
    S_IDLE --> [*]: CS-deassert -> release bus (hold=0)
```

**Firmware — system flow (the 12 self-checked steps).**

```mermaid
stateDiagram-v2
    [*] --> BOOT
    BOOT --> INIT_AI: stub copies app from EEPROM to RAM, jumps
    INIT_AI --> READ_COEFFS: READ_ID == A1E00001 (1)
    READ_COEFFS --> DOWNLOAD: 16 weights from EEPROM 0x2000 (2)
    DOWNLOAD --> CONFIG: COEFF_LOADED, no ERR (3)
    CONFIG --> STATUS: THRESH / RUN / IRQ_EN (4)
    STATUS --> ACQUIRE: RUNNING + COEFF_LOADED (5)
    ACQUIRE --> ACQUIRE: irq_5 -> ISR relays sample to AI (6,7)
    ACQUIRE --> REPORT: irq_6 anomaly -> READ_RESULT once
    REPORT --> LOG: forward to wireless -> ACK 0x06 (8)
    LOG --> ROBUSTNESS: EEPROM write-back + read (9)
    ROBUSTNESS --> RECOVERY: AI config r/w (10)
    RECOVERY --> DONE: link-down->recover (11), bad coeff->recover (12)
    DONE --> [*]: SIM_EXIT = 0 (PASS)
```

---

## 11. Engineering assumptions

| # | Assumption | Basis / impact if wrong |
|---|---|---|
| 1 | **“3-wire SPI” means three *shared* wires** (SCK, MOSI, MISO) plus a per-slave chip-select not counted in the name — **not** half-duplex | Confirmed against DS22040A: the part has separate SI and SO pins, and §3.1 explicitly says a deselected device holds SO high-Z *“allowing multiple parts to share the same SPI bus.”* This corrected my initial guess. If it truly meant a half-duplex 3-wire bus, the SPI master and all three slave models change. |
| 2 | **The AFE delivers samples on its own port with an interrupt**, not as a fourth SPI slave | The assignment requires the AFE have **priority**; priority is impossible if it queues behind a 5 ms EEPROM write on a shared bus. If the AFE must sit on the SPI bus, the priority requirement needs re-negotiation (or a second bus). |
| 3 | **The AI engine's SPI protocol** (READ_ID / STATUS / CFG / LOAD_COEFF+len+checksum / PUSH_SAMPLE / READ_RESULT, IRQ on anomaly) | Its internals are explicitly out of scope, so I designed a plausible ARM-style register/command interface. The real protocol changes the firmware driver, **not** the verification architecture. |
| 4 | **The detector**: 16-tap matched filter, `score[n]=Σ w[k]·(x[n−k]−64)`, fault when `(score>>5) ≥ THRESH` | Chosen to be **deterministic** so a golden model can predict the engine exactly. Real iADE coefficients change the numbers, not the method. |
| 5 | **One 25LC256-class EEPROM holds the firmware image *and* the weights; there is no flash** | Drives the boot-ROM decision (§3.4). If a flash exists, XIP boot returns and the boot ROM can be dropped. |
| 6 | **Twc = 5 ms max, SPI ≤ 10 MHz** (25LC256 class) | Scaled down in simulation for runtime; what the tests actually exercise is the **ratio** of Twc to the sample period. |
| 7 | **Sample rate, sample width and the anomaly-latency budget are unspecified** | So I **measure** latency rather than asserting a limit — see question 1 in §12. |
| 8 | **Simulation-only environment**: BFMs stand in for silicon; `sim_ctrl` is a simulation-only peripheral | The SPI-master BFM has a physical twin (FT232H) so the same vectors could run on a bench. `sim_ctrl` would be compiled out of a real build. |

---

## 12. Questions I would ask before product qualification

| # | Question | Why it changes the verification |
|---|---|---|
| 1 | What is the **hard real-time budget** — sample rate, sample width, and the maximum acceptable anomaly-to-wireless latency? | Today I *measure* latency; given a number I can **assert** it and fail the regression when it regresses. **The single most valuable missing input.** |
| 2 | Can a sample ever be **dropped**, or is the stream lossless? What buffer depth is required? | Decides whether overflow is a bug or documented behaviour — and whether the AFE needs a deeper FIFO or DMA. |
| 3 | What is the **real** AI engine's SPI protocol, maximum clock, and IRQ semantics (level vs pulse, clear-on-read)? | Clear-on-read already produced a real bug here: reading the result cleared the latch and the verdict walked to the last impact. |
| 4 | How large are the ML coefficient sets, and are they updated **in the field**? | Field update makes EEPROM write endurance, power-loss-during-write, and image integrity qualification items. |
| 5 | What is the **power and clock budget** — will there be clock gating or a PMU? | Would turn the one ⚠️ row in §9 (power management) into a real, exercisable verification target. |
| 6 | What are the **environmental and safety requirements** (temperature, EMI, functional-safety level)? | Decides how far the fault-injection work in §7 must go, and whether fail-closed + redundancy become mandatory rather than advisory. |
| 7 | Is **hardware-in-the-loop** in scope (e.g. FT232H as a bench SPI master, real MEMS capture)? | My SPI-master BFM has a physical twin; the same vectors could run against real silicon. |
| 8 | What is the **brown-out / reset specification**, and is there an external supervisor? | I inject a dip and prove recovery; the real threshold and hold-time should become qualification limits. |
| 9 | Is the **anomaly verdict safety-relevant** (does a missed/false anomaly have a cost)? | Determines whether the fail-open verdict found in §7 is a blocker or an accepted risk. |
| 10 | Which **PicoSoC configuration** ships — is `ENABLE_REGS_16_31=0` (RV32E) acceptable for the area saving? | I proved the firmware is 16-register-clean; the decision is yours, and it changes what gets qualified. |
