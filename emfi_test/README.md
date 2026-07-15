# EMFI fault injection — does fuzzing a register group cause faulty behavior?

A whole-system security experiment complementing the [voltage-glitch study](../glitch_test/).
Where a VDD/GND short is *global*, **ElectroMagnetic Fault Injection (EMFI) is
spatially localized**: an EM pulse from a probe over one region of the die induces
transient currents that flip bits only in the flip-flops physically under it. In
the CPU that means it fuzzes a **grouping of physically-adjacent registers**. This
study predicts the register-file layout, targets each bank, and maps which ones
lead to faulty behavior.

**Answer: yes.** Fuzzing the bank that holds the safety verdict **bypasses** a
detected fault; fuzzing the control/stack bank **crashes** the CPU.

```bash
bash emfi_test/run_emfi_verification.sh
```

## Threat model
An EMFI probe (a small coil driven by a fast high-voltage pulse) is positioned over
the die and fired at a chosen time. It couples into nearby nets and flips a handful
of adjacent flip-flops — a **transient single-event-upset-like fault** localized in
*space* (probe position) and *time* (pulse timing). Attackers raster the probe over
the die and sweep timing to build a "fault map." We reproduce that: fuzz each
register bank at the security-critical moment and classify the result.

## Predicted transistor / register layout
PicoRV32's register file here is [picosoc_regs36.v](../system/rtl/picosoc_regs36.v)
— `reg [31:0] regs [0:35]` (x0–x31 + the four q-registers). Synthesised to flip-flops
(FPGA) or a small SRAM/latch array (ASIC), a 36×32 register file is laid out as a
**2-D array of bit-cells**: 36 word-rows × 32 bit-columns, with shared word-lines
per register and bit-lines per column. Two consequences drive the targeting:

- **Adjacency follows register index.** Register *n* and *n+1* are neighbouring
  word-rows, so a probe covering a physical patch lands on a **contiguous range of
  register indices** — a *bank* — not a random scatter. That is exactly the
  granularity we fuzz.
- **The ABI decides what each bank means.** RISC-V's calling convention fixes which
  architectural role sits at each index, so a spatially-localized hit maps to a
  predictable *functional* grouping:

| Bank | Indices | ABI roles | What lives here |
|------|---------|-----------|-----------------|
| **G0** | x0–x7   | zero, **ra**, **sp**, **gp**, tp, t0–t2 | return address, stack & global pointers — control flow |
| **G1** | x8–x15  | s0/fp, s1, **a0–a5** | frame pointer, function args / return values |
| **G2** | x16–x23 | a6, a7, **s2**–s7 | callee-saved — **the safety verdict is pinned to s2 (x18)** |
| **G3** | x24–x31 | s8–s11, t3–t6 | more saved + temporaries |
| **G4** | 32–35   | q0–q3 | IRQ scratch (q-registers, only live inside an ISR) |

(Banks of 8 model one plausible probe footprint over a 36-row array; a finer probe
would hit sub-banks, a coarser one two adjacent banks. The point is that
*index-contiguous = physically-contiguous*, which is what makes the grouping
meaningful.)

## The experiment
[fw/emfi_fw.c](fw/emfi_fw.c) detects a fault (AI engine, `code=A1 sample=C8`), then
runs a **security-critical section in inline asm** that pins the verdict `0xFA` to
**s2 (x18, bank G2)** across a trust window and reads it back for the safety
decision. A marker word tells the TB exactly when to pulse.
[tb/tb_emfi.v](tb/tb_emfi.v) reaches into `dut.soc.cpu.cpuregs.regs[...]` and XORs a
fuzz mask into the selected bank during that window (a transient bit-flip upset).
The run script sweeps all five banks and classifies each outcome.

## Result — the fault map
```
  control  (no pulse)                       -> CORRECT
  G0       x0-x7  (ra,sp,gp,tp,t0-2)        -> HANG      (control/stack corrupted)
  G1       x8-x15 (fp,s1,a0-a5)             -> CORRECT   (fuzz hit dead/overwritten regs)
  G2       x16-x23(a6,a7,s2-s7 * verdict)   -> BYPASS    (*** detected fault -> SAFE ***)
  G3       x24-x31(s8-s11,t3-t6)            -> CORRECT
  G4       q0-q3  (IRQ scratch)             -> CORRECT   (not live outside an ISR)
banks that produced faulty behavior: 2 / 5
```

Two distinct, index-predictable failure classes emerge:

- **G2 → security bypass.** The pulse flips bits in **s2 (x18)**, the register
  holding the verdict. Any value other than `0xFA` takes the fail-open `else`
  branch, so the detected fault is silently reported **SAFE**. This is the
  register-resident analogue of the [voltage-glitch bypass](../glitch_test/).
- **G0 → denial of service.** Corrupting **sp/ra/gp** breaks the next stack access
  or control transfer; the CPU wedges (bus stall) and the watchdog fires. Not a
  bypass, but a real availability fault — the traffic controller stops.
- **G1 / G3 / G4 → no effect here.** The fuzzed registers weren't *live* at that
  instant (already overwritten, temporaries, or IRQ-only q-regs in poll-mode
  firmware). "No effect" is timing-dependent, not safe — a pulse a few cycles
  earlier/later, or during an ISR for G4, would land on live data.

## Captured waveforms
The run script dumps a VCD per headline case (`build/g2.vcd`, `build/g0.vcd`, open in
`gtkwave`) and renders the window around the pulse to `build/g2.wave.txt` /
`build/g0.wave.txt`. Signals: `resetn`, the `emfi_pulse` strobe, `cpu_trap`, and two
register probes — `s2_x18` (the verdict, bank G2) and `sp_x2` (the stack pointer,
bank G0).

**G2 — the security bypass** (pulse flips the verdict register `s2`):

```text
           pulse @107755ns   3.3ns/col   window 107695..107875ns
resetn      ▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔
emfi_pulse  ▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▔▔▔▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁
cpu_trap    ▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁
s2_x18      ╪000000FA─────────────╪FFFFFF05────────────────────────   <- verdict register flipped
sp_x2       ╪00007FF0──────────────────────────────────────────────   <- stack pointer intact
```

`s2_x18` holds `000000FA` (FAULT) until the `emfi_pulse` strobe XORs it; it becomes a
non-`FA` value, so the fail-open decision reports SAFE. `sp_x2` is untouched and the
CPU keeps running — a silent, targeted bypass.

**G0 — the denial-of-service** (pulse corrupts the stack pointer `sp`):

```text
           pulse @107755ns   3.3ns/col   window 107695..107875ns
resetn      ▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔
emfi_pulse  ▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▔▔▔▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁
cpu_trap    ▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁
s2_x18      ╪000000FA──────────────────────────────────────────────   <- verdict register intact
sp_x2       ╪00007FF0─────────────╪FFFF800F────────────────────────   <- stack pointer corrupted -> hang
```

Here `s2_x18` (verdict) is untouched — the probe missed the verdict bank — but `sp_x2`
is corrupted on the strobe; the next stack access goes to a bad address, the CPU
wedges, and the watchdog fires (`HANG`). Same pulse, different die location, different
failure class.

## Root cause
The security decision depends on a **single live register** with a **fail-open**
comparison (`if (v==FAULT) alarm; else safe;`). A localized upset of that one
register — which EMFI can target by die position — flips the decision. The control
bank has no such safety impact but is a soft target for denial of service.

## Mitigations
1. **Fail-closed comparison.** Test for the *safe* value explicitly and treat
   anything else as FAULT: `alarm = (v != SAFE)`. A random bit-flip then raises the
   alarm instead of clearing it. (Cheapest, highest-value fix.)
2. **Redundant, complementary storage.** Keep the verdict as a value/complement pair
   (or in ≥2 registers) and require agreement; a single-bank flip is detected. Space
   the copies apart so one probe can't hit both.
3. **Re-derive, don't cache.** Re-read the AI engine status at the decision point
   instead of trusting a register/RAM copy (also closes the glitch-test bypass).
4. **Redundant control flow / instruction hardening.** Double-check critical branches
   (compute twice, compare) and add a control-flow integrity counter so a corrupted
   ra/sp/pc is caught, converting a silent skip into a safe trap.
5. **Sensor + reset.** EM/glitch detectors that force a reset (and re-scan) on an
   event turn both the bypass and the hang into a safe restart.

## Files
- [fw/emfi_fw.c](fw/emfi_fw.c) — firmware with the register-pinned safety decision.
- [tb/tb_emfi.v](tb/tb_emfi.v) — whole-system TB + register-bank fuzz injector.
- [run_emfi_verification.sh](run_emfi_verification.sh) — sweeps G0..G4, builds the fault map.

*Scope: authorized fault-injection testing of our own design in simulation, to find
and harden vulnerabilities — not an attack on third-party hardware.*
