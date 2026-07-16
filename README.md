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
  - [5.7 SPI bus arbiter + contention test](#57-spi-bus-arbiter--contention-test)
- [6. Firmware & system integration](#6-firmware--system-integration)
- [7. Security fault-injection experiments](#7-security-fault-injection-experiments)
- [8. Coverage tests (the harder scenarios)](#8-coverage-tests-the-harder-scenarios)
- [9. Coverage & assignment-scenario traceability](#9-coverage--assignment-scenario-traceability)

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

Each subsection gives the **design**, an **I/O table** (every port and what it wires to),
the **tests** (what, why, expected behavior, how implemented — including fault injection),
and a **waveform** (rendered from a Verilator VCD, with `clk`).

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

| Port | Dir | Wired to | Notes |
|---|---|---|---|
| `sck` | in | shared **SCK** | mode 0/3 |
| `si` | in | shared **MOSI** | commands + write data (latched on SCK↑) |
| `so` | out | shared **MISO** (Hi-Z when deselected) | read data (changes on SCK↓) |
| `cs_n` | in | **`csb[0]`** | active-low select |
| `wp_n`, `hold_n` | in | tied `1` | write-protect / hold disabled at top level |
| params | — | `INIT_FILE`, `TWC`, `TIMING_CHECKS` | image + write-cycle time |

**Tests (18 scenarios → 498 checks).** Directed T1–T4 (power-on status, WREN/WRDI latch,
byte write with WEL-during-cycle timing); **fault injection** T5 (write without WREN →
ignored), T7 (page-boundary **wrap + rollover overwrite**), T10/T14 (block-protected write
rejected at the exact boundary, every BP mode), T13 (WPEN+WP̅ blocks WRSR), T16 (only RDSR
serviced during Twc); timing T8 (WIP-high ≈ Twc), T17/T18 (no false alarms / a deliberate
out-of-spec clock **is** caught); and a 60-iteration constrained-random soak (T12) scored
against a shadow memory. Each corner that trips real firmware is covered explicitly.

![SPI EEPROM waveform: byte write then Twc](docs/waveforms/blk_eeprom.svg)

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

| Port | Dir | Wired to |
|---|---|---|
| `sck` | in | shared **SCK** |
| `si` | in | shared **MOSI** |
| `so` | out | shared **MISO** (Hi-Z when deselected) |
| `cs_n` | in | **`csb[1]`** |
| `irq` | out | **irq_6** (via `& resetn`) |

**Tests (19 scenarios → 455 checks).** Enumerate/status/config; **fault injection** — RUN
before coefficients → ERR (T4), bad checksum/length → ERR (T6/T7), PUSH while stopped ignored
(T14), zero weights → no detection (T18, proving the download is genuinely load-bearing);
detection T9/T10 (benign → no anomaly; spike `0xC8`@6 → ANOMALY→IRQ, exact record, cleared on
read), threshold off-by-one (T15), re-latch after read (T16); **T19** verifies the weights
are real registers (`LOAD_COEFF`→`READ_COEFF` round-trip + reset clears them); and an
80-iteration randomized soak (T13) scored against an **independent SV re-implementation** of
the filter. In-system, an offline golden sharing the exact detector header cross-checks the
live result (`8E@35`).

![AI engine waveform: anomaly latency then IRQ](docs/waveforms/blk_ai.svg)

### 5.3 Wireless Transmitter

**Files:** [rtl/wireless_tx_spi.sv](wireless_tx/rtl/wireless_tx_spi.sv) · [tb](wireless_tx/tb/tb_wireless_tx.sv).

**Design.** An SPI slave modeling the control plane the traffic controller must handle when
forwarding anomaly reports: ID/status/config, `WRITE_PKT 0x40 [len][payload][crc8]` with
length+CRC validation, a **bounded transmit FIFO** (depth 4) with overflow backpressure, a
self-timed **`T_AIR`** airtime (BUSY while in flight), a **fault/link-down** mode (NAK), a
maskable **IRQ** on completion/error, a far-end "air" capture, and a `TX_HOLD` bit to fill
the FIFO deterministically. Status: `IDLE BUSY DONE ERR [FIFO count]`.

| Port | Dir | Wired to |
|---|---|---|
| `sck`/`si`/`so` | in/in/out | shared **SCK/MOSI/MISO** (Hi-Z when deselected) |
| `cs_n` | in | **`csb[2]`** |
| `irq` | out | **irq_7** (via `& resetn`) |

**Tests (16 scenarios → 1225 checks).** Enumerate/status/config; delivery timing T4 (BUSY ≈
T_AIR → DONE+IRQ, payload on air), ACK handshake T5, in-order FIFO T6; **fault injection** —
FIFO overflow → ERR+drop (T7), exactly-full → no ERR (T16), bad CRC → rejected (T8),
link-down → NAK then recover (T9), IRQ-on-ERR (T14); maskable IRQ T10; max/zero-length (T13);
FIFO-occupancy in status (T15); and a 30-iteration randomized soak scored against a far-end
air capture.

![Wireless TX waveform: packet, T_AIR, DONE+IRQ](docs/waveforms/blk_wireless.svg)

### 5.4 Analog Front End (AFE)

**Files:** [system/rtl/afe_stream.v](system/rtl/afe_stream.v) · [tools/gen_afe_samples.py](tools/gen_afe_samples.py) · [tb](system/tb/tb_afe.v).

**Design.** The AFE is the **real-time sensor source** — a memory-mapped `iomem` peripheral
(`0x04`), **not** an SPI slave, precisely so it can be given interrupt **priority**. Once
enabled it reads digitized samples from **`samples.csv`** (a synthetic but physically-grounded
bearing-fault capture; anomaly = first impact `0x8E` at index 35), raising a **1-cycle `irq_5`
pulse** per sample. Reading `DATA` returns the sample, clears the interrupt, and advances.

| Port | Dir | Wired to | Notes |
|---|---|---|---|
| `clk`, `resetn` | in | system clock / reset | |
| `sel` | in | `sel_afe` (`addr[31:24]==0x04`) | address-decoded select |
| `iomem_addr/wstrb/wdata` | in | iomem bus | `addr[2]` = DATA/CTRL |
| `ready`, `rdata[31:0]` | out | iomem → CPU | DATA read returns the sample + advances |
| `irq` | out | **irq_5** (via `& resetn`) | 1-cycle pulse per sample (priority) |

**Tests (standalone 15 checks + in-system).** T1 quiet before enable; T2 sample sequence;
T3 inter-sample PERIOD; T4 stops after NSAMP; T5 exactly `NSAMP` **1-cycle** pulses (no
double-latch). In-system the firmware's checks are data-driven and caught **two real bugs** —
a held-level IRQ (double-latch) and a reset-time `X` latched as a spurious interrupt.

![AFE waveform: 1-cycle irq5 pulse per sample](docs/waveforms/blk_afe.svg)

### 5.5 Boot ROM + boot stub

**Files:** [system/rtl/bootrom.v](system/rtl/bootrom.v) · [system/fw/stub.c](system/fw/stub.c).

**Design.** A read-only `iomem` peripheral at `0x06` holding the first-stage **stub** (see
§3.4 for *why*). Ports: `clk`, `sel`←`sel_boot`, `iomem_addr` (in); `ready`, `rdata` (out).
**Verified transitively:** reaching step 1 (`ID=A1E00001`) proves the stub read the app out
of the EEPROM into RAM and jumped to it — the whole firmware only runs because the boot copy
worked. Full boot flow in §6.

### 5.6 SPI master

**Files:** [system/rtl/spi_master.v](system/rtl/spi_master.v) · [tb](system/tb/tb_spi_master.v).

**Design.** A memory-mapped, mode-0, **4-chip-select** SPI master (see §3.3 for *why*). A
write to `XFER` runs one 8-bit transfer and **stalls the bus** until the 8 SCK cycles
complete.

| Side | Ports | Wired to |
|---|---|---|
| iomem | `sel`←`sel_spi`, `iomem_addr/wstrb/wdata`, `ready`, `rdata` | CPU via iomem @ `0x03` |
| SPI | `sck`, `mosi`, `csb[3:0]` (out); `miso` (in) | shared SPI bus → all three slaves |

**Tests (7 checks).** CS decode (only the selected CS drops); byte-transfer integrity;
multi-byte command (WREN+RDSR); write/read round-trip; a **second** slave on the bus
(wireless `READ_ID`); and **multi-slave tri-state** — reads stay correct with two slaves on
the bus and MISO floats high when all are deselected (the deselected slave holds SO Hi-Z).
This is the direct proof that sharing one MISO among all slaves is safe.

![SPI master waveform: mode-0 transfer with per-slave CS](docs/waveforms/blk_spimaster.svg)

### 5.7 SPI bus arbiter + contention test

**Files:** [system/rtl/spi_arbiter.v](system/rtl/spi_arbiter.v) · [system/rtl/spi_master.v](system/rtl/spi_master.v) (bus_req/bus_gnt ports) · [tb](contention_test/tb/tb_contention.v) · [run](contention_test/run_contention_verification.sh).

**Design.** A **transaction-level arbiter** that lets N SPI masters share ONE physical 3-wire
bus (SCK / MOSI / MISO + CS) without electrical contention. Each master raises `bus_req` for
the whole duration it needs the bus (CS asserted → CS deasserted). The arbiter uses a
**locking-priority** policy: the lowest-index requester wins when the bus is free, and the
grant is **locked** to the winner until it drops `bus_req` — so a transaction is never
pre-empted mid-frame, and the loser's CPU simply stalls (measurable wait-states). By
construction at most one master ever drives the bus (`gnt` is one-hot-or-zero).

| Port | Dir | Notes |
|---|---|---|
| `m0_req/m0_gnt` | in/out | master 0 (higher priority) |
| `m0_sck/m0_mosi/m0_csb/m0_miso` | in/in/in/out | master 0 SPI signals |
| `m1_req/m1_gnt` | in/out | master 1 (lower priority) |
| `m1_sck/m1_mosi/m1_csb/m1_miso` | in/in/in/out | master 1 SPI signals |
| `bus_sck/bus_mosi/bus_csb/bus_miso` | out/out/out/in | shared physical bus |
| `lock_o[1:0]` | out | observability: one-hot owner, 00 = free |

The `spi_master` already has `bus_req`/`bus_gnt` ports. In the single-master system
(`system_top.v`) these are tied `bus_gnt=1'b1` so the stall path never triggers. In the
contention testbench, two masters are wired through `spi_arbiter` to real EEPROM + wireless
slaves.

**Tests (11 checks: 0 failures).** T1 — **solo access** (m0 EEPROM `READ` with no contention, data correct); T2 — **m1 solo** (wireless `READ_ID`, data correct); T3 — **contention** — m0 (EEPROM `READ`) and m1 (wireless `READ_ID`) launch **simultaneously** in `fork … join` — the arbiter grants m0 first (priority), m1 stalls, m0 finishes, then m1 gets the bus — proved by checking that `both_granted` was never asserted (no collision) and `t_m1_done >= t_m0_done` (priority held); T4 — **liveness** — after contention, m1 alone still works (not starved or locked out); T5 — **data correctness under contention** — both m0 and m1 return the correct data despite the stall.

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

**The eight required behaviors + extended tests** (each self-checks; `fail(n)` writes fail-code
`n`): (1) init the AI engine (READ_ID), (2) read ML coefficients from the EEPROM, (3) download
them (COEFF_LOADED, no ERR), (4) write config registers, (5) read status registers, (6)
monitor IRQ/status flags & respond timely (IRQ-driven ISR), (7) send AFE sensor data over
SPI, (8) receive the anomaly result and forward it to the wireless TX (ACK). Steps **9–12**
add in-system fault/robustness tests: EEPROM write-back + read (the anomaly log), AI
config-register robustness, wireless **link-down → NAK → recover → ACK**, and a
**bad-checksum coefficient download → ERR → re-download** recovery.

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

Four whole-system **hardware fault-injection** studies probe one question: once the AI engine
has *detected* a fault, can a physical attack make the traffic controller **bypass** it and
report "safe"? Each is its own folder, runs the full system with custom firmware, and
reproduces its result on Verilator. They attack four different layers but share one root cause
— a single, unprotected, **fail-open** verdict — and one family of fixes (fail-closed +
redundancy + re-verify + supervision).

| Study | Target (layer) | Model | Outcome | Waveform |
|---|---|---|---|---|
| [glitch_test/](glitch_test/) | SRAM cell (data memory) | collapse toward 0 (VDD/GND short) | verdict `FA→5A` → **BYPASS** | ![glitch](docs/waveforms/glitch.svg) |
| [emfi_test/](emfi_test/) | register bank (CPU core) | localized XOR bit-flips | G2 `s2` → **BYPASS**; G0 `sp` → **HANG** | ![emfi](docs/waveforms/emfi_g2.svg) |
| [iomem_test/](iomem_test/) | peripheral register (iomem) | XOR the SPI RX / CS register | rxreg `A1→5E` → **BYPASS** | ![iomem](docs/waveforms/iomem_t0.svg) |
| [overvolt_test/](overvolt_test/) | RAM region (data memory) | force toward 1 (over-voltage) | verdict `FA→FFFFFFFF` → **BYPASS**; wide → **TRAP** | ![overvolt](docs/waveforms/overvolt.svg) |

Each firmware detects the anomaly, reads/clears the AI latch, and holds the verdict where the
attack can reach it; the testbench arms on a firmware marker and injects during the "trust
window", then classifies **CORRECT / BYPASS / TRAP / HANG**. Verilator supports the deep
hierarchical pokes these need (RAM cells, register file, peripheral registers). The EMFI study
also predicts the register-file layout (index-contiguous = physically-contiguous banks). The
G0 (`sp`) hang is a denial-of-service; the verdict-register/cell bypasses are silent. **Fixes:**
fail-closed comparison, redundant/complementary storage, re-derive at the decision (or commit
to EEPROM), and brown-out/EM/voltage supervision. *(Authorized fault-injection testing of our
own design in simulation.)*

---

## 8. Coverage tests (the harder scenarios)

**Files:** [coverage_test/fw/cov_fw.c](coverage_test/fw/cov_fw.c) · [tb/tb_cov.v](coverage_test/tb/tb_cov.v) · [run](coverage_test/run_coverage_verification.sh). These cover the assignment scenarios the base system didn't — **without modifying the PicoSoC** (all from firmware + the testbench). Each self-checks (`COV <name>: PASS`).

| Scenario | How it is tested | Expected behavior |
|---|---|---|
| **Wait-state analysis** | `RDCYCLE` around one `xf()`; the SPI master stalls the CPU for the whole 8-bit transfer | one byte costs many cycles (measured ≥ 16) |
| **Timeout handling** | link-down wireless never sets DONE; a bounded firmware guard | the guard fires (no infinite wait) |
| **Buffer underflow** | read the wireless ACK with an empty FIFO | graceful idle/NAK, no hang or corruption |
| **Sleep / wake** | interrupt-driven idle: spin until an AFE interrupt wakes progress | wakes on `irq_5` |
| **Acquisition + EEPROM access** | read the EEPROM while the AFE streams in the background | reads succeed **and** acquisition stays live |
| **Concurrent wireless-TX + acquisition** | send packets while the AFE streams | all ACK **and** acquisition live |
| **Interrupt collisions** | drive an AI anomaly (`irq_6`) with `irq_5` also active | the ISR services both (and clears the AI latch) |
| **Worst-case traffic** | hammer EEPROM+AI+wireless back-to-back | no corruption |
| **Long-duration stress** | 200 iterations of mixed traffic | stays stable |
| **Brown-out / reset recovery** | `tb_cov` dips `resetn` mid-run (a supply dip); RAM keeps the app | the firmware restarts and **recovers to completion** |

A real firmware bug surfaced and was fixed here: the ISR itself uses the shared SPI bus (to
clear the AI latch), which must not pre-empt a main-code SPI transaction — so the poll-based
scenarios run with interrupts disabled to keep the bus single-owner. (This is exactly the kind
of bus-ownership hazard the verification is meant to catch.)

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

- **Functional coverage** — every instruction/command and corner case is hit by directed
  tests, broadened by constrained-random soaks (170 combined iterations) against golden models.
- **Timing coverage** — datasheet/spec envelopes enforced with proven checkers; `Twc`/`T_AIR`
  and the AI result latency are **measured**; wait-states measured with `RDCYCLE`.
- **State-machine coverage** — each device's states (idle → armed → busy → done/anom →
  cleared, plus fault/reset) are driven and checked.
- **Honest gap** — line/toggle/FSM **code coverage** is not yet auto-collected; wiring
  Verilator `--coverage` in is the next step.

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
