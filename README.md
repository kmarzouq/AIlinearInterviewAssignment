# iAcoustic™ — PicoSoC Verification & Validation

Take-home for the **Ai Linear Applications Engineering** internship. The primary
objective is a **comprehensive verification & validation methodology + test
software** for the open-source **PicoSoC (RV32)** microcontroller serving as the
**embedded traffic controller** of the iAcoustic acoustic/vibration sensing
platform.

The work is bottom-up and fully runnable: each system peripheral is modeled and
independently verified, the PicoSoC is customized for the role, and then the
**customized PicoSoC runs real C firmware that drives the whole system** in
simulation and self-checks every required behavior.

---

## The system

```
                 shared 3-wire SPI bus (SCK / MOSI / MISO) + per-slave CS
   ┌───────────┐   ┌─────────────┐   ┌──────────────────┐   ┌────────────────┐
   │  SPI      │   │  AI Engine  │   │  Wireless TX     │   │  AFE (sensor)  │
   │  EEPROM   │   │  (ARM SPI)  │   │                  │   │  real-time     │
   └─────┬─────┘   └──────┬──────┘   └────────┬─────────┘   └───────┬────────┘
         │ CS0            │ CS1 + irq          │ CS2 + irq           │ irq (priority)
         └────────────────┴──── PicoSoC (RV32) — traffic controller ─┘
```
Block diagram: **[docs/system_spi_wiring.html](docs/system_spi_wiring.html)**
(published artifact; open in a browser). Full architecture notes live in
[CLAUDE.md](CLAUDE.md).

---

## Repository layout

| Path | What |
|------|------|
| [eeprom_model/](eeprom_model/) | SPI EEPROM (25LCxxx) model + verification — **480 checks** ([test.md](eeprom_model/test.md) explains every check) |
| [wireless_tx/](wireless_tx/) | Wireless Transmitter SPI BFM + verification — **429 checks** |
| [ai_engine_c/](ai_engine_c/) | **C-backed AI engine** — SV SPI wrapper over a C matched-filter detector; standalone bench (**404 checks**) + in-system golden |
| [soc/](soc/) | **Customized PicoSoC** config (drop-in `picosoc.v`, parameters only) |
| [system/](system/) | **Full system integration** — customized PicoSoC runs C firmware driving all peripherals |
| [tools/](tools/) | `gen_afe_samples.py` — generates the AFE vibration/fault capture |
| [glitch_test/](glitch_test/) | **voltage-glitch fault injection** — can a VDD/GND-short bypass an already-detected fault? (reproduces the bypass + mitigations) |
| [emfi_test/](emfi_test/) | **EMFI fault injection** — fuzzes physically-adjacent register banks (predicted regfile layout); maps which cause bypass vs. crash + mitigations |
| [iomem_test/](iomem_test/) | **iomem-register fault injection** — faults the memory-mapped peripheral registers (SPI master / AFE); maps which bypass the AI verdict + mitigations |
| [docs/](docs/) | PicoSoC customization, DUALPORT/QREGS deep-dives, **verification architecture + plan**, block diagrams |
| [afe_test.md](afe_test.md) | how the AFE works and is tested (incl. the synthetic data model) |
| [picorv32/](picorv32/) | Upstream PicoRV32/PicoSoC (vendored, unmodified) |

## Quick start

```bash
# 1. Peripheral unit tests (Verilator lint + iverilog + self-checking testbenches)
bash run_all_verification.sh                        # EEPROM + AI + wireless + AFE + SPI master
# ...or a single scenario of one bench, e.g.:
bash ai_engine_c/run_ai_engine_c_verification.sh T1 # only test T1

# 2. The system integration testbench (the single, complete config)
bash system/run_system_verification.sh              # rv32ic
ARCH=rv32e bash system/run_system_verification.sh   # RV32E (16-register) build
```
The system testbench boots from the EEPROM, streams `samples.csv` through the
C-backed AI engine, and golden-cross-checks the result — see below. Tooling:
Verilator 5.020, Icarus iverilog 12.0, `riscv32-unknown-elf-gcc`. No `sudo` needed.

---

## The customized PicoSoC

Configured for a traffic controller, not a general-purpose MCU — see the full
justification in **[docs/PICOSOC_CUSTOMIZATION.md](docs/PICOSOC_CUSTOMIZATION.md)**
and [soc/README.md](soc/README.md). Headline changes vs stock:

- **On:** `ENABLE_IRQ_QREGS` (deterministic, ABI-safe ISRs — the key change),
  plus IRQ/timer/counters/compressed/dualport/catch-traps.
- **Off:** `ENABLE_MUL`/`ENABLE_DIV`/`BARREL_SHIFTER`/`ENABLE_COUNTERS64`
  (DSP is offloaded to the AI engine; low-power).

Only PicoRV32 **parameters** were changed. Two capabilities the customization
*requires* are provided through PicoSoC's own extension hooks, without editing
`picosoc.v`:
- the **chip-selects / SPI master** live on the `iomem` peripheral bus
  ([system/rtl/spi_master.v](system/rtl/spi_master.v)); and
- enabling q-registers needs a **36-entry register file**, supplied via the
  `PICORV32_REGS` replacement macro ([system/rtl/picosoc_regs36.v](system/rtl/picosoc_regs36.v)).

---

## System integration — the eight required behaviors

[system/](system/) is a **single testbench** ([tb/tb_system.v](system/tb/tb_system.v),
run by `run_system_verification.sh`) that wires the customized PicoSoC to its
peripherals and runs C firmware ([system/fw/firmware.c](system/fw/firmware.c)) that
performs and **self-checks** the full traffic-controller flow. It's assembled the
physically-honest way:

- **EEPROM** (pure SV) holds a hex image of **both** the compiled firmware
  (`[len][app]` @`0x0000`) **and** the ML weights (@`0x2000`).
- **Boot ROM** (pure SV, added `iomem` peripheral — `picosoc.v` still untouched)
  holds a stub that, at power-up, copies the app out of the EEPROM into RAM and
  jumps to it. Nothing but the tiny stub is pre-resident.
- **AFE** (pure SV) streams `samples.csv` (a realistic bearing-fault capture).
- **AI engine** ([ai_engine_c/](ai_engine_c/)) is an SV SPI wrapper over a **C**
  program running a **matched-filter fault detector**; the 16 weights are the impact
  template, loaded from the EEPROM.
- **Cross-check** — an offline golden shares the exact detector code and is compared
  against the engine's result after the run.

Verified output:

```
[1] init AI engine, ID=A1E00001
[2] read EEPROM coeffs: 40 14 08 03 ...   (the matched-filter weights)
[3] download coeffs, status=05           (COEFF_LOADED)
[4] config regs written (THRESH=0x80, RUN, IRQ_EN)
[5] status=0D                            (RUNNING)
[6] IRQs enabled, AFE streaming; monitoring flags...
[7] AFE samples forwarded to AI engine: 36
[8] anomaly result: code=A1 sample=8E index=35
    wireless report sent, ack=06 delivered=1
=== ALL 8 STEPS VERIFIED — PicoSoC drove the full flow ===
cross-check: AI engine sample=8E index=35  vs  golden sample=8E index=35
RESULT: PASS
```

Each numbered line maps to a required behavior: **init the AI engine · read ML
coefficients from EEPROM · download them · write config registers · read status
registers · monitor IRQ/status flags & respond timely · send AFE sensor data ·
receive anomaly results** (then forward to wireless).

Verified **PASS on rv32ic and rv32e** (golden match: fault `0x8E` at index 35); the
weights are proven load-bearing (zero weights → no detection). Details in
[system/README.md](system/README.md) and [ai_engine_c/README.md](ai_engine_c/README.md).

### C co-simulation (VPI)

iverilog has no DPI-C, so device logic in C is bridged via **VPI**. The **AI engine
in the system is C-backed** ([ai_engine_c/](ai_engine_c/)): the SV wrapper owns the
SPI control plane while a C program runs the matched-filter fault detector, and an
offline golden (sharing the exact detector code) cross-checks the result.

---

## Testbench pipeline

**Build → simulate → cross-check** (`system/run_system_verification.sh`):

```
 firmware.c ──gcc(-DWEIGHTED_AI,-DCOEFF_ADDR)──► firmware.bin ─┐   eeprom.hex
 weights.hex ─────────────────────────────────────────────────┼─► @0x0000 [len][firmware]
 stub.c ─────gcc──► stub.bin ──► bootrom.hex (boot-ROM image)  │   @0x2000 [16 weights]
 ai_dev.c ───iverilog-vpi──► ai_dev.vpi   (AI-engine C brain)
 gen_afe_samples.py ──► samples.csv        (AFE capture)
 ai_golden.c ─gcc──► ai_golden             (independent host reference)
        │
        ▼
 Verilator --lint-only  ►  spi_master, afe_stream, bootrom      (synthesizability)
 iverilog -g2012        ►  sim.vvp   (tb_system + all RTL, PICORV32_REGS=picosoc_regs36)
 vvp -M. -mai_dev sim.vvp  ►  [SIM] RESULT: PASS
 ai_golden(samples.csv, weights.hex)  ══compare══►  cross-check  8E@35  ►  PASS
```

**Inside the testbench** — `tb_system.v` elaborates one DUT (`system_top`) wrapping
the customized PicoSoC and its models; the **boot ROM** is the reset vector:

```
tb_system.v ── clock / reset / watchdog / trap + bus-stall safety nets
  └─ system_top (DUT)
       customized PicoSoC (soc/picosoc.v — params only; core+spimemio from picorv32/)
       CPU + 32 KB RAM ───── iomem bus ─────┬─ 0x06  boot ROM  (bootrom.v ← bootrom.hex)  ◄─ reset vector
                                            ├─ 0x03  SPI master (spi_master.v) ─┐ shared 3-wire SPI
                                            ├─ 0x04  AFE (afe_stream.v ← samples.csv) ─irq5─►
                                            └─ 0x05  sim_ctrl (console + pass/fail)         │
                                                                                            ▼
                        CS0 ► EEPROM   (spi_eeprom_25lcxx.sv ← eeprom.hex [firmware][weights])
                        CS1 ► AI engine (ai_engine_spi.sv + ai_dev.c C brain) ─irq6─►
                        CS2 ► wireless  (wireless_tx_spi.sv) ─irq7─►

 boot sequence:  reset → CPU runs the STUB from the boot ROM (0x0600_0000)
   → stub SPI-reads [len][firmware] from the EEPROM into RAM, jumps to it
   → firmware: init AI · read weights @0x2000 · LOAD_COEFF · configure · RUN
   → AFE streams samples (irq5) → firmware forwards over SPI to the AI engine
   → AI matched-filter fault (irq6) → READ_RESULT → forward to wireless (irq7)
```

Each device model also has a **standalone** self-checking testbench
(`run_all_verification.sh`): EEPROM **480**, AI engine **404** (independent SV
matched-filter golden), wireless **429** checks.

---

## Verification summary

Consolidated methodology, full test matrix, fault catalog, coverage discussion,
and scenario-traceability: **[docs/VERIFICATION.md](docs/VERIFICATION.md)**.
Architecture diagram: **[docs/verification_architecture.html](docs/verification_architecture.html)**.

| Component | Method | Result |
|-----------|--------|--------|
| SPI EEPROM | directed + randomized + timing, golden shadow | 480/480 checks PASS |
| AI engine (C-backed) | standalone bench vs independent SV matched-filter golden | 404/404 checks PASS |
| Wireless TX | directed + randomized, far-end scoreboard | 429/429 checks PASS |
| Customized PicoSoC | Verilator elaboration of config | clean (no errors) |
| **System integration** | boot-from-EEPROM, firmware-driven 8-step flow, C AI engine, golden cross-check | **PASS (rv32ic & rv32e), golden match `8E@35`** |

Every pipeline is `Verilator --lint-only → iverilog → vvp`, exits non-zero on any
failure, and runs from any directory.

**Detailed docs:** [docs/VERIFICATION.md](docs/VERIFICATION.md) (architecture, full
matrix, fault catalog, scenario traceability) ·
[docs/PICOSOC_CUSTOMIZATION.md](docs/PICOSOC_CUSTOMIZATION.md) (config rationale) ·
[eeprom_model/test.md](eeprom_model/test.md) (every EEPROM check) ·
[afe_test.md](afe_test.md) (AFE). Diagrams:
[system wiring](docs/system_spi_wiring.html) ·
[verification architecture](docs/verification_architecture.html).
