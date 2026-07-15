# Customized PicoSoC — iAcoustic traffic-controller config

[`soc/picosoc.v`](picosoc.v) is a **drop-in replacement** for
`picorv32/picosoc/picosoc.v` with the CPU configured for the role of embedded
traffic controller. Only the PicoRV32 parameter values differ from stock; the
SoC structure (memory map, `iomem` bus, UART, flash XIP) is unchanged. Upstream
in `picorv32/` is left pristine.

Full rationale: [../docs/PICOSOC_CUSTOMIZATION.md](../docs/PICOSOC_CUSTOMIZATION.md).

## Applied configuration

| Parameter | Stock | This config | Note |
|---|:---:|:---:|---|
| `ENABLE_IRQ` | 1 | **1** | AFE priority rides on interrupts (hardwired on) |
| `ENABLE_IRQ_TIMER` | 1 | **1** | timeout detection + housekeeping |
| `ENABLE_IRQ_QREGS` | 0 | **1** ⬆ | q-registers → deterministic, ABI-safe ISRs (**key change**) |
| `CATCH_MISALIGN` | 1 | **1** | qualifiable part must trap, not misbehave |
| `CATCH_ILLINSN` | 1 | **1** | testable trap / fault-injection conditions |
| `ENABLE_COUNTERS` | 1 | **1** | RDCYCLE/RDINSTRET = latency measurement instrument |
| `ENABLE_COUNTERS64` | 1 | **0** ⬇ | 32-bit counters suffice for µs-scale latency |
| `COMPRESSED_ISA` | 1 | **1** | ~30% code density |
| `ENABLE_REGS_16_31` | 1 | **1** | full RV32I register file (not RV32E) |
| `ENABLE_REGS_DUALPORT` | 1 | **1** | perf + WCET; ~free on FPGA (kept for now) |
| `TWO_STAGE_SHIFT` | 1 | **1** | shift area/speed compromise (see shift note below) |
| `BARREL_SHIFTER` | 1 | **0** ⬇ | low-power; flip on only if shift-bound |
| `LATCHED_MEM_RDATA` | 0 | **0** | correctness: our SRAM/spimemio/iomem present rdata only in the ready cycle |
| `ENABLE_MUL` | 1 | **0** ⬇ | DSP offloaded; re-enable plain MUL iff profiled |
| `ENABLE_FAST_MUL` | 0 | **0** | big multiplier unnecessary |
| `ENABLE_DIV` | 1 | **0** ⬇ | division near-absent in control code |
| `TWO_CYCLE_ALU` | 0 | **0** | extra cycles hurt IRQ-latency determinism |
| `TWO_CYCLE_COMPARE` | 0 | **0** | ditto |
| `ENABLE_PCPI` | 0 | **0** | no external custom instructions |
| `ENABLE_TRACE` | 0 | **0** | production; set 1 for the verification build |

⬆ turned on vs stock · ⬇ turned off vs stock.

`ENABLE_IRQ_QREGS`, `ENABLE_COUNTERS64`, and the `MUL/DIV/BARREL_SHIFTER`
values are the substantive departures from stock PicoSoC; the rest are stock
defaults **made explicit** so the configuration is self-documenting.

**Shift knobs** are one group, cheapest→fastest: 1-bit
(`TWO_STAGE_SHIFT=0,BARREL_SHIFTER=0`) → two-stage 4-then-1-bit
(`TWO_STAGE_SHIFT=1`) → single-cycle barrel (`BARREL_SHIFTER=1`, which overrides
two-stage). We pick the middle option. **`LATCHED_MEM_RDATA`** is not a
perf/area tuning knob — it's a correctness constraint (=1 only if every memory
holds `mem_rdata` stable after the transaction, which ours don't), so it stays 0.

Note: `ENABLE_COUNTERS64` and the `CATCH_*`, `ENABLE_IRQ_TIMER`,
`ENABLE_REGS_*`, `TWO_*`, `ENABLE_PCPI`, `ENABLE_TRACE` decisions are **not**
exposed as `picosoc` module parameters in stock — they were hardwired into the
`picorv32` instantiation here, which is one of the recommended "modifications."

## Verification build

For coverage / trace-based debug, elaborate the same file with `ENABLE_TRACE=1`
(and optionally `REGS_INIT_ZERO=1` on the core) — same RTL, extra observability,
so what you verify is what you ship minus the trace port.

## Check it elaborates

```bash
verilator --lint-only --top-module picosoc \
  soc/picosoc.v picorv32/picorv32.v \
  picorv32/picosoc/simpleuart.v picorv32/picosoc/spimemio.v -Wno-fatal
```
Elaborates with **no errors**. (The `PINMISSING` warnings are pre-existing in
stock PicoSoC — optional CPU outputs like `trap`/`pcpi_*`/`trace_*` are
intentionally left unconnected — and `TIMESCALEMOD` is cosmetic.)

## Not included here (separate work)

This file is **CPU configuration only**. The shared-bus **chip-selects** and the
multi-CS **SPI master** are *added hardware*, not a parameter — they live on the
`iomem` peripheral bus and are described in
[../docs/PICOSOC_CUSTOMIZATION.md](../docs/PICOSOC_CUSTOMIZATION.md) /
[../docs/system_spi_wiring.html](../docs/system_spi_wiring.html), not implemented
in this config.
