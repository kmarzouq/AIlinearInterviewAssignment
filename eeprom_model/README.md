# 25LCxxx / 25AAxxx SPI EEPROM — behavioral model + verification

A self-authored SystemVerilog simulation model of the Microchip **25AAxxx /
25LCxxx** SPI serial EEPROM family, written from the DS22040A datasheet, plus a
self-checking testbench and a one-command verification pipeline.

> There is **no** open-source *Verilog* model of this part (the OSS ecosystem
> only has C/Rust firmware drivers), so this model was built from the datasheet.

## Layout

```
eeprom_model/
├── rtl/spi_eeprom_25lcxx.sv    # the device model (parameterized for the family)
├── tb/tb_spi_eeprom.sv         # SPI master BFM + golden shadow + tests
├── run_eeprom_verification.sh  # verilator lint → iverilog compile → vvp run
└── build/                      # logs + waveform (generated)
```

## Run it

```bash
bash eeprom_model/run_eeprom_verification.sh      # works from any directory
```

Pipeline stages (non-zero exit on any failure):
1. **Verilator `--lint-only`** — proves the RTL is well-formed / free of common
   synthesis-blocking mistakes (inferred latches, width/combinational issues).
2. **Icarus `iverilog -g2012`** — compiles model + testbench.
3. **`vvp`** — runs the timed functional simulation; emits a VCD
   (`build/tb_spi_eeprom.vcd`, viewable in gtkwave).

Do **not** run with `sudo` (it is unnecessary and can leave root-owned files).

## What the model implements (per DS22040A)

| Area | Detail |
|------|--------|
| SPI modes | Mode 0 & 3 — SI sampled on SCK rising, SO updated on falling |
| Instructions | `READ 0x03`, `WRITE 0x02`, `WREN 0x06`, `WRDI 0x04`, `RDSR 0x05`, `WRSR 0x01` |
| STATUS reg | `WIP`(0) `WEL`(1) `BP0`(2) `BP1`(3) `WPEN`(7) |
| Write-enable | WEL set only by WREN (CS must rise); auto-reset after WRITE/WRSR |
| Write cycle | self-timed `WIP=1` for `TWC`; array access ignored while busy; only RDSR serviced |
| Page write | data confined to one physical page — **boundary wrap-around** modeled |
| Read | sequential auto-increment with roll-over at top of array |
| Protection | block protect `BP1:BP0` (none / ¼ / ½ / all) + `WP`/`WPEN` on STATUS |
| HOLD | pauses transfer & tri-states SO (bus sharing) |
| Timing | built-in AC checkers (fCLK/tCSS/tCSH/tHI/tLO/tSU) → `timing_err_count` |

Parameters (`rtl/spi_eeprom_25lcxx.sv`) cover the whole family: `MEM_BYTES`,
`ADDR_BYTES` (2 or 3), `PAGE_SIZE`, `TWC`, and the AC minimums. Defaults model
the **25LC256** (256 Kbit, 64-byte page, 16-bit address).

---

# Test cases explained

The testbench is **self-checking**: an SPI master bus-functional model drives the
device, and every value read back is compared against a **golden "shadow"
memory** — an independent re-implementation of the same write / page-wrap /
protection / WEL rules. A mismatch anywhere fails the run.

There are **14 test scenarios** (T1–T14). Each scenario runs one or more
individual assertions (`check()` calls) — see
[Why "480 checks" and not "14"](#why-480-checks-and-not-14) below.

### Reset & write-enable latch

**T1 — Power-on status register.**
Reads `RDSR` immediately after reset; asserts STATUS = `0x00`. Confirms the
power-on state (DS §2.8): `WIP=0`, `WEL=0`, `BP=00`, `WPEN=0`.
*Catches:* a device that powers up busy or write-enabled — dangerous, since stray
traffic could corrupt the array at boot.

**T2 — WREN sets WEL.**
Issues `WREN`, reads STATUS, asserts `WEL=1` (DS §2.4).
*Catches:* a broken write-enable latch, or WREN not honoring its own CS pulse.

**T3 — WRDI clears WEL.**
Issues `WRDI`, asserts `WEL=0`.
*Catches:* inability to disarm writes.

### Core write / read

**T4 — Byte write + read-back.**
Arms (WREN), writes `0xA5` to `0x0100`, then checks three things: (a) `WIP=1`
right after CS rises (cycle started), (b) `WEL` auto-resets to 0 after the write
(DS §2.4 — a subtle, easy-to-miss rule), (c) the byte reads back correctly after
polling WIP.
*Catches:* data-path errors, missing WEL auto-reset, WIP not asserting.

**T5 — Write without WREN is ignored.**
With `WEL=0`, attempts a write; asserts `WIP` never sets and the location stays
erased (`0xFF`). This is the datasheet's core data-protection guarantee
(DS §2.3 / §2.7).
*Catches:* the single most important safety failure — writing while unarmed.

**T6 — Full 64-byte page write.**
Writes a whole page of random data to a page-aligned address; reads all 64 back
(→ 64 assertions).
*Catches:* off-by-one page-buffer bugs, partial-page corruption.

### Datasheet corner cases (the ones that trip up real firmware)

**T7 — Page-boundary wrap.**
Writes 8 bytes starting 4 bytes before a page boundary. Per DS §2.3 the last 4
bytes **wrap to the start of the same page** (overwriting it), rather than
spilling into the next page. The model reproduces this corruption and the shadow
predicts it; the whole 64-byte page is then verified (→ 64 assertions).
*Why it matters:* a classic firmware hazard — the SoC's EEPROM driver must never
let a write cross a page boundary. The model exhibiting the real (mis)behavior
lets us later prove the firmware avoids it.

**T8 — Write-cycle duration ≈ TWC.**
Probes the model's internal `wip` and asserts it stays high for `TWC`. On real
silicon this is **5 ms** — enormous next to a real-time sensor stream.
*Why it matters:* firmware must poll WIP and budget for this blocking window;
it is central to the EEPROM-vs-AFE bus-contention analysis in the main
assignment.

**T9 — Sequential read roll-over.**
Writes bytes at the top address and at address 0, then does a 2-byte sequential
read from the top; asserts the address auto-increments and **rolls top→0**
(DS §2.2).
*Catches:* address-counter wrap bugs.

**T10 — Block protection.**
Uses `WRSR` to set `BP1:BP0 = 10` (protect upper half), proves a write to the
protected region is **rejected** (no WIP, data unchanged) while a write to the
unprotected half **succeeds**, then clears protection (DS Table 2-4 / 2-5).
*Catches:* protection-decode errors in either direction (too much / too little).

**T11 — HOLD.**
Starts a read, pulls `HOLD` low mid-transaction, waits, releases, and continues —
asserting the data is still correct across the pause (DS §3.6).
*Why it matters:* HOLD is the datasheet's mechanism for pausing an EEPROM
transfer to service a higher-priority interrupt — the hardware answer to "the
AFE must get priority."

### Randomized coverage

**T12 — Constrained-random soak.**
60 iterations of random address, random length (1–8 bytes, kept within a page),
random data: arm → write → wait → read back → compare to shadow. This is the
constrained-random, scoreboarded coverage that finds combinations the directed
tests don't (it is the test that originally exposed an address-truncation bug).
It contributes the bulk of the assertion count (~266).

### Timing (positive / negative pair)

**T13 — No timing violations on legal traffic.**
After all the compliant clocking above, asserts `timing_err_count == 0`. Proves
the AC checker produces **no false alarms**.

**T14 — Deliberate timing violation.**
Drives an out-of-spec clock (~4 ns half-period vs. the 50 ns `tHI/tLO` minimum)
and asserts the counter **increments**. Proves the checker produces **no false
negatives** — i.e., it actually fires when timing is bad.
The `EEPROM TIMING …` messages printed during T14 are **intentional**; they are
the checker being provoked on purpose. A checker you never see fail is
indistinguishable from a broken one, so this negative test is what makes T13
meaningful.

---

## Why "480 checks" and not "14"

**14** is the number of test *scenarios*; **480** is the number of individual
*assertions* run across them. One scenario contains many checks — reading back a
64-byte page is 64 separate byte comparisons. The run prints a per-scenario tally
(`^-- N checks`). Exact breakdown:

| Test | Checks | Test | Checks |
|------|-------:|------|-------:|
| T1  power-on status      | 1  | T8  write-cycle duration   | 2   |
| T2  WREN sets WEL        | 1  | T9  read roll-over         | 2   |
| T3  WRDI clears WEL      | 1  | T10 block protection       | 5   |
| T4  byte write/read      | 3  | T11 HOLD                    | 2   |
| T5  write w/o WREN       | 2  | T12 randomized soak        | 266 |
| T6  full page write      | 64 | T13 no timing violations   | 1   |
| T7  page-boundary wrap   | 64 | T14 deliberate violation   | 1   |
| | | **Total** | **480** |

## Where this fits

This EEPROM is one node on the iAcoustic SPI bus. The model is a reusable BFM for
the PicoSoC verification effort: it lets us test power-up coefficient loads,
EEPROM-vs-AFE bus contention, the 5 ms `Twc` blocking-write hazard, and fault
injection (page-wrap, protected-write, timing violations) against the SoC.
