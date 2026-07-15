# PicoSoC Evaluation & Customization — iAcoustic Traffic Controller

This is the "customize PicoSoC" deliverable: an evaluation of the PicoRV32/PicoSoC
extensions and a justified configuration for the role of **embedded traffic
controller** in the iAcoustic acoustic/vibration sensing platform.

Sources of truth: [picorv32.v](../picorv32/picorv32.v#L62) (module parameters),
[picosoc.v](../picorv32/picosoc/picosoc.v#L72), and the picorv32
[README](../picorv32/README.md).

---

## 1. Guiding principle

> PicoSoC is a **traffic controller, not a DSP** — the AI Processing Engine does
> the math. The scarce resource is **deterministic interrupt latency** for the
> real-time AFE, on an **ultra-low-power** platform that must be **verifiable and
> product-qualifiable**. So: spend area on interrupts, measurement, and safety;
> claw it back from arithmetic the SoC isn't doing.

Every decision below is framed as a change **relative to the stock PicoSoC
config** and tagged with its **verification impact**, because verification is the
graded objective.

---

## 2. What "extensions" means in PicoRV32

Four distinct things:

### 2.1 Standard RISC-V ISA extensions
PicoRV32 is a configurable **RV32IMC** core (no A/F/D, no privileged mode).

| Letter | Meaning | Enabled by |
|---|---|---|
| **I** | Base 32-bit integer ISA (32 registers) | always |
| **E** | Embedded base — 16 registers only | `ENABLE_REGS_16_31=0` |
| **M** | Multiply/divide | `ENABLE_MUL`/`ENABLE_FAST_MUL` + `ENABLE_DIV` |
| **C** | Compressed 16-bit instructions | `COMPRESSED_ISA=1` |
| **Zicntr** | `RDCYCLE`/`RDTIME`/`RDINSTRET` counters | `ENABLE_COUNTERS` |

### 2.2 PicoRV32's custom IRQ instructions
Because it omits the standard CSR/privileged interrupt model, PicoRV32 adds a
tiny custom interrupt ISA (only when `ENABLE_IRQ=1`): `getq`, `setq`, `retirq`,
`maskirq`, `waitirq`, `timer`. Built-in interrupt controller with **32 IRQ
inputs**; IRQ 0 = timer, 1 = EBREAK/ECALL/illegal-insn, 2 = bus error. See the
[q-register deep-dive](#7-deep-dive-enable_irq_qregs).

### 2.3 Bus-interface / coprocessor variants
- `picorv32` — native valid/ready memory interface (**PicoSoC uses this**)
- `picorv32_axi` — AXI4-Lite master · `picorv32_wb` — Wishbone master
- `picorv32_axi_adapter` — native→AXI4 bridge
- **PCPI** (Pico Co-Processor Interface) — hook for custom instructions; the
  M-extension mul/div units are themselves PCPI cores.

---

## 3. Parameter reference

### ISA feature toggles
| Parameter | Def | Effect |
|---|---|---|
| `ENABLE_COUNTERS` | 1 | `RDCYCLE/RDTIME/RDINSTRET` perf counters (trap if used & absent) |
| `ENABLE_COUNTERS64` | 1 | 64-bit `…H` counter high-words |
| `ENABLE_REGS_16_31` | 1 | Include x16–x31 (RV32I); 0 → RV32E |
| `COMPRESSED_ISA` | 0 | RISC-V C extension |
| `ENABLE_MUL` | 0 | Standard multiplier (internal PCPI) |
| `ENABLE_FAST_MUL` | 0 | Larger single-cycle multiplier |
| `ENABLE_DIV` | 0 | Divider (`DIV/REM`) |
| `ENABLE_PCPI` | 0 | Expose **external** coprocessor interface |

### Performance ⇄ area/timing
| Parameter | Def | Effect |
|---|---|---|
| `ENABLE_REGS_DUALPORT` | 1 | 2 read ports (faster) vs 1 (smaller) — see [deep-dive](#6-deep-dive-enable_regs_dualport) |
| `TWO_STAGE_SHIFT` | 1 | 4-bit then 1-bit shift stages (faster) |
| `BARREL_SHIFTER` | 0 | Single-cycle barrel shifter (more area) |
| `TWO_CYCLE_COMPARE` | 0 | +FF on branch compare (fmax↑, +1 cycle on branches) |
| `TWO_CYCLE_ALU` | 0 | +FF in ALU (fmax↑, +1 cycle on ALU ops) |
| `LATCHED_MEM_RDATA` | 0 | 1 if external circuit holds `mem_rdata` stable |

### Safety / trap
| Parameter | Def | Effect |
|---|---|---|
| `CATCH_MISALIGN` | 1 | Trap on misaligned memory access |
| `CATCH_ILLINSN` | 1 | Trap on illegal instruction (`EBREAK` still traps if 0) |

### Interrupts
| Parameter | Def | Effect |
|---|---|---|
| `ENABLE_IRQ` | 0 | Master enable for IRQ subsystem + custom IRQ instructions |
| `ENABLE_IRQ_QREGS` | 1 | `getq/setq` q-registers; 0 → return-addr/mask spill to x3/x4 |
| `ENABLE_IRQ_TIMER` | 1 | `timer` instruction / built-in timer IRQ |
| `MASKED_IRQ` | 0 | Bitmask of permanently disabled IRQs |
| `LATCHED_IRQ` | all 1s | Per line: 1 = edge/latched, 0 = level-sensitive |

### Debug / boot
| Parameter | Def | Effect |
|---|---|---|
| `ENABLE_TRACE` | 0 | Execution trace port |
| `REGS_INIT_ZERO` | 0 | Zero all registers at reset (sim/formal) |
| `PROGADDR_RESET` | 0x0 | Reset vector |
| `PROGADDR_IRQ` | 0x10 | Interrupt-handler entry |
| `STACKADDR` | 0xffffffff | If ≠ default, init SP (x2) to this |

---

## 4. Recommended configuration

### Keep (essential)
| Extension | Why | Verification angle |
|---|---|---|
| `ENABLE_IRQ` | AFE-priority story rides on interrupts | IRQ latency is the headline metric |
| `ENABLE_IRQ_TIMER` | timeout detection + housekeeping | serves "timeout handling" scenarios |
| `CATCH_MISALIGN`, `CATCH_ILLINSN` | qualifiable part must not silently misbehave | create real, testable trap/fault-injection conditions |
| `ENABLE_COUNTERS` | measures IRQ latency & worst-case traffic | a verification instrument, not a luxury |
| `COMPRESSED_ISA` | ~30% code density in small RAM → power/fit | — |
| full RV32I regs | ISRs want registers; RV32E hurts perf + GCC maturity | — |
| `ENABLE_REGS_DUALPORT` | avoids per-instruction cycle penalty | uniform timing → tighter WCET ([deep-dive](#6-deep-dive-enable_regs_dualport)) |

### Change from stock — turn ON
| Extension | Stock | Rec | Why |
|---|---|---|---|
| `ENABLE_IRQ_QREGS` | **0** | **1** | deterministic, low-overhead, ABI-safe ISRs — the single biggest real-time win ([deep-dive](#7-deep-dive-enable_irq_qregs)) |

### Axe — turn OFF
| Extension | Stock | Rec | Why |
|---|---|---|---|
| `ENABLE_DIV` | 1 | **0** | division near-absent in control code; software-emulate the rare case |
| `ENABLE_FAST_MUL` | 0 | 0 | big multiplier buys nothing — DSP offloaded |
| `ENABLE_MUL` | 1 | **0** *(data-driven)* | start off; re-enable **plain** `MUL` only if counters show multiply hot-spots |
| `ENABLE_COUNTERS64` | 1 | **0** | 32-bit RDCYCLE suffices for µs-scale latency; handle wrap in software |
| `ENABLE_PCPI` (ext) | 0 | 0 | no custom instructions planned |
| `ENABLE_TRACE` | 0 | **0 in production** | keep as a verification-build option only |

### Tune (target-dependent)
| Extension | Rec | Why |
|---|---|---|
| `BARREL_SHIFTER` | **0** | keep `TWO_STAGE_SHIFT=1`; flip only if shift-bound (CRC/bit-bang) |
| `TWO_CYCLE_ALU`/`_COMPARE` | **0** | extra cycles hurt IRQ-latency determinism; enable only to close timing |
| `ENABLE_REGS_DUALPORT` | **1** | free on FPGA block-RAM; worth the port on ASIC |

*Shift knobs are one group, cheapest→fastest: 1-bit
(`TWO_STAGE_SHIFT=0,BARREL_SHIFTER=0`) → two-stage 4-then-1-bit
(`TWO_STAGE_SHIFT=1`) → single-cycle barrel (`BARREL_SHIFTER=1`, overrides
two-stage). We take the middle option.*

### Correctness constraint (not a tuning knob)
| Extension | Rec | Why |
|---|---|---|
| `LATCHED_MEM_RDATA` | **0** | The core latches read data itself and only needs `mem_rdata` valid in the `mem_valid && mem_ready` cycle. Setting 1 drops that latch but is **only correct if every memory holds rdata stable afterward** — our internal SRAM, `spimemio`, and `iomem` peripherals don't, so 1 would be a functional bug. Keep 0. |

### Interrupt latching
Configure `LATCHED_IRQ` **per line**: **AFE sample-ready → edge/latched** (never
miss a one-cycle pulse); **AI-engine / wireless status → level-sensitive**.

---

## 5. Concrete drop-in config

Parameters PicoSoC already exposes ([picosoc.v:72-83](../picorv32/picosoc/picosoc.v#L72-L83)):
```verilog
localparam BARREL_SHIFTER    = 0;   // was 1  — low-power, two-stage shift
localparam ENABLE_MUL        = 0;   // was 1  — DSP offloaded; flip on iff profiled
localparam ENABLE_FAST_MUL   = 0;
localparam ENABLE_DIV        = 0;   // was 1  — rare; software-emulate
localparam ENABLE_COMPRESSED = 1;   // keep   — code density
localparam ENABLE_COUNTERS   = 1;   // keep   — measurement instrument
localparam ENABLE_IRQ_QREGS  = 1;   // was 0  — fast deterministic ISRs  ← key change
localparam MEM_WORDS         = 512; // size to firmware (stock 256 may be tight)
```
The rest live in the core instantiation ([picosoc.v:134-146](../picorv32/picosoc/picosoc.v#L134-L146)) and
need a small edit to expose — that edit **is** a recommended modification:
```verilog
.ENABLE_IRQ_TIMER(1), .CATCH_MISALIGN(1), .CATCH_ILLINSN(1),
.ENABLE_COUNTERS64(0), .LATCHED_IRQ(32'h0000_00E0 /* per-line: latch AFE */),
.ENABLE_TRACE(VERIF_BUILD)   // 1 in verification builds, 0 in production
```

**Two builds, one core:** ship a **production** config (trace off, minimal area)
and a **verification** config (`ENABLE_TRACE=1`, `REGS_INIT_ZERO=1`, full
counters) `ifdef`-selected from the same RTL — so what you verify is what you
ship, minus observability.

---

## 6. Deep dive: `ENABLE_REGS_DUALPORT`

**What it controls:** whether the register file reads both source operands
(`rs1`,`rs2`) in **one** cycle (two read ports) or **two** cycles (one port).

In the RTL ([picorv32.v:1350-1374](../picorv32/picorv32.v#L1350)):
- `=1` → `cpuregs_raddr1=decoded_rs1`, `cpuregs_raddr2=decoded_rs2` read together.
- `=0` → the core splits into sequential states `cpu_state_ld_rs1` then
  `cpu_state_ld_rs2`, reading one address per cycle → **+1 cycle on essentially
  every two-source instruction.**

**Why it matters here:** RISC-V code is dominated by two-source instructions —
`add rd,rs1,rs2`, every branch (compare rs1 vs rs2), every store (base + data).
A traffic controller's inner loops are exactly that: pointer arithmetic, index
compares, byte moves. Disabling dual-port taxes a large fraction of instructions
with +1 cycle → higher CPI → worse IRQ-service latency and less real-time margin.

**Why the cost of keeping it is ~zero:** PicoSoC's default register file
`picorv32_regs` ([picosoc.v:225](../picorv32/picosoc/picosoc.v#L225)) is already
two-read-port, and on FPGA that maps to inherently multi-ported block/LUT RAM —
the second port is essentially free. Only a hand-optimized ASIC pays for it.

**Decision: keep ON (=1)** — performance, timing determinism (tighter WCET), and
near-zero cost on the likely target.

---

## 7. Deep dive: `ENABLE_IRQ_QREGS`

Stock PicoSoC ships this **OFF** — a curious default for an interrupt-driven
role. We turn it **ON**. Here's why.

**Background.** PicoRV32 does not use the standard RISC-V CSR/privileged
interrupt model; it uses a minimal custom scheme. On IRQ entry the hardware must
stash (a) the **return address** and (b) the **pending-IRQ bitmask**, and the
handler needs scratch to save the interrupted context.

**The two modes:**

- **`ENABLE_IRQ_QREGS = 1` (recommended)** — four dedicated 32-bit registers:
  - `q0` = return address (its **LSB flags a compressed** interrupted instruction
    when the C extension is on),
  - `q1` = bitmask of IRQs to service (one handler entry can service several),
  - `q2`, `q3` = uninitialized **free scratch** for the handler.
  - `getq`/`setq` move q↔x; `retirq` restores PC from `q0` and re-enables IRQs.
  - Example ISR wrapper: [firmware/start.S](../picorv32/firmware/start.S),
    handler [firmware/irq.c](../picorv32/firmware/irq.c).

- **`ENABLE_IRQ_QREGS = 0` (stock)** — no q-registers; the hardware instead spills
  the **return address into `x3` (gp)** and the **IRQ bitmask into `x4` (tp)**,
  hijacking two ABI registers on every interrupt.

**Why ON is better for this design:**

1. **No "register to save a register" problem.** The ISR prologue must store the
   interrupted program's registers to memory, but every store needs a base
   register — which would itself clobber interrupted state. `q2`/`q3` give the
   handler free scratch to bootstrap the save **without touching any
   general-purpose register** → shorter, branch-free ISR entry → **lower and more
   deterministic interrupt latency** (the critical metric for AFE priority).
2. **Preserves the ABI registers.** QREGS-off sacrifices `gp` (x3, global pointer)
   and `tp` (x4, thread pointer) on every interrupt. Firmware using gp-relative
   global addressing or thread-local storage would see them silently overwritten
   each IRQ — a latent hazard requiring careful ABI restrictions. Keeping QREGS on
   leaves the standard register ABI intact for the main code.
3. **Multi-IRQ + compressed synergy.** `q1`'s bitmask lets one handler entry
   service several simultaneously-pending IRQs — fewer entry/exit round-trips
   under worst-case traffic (AFE + AI-engine + wireless firing together). With the
   C extension we enabled, `q0`'s LSB tells the handler if the interrupted
   instruction was compressed.
4. **Determinism / WCET.** Fixed minimal ISR entry/exit cost → tighter worst-case
   execution-time bounds, which is what you must prove to sign off real-time
   deadlines.

**Cost:** four 32-bit registers + decode for `getq/setq/retirq` — negligible, and
on FPGA the register file is memory-backed so effectively free.

**Verification impact:** with q-registers the ISR entry/exit is a fixed,
measurable sequence — easy to characterize IRQ latency (via the `RDCYCLE` counter
we kept) and to bound worst case, and it removes an entire class of gp/tp
corruption bugs you'd otherwise have to verify around.

**One-liner:** *"Stock PicoSoC leaves q-registers off, forcing interrupts to
clobber gp/tp and giving the ISR no free scratch. For an interrupt-driven traffic
controller that's backwards — turning them on buys deterministic, low-overhead,
ABI-safe interrupt handling for four registers of area."*

---

## 8. Hardware validation: the Adafruit FT232H (SPI-to-USB adapter)

The assignment lists the **Adafruit FT232H** (product 2264) as a *"Representative
SPI-to-USB Adapter,"* context-only (*"not expected to purchase or build"*). It is
an FTDI **FT232H** breakout whose **MPSSE** engine lets a **PC be an SPI / I²C /
JTAG / GPIO master** over USB, driven from Python (`pyftdi`, Adafruit Blinka /
CircuitPython) — no intermediate MCU.

**Its role in this verification effort** (bench/validation, not the DUT):

1. **Real-world twin of the SPI-master BFM.** In simulation, `tb_spi_eeprom` /
   `tb_ai_engine` / `tb_wireless_tx` drive SCK/CS/SI and sample SO. On the bench,
   pyftdi over an FT232H does the same over USB — so the **same protocol
   sequences** (`READ_ID`, `LOAD_COEFF`, EEPROM `READ/WRITE`, `WRITE_PKT`) replay
   against real silicon/FPGA. **Sim-to-silicon continuity: one test set, two
   targets.**
2. **Hardware-in-the-loop regression.** The same protocol vectors the scoreboards
   drive in simulation can be replayed on real hardware via pyftdi.
3. **EEPROM programming & coefficient loading.** FT232H + pyftdi is the standard
   way to pre-program the 25LCxxx EEPROM with config/calibration/ML coefficients —
   exactly the "coefficients generated offline (iADE), stored in EEPROM" flow.
4. **AFE data capture.** Pull the MEMS eval board's serial output into the PC to
   capture real acoustic/vibration datasets that feed the file-driven AFE stimulus.
5. **Bus spy / bring-up probe** on the SoC's SPI bus at first power-on.

**Honest caveats (belongs in the assumptions list):** the FT232H MPSSE SPI master
tops out ~30 MHz, effectively one hardware CS (more via bit-banged GPIO), over USB
with **no hard real-time timing guarantees**. Great for *functional* bring-up,
EEPROM programming, and protocol replay — **not** a substitute for cycle-accurate
timing verification (stays in RTL sim), and it **cannot reproduce the AFE
real-time-priority timing**. It **complements, not replaces**, simulation-based
verification.

---

## 9. Summary

| Extension | Stock | Recommended | Rationale |
|---|:---:|:---:|---|
| `ENABLE_IRQ` (+timer) | on | **on** | real-time AFE priority |
| `ENABLE_IRQ_QREGS` | off | **on** | deterministic, ABI-safe ISRs |
| `ENABLE_REGS_DUALPORT` | on | **on** | performance + WCET, ~free |
| `CATCH_MISALIGN`/`ILLINSN` | on | **on** | robustness + testable traps |
| `ENABLE_COUNTERS` | on | **on** | measurement instrument |
| `COMPRESSED_ISA` | on | **on** | code density |
| `ENABLE_MUL` | on | **off\*** | DSP offloaded (\*re-enable if profiled) |
| `ENABLE_DIV` | on | **off** | rare in control code |
| `ENABLE_FAST_MUL` | off | off | unnecessary |
| `ENABLE_COUNTERS64` | on | **off** | 32-bit suffices |
| `BARREL_SHIFTER` | on | **off** | low-power; two-stage suffices |
| `TWO_STAGE_SHIFT` | on | **on** | middle shift option (kept) |
| `ENABLE_REGS_16_31` | on | **on** | full RV32I regs (not RV32E) |
| `LATCHED_MEM_RDATA` | off | **off** | correctness — memories don't hold rdata |
| `ENABLE_TRACE` | off | verif-build | observability without shipping it |

**Headline:** *stock PicoSoC is tuned like a general-purpose MCU (mul/div/barrel
on, fast ISRs off). For a traffic controller we invert that — off with the
arithmetic the AI engine already does, on with the interrupt and measurement
features the real-time and verification requirements demand.*
