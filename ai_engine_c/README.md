# C-backed AI Processing Engine — SV SPI wrapper over a C brain

The ARM-based AI Processing Engine modeled as a **C program that does the actual
processing**, wrapped in SystemVerilog for the SPI control plane. The engine is
"ARM-based" from the PicoSoC's point of view only in that it's an SPI coprocessor
the host initializes, loads weights into, streams data to, and services an
interrupt from — the C stands in for whatever the ARM firmware would compute.

## Split of responsibilities

| Layer | Owns |
|---|---|
| **SystemVerilog** ([rtl/ai_engine_spi.sv](rtl/ai_engine_spi.sv)) | SPI slave, status byte, coefficient length/checksum validation, self-timed processing latency, interrupt line |
| **C** ([c/ai_dev.c](c/ai_dev.c)) | stores the weights; runs the fault detector over the sample stream; latches the result |

This is the AI engine used by the system testbench: the SV wrapper presents the
SPI control plane, and the C brain does the processing.

## The fault detector ([c/ai_detect.h](c/ai_detect.h))

A **matched-filter impulse detector** — appropriate for impulsive bearing faults:

```
score[n] = Σ_{k=0..15} w[k] · (x[n−k] − BIAS)      (BIAS = 64, DC removed)
fault    = first n while RUNNING with (score[n] >> 5) ≥ THRESH
```

The 16 weights `w[]` ([weights.hex](weights.hex)) are the **impact template** — a
sharp hit that decays over a few samples, `[64, 20, 8, 3, 0…]` = `0x40 14 08 03 …`.
The filter correlates strongly with the periodic fault impacts and weakly with
smooth normal vibration; removing the DC bias makes the machinery's steady offset
invisible so only transient energy scores.

**The weights are load-bearing:** with the designed template the first bearing
impact trips the detector (`0x8E` at stream index 35); with **zero/wrong weights
nothing trips** (verified by a negative test in the run script). This turns
"download the coefficients correctly" from a handshake check into a genuine
end-to-end check — the wrong weights produce the wrong (or no) detection.

## Where weights and data come from, and whether they're constant

- **Weights** are read from the **EEPROM** (`@0x2000`) at startup and downloaded
  once via `LOAD_COEFF`. In this application they are **constant** for the run
  (generated offline, stored in EEPROM). They stay resident in the engine.
- **Data** (AFE samples) **streams** via `PUSH_SAMPLE` and changes every sample.

## Golden cross-check

The **same** detector header is compiled into an offline golden
([c/ai_golden.c](c/ai_golden.c)) that runs over the same `samples.csv` and
`weights.hex`. After the simulation, the run script compares the engine's reported
`sample/index` against the golden's — an independent, weights-derived check that
the whole chain (EEPROM → download → stream → detect → report) is correct.

## Run

**Standalone** — an SPI-master BFM drives the engine and every result is scored
against an *independent* SystemVerilog re-implementation of the matched filter
(plus hand-computed vectors), so the C logic is checked against separate logic, not
itself. 13 scenarios + an 80-iteration randomized soak → **404 checks PASS**:
```bash
bash ai_engine_c/run_ai_engine_c_verification.sh
```

**In the full system** (boot-from-EEPROM + offline golden cross-check):
```bash
bash system/run_system_verification.sh              # rv32ic
ARCH=rv32e bash system/run_system_verification.sh
```
Uses **VPI** (iverilog has no DPI-C): functions `$ai_reset`, `$ai_coeff(idx,val)`,
`$ai_thresh(val)`, `$ai_run(on)`, `$ai_push(val)→latched`, `$ai_result()`,
`$ai_clear`. Verified **PASS on rv32ic and rv32e**, golden match `8E@35`.

*(No CUDA: the per-sample work is 16 multiply-accumulates — a plain C loop. A GPU
would add a toolchain dependency, can't load into iverilog's VPI, and would be
slower at this size. GPUs are for large tensors, not a 16-tap filter.)*
