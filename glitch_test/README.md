# Voltage-glitch fault injection — can a detected fault be bypassed?

A whole-system security experiment: with the customized PicoSoC running real
firmware, does a **voltage glitch (VDD shorted to GND)** let an attacker make a
**already-detected** fault get **bypassed** — i.e., the AI engine flags an anomaly
but the traffic controller reports "safe"?

**Answer: yes — there is a window where it can.** The experiment reproduces it and
this note explains the mechanism and how to close it.

```bash
bash glitch_test/run_glitch_verification.sh
```

## Threat model
Voltage/power glitching is a classic hardware fault-injection attack: briefly
collapsing the supply (here, shorting VDD to GND) upsets flip-flops / SRAM cells
and can skip an instruction or corrupt a value at a chosen moment. Attackers time
the glitch to a **security-critical operation** (secure-boot check, PIN compare —
or, here, a safety decision). The physical effect of a VDD/GND short on a storage
cell is a **decay toward 0**.

## What the firmware does ([fw/glitch_fw.c](fw/glitch_fw.c))
It models the realistic, vulnerable pattern:

1. Bring up the AI engine + matched-filter weights.
2. Stream a burst containing a fault (a spike sample).
3. **Read the AI engine's result** — `READ_RESULT` *clears the engine's own latch*,
   so the only surviving record of "a fault happened" is now a **single volatile
   SRAM cell**, `FAULT_LATCH @ 0x4000`.
4. After a short **trust window**, re-read that cell and make the safety decision:
   `FAULT → alarm` vs. `SAFE → continue`.

## How the glitch is modeled ([tb/tb_glitch.v](tb/tb_glitch.v))
The testbench instantiates the **whole system** (PicoSoC + boot/SPI-master/AFE/
EEPROM + C-backed AI engine + wireless) with the firmware in RAM. When `+glitch`
is set, it waits for the firmware to store the verdict (`0xFA`), then, a few dozen
cycles into the trust window, **collapses that SRAM cell to `0x5A`** — the effect
of a VDD/GND short pulling the cell toward 0. (Injecting the effect at a
firmware-signalled moment mirrors a real attacker triggering the glitch on a known
event.)

## Result
```
control : detected=1  alarmed(FAULT)=1      # no glitch -> safety upheld
glitch  : detected=1  bypassed(SAFE)=1      # glitch    -> DETECTED FAULT BYPASSED
RESULT: VULNERABILITY REPRODUCED
```
The anomaly is detected in **both** runs (`code=A1 sample=C8`). Without the glitch
the controller alarms (`VERDICT: FAULT`). With a single well-timed glitch it reports
`VERDICT: SAFE` — the detected fault is silently bypassed.

## Captured waveform
The run script dumps a VCD (`build/glitch.vcd`, open in `gtkwave`) and renders the
window around the short to `build/glitch.wave.txt`. Signals: `resetn`, the
`glitch_pulse` strobe, `cpu_trap`, and `verdict_cell` — a probe mirroring the
fault-verdict SRAM cell @`0x4000`.

```text
             pulse @103515ns   3.3ns/col   window 103455..103635ns
resetn        ▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔
glitch_pulse  ▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▔▔▔▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁
cpu_trap      ▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁
verdict_cell  ╪000000FA─────────────╪0000005A────────────────────────
```

Reading it: `verdict_cell` holds `000000FA` (FAULT) through the trust window; on the
`glitch_pulse` strobe the VDD/GND short collapses it to `0000005A` (SAFE) and it
stays there — the firmware then re-reads `5A` and reports SAFE. `cpu_trap` never
asserts: the part keeps running, it just lies. (In the control run there is no
strobe and `verdict_cell` stays `000000FA`.)

## Root cause
After `READ_RESULT` consumes the AI engine's latch, the fault verdict has **exactly
one, volatile copy** (an SRAM cell). It is:
- **single-point** — no redundancy or re-verification, and
- **unrecoverable** — the engine's latch is already cleared and the transient
  fault event has passed, so a corrupted verdict cannot be re-derived.

A glitch that flips that one cell therefore erases the fault permanently. This is a
**fail-open** design: a fault (in the security sense) resolves to "safe."

## Mitigations (how to make it fail-closed)
1. **Commit before clearing.** Don't `READ_RESULT` (clearing the engine latch)
   until the alarm/report is durably committed — e.g., persist the anomaly to the
   **EEPROM** (non-volatile) first. A glitch on RAM then can't erase it.
2. **Re-verify at the decision.** Re-read the AI engine status (or the EEPROM log)
   at the point of the safety decision instead of trusting a cached RAM copy.
3. **Redundancy / voting.** Keep the verdict in ≥2 cells (or its complement) and
   require agreement; a single-cell glitch is then detected.
4. **Fail-closed default.** Make the *absence* of a positive "safe" proof mean
   "alarm," so corruption toward 0 raises the alarm rather than clearing it.
5. **Glitch/brown-out detection.** A brown-out detector that forces a reset (and a
   re-scan) on a supply excursion converts a silent bypass into a safe restart.

## Files
- [fw/glitch_fw.c](fw/glitch_fw.c) — the custom firmware (the vulnerable pattern).
- [tb/tb_glitch.v](tb/tb_glitch.v) — whole-system TB + the glitch injector.
- [run_glitch_verification.sh](run_glitch_verification.sh) — control vs. glitch runs + verdict.

*Scope: this is authorized fault-injection testing of our own design in simulation,
to find and harden a vulnerability — not an attack on third-party hardware.*
