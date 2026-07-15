# EEPROM testbench — every one of the 480 checks

This accounts for all **480** self-checks in
[tb/tb_spi_eeprom.sv](tb/tb_spi_eeprom.sv). They come from **14 scenarios**
(T1–T14); most scenarios run several assertions, and two constructs multiply the
count, so 14 scenarios expand to 480 assertion *executions*.

## How a "check" is counted

- **`check(cond, msg)`** — one assertion. Increments the counter; on `cond==0`
  it prints `[FAIL] msg` and increments failures.
- **`verify_region(a, n, tag)`** — reads `n` bytes starting at address `a` over
  SPI and runs **`n` checks**, one per byte:
  `check(rd[i] === shadow[(a+i) % MEM_BYTES])`.
- **`shadow[]`** — the golden reference: an independent copy of the array that
  the testbench updates with the *same* rules the device should follow (WEL
  gating, page-wrap, block protection). Every read is compared against it.

So a scenario's check count = its direct `check()` calls + the `n` of each
`verify_region()` it performs.

---

## Per-scenario breakdown

### T1 — Power-on status register · **1 check**
Reads `RDSR` immediately after reset.
1. `sr === 0x00` — WIP=WEL=BP=WPEN all clear at power-on (DS §2.8).

### T2 — WREN sets WEL · **1 check**
Issues `WREN`, reads `RDSR`.
1. `sr[1] === 1` — the write-enable latch is set.

### T3 — WRDI clears WEL · **1 check**
Issues `WRDI`, reads `RDSR`.
1. `sr[1] === 0` — the latch is cleared.

### T4 — Byte write + read-back · **4 checks**
Arms (WREN), writes `0xA5` to `0x0100`.
1. `sr[0] === 1` — WIP is set immediately after the WRITE (cycle started).
2. `sr[1] === 1` — WEL stays set **during** the write cycle (DS §2.4).
3. `sr[1] === 0` — WEL auto-resets at write-cycle **completion** (after WIP clears).
4. `verify_region(0x0100, 1)` — the byte reads back as `0xA5` (1 check).

### T5 — Write without WREN is ignored · **2 checks**
With WEL=0, attempts a write to `0x0200`.
1. `sr[0] === 0` — no write cycle started (WIP stays low).
2. `verify_region(0x0200, 1)` — location unchanged, still `0xFF` (1 check).

### T6 — Full 64-byte page write · **64 checks**
WREN, writes 64 random bytes to page-aligned `0x0400`, waits WIP.
1–64. `verify_region(0x0400, 64)` — every byte of the page matches the shadow.

### T7 — Page-boundary wrap + >page-size overwrite · **128 checks**
Two DS §2.3 behaviors:
- WREN, write 8 bytes starting 4 before a page boundary (`base+PAGE-4`); the last
  4 **wrap** to the page start. `verify_region(base, 64)` — whole page matches,
  confirming the wrap did **not** spill into the next page (64 checks).
- WREN, write `PAGE_SIZE+4` bytes to a page-aligned base; the extra 4 bytes roll
  the column counter over and **overwrite** columns 0–3. `verify_region(0x0A00,
  64)` — columns 0–3 hold the last 4 bytes, not the first (64 checks).

### T8 — Self-timed write-cycle duration ≈ TWC · **2 checks**
WREN + WRITE; a forked probe measures how long `dut.wip` stays high.
1. `tdur ∈ [0.95·TWC, 1.10·TWC]` — WIP high for the write-cycle time.
2. `verify_region(0x0140, 1)` — the byte wrote correctly (1 check).

### T9 — Sequential read roll-over · **2 checks**
Writes bytes at the top address and at 0, then reads 2 bytes from the top.
1. `rd[0] === shadow[MEM_BYTES-1]` — top byte read correctly.
2. `rd[1] === shadow[0]` — address auto-incremented and **rolled over** to 0
   (DS §2.2).

### T10 — Block protection (BP1:BP0) · **5 checks**
`WRSR` sets `BP1:BP0 = 10` (protect upper half), then tests both directions.
1. `sr[3:2] === 2'b10` — BP bits stored.
2. `sr[0] === 0` — a write to the protected upper region did **not** start a
   cycle.
3. `verify_region(upper, 1)` — protected location unchanged (`0xFF`) (1 check).
4. `verify_region(0x0010, 1)` — a write to the unprotected lower half **did**
   take effect (1 check).
5. `sr[3:2] === 2'b00` — protection cleared afterward.

### T11 — HOLD pauses a read then resumes · **2 checks**
Writes 4 bytes, starts a read, pulls `HOLD` low mid-transfer, releases it,
continues.
1. `b0 === shadow[0x0300]` — first byte correct.
2. `b1 === shadow[0x0301]` — second byte correct **after** the HOLD pause/resume
   (DS §3.6).

### T12 — Randomized soak · **266 checks**
60 iterations of a constrained-random write/read, scoreboarded. Each iteration:
- pick random address `a` and length `n = 1 + ({$random} % 8)`, clamped so the
  burst stays within one physical page (`(a%PAGE)+n ≤ PAGE`);
- `WREN`, write `n` random bytes to `a`, `wait_wip`;
- `verify_region(a, n)` — **`n` checks**, each `rd[i] === shadow[(a+i)]`.

The 266 total is the sum of `n` across the 60 iterations (deterministic under
iverilog's fixed `$random` seed). Every one of these 266 is the same kind of
assertion — *a byte read back over SPI equals the golden shadow at that address*
— exercising random address/length/data combinations the directed tests don't.

### T13 — No timing violations on legal traffic · **1 check**
1. `tec === 0` — after all the compliant clocking above, the AC-timing checker
   (`timing_err_count`) reported **zero** violations (no false alarms).

### T14 — Deliberate timing violation is flagged · **1 check**
Clocks a few edges far too fast (~4 ns half-period vs. the 50 ns minimum).
1. `tec > tec_before` — the timing checker **caught** the illegal clock (proving
   T13's zero is meaningful, not a dead checker).

---

## Full accounting

| Scenario | Checks | How they arise |
|----------|-------:|----------------|
| T1 power-on status | 1 | 1 direct |
| T2 WREN sets WEL | 1 | 1 direct |
| T3 WRDI clears WEL | 1 | 1 direct |
| T4 byte write/read | 4 | 3 direct (incl. WEL=1 *during* write, 2.4) + `verify_region(…,1)` |
| T5 write w/o WREN | 2 | 1 direct + `verify_region(…,1)` |
| T6 full page write | 64 | `verify_region(…,64)` |
| T7 page-boundary wrap + overwrite | 128 | 2×`verify_region(…,64)` (wrap **and** >page-size overwrite, 2.3) |
| T8 write-cycle duration | 2 | 1 direct + `verify_region(…,1)` |
| T9 read roll-over | 2 | 2 direct |
| T10 block protection | 5 | 3 direct + 2×`verify_region(…,1)` |
| T11 HOLD | 2 | 2 direct |
| T12 randomized soak | 266 | Σ `n` over 60 `verify_region(a,n)` |
| T13 no timing violations | 1 | 1 direct |
| T14 deliberate violation | 1 | 1 direct |
| **Total** | **480** | |

Directed + corner-case checks account for **214**; the constrained-random soak
contributes the remaining **266**. The run prints each scenario's tally
(`^-- N checks`) so any number is traceable back to its scenario here.
