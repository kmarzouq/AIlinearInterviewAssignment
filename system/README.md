# System integration — customized PicoSoC drives the full flow

The customized PicoSoC runs real C firmware that exercises and self-checks every
required traffic-controller behavior against the peripheral models. This is the
end-to-end proof that the customized SoC works as the iAcoustic traffic
controller.

```bash
bash system/run_system_verification.sh                # rv32ic
ARCH=rv32e bash system/run_system_verification.sh     # RV32E (16-register) build
```
Pipeline: **gcc (app + boot stub + golden) → iverilog-vpi (AI C brain) → Verilator
lint → iverilog → vvp → golden cross-check**. Non-zero exit unless the firmware
prints `RESULT: PASS` *and* the AI engine's result matches the offline golden.

This is a single, physically-honest testbench: nothing but a tiny boot stub is
pre-resident; the application, weights, and config all come out of the single
EEPROM at power-up (see [Boot from the single EEPROM](#boot-from-the-single-eeprom)).

## Architecture

`picosoc.v` is **not edited** — only its parameters, plus PicoSoC's own extension
hooks:

```
system/
├── rtl/
│   ├── system_top.v       wrapper: picosoc + peripherals + BFMs + irq wiring
│   ├── spi_master.v       iomem @ 0x03 — mode-0 SPI master, 4 chip-selects
│   ├── afe_stream.v       iomem @ 0x04 — real-time AFE sample source + irq_5
│   ├── sim_ctrl.v         iomem @ 0x05 — console + pass/fail exit
│   ├── bootrom.v          iomem @ 0x06 — on-chip boot ROM (SV wrapper over bootrom.hex)
│   └── picosoc_regs36.v   36-entry register file (via PICORV32_REGS hook)
├── fw/
│   ├── firmware.c         the 8-step flow, IRQ-driven, self-checking
│   ├── start.S            reset + q-register IRQ vector
│   ├── sections.lds       RAM-execution linker script (application)
│   └── stub.c / stub_start.S / stub.lds   boot stub (runs from the boot ROM)
├── tb/tb_system.v         the single testbench (boot-from-EEPROM; stub fills RAM)
└── run_system_verification.sh
```
The AFE reads `samples.csv`, the EEPROM is the pure-SV model loaded with
`[firmware][weights]`, and the AI engine is the C-backed model
([ai_engine_c/](../ai_engine_c/)); the wireless TX is pure SV.

**Memory map (firmware view)**
| Address | Register | Function |
|---|---|---|
| `0x03000000` | SPI CS | chip-select bits (active-low) |
| `0x03000004` | SPI XFER | write byte → transfer (blocks); read → rx |
| `0x04000000` | AFE DATA | read → sample (clears irq) |
| `0x04000004` | AFE CTRL | enable streaming |
| `0x05000000` | SIM OUT | console character |
| `0x05000004` | SIM EXIT | end sim (0 = PASS) |
| `0x06000000` | BOOT ROM | on-chip boot stub (reset vector) |

**IRQ lines:** `irq_5` = AFE (priority), `irq_6` = AI engine anomaly,
`irq_7` = wireless (optional). The BFM IRQs are gated with `resetn` (they have no
reset, so their `irq` is `X` during reset and would be latched spuriously).

**Chip selects:** `CS0` = EEPROM, `CS1` = AI engine, `CS2` = wireless TX.

## The eight verified behaviors

| Step | Behavior | Check |
|---|---|---|
| 1 | Initialize the AI engine | READ_ID == 0xA1E00001 |
| 2 | Read ML coefficients from EEPROM | 16 weight bytes at `0x2000` (`40 14 08 03 …`) |
| 3 | Download coefficients into the AI engine | `COEFF_LOADED` set, no `ERR` |
| 4 | Write configuration registers | scratch r/w verified; THRESH, RUN, IRQ_EN |
| 5 | Read status registers | `RUNNING` + `COEFF_LOADED` |
| 6 | Monitor interrupt/status flags & respond timely | IRQ-driven ISR services AFE + AI |
| 7 | Send digitized sensor data from the AFE | samples streamed over SPI to the AI engine |
| 8 | Receive anomaly detection results | `code=A1 sample=8E index=35`, golden-matched; forwarded to wireless (ack) |

The AFE streams the `samples.csv` capture; the AI engine's C matched-filter flags
the first bearing impact (`0x8E` at index 35) after its processing latency; the ISR
reads the result and the firmware forwards it to the wireless transmitter. The
offline golden re-derives the same result and is cross-checked after the run.

## Boot from the single EEPROM

The assignment's system has **one** non-volatile store — the SPI EEPROM — and no
separate flash. The system testbench (verified **PASS on rv32ic and rv32e**) makes
that physically honest: the application firmware, ML weights, and config all live in
the one EEPROM, and nothing but a small fixed first-stage is pre-resident.

**Why a boot ROM is needed.** PicoSoC has no on-chip boot ROM — stock, it boots
XIP from external flash, and its only on-chip memory is *volatile* RAM. With no
flash, the first-stage boot code needs a fixed home, so we **add** a small on-chip
boot ROM ([bootrom.v](rtl/bootrom.v)) — an `iomem` peripheral at `0x06000000`. This
is added hardware in the wrapper; `picosoc.v` is still untouched.

**How it works.** `PROGADDR_RESET` is pointed at the boot ROM (a PicoSoC
*parameter*, `PROGADDR_RESET_P` in the wrapper), so at reset the CPU fetches the
**stub** ([stub.c](fw/stub.c)) from the boot ROM. The stub issues one sequential
EEPROM `READ` and copies the application into RAM, then jumps to it:

```
EEPROM image (one device holds everything):
  @0x0000  [len_hi][len_lo][application image .text/.rodata/.data]
  @0x2000  16 matched-filter weights (40 14 08 03 …)

power-up ─► CPU runs stub from boot ROM (0x06000000)
         ─► stub: SPI READ @0 → copy `len` bytes into RAM@0 → jump to RAM@0
         ─► application runs from fast RAM; reads weights from EEPROM @0x2000
```

After boot, instruction fetch is from **RAM** (fast, no bus contention) and data
is over **SPI** to the EEPROM — two non-competing paths from the single device.
The application is built with `-DCOEFF_ADDR=0x2000` (the weights sit above the app
image at the low addresses) and `-DWEIGHTED_AI` (the AI engine runs a weighted
matched filter, so correctness is settled by the golden cross-check).

**Nothing in `picosoc.v` changed** — the boot ROM is one more `iomem` peripheral,
and the reset vector is a parameter. The wrapper gained two optional parameters
(`USE_BOOTROM`, `PROGADDR_RESET_P`), both defaulting to the original RAM-boot
behavior so the other systems are unaffected.

This configuration is also the most complete one, pairing the EEPROM boot with the
**C-backed AI engine** and a **weights-derived golden cross-check**:

- The EEPROM image carries the real **ML weights** (`@0x2000`) — a 16-tap matched
  filter — alongside the firmware. The firmware downloads them into the engine.
- The AI engine is the **C-backed** model ([ai_engine_c/](../ai_engine_c/)): the SV
  wrapper owns SPI/status/latency/IRQ, and a C brain runs the matched-filter fault
  detector over the sample stream.
- The AFE streams the realistic `samples.csv`.
- After the sim, the run script runs an **offline golden** (the same detector code)
  over the same samples + weights and **cross-checks** it against what the engine
  reported. Fault: `0x8E` at index 35, golden-matched. Zeroing the weights makes the
  detector find nothing (proving the download is genuinely verified, not a formality).

See [ai_engine_c/README.md](../ai_engine_c/README.md) for the detector and weights.

## RV32E (16-register) investigation

The customized core keeps the full RV32I register file, but the firmware was also
built and verified as **RV32E** (`-march=rv32e -mabi=ilp32e`, 16 registers) — it
**passes identically**. This proves the firmware is 16-register-clean, so the core
could be dropped to `ENABLE_REGS_16_31=0` for a smaller core with no firmware
change. Notes:
- The q-register IRQ instructions (`getq/setq/retirq`) encode q0..q3 as reg
  numbers 0..3; hardware maps them to `irqregs_offset` (32 on this core, 16 on an
  RV32E core), so they work either way.
- The IRQ wrapper's `x16..x31` save/restore is guarded with `#ifndef __riscv_e`.
- The firmware is **libgcc-free** (`-nostdlib`, division-free `putdec`) — the
  toolchain has no RV32E `libgcc` multilib, so pulling in `__udivsi3` would fail
  to link ('i' vs 'e' ISA mismatch). Self-contained firmware links for both ISAs.

## Engineering notes (non-obvious findings)

- **Enabling `ENABLE_IRQ_QREGS` needs a 36-entry register file.** Stock
  `picosoc_regs` is 32 entries (5-bit address); with q-registers enabled it aliases
  q0..q3 onto x0..x3 and corrupts IRQ state. Fixed by supplying `picosoc_regs36`
  through the `PICORV32_REGS` replacement macro (no edit to picosoc.v).
- **`-mno-relax` is required for the firmware.** Linker relaxation rewrote the ISR's
  `irq_regs` address load into a `gp`-relative access; the ISR must not depend on
  `gp`.
- **The IRQ restore reloads `irq_regs` directly** rather than trusting the C
  handler's return value in `a0` (which the compiler may clobber).
- **BFM IRQ lines are gated with `resetn`** to avoid latching a reset-time `X`.
- **The AFE IRQ is a 1-cycle pulse** (edge-latched), not a level held until read,
  so no spurious extra interrupt.
