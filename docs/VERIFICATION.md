# Verification Architecture, Plan & Test Matrix

Consolidated verification reference for the iAcoustic PicoSoC traffic-controller
project. Unifies the per-component READMEs into one methodology, test matrix,
fault catalog, coverage discussion, and scenario-traceability table.

Companion diagram: **[docs/verification_architecture.html](verification_architecture.html)**.
System wiring: **[docs/system_spi_wiring.html](system_spi_wiring.html)**.

---

## 1. Objective

Maximize confidence that the customized PicoSoC can reliably serve as the
embedded traffic controller under realistic operating conditions. Verification is
the graded objective, so every model ships with a self-checking testbench and a
non-zero-exit pipeline.

## 2. Architecture — four layers

| Layer | What | Where |
|------|------|-------|
| **L0 · Static** | Verilator `--lint-only` on every RTL module (well-formedness, synth-blocking mistakes) | all `run_*` scripts |
| **L1 · Block/unit** | Each SPI peripheral modeled + verified against an independent **golden model** (directed + constrained-random + timing + fault injection) | [eeprom_model/](../eeprom_model/), [ai_engine_c/](../ai_engine_c/), [wireless_tx/](../wireless_tx/) |
| **L2 · System integration** | Customized PicoSoC runs **real C firmware** driving all peripherals; self-checks the 8 required behaviors end-to-end | [system/](../system/) |
| **L3 · Bench / HIL** *(planned)* | FT232H replays the same protocol vectors on silicon/FPGA (pyftdi) | design only |

The **same DUT models** verified at L1 are reused unchanged at L2 — so block-level
confidence carries into the system, and the L2 firmware protocol sequences are the
same ones an FT232H would replay at L3.

## 3. Toolchain pipeline

Every testbench runs the identical three-stage pipeline, exiting non-zero on any
failure:

```
Verilator --lint-only   →   iverilog -g2012   →   vvp
(synthesizability)          (compile)             (timed sim + self-checks)
```

The system pipeline prepends firmware compilation (`riscv32-unknown-elf-gcc`,
rv32ic or rv32e). Runners: `run_all_verification.sh` (L1) and
`system/run_system_verification.sh` (L2).

**On UVM:** ruled out because it requires a commercial simulator (VCS/Questa/
Xcelium) and does not run on this project's Icarus/Verilator toolchain. The
directed + constrained-random SystemVerilog benches here provide the same
methodology substance (driver/BFM, scoreboard, golden model, coverage) on the
open toolchain.

## 4. Consolidated test matrix

### L1 — SPI EEPROM · [eeprom_model/](../eeprom_model/) · **480 checks**
| # | Test | Verifies | Technique |
|---|------|----------|-----------|
| T1 | Power-on status | reset state = 0x00 | directed |
| T2/T3 | WREN / WRDI | write-enable latch set/clear | directed |
| T4 | Byte write + read-back | data integrity, WIP, WEL auto-reset | directed |
| T5 | Write without WREN | rejected | fault injection |
| T6 | Full page write | whole-page integrity | directed |
| T7 | Page-boundary write | wrap-around corruption | fault injection |
| T8 | Write-cycle duration | WIP high ≈ T_wc | timing |
| T9 | Sequential read | address roll-over | directed |
| T10 | Block protection | protected writes rejected | fault injection |
| T11 | HOLD | pause/resume mid-transfer | directed |
| T12 | Randomized soak (60) | scoreboarded writes/reads | constrained-random |
| T13/T14 | Timing pos/neg | no false alarms / catches illegal clock | timing |

### L1 — AI Processing Engine · [ai_engine_c/](../ai_engine_c/) · **404 checks**
The AI engine is a SystemVerilog SPI wrapper over a C brain (VPI) running a
matched-filter fault detector. Its **standalone testbench** ([tb_ai_engine_c.sv](../ai_engine_c/tb/tb_ai_engine_c.sv),
`run_ai_engine_c_verification.sh`) drives it with an SPI-master BFM and scores every
result against an **independent SV re-implementation** of the detector (+ hand-computed
vectors) — not against itself: 13 scenarios (enumerate, config R/W, `LOAD_COEFF`
valid / bad-checksum / bad-length, `RUN` gating, benign vs. anomaly streams, latency →
ANOMALY + IRQ, `READ_RESULT` + clear, IRQ masking, `SOFT_RESET`, and an 80-iteration
randomized soak) → **404 checks PASS**. It is *additionally* checked end-to-end in the
L2 system run, two ways:
- **Offline golden cross-check** — a host program sharing the *exact* detector code
  ([ai_engine_c/c/ai_detect.h](../ai_engine_c/c/ai_detect.h)) re-derives the expected
  offending sample/index from the same `samples.csv` + weights; the run script
  compares it against what the engine reported in simulation (`8E@35`).
- **Weights-load-bearing negative test** — zeroing the weights makes the detector
  find nothing, so a wrong/garbled coefficient download is caught, not masked.

### L1 — Wireless Transmitter · [wireless_tx/](../wireless_tx/) · **429 checks**
| # | Test | Verifies | Technique |
|---|------|----------|-----------|
| T1/T2 | READ_ID / status | enumeration, IDLE | directed |
| T3 | Config R/W | register bank | directed |
| T4 | WRITE_PACKET | BUSY ≈ T_air → DONE + IRQ, delivered | timing |
| T5 | READ_ACK | clears DONE/ERR/IRQ | directed |
| T6 | Multiple packets | in-order delivery | directed |
| T7 | FIFO overflow | NAK/ERR, no growth | fault injection |
| T8 | Bad CRC | rejected | fault injection |
| T9 | Link-down + recovery | NAK/drop then recover | fault injection |
| T10 | IRQ masked | poll mode | directed |
| T11 | SOFT_RESET | clears FIFO/flags | directed |
| T12 | Randomized soak (30) | 20% corrupt, scoreboarded | constrained-random |

### L2 — System integration · [system/](../system/) · **8-behavior flow, PASS**
| Step | Required behavior | Check |
|------|-------------------|-------|
| 1 | Initialize the AI engine | READ_ID == 0xA1E00001 |
| 2 | Read ML coefficients from EEPROM | 16 bytes |
| 3 | Download coefficients into AI engine | COEFF_LOADED, no ERR |
| 4 | Write configuration registers | scratch r/w; THRESH/RUN/IRQ_EN |
| 5 | Read status registers | RUNNING + COEFF_LOADED |
| 6 | Monitor IRQ/status flags & respond timely | IRQ-driven ISR |
| 7 | Send AFE sensor data | 6 samples forwarded over SPI |
| 8 | Receive anomaly detection results | code=A1 sample=C0 index=6 → wireless ack |

Confirmed on **RV32IC (32-register)** and **RV32E (16-register)** firmware builds.

## 5. Fault-injection catalog

| Fault | Where | Expected response |
|-------|-------|-------------------|
| Write without WREN | EEPROM T5 | write ignored |
| Page-boundary crossing | EEPROM T7 | wrap-around (per datasheet) |
| Block-protected write | EEPROM T10 | rejected |
| Coefficient bad checksum / length | AI T5/T6 | ERR flag, not loaded |
| RUN before coefficients | AI T7 | ERR, not RUNNING |
| Packet bad CRC | Wireless T8 | rejected, not delivered |
| Wireless link-down | Wireless T9 | NAK/drop, recovers on link-up |
| TX FIFO overflow | Wireless T7 | NAK/ERR, packet dropped |
| Out-of-spec SPI clock | EEPROM T14 | timing checker flags it |

## 6. Coverage discussion

- **Functional coverage** is achieved by directed tests (every instruction + corner
  case) plus constrained-random soak (170 combined iterations across the three
  BFMs) checked against golden models — **1313 assertions total** at L1
  (EEPROM 480 + AI engine 404 + wireless 429), plus the L2 end-to-end flow.
- **Timing coverage**: each BFM enforces its datasheet/spec timing envelope and
  proves the checker fires (positive/negative pairing), and IRQ-service latency is
  measured directly.
- **Code coverage** (line/toggle/FSM) is **not yet measured** — the next step is
  wiring Verilator `--coverage` into the pipeline and reporting per-module numbers.

## 7. Assignment-scenario traceability

Honest mapping of the prompt's listed scenarios to what is covered today. This is
the working verification plan; ❌/🟡 items are the prioritized backlog.

| Scenario | Status | Where / note |
|----------|:------:|--------------|
| Power-up initialization | ✅ | system steps 1–5 |
| EEPROM read/write | ✅ | EEPROM TB (r+w); system reads |
| Coefficient download to AI | ✅ | system step 3; AI LOAD_COEFF |
| Continuous sensor acquisition | ✅ | system AFE stream |
| Interrupt handling | ✅ | system IRQ-driven ISR; AI/wireless IRQ tests |
| Communication failures | ✅ | wireless link-down, bad CRC |
| Buffer overflow | ✅ | wireless FIFO overflow |
| Timeout handling | 🟡 | firmware guard timeouts; EEPROM T_wc standalone |
| Wait-state analysis | 🟡 | SPI master stalls CPU; not yet measured |
| Simultaneous wireless TX + acquisition | 🟡 | sequential today, not concurrent |
| Interrupt collisions | 🟡 | AFE+AI co-pending occurs; not stress-tested |
| Startup & recovery | 🟡 | startup ✅; recovery partial (wireless) |
| Long-duration stress | 🟡 | randomized soak at L1; not long-run system |
| Simultaneous acquisition + EEPROM access | ❌ | backlog |
| **SPI bus contention** | ❌ | single master / one CS at a time; AFE is memory-mapped |
| Buffer underflow | ❌ | backlog |
| Reset recovery | ❌ | backlog |
| Brown-out | ❌ | backlog |
| Sleep / wake transitions | ❌ | backlog |
| Power management | ❌ | config chosen for low power; not exercised |
| Worst-case traffic | ❌ | backlog |

**Backlog priorities:** (1) in-system EEPROM write + T_wc-blocking-vs-acquisition
hazard; (2) SPI-slave AFE to enable true bus contention; (3) reset/brown-out
recovery; (4) Verilator `--coverage`; (5) long-duration worst-case traffic.
