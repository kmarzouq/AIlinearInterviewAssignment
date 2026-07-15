# iAcoustic™ PicoSoC — Verification & Test Reference

How every component of the iAcoustic traffic-controller system works, how each is
tested, what the test interfaces are, exactly what each test checks, and the edge
cases exercised to establish full functionality.

This is the master test document. Deeper per-component notes live in
[eeprom_model/test.md](eeprom_model/test.md) (every one of the 501 EEPROM checks),
[afe_test.md](afe_test.md) (the AFE), and [docs/VERIFICATION.md](docs/VERIFICATION.md)
(architecture + scenario traceability).

---

## 0. The system under test

Five functional blocks, all coordinated by the customized **PicoSoC (RV32)** over a
shared 3-wire SPI bus (SCK/MOSI/MISO + per-slave chip-select), plus a memory-mapped
AFE and a boot ROM:

```
                    shared 3-wire SPI bus  + per-slave CS
   ┌──────────┐   ┌───────────┐   ┌──────────────┐          ┌──────────────┐
   │ SPI EEPROM│   │ AI engine │   │ Wireless TX  │          │ AFE (sensor) │
   │  (25LCxxx)│   │ (ARM SPI) │   │              │          │ memory-mapped│
   └────┬─────┘    └─────┬─────┘   └──────┬───────┘          └──────┬───────┘
     CS0│            CS1 │ irq6      CS2  │ irq7                irq5 │ (priority)
        └────────────────┴───── PicoSoC (RV32) traffic controller ──┴── boot ROM
```

**Verification philosophy.** Each block is a self-contained model verified in
isolation against an independent reference (golden/shadow), then reused *unchanged*
inside a firmware-driven system test that exercises all eight required behaviors
end-to-end. Every test is self-checking and every pipeline exits non-zero on any
failure — nothing is "eyeballed."

The pipeline is `Verilator --lint-only → iverilog → vvp`: Verilator proves each
RTL module is synthesizable/well-formed, and Icarus (iverilog) runs the timed,
self-checking simulation. Runners: `run_all_verification.sh` (device benches) and
`system/run_system_verification.sh` (the firmware-driven system).

Totals: EEPROM 501, AI engine 420, wireless 1395, AFE 15, SPI master 7, plus the
system's 12-step firmware flow (+ golden cross-check), on rv32ic and rv32e.

---

## 1. Shared test methodology

Every device model is an **SPI slave**; every device testbench is built the same way.

### 1.1 The test interface — an SPI-master BFM
A bus-functional model drives the four SPI wires and captures the response:
- `xfer(byte)` — clock 8 bits out MSB-first (mode 0: drive MOSI, rising edge samples
  it; SO changes on the falling edge) and simultaneously shift the returned byte in.
- `cs_lo()/cs_hi()` — assert/deassert chip-select with datasheet setup/hold gaps.
- Per-command helpers (`op_write`, `ai_load_coeff`, `wtx_write_packet`, …) frame a
  full transaction: CS-low → opcode → payload → CS-high.

### 1.2 The scoreboard — independent golden reference
Correctness is decided by comparing the DUT against a **separate implementation**,
never against itself:
- **EEPROM** — a *shadow memory* array updated with the datasheet's own rules (WEL
  gating, page-wrap+overwrite, block protection); every read is compared byte-for-byte.
- **AI engine** — an *independent re-implementation of the matched filter* (in SV in
  the standalone tb, and in C for the in-system offline golden) plus hand-computed
  vectors; the DUT's C brain is checked against separate logic.
- **Wireless TX** — a *far-end "air" capture* of the payloads that should have been
  transmitted, compared against what the master queued.

### 1.3 How a "check" is counted
`check(cond, msg)` is one assertion — it increments a counter and, on failure, logs
`[FAIL] msg` and increments the error count. A region/stream comparison runs one
`check` per byte, so a 64-byte page verify is 64 checks. The run prints each
scenario's tally, so every number is traceable to a scenario.

### 1.4 Timing verification
The EEPROM model contains **AC-timing checkers** (fCLK/tHI/tLO/tSU/tCSS/tCSH per
DS22040A Table 1-2) that increment a violation counter on any breach. Self-timed
delays model the real hardware: the EEPROM's `Twc` write cycle, the AI engine's
processing `LATENCY`, and the wireless `T_AIR` airtime. Tests **measure** these
directly (e.g., WIP-high duration ≈ Twc) rather than assuming them.

---

## 2. SPI EEPROM — Microchip 25LCxxx (DS22040A)

**Files:** [eeprom_model/rtl/spi_eeprom_25lcxx.sv](eeprom_model/rtl/spi_eeprom_25lcxx.sv) ·
[tb](eeprom_model/tb/tb_spi_eeprom.sv) ·
per-check detail in [eeprom_model/test.md](eeprom_model/test.md).

### 2.1 How it works
A behavioral model of the 25AA/25LC serial-EEPROM family (defaults = 25LC256:
32 KB, 64-byte page, 16-bit address). SPI mode 0/3, MSB-first. Implements the full
instruction set (`READ 0x03`, `WRITE 0x02`, `WREN 0x06`, `WRDI 0x04`, `RDSR 0x05`,
`WRSR 0x01`), the status register `{WPEN,-,-,-,BP1,BP0,WEL,WIP}`, the write-enable
latch, a self-timed **`Twc`** write cycle (WIP held; array unreadable; only RDSR
serviced), page-write **wrap+overwrite**, block protection (BP1:BP0), the `HOLD`
pause, and `WPEN`+`WP̅` status-register protection.

### 2.2 Test interface
SPI-master BFM (`op_wren/op_wrdi/op_rdsr/op_write/op_read/op_wrsr`) + a shadow-memory
golden. `wp_n`/`hold_n` pins are driven directly for the protection/HOLD tests.

```mermaid
flowchart LR
    SEQ["Test sequencer<br/>T1-T18 + 60-iter soak"] --> BFM["SPI-master BFM<br/>op_wren/write/read/wrsr"]
    BFM -->|"SCK / CS / SI<br/>(+ WP, HOLD pins)"| DUT["spi_eeprom_25lcxx<br/>DUT"]
    DUT -->|"SO / timing_err_count"| BFM
    BFM -->|"bytes read back"| CHK{{"check()<br/>compare"}}
    SEQ -->|"apply the same op"| SHD[("shadow memory<br/>golden")]
    SHD -->|"expected byte"| CHK
    CHK --> R(["PASS / FAIL + tally"])
```

### 2.3 The tests (18 scenarios → 501 checks)

| # | Test | What it drives | Pass condition | Technique / edge case |
|---|------|----------------|----------------|-----------------------|
| T1 | Power-on status | RDSR after reset | status == `0x00` (WIP/WEL/BP/WPEN clear) | reset state (§2.8) |
| T2 | WREN sets WEL | WREN → RDSR | WEL == 1 | latch arm |
| T3 | WRDI clears WEL | WRDI → RDSR | WEL == 0 | latch disarm |
| T4 | Byte write + read-back | WREN, WRITE `0xA5`@`0x100` | WIP=1 right after; **WEL=1 *during* the cycle**; WEL=0 at completion; byte reads back | **WEL timing (§2.4)** |
| T5 | Write without WREN | WRITE with WEL=0 | no WIP; location stays `0xFF` | **fault: unarmed write ignored** |
| T6 | Full 64-byte page write | write a whole page | all 64 bytes match | full-page integrity |
| T7 | Page-boundary wrap **+ overwrite** | write 8 bytes straddling a page end; then write `PAGE+4` bytes | wrapped bytes stay in-page; the extra 4 **overwrite** columns 0–3 | **page wrap + rollover overwrite (§2.3)** |
| T8 | Write-cycle duration | WREN+WRITE, probe `wip` | WIP high ∈ [0.95, 1.10]·Twc | **timing: self-timed Twc** |
| T9 | Sequential-read rollover | read 2 bytes from the top address | second byte comes from address 0 | **address auto-increment rollover (§2.2)** |
| T10 | Block protection | WRSR `BP=10` (upper ½); write both halves | protected write rejected (no WIP); unprotected write succeeds; BP clears | **fault: protected-region write** |
| T11 | HOLD pause/resume | assert `HOLD̅` mid-read, release | byte after resume is correct | **HOLD pauses transfer (§3.6)** |
| T12 | Randomized soak | 60 constrained-random writes+reads (in-page), scoreboarded | every byte == shadow | **constrained-random (266 checks)** |
| T13 | WPEN + WP̅ protection | set WPEN; drive WP̅ low → WRSR; then WP̅ high → WRSR | WRSR **blocked** while WPEN&WP̅-low, allowed when WP̅ high | **hardware status-register protection (unexercised before)** |
| T14 | All BP combinations | BP=01 (¼) and BP=11 (all); probe the boundary address | `boundary−1` writes, `boundary` rejected; addr 0 rejected under BP=11 | **protection boundary, every BP mode** |
| T15 | Cross-page sequential READ | write two adjacent pages, one READ across the boundary | all 8 bytes contiguous — **reads do NOT page-wrap** (only writes do) | write/read asymmetry |
| T16 | Commands ignored during Twc | mid-write, issue WREN/WRITE (raw) then finish | only RDSR serviced; the WIP-time write has no effect | **busy-lockout** |
| T17 | No timing violations | (after all legal traffic) | timing-checker count == 0 | timing: no false alarms |
| T18 | Deliberate violation | clock ~4 ns half-period (vs 50 ns min) | checker count increases | **negative test: proves T17 is meaningful** |

### 2.4 DS22040A compliance edge cases explicitly covered
- **WEL reads 1 during the write** and auto-resets at cycle completion (not frame-end) — T4.
- **Page rollover overwrites** when a burst exceeds the page — T7.
- Partial page write touches only the bytes actually sent — T7/T12 (shadow parity).
- Array is **not readable during a write** (only RDSR serviced) — implicit in the WIP polling of every `wait_wip`.
- Deliberate out-of-spec clock is caught — T18.
- **WPEN + WP̅** status-register write-protection (WRSR blocked) — T13.
- **All four BP modes** protect the exact boundary address — T14.
- **Reads are not page-limited** (only writes wrap) — T15.
- Only **RDSR is serviced during a write** — T16.

---

## 3. AI Processing Engine (ARM-style SPI coprocessor)

**Files:** [ai_engine_c/rtl/ai_engine_spi.sv](ai_engine_c/rtl/ai_engine_spi.sv) (SV wrapper) +
[c/ai_dev.c](ai_engine_c/c/ai_dev.c) (C brain, VPI) + [c/ai_detect.h](ai_engine_c/c/ai_detect.h)
(shared detector) · [tb](ai_engine_c/tb/tb_ai_engine_c.sv).

### 3.1 How it works
A SystemVerilog SPI wrapper over a **C program** that does the processing. The SV
owns the SPI control plane (framing, status byte, coefficient length+checksum
validation, a self-timed processing `LATENCY`, and the interrupt line); the C owns
the **weights + the matched-filter fault detector**:

```
score[n] = Σ_{k=0..15} w[k]·(x[n-k] − 64)      fault = first (score>>5) ≥ THRESH
```

The 16 weights are an impact template (`40 14 08 03 00…`). Wire protocol: `READ_ID
0x9F`, `WRITE_CFG 0x01`, `READ_CFG 0x02`, `READ_STATUS 0x05`, `LOAD_COEFF 0x10
[len][coeff…][checksum]`, `PUSH_SAMPLE 0x20`, `READ_RESULT 0x30 → [A1][sample][idx]`.
Status: `READY BUSY COEFF RUN ANOM ERR`.

### 3.2 Test interface
SPI-master BFM (`ai_read_id/status/wrcfg/rdcfg/load_coeff/push/read_result`) scored
against an **independent** matched-filter re-implementation (`predict()` in SV) plus
hand-computed vectors.

```mermaid
flowchart LR
    SEQ["Test sequencer<br/>T1-T18 + 80-iter soak"] --> BFM["SPI-master BFM"]
    BFM -->|"SCK / CS / SI"| DUT["ai_engine_spi (SV wrapper)<br/>+ ai_dev.c brain (VPI)"]
    DUT -->|"SO / irq"| BFM
    BFM -->|"reported sample / index"| CHK{{"check()"}}
    SEQ -->|"weights + sample stream"| GOLD["predict()<br/>independent SV<br/>matched filter"]
    GOLD -->|"expected sample / index"| CHK
    CHK --> R(["PASS / FAIL"])
```

### 3.3 The tests (18 scenarios → 420 checks)

| # | Test | What it drives | Pass condition | Technique / edge case |
|---|------|----------------|----------------|-----------------------|
| T1 | READ_ID | 0x9F | ID == `0xA1E00001` | enumeration |
| T2 | Power-on status | RDST after reset | status == READY only (`0x01`) | reset state |
| T3 | Config register R/W | write/read scratch + THRESH | read-back matches | register bank |
| T4 | RUN without coefficients | soft-reset, set RUN | **ERR set, not RUNNING** | **fault: RUN before coeffs** |
| T5 | LOAD_COEFF valid | 16 weights + correct checksum | COEFF_LOADED set, no ERR | coefficient download |
| T6 | LOAD_COEFF bad checksum | corrupt the checksum byte | **ERR set, COEFF not set** | **fault: checksum mismatch** |
| T7 | LOAD_COEFF bad length | declared length ≠ bytes sent | **ERR set** | **fault: length mismatch** |
| T8 | RUN with coefficients | load, THRESH, RUN | RUNNING + COEFF_LOADED | run state machine |
| T9 | Benign stream | 8 samples at the DC bias | golden: no fault; **no ANOMALY** | no false positive |
| T10 | Anomaly (hand-computed) | spike `0xC8` at index 6 | ANOMALY latches, BUSY→IRQ; `READ_RESULT` == `A1/0xC8/6`; clears on read | **latency→IRQ, exact record** |
| T11 | IRQ masked (poll mode) | IRQ_EN=0, same spike | ANOM set but **IRQ line stays low**; result still readable | maskable interrupt |
| T12 | SOFT_RESET | soft-reset mid-life | status back to READY only | reset clears state |
| T13 | Randomized soak | 80 iters: random weights/threshold/stream vs the golden | engine result == independent golden (or "no anomaly") every time | **constrained-random, ~330 checks** |
| T14 | PUSH while not RUNNING | push spikes before RUN | **ignored** — no anomaly | state-gate: no processing when stopped |
| T15 | Threshold boundary (≥) | spike where `score>>5` == THRESH, then THRESH−1 | 128 **trips** (record 128@6), 127 **does not** | **off-by-one boundary** |
| T16 | Re-latch after READ_RESULT | fault, read (clears), then a 2nd fault | re-latches with the **new** sample/index (D0@9) | documents the clear-then-relatch path |
| T17 | READ_RESULT before any anomaly | read result after reset | default record (`A1/00/0`) | no-fault read |
| T18 | Weight-dependence | same stream, impact weights then zero weights | detects with impact weights, **not** with zeros | **weights load-bearing at unit level** |

### 3.4 Additional AI-engine assurance
- **Golden cross-check (in-system):** an offline host golden shares the *exact*
  detector header and re-derives the expected `sample/index` from the same
  `samples.csv` + weights; the system run compares it to the engine's live result
  (`8E@35`).
- **Weights are load-bearing:** a negative test zeroes the weights → the detector
  finds nothing, proving a wrong/garbled coefficient download is *caught*, not masked.

---

## 4. Wireless Transmitter

**Files:** [wireless_tx/rtl/wireless_tx_spi.sv](wireless_tx/rtl/wireless_tx_spi.sv) ·
[tb](wireless_tx/tb/tb_wireless_tx.sv).

### 4.1 How it works
An SPI slave modeling the control plane the traffic controller must handle when
forwarding anomaly reports: ID/status/config registers, `WRITE_PKT 0x40
[len][payload][crc8]` with length+CRC validation, a **bounded transmit FIFO** (depth
4) with overflow backpressure, a self-timed **`T_AIR`** airtime (BUSY while in
flight), a **fault/link-down** mode (NAK), a maskable **IRQ** on completion/error, a
far-end "air" capture, and a `TX_HOLD` bit that pauses the drain so overflow can be
filled deterministically. Status: `IDLE BUSY DONE ERR [FIFO count]`.

### 4.2 Test interface
SPI-master BFM (`wtx_read_id/status/wrcfg/rdcfg/write_packet/read_ack`) + a far-end
scoreboard (`expect_deliver` / `verify_air`) that byte-compares the captured air
against what should have been sent.

```mermaid
flowchart LR
    SEQ["Test sequencer<br/>T1-T16 + 30-iter soak"] --> BFM["SPI-master BFM"]
    BFM -->|"SCK / CS / SI"| DUT["wireless_tx_spi DUT<br/>FIFO / T_AIR / fault / CRC"]
    DUT -->|"SO / irq"| BFM
    DUT -->|"captured air_pl / air_count"| SCB[("far-end air<br/>capture")]
    SEQ -->|"expect_deliver(payload)"| EXP[("expected<br/>deliveries")]
    SCB --> CHK{{"verify_air()<br/>count / length / bytes"}}
    EXP --> CHK
    CHK --> R(["PASS / FAIL"])
```

### 4.3 The tests (16 scenarios → 1395 checks)

| # | Test | What it drives | Pass condition | Technique / edge case |
|---|------|----------------|----------------|-----------------------|
| T1 | READ_ID | 0x9F | ID == `0x57130001` | enumeration |
| T2 | Power-on status | RDST | status == IDLE (`0x01`) | reset state |
| T3 | Config R/W (FAULT) | write/read FAULT reg | read-back matches | register bank |
| T4 | WRITE_PACKET | send a packet | BUSY ≈ T_AIR → DONE + IRQ; payload delivered on air | **timing + delivery** |
| T5 | READ_ACK | after DONE | ACK code `0x06`; DONE/ERR/IRQ cleared | ack handshake |
| T6 | Multiple packets | queue 3 packets | all delivered **in order** | FIFO ordering |
| T7 | FIFO overflow | TX_HOLD, push DEPTH+1 | ERR set; only DEPTH delivered, extra dropped | **fault: overflow/backpressure** |
| T8 | Bad CRC | wrong CRC byte | ERR set; **not delivered** | **fault: payload corruption** |
| T9 | Link-down + recovery | FAULT=1, send; FAULT=0, send | NAK + dropped while down; ACK + delivered after recovery | **fault: link-down + recovery** |
| T10 | IRQ masked | IRQ_EN=0, send | DONE set but **IRQ line low** | maskable interrupt |
| T11 | SOFT_RESET | reset | status back to IDLE, FIFO/flags clear | reset clears state |
| T12 | Randomized soak | 30 iters, ~25% corrupt, scoreboarded | delivered set == expected on air | **constrained-random** |
| T13 | Max- & zero-length packets | send a 32-byte packet, then a 0-byte packet | max-length delivered + ACK; zero-length handled gracefully (empty frame) | **length boundary** |
| T14 | IRQ on ERR | bad-CRC packet with IRQ_EN | **IRQ asserts on ERR** (not only on DONE); cleared by READ_ACK | interrupt on error path |
| T15 | FIFO count in status | hold drain, push 1 then 2 | `status[7:4]` reads 1, 2, then 0 after drain | **FIFO occupancy reporting** |
| T16 | FIFO exactly full | hold drain, push exactly DEPTH | count == DEPTH, **no ERR** (vs DEPTH+1 in T7) | overflow boundary |

---

## 5. Analog Front End (AFE)

**Files:** [system/rtl/afe_stream.v](system/rtl/afe_stream.v) ·
[tools/gen_afe_samples.py](tools/gen_afe_samples.py) · detail in [afe_test.md](afe_test.md).

### 5.1 How it works
The AFE is the **real-time sensor source** — a memory-mapped `iomem` peripheral
(`0x04`), not an SPI slave, so it can be given interrupt **priority**. Once enabled
it reads digitized samples from **`samples.csv`** (`$fopen`/`$sscanf`; a fixed
6-sample fallback if absent), raising a **1-cycle `irq_5` pulse** per sample. Reading
`AFE_DATA` returns the sample, clears the interrupt, and advances.

### 5.2 How it's tested
Two ways: a **standalone unit bench** ([system/tb/tb_afe.v](system/tb/tb_afe.v),
`system/run_afe_verification.sh`, **15 checks**) that drives the `iomem` interface
directly, plus the **in-system** data-driven checks.

```mermaid
flowchart LR
    SEQ["Test sequencer<br/>T1-T5"] --> BFM["iomem BFM<br/>io_write / io_read"]
    BFM -->|"AFE_CTRL (enable)<br/>AFE_DATA (read)"| DUT["afe_stream DUT<br/>reads samples.csv"]
    DUT -->|"rdata (sample)"| BFM
    DUT -->|"irq (1-cycle pulse)"| MON["IRQ monitor<br/>pulse count + width"]
    BFM -->|"sample value"| CHK{{"check()<br/>vs fixed sequence"}}
    MON --> CHK
    CHK --> R(["PASS / FAIL"])
```

**Standalone bench** (uses the fixed fallback sequence `10 20 30 40 50 C0`):

| # | Test | What it verifies |
|---|------|------------------|
| T1 | No IRQ before enable | the model is quiet until `AFE_CTRL=1` |
| T2 | Sample sequence | each `AFE_DATA` read returns the next sample in order |
| T3 | Inter-sample PERIOD | the gap between samples matches the `PERIOD` timer |
| T4 | Stops after NSAMP | no further IRQ once the stream is exhausted |
| T5 | 1-cycle IRQ pulse | exactly `NSAMP` pulses, none held >1 cycle (no double-latch) |

**In-system** (its purpose is to drive the PicoSoC's ISR): the firmware's checks are
**data-driven** — as the ISR forwards each sample it records the first one that
should trip the detector, and step 8 verifies the AI's reported anomaly matches; the
offline golden re-derives it independently.

| Check | What it verifies | Edge case caught |
|---|---|---|
| watchdog reached step 7 | the AFE actually interrupts and is serviced in real time | never-interrupting / stuck-IRQ |
| anomaly `sample`/`index` == golden | value + position propagated intact (AFE→ISR→SPI→AI) | dropped/reordered/corrupted sample |
| 1-cycle IRQ pulse (not level) | no double-latch spurious extra sample | **held-level IRQ bug (found + fixed)** |
| `resetn`-gated IRQ line | no reset-time `X` latched as a spurious interrupt | **reset-X bug (found + fixed)** |
| bus-stall detector | iomem read never hangs the CPU | bus hang |

The sample data itself is a **synthetic but physically-grounded** capture (normal
machinery vibration then a bearing-fault impulse train; anomaly = first impact,
`0x8E` at index 35). See [afe_test.md §5a](afe_test.md) for the generator model.

---

## 6. Boot ROM + boot stub

**Files:** [system/rtl/bootrom.v](system/rtl/bootrom.v) · [system/fw/stub.c](system/fw/stub.c).

### 6.1 How it works
PicoSoC has no on-chip boot ROM (stock boots XIP from flash; on-chip memory is
volatile RAM). With only the single EEPROM as non-volatile storage, we **add** a
small read-only `iomem` boot ROM (`0x06`) holding a first-stage **stub**. At reset
(`PROGADDR_RESET = 0x06000000`) the CPU runs the stub, which does one sequential
EEPROM `READ` of `[len][application]`, copies it into RAM, and jumps to it.

### 6.2 How it's tested
Verified in the system run: reaching step 1 (`init AI engine, ID=A1E00001`) proves
the stub successfully read the app out of the EEPROM into RAM and jumped to it —
the entire firmware only runs because the boot copy worked. The EEPROM image is
`[len][firmware]@0 + weights@0x2000`; step 2 reading the correct weights
(`40 14 08 03`) confirms the layout and the EEPROM read path.

---

## 7. SPI master + customized PicoSoC

### 7.1 SPI master ([system/rtl/spi_master.v](system/rtl/spi_master.v))
A memory-mapped, mode-0, **4-chip-select** SPI master on the `iomem` bus (added
hardware — `picosoc.v` untouched). A write to `SPI_XFER` holds the bus stalled until
the 8 SCK cycles complete, so one store transfers one byte with no polling.

Verified two ways: **transitively** by the system flow (every EEPROM/AI/wireless
transaction goes through it), and by a **standalone bench**
([system/tb/tb_spi_master.v](system/tb/tb_spi_master.v),
`system/run_spi_master_verification.sh`, **7 checks**) that connects the real EEPROM
(CS0) and wireless (CS1) on the shared bus:

```mermaid
flowchart LR
    SEQ["Test sequencer<br/>T1-T6"] --> BFM["iomem BFM<br/>SPI_CS / SPI_XFER"]
    BFM --> DUT["spi_master DUT<br/>4 chip-selects, mode 0"]
    DUT -->|"CS0 / SCK / MOSI"| EE["EEPROM slave"]
    DUT -->|"CS1"| WL["wireless slave"]
    EE -->|"MISO (shared bus)"| DUT
    WL -.->|"Hi-Z when deselected"| DUT
    DUT -->|"received byte"| CHK{{"check()<br/>integrity + CS + tri-state"}}
    CHK --> R(["PASS / FAIL"])
```

| # | Test | What it verifies |
|---|------|------------------|
| T1 | CS decode | only the selected chip-select drops (`csb`=`0xE`) |
| T2 | EEPROM status read | byte transfer integrity through the master |
| T3 | WREN + RDSR | a multi-byte command sequence sets WEL |
| T4 | Write + read-back | full write/read round-trip returns the written byte |
| T5 | Second slave (CS1) | addresses the wireless (`READ_ID`=`0x57130001`) |
| T6 | **Multi-slave tri-state** | reads are correct with two slaves on the bus, and MISO floats high when all are deselected — i.e. the deselected slave holds SO Hi-Z |

### 7.2 Customized PicoSoC ([soc/picosoc.v](soc/picosoc.v))
The RISC-V core, configured for a traffic controller (QREGS on; MUL/DIV/barrel/
counters64 off; IRQ/timer/counters/compressed/dualport/catch-traps on). Only
**parameters** changed vs stock. Verified by **Verilator elaboration** (clean, no
errors) and by running real firmware on it in the system test — on **both** RV32IC
(32-register) and **RV32E** (16-register) builds, proving the firmware is
16-register-clean.

---

## 8. System integration — the eight required behaviors + extended tests

**Files:** [system/tb/tb_system.v](system/tb/tb_system.v) ·
[system/fw/firmware.c](system/fw/firmware.c) · run: `system/run_system_verification.sh`.

The customized PicoSoC boots from the EEPROM and runs C firmware that **performs and
self-checks** each behavior; the run then cross-checks the AI result against an
offline golden. Steps 1–8 are the eight *required* behaviors; steps 9–12 add
in-system write-path, robustness, and fault-recovery tests. Each step is a
self-check (`fail(n)` writes fail-code `n`):

```mermaid
flowchart TB
    subgraph HARNESS["tb_system (harness)"]
        CLK["clock / reset"]
        WD["watchdog + trap / bus-stall detectors"]
    end

    subgraph DUT["system_top (DUT)"]
        direction TB
        BR["boot ROM<br/>(boot stub)"]
        CPU["customized PicoSoC<br/>CPU + 32KB RAM<br/>runs firmware.c: 12 steps"]
        SPIM["SPI master (iomem)"]
        AFE["AFE (iomem)<br/>samples.csv"]
        SC["sim_ctrl<br/>console + exit code"]
        EE["EEPROM<br/>[firmware][weights]"]
        AI["AI engine<br/>C matched-filter brain"]
        WL["wireless TX"]

        BR -->|"reset vector: run stub"| CPU
        CPU -->|"iomem"| SPIM
        AFE -->|"irq5 sample (priority)"| CPU
        CPU -->|"iomem"| SC
        SPIM -->|"CS0"| EE
        SPIM -->|"CS1"| AI
        SPIM -->|"CS2"| WL
        AI -->|"irq6 anomaly"| CPU
        WL -->|"irq7"| CPU
    end

    HARNESS -->|"clk / resetn"| DUT
    EE -. "boot: stub copies app + weights into RAM" .-> CPU
    SC --> PF(["RESULT: PASS / FAIL"])
    AI -. "reported anomaly" .-> XC{{"golden cross-check<br/>sample 8E @ index 35"}}
    GOLD["offline golden<br/>ai_golden.c (same detector)"] --> XC
    XC --> PF
```

| Step | Behavior | What the firmware does | Self-check (fail code) |
|---|---|---|---|
| 1 | Initialize the AI engine | SOFT_RESET + READ_ID | ID == `0xA1E00001` (fail 1) |
| 2 | Read ML coefficients from EEPROM | `ee_read(0x2000, 16)` | first weight == `0x40` (fail 2) |
| 3 | Download coefficients into the AI engine | LOAD_COEFF + status | COEFF_LOADED set, no ERR (fail 3) |
| 4 | Write configuration registers | scratch R/W; THRESH; RUN\|IRQ_EN | scratch read-back == `0x5A` (fail 4) |
| 5 | Read status registers | READ_STATUS | RUNNING + COEFF_LOADED (fail 5) |
| 6 | Monitor IRQ/status flags & respond timely | enable IRQs; AFE streams; ISR services irq5/irq6 | watchdog if the ISR path is broken |
| 7 | Send digitized AFE data | ISR forwards each sample over SPI | a valid anomaly was seen (fail 7) |
| 8 | Receive anomaly detection results | READ_RESULT → forward to wireless | code=`A1`, valid index; wireless ACK=`0x06` (fail 8/9) |
| **9** | **EEPROM write-back** (anomaly log) | `WREN → WRITE` the 4-byte record @`0x4000`, poll WIP, read it back | read-back == written record (fail 10) |
| **10** | **Config-register robustness** | write/read the AI scratch reg (`0x3C`,`0xC3`) and THRESH (`0x55`) | all read-backs match (fail 11) |
| **11** | **Wireless link-down + recovery** | set FAULT → send → expect **NAK**; clear FAULT → send → expect **ACK** | NAK while down, ACK after recovery (fail 12) |
| **12** | **Coefficient-download recovery** | download with a **bad checksum** → expect ERR; re-download correctly | ERR then recovered COEFF_LOADED (fail 13) |

Steps 9–12 exercise the pico as traffic controller under fault/robustness
conditions: the **EEPROM write path** in-system (WREN→WRITE→WIP-poll, at a spare
address above the weights — an "anomaly log" pattern), **config read/write
robustness**, **comms-failure handling + recovery** (wireless link-down NAK then
ACK), and **coefficient-download fault recovery** (bad checksum rejected, retry
succeeds).

**Plus the golden cross-check:** the run prints
`cross-check: AI engine sample=8E index=35 vs golden sample=8E index=35`, and the
whole run fails unless they match. Confirmed **PASS on rv32ic and rv32e**.

### 8.1 The firmware ([system/fw/firmware.c](system/fw/firmware.c))

This is the actual C the PicoSoC executes. It talks to the peripherals purely
through memory-mapped registers (the SPI master + AFE + sim-console on the `iomem`
bus), services interrupts, and self-checks each step.

**Memory-mapped interface + chip-selects**
```c
#define REG(a)   (*(volatile uint32_t *)(a))
#define SPI_CS   REG(0x03000000)   // SPI master: chip-select bits (active-low)
#define SPI_XFER REG(0x03000004)   // SPI master: write=transfer a byte, read=rx
#define AFE_DATA REG(0x04000000)   // AFE: read a sample (clears irq_5, advances)
#define AFE_CTRL REG(0x04000004)   // AFE: bit0 = enable streaming
#define SIM_OUT  REG(0x05000000)   // console character
#define SIM_EXIT REG(0x05000004)   // end sim (0 = PASS, non-zero = fail code)
#define CS_EE 0    // EEPROM on CS0
#define CS_AI 1    // AI engine on CS1
#define CS_WL 2    // wireless TX on CS2
```

**SPI primitives + the device command wrappers** (each frames a transaction:
select → opcode → payload → deselect)
```c
static inline void    cs(int i)     { SPI_CS = (~(1u<<i)) & 0xF; }   // select slave i
static inline void    cs_off(void)  { SPI_CS = 0xF; }                // deselect all
static inline uint8_t xf(uint8_t b) { SPI_XFER = b; return (uint8_t)SPI_XFER; }

// AI engine
static uint32_t ai_id(void){ cs(CS_AI); xf(0x9F);
    uint8_t a=xf(0),b=xf(0),c=xf(0),d=xf(0); cs_off();
    return ((uint32_t)a<<24)|((uint32_t)b<<16)|((uint32_t)c<<8)|d; }
static uint8_t ai_status(void){ cs(CS_AI); xf(0x05); uint8_t s=xf(0); cs_off(); return s; }
static void ai_wrcfg(uint8_t a,uint8_t d){ cs(CS_AI); xf(0x01); xf(a); xf(d); cs_off(); }
static uint8_t ai_rdcfg(uint8_t a){ cs(CS_AI); xf(0x02); xf(a); uint8_t d=xf(0); cs_off(); return d; }
static void ai_load_coeff(const uint8_t*c,int n){ uint8_t ck=0; cs(CS_AI);
    xf(0x10); xf((n>>8)&0xFF); xf(n&0xFF);
    for(int i=0;i<n;i++){ xf(c[i]); ck+=c[i]; } xf(ck); cs_off(); }   // len + checksum
static void ai_push(uint8_t s){ cs(CS_AI); xf(0x20); xf(s); cs_off(); }
static void ai_result(uint8_t*code,uint8_t*samp,uint16_t*idx){ cs(CS_AI); xf(0x30);
    *code=xf(0); *samp=xf(0); uint8_t hi=xf(0),lo=xf(0); cs_off(); *idx=((uint16_t)hi<<8)|lo; }

// EEPROM (25LCxxx) sequential READ
static void ee_read(uint16_t addr,uint8_t*buf,int n){ cs(CS_EE); xf(0x03);
    xf((addr>>8)&0xFF); xf(addr&0xFF); for(int i=0;i<n;i++) buf[i]=xf(0); cs_off(); }

// Wireless TX
static void wl_write_pkt(const uint8_t*p,int n){ uint8_t crc=0; cs(CS_WL);
    xf(0x40); xf(n); for(int i=0;i<n;i++){ xf(p[i]); crc^=p[i]; } xf(crc); cs_off(); }
static uint8_t wl_status(void){ cs(CS_WL); xf(0x05); uint8_t s=xf(0); cs_off(); return s; }
static void wl_ack(uint8_t*rc,uint8_t*ac){ cs(CS_WL); xf(0x50); *rc=xf(0); *ac=xf(0); cs_off(); }
```

**The interrupt handler** — called from the `start.S` q-register IRQ wrapper. It
forwards each AFE sample to the AI engine and reads the anomaly result exactly once
(the read-once + stop-forwarding fix that prevents the multi-anomaly re-latch):
```c
uint32_t *irq(uint32_t *regs, uint32_t irqs)
{
    if (irqs & (1u<<5)) {                 // irq_5 = AFE: real-time sample ready
        uint8_t s = (uint8_t)AFE_DATA;    // always read to clear the interrupt
        if (!g_anom) {                    // forward only until the anomaly is reported
            ai_push(s); g_sent++;
        }
    }
    if ((irqs & (1u<<6)) && !g_anom) {    // irq_6 = AI: read the result exactly once
        ai_result((uint8_t*)&g_code, (uint8_t*)&g_samp, (uint16_t*)&g_idx);
        g_anom = 1;
    }
    return regs;
}
```

**`main()` — the traffic-controller flow** (each step self-checks; `fail(n)` writes
fail-code `n` to `SIM_EXIT`):
```c
int main(void) {
    uint8_t st;  SPI_CS = 0xF;

    // 1. Initialize the AI engine
    ai_wrcfg(0, 0x04);                                  // SOFT_RESET
    if (ai_id() != 0xA1E00001) fail(1);

    // 2. Read ML coefficients (weights) from the EEPROM
    uint8_t coeff[16];  ee_read(COEFF_ADDR, coeff, 16);
    if (coeff[0] != 0x40) fail(2);                      // first matched-filter weight

    // 3. Download the coefficients into the AI engine
    ai_load_coeff(coeff, 16);  st = ai_status();
    if (!(st & (1<<2)) || (st & (1<<5))) fail(3);       // COEFF_LOADED set, ERR clear

    // 4. Write configuration registers
    ai_wrcfg(2, 0x5A);  if (ai_rdcfg(2) != 0x5A) fail(4);
    ai_wrcfg(1, 0x80);                                  // THRESH
    ai_wrcfg(0, 0x03);                                  // CTRL: RUN | IRQ_EN

    // 5. Read status registers
    st = ai_status();
    if (!(st & (1<<3)) || !(st & (1<<2))) fail(5);      // RUNNING + COEFF_LOADED

    // 6/7. Monitor interrupts + stream AFE data (the ISR forwards each sample)
    irq_enable();  AFE_CTRL = 1;
    while (!g_anom) { /* ISR services AFE (irq5) and AI (irq6) */ }
    irq_disable();
    if (g_sent == 0) fail(7);

    // 8. Receive the anomaly result and forward it to the wireless TX
    if (g_code != 0xA1 || g_idx == 0) fail(8);
    uint8_t pkt[4] = { g_code, g_samp, (uint8_t)(g_idx>>8), (uint8_t)g_idx };
    wl_write_pkt(pkt, 4);
    while (!(wl_status() & (1<<2))) { /* wait DONE */ }
    uint8_t rc, ac;  wl_ack(&rc, &ac);
    if (rc != 0x06) fail(9);                            // ACK

    // 9. Log the anomaly to a spare EEPROM location and read it back (write path)
    uint8_t rec[4] = { g_code, g_samp, (uint8_t)(g_idx>>8), (uint8_t)g_idx }, back[4];
    ee_write(0x4000, rec, 4);  ee_read(0x4000, back, 4);
    for (int i=0;i<4;i++) if (back[i] != rec[i]) fail(10);

    // 10. AI config-register read/write robustness
    ai_wrcfg(2, 0x3C);  if (ai_rdcfg(2) != 0x3C) fail(11);
    ai_wrcfg(1, 0x55);  if (ai_rdcfg(1) != 0x55) fail(11);

    // 11. Wireless link-down -> NAK, recovery -> ACK
    uint8_t p2[2] = {0xBA,0xD0}, r2, a2;
    wl_wrcfg(1, 0x01);  wl_write_pkt(p2,2);
    while (!(wl_status() & 0x0C)) {}  wl_ack(&r2,&a2);  if (r2 != 0x15) fail(12);
    wl_wrcfg(1, 0x00);  wl_write_pkt(p2,2);
    while (!(wl_status() & 0x0C)) {}  wl_ack(&r2,&a2);  if (r2 != 0x06) fail(12);

    // 12. Bad coefficient download -> ERR, re-download -> recovered
    ai_wrcfg(0, 0x04);            // SOFT_RESET
    ai_load_coeff_bad(coeff, 16);   st = ai_status();
    if (!(st & (1<<5)) || (st & (1<<2))) fail(13);      // ERR set, COEFF clear
    ai_load_coeff(coeff, 16);       st = ai_status();
    if (!(st & (1<<2)) || (st & (1<<5))) fail(13);      // recovered

    SIM_EXIT = 0;  for(;;);                             // PASS
}
```

Two supporting assembly/C files complete the picture:
- **[start.S](system/fw/start.S)** — the reset vector and the **q-register IRQ
  vector** (`ENABLE_IRQ_QREGS`): it saves the full register file to `irq_regs`,
  calls `irq()`, restores, and `retirq`s. The `x16..x31` saves are guarded with
  `#ifndef __riscv_e` so the same source builds for RV32E.
- **[stub.c](system/fw/stub.c)** — the boot stub in the boot ROM: one sequential
  EEPROM `READ` of `[len][application]`, copied into RAM, then a jump to it.

*(The listing above is lightly condensed — console helpers `puts_`/`puthex`/`putdec`
and the `#ifdef WEIGHTED_AI` build variants are elided; see the full source.)*

The system exercises the assignment's harder scenarios together: **power-up init**,
**coefficient download**, **continuous acquisition**, **simultaneous acquisition +
SPI peripheral access**, **interrupt handling**, **boot + recovery**, and
**anomaly-forward to wireless**.

---

## 9. Consolidated fault-injection / edge-case catalog

Every fault below is deliberately injected and the correct rejection/handling is
asserted:

| Fault / edge case | Where | Expected & verified response |
|---|---|---|
| Write without WREN | EEPROM T5 | ignored (no cycle, data unchanged) |
| Page-boundary crossing | EEPROM T7 | wrap **and** rollover-overwrite (per §2.3) |
| Block-protected write (all BP modes) | EEPROM T10/T14 | rejected at the exact boundary address |
| WPEN + WP̅ status protection | EEPROM T13 | WRSR blocked while protected |
| WEL read during write | EEPROM T4 | reads 1 during Twc, clears at completion (§2.4) |
| Commands during Twc | EEPROM T16 | only RDSR serviced; other commands ignored |
| Read past top of array | EEPROM T9/T15 | auto-increment rollover; reads don't page-wrap |
| Out-of-spec SPI clock | EEPROM T18 | AC-timing checker flags it |
| Coefficient bad checksum | AI T6 | ERR, not loaded |
| Coefficient bad length | AI T7 | ERR, not loaded |
| RUN before coefficients | AI T4 | ERR, not RUNNING |
| PUSH while not RUNNING | AI T14 | samples ignored, no anomaly |
| Threshold off-by-one | AI T15 | `==THRESH` trips, `THRESH−1` does not |
| Zeroed/wrong weights | AI T18 + negative test | no detection → download genuinely verified |
| Benign stream | AI T9 | no false anomaly |
| Anomaly re-latch after read | AI T16 | 2nd fault re-latches with new record |
| IRQ masked | AI T11, WL T10 | flag set, IRQ line stays low |
| Packet bad CRC | WL T8 | rejected, not delivered |
| IRQ on ERR path | WL T14 | IRQ fires on error, not only on DONE |
| Zero- / max-length packet | WL T13 | empty frame handled; 32-byte delivered |
| TX FIFO overflow / exactly-full | WL T7/T16 | DEPTH+1 → ERR+drop; DEPTH → no ERR |
| Wireless link-down | WL T9 | NAK/drop, then recovers on link-up |
| Multi-slave SO not tri-stated | SPI-master T6 | deselected slave holds SO Hi-Z (reads stay correct) |
| Reset-time `X` on IRQ | AFE (in-system) | `resetn`-gated so no spurious interrupt |
| Held-level (non-pulse) IRQ | AFE T5 + in-system | 1-cycle pulse → no double-latch |
| Multi-anomaly re-latch | AFE/AI (in-system) | firmware reads result once + stops forwarding |
| HOLD mid-transfer | EEPROM T11 | transfer pauses and resumes correctly |
| Comms failure (link-down) recovery | **system step 11** | pico gets NAK while down, ACK after recovery |
| Coefficient-download fault recovery | **system step 12** | pico gets ERR on bad checksum, retry succeeds |
| Anomaly logged to EEPROM | **system step 9** | pico WRITEs the record + reads it back intact |

---

## 10. Coverage summary

| Component | SV checks | Golden / reference |
|---|--:|---|
| SPI EEPROM (DS22040A) | **501** | shadow memory |
| AI Processing Engine | **420** | independent matched filter + host golden |
| Wireless Transmitter | **1395** | far-end air scoreboard |
| Analog Front End | **15** | iomem BFM + fixed sequence |
| SPI master + bus | **7** | real slaves; tri-state check |
| System integration | 12-step flow + golden | offline golden cross-check |
| Customized PicoSoC | Verilator elaboration (clean) | rv32ic **and** rv32e firmware |

- **Functional coverage** — every instruction/command and every corner case is hit
  by directed tests, then broadened by constrained-random soaks (170 combined
  iterations across the three BFMs) scored against golden models.
- **Timing coverage** — each device enforces its datasheet/spec timing envelope and
  the checker is proven to fire (positive/negative pairing); self-timed cycles
  (`Twc`, `LATENCY`, `T_AIR`) are measured directly.
- **State-machine coverage** — each device's states (idle → armed → busy → done/anom
  → cleared, plus fault/reset) are all driven and checked.
- **Honest gap:** line/toggle/FSM **code coverage** is not yet auto-measured — wiring
  Verilator `--coverage` into the pipeline is the next step (tracked in
  [docs/VERIFICATION.md](docs/VERIFICATION.md)).

Run everything:
```bash
bash run_all_verification.sh                 # device benches (EEPROM/AI/wireless/AFE/SPI-master)
bash system/run_system_verification.sh       # system (rv32ic; ARCH=rv32e for RV32E)
```

**Target a single test** — pass its scenario id (`Tn`) to any device run script to
run/report only that scenario:
```bash
bash ai_engine_c/run_ai_engine_c_verification.sh T1   # only T1 (READ_ID)
bash eeprom_model/run_eeprom_verification.sh T7        # only T7 (page wrap + overwrite)
bash wireless_tx/run_wireless_tx_verification.sh T9    # only T9 (link-down + recovery)
bash system/run_afe_verification.sh T2                 # only T2 (sample sequence)
bash system/run_spi_master_verification.sh T6          # only T6 (multi-slave tri-state)
```
The simulation still runs the full stimulus (state carries between scenarios), but
only the targeted scenario's checks are counted and reported (`+test=Tn` plusarg).
