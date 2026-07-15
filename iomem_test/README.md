# iomem-register fault injection — can faulting a peripheral register bypass a fault?

The third fault-injection study, targeting a different layer than the first two:

| Study | Fault target | Layer |
|-------|--------------|-------|
| [glitch_test/](../glitch_test/) | a volatile **SRAM** cell (RAM) | data memory |
| [emfi_test/](../emfi_test/) | a **CPU register** bank | processor core |
| **this** | a memory-mapped **peripheral register** | the `iomem` bus |

The safety-critical path in this system runs over the SPI master: the AI engine's
anomaly result reaches the CPU through the SPI master's **received-byte register**
(`rxreg → rdata`). If a fault flips that iomem register while the result is being
read, the CPU is told "no anomaly" **by its own peripheral**.

**Answer: yes.** Faulting the SPI RX register (or the chip-select register) during
the result read bypasses the detected fault.

```bash
bash iomem_test/run_iomem_verification.sh
```

## Threat model
The `iomem` peripherals (SPI master, AFE) are the ADDED hardware in
[system_top.v](../system/rtl/system_top.v) — small register files exposed to the CPU
at fixed addresses. A fault on one of these registers (a glitch/EMFI upset on that
specific flip-flop, or a bus-level disturbance while the CPU latches it) corrupts the
value in flight between a peripheral and the CPU. Unlike the RAM/CPU-register targets,
this is a fault on the **I/O boundary** — exactly where sensor data crosses into the
controller.

## The experiment
[fw/iomem_fw.c](fw/iomem_fw.c) detects the anomaly (a clean status poll, before the
injector is armed), then does the single safety-deciding read of the AI result **code**
over SPI and decides `code==0xA1 → FAULT` else `SAFE`. [tb/tb_iomem.v](tb/tb_iomem.v)
arms on the firmware marker and XORs a fuzz mask into the selected iomem register as
each SPI byte completes (`state==S_DONE`). The run script sweeps the target register
and classifies the outcome.

## Result — the iomem fault map
```
  control  (no fault)                         -> CORRECT
  T0       spim.rxreg (SPI RX byte * verdict) -> BYPASS   (*** detected fault -> SAFE ***)
  T1       spim.rdata (SPI read-data reg)     -> CORRECT  (reloaded from rxreg on read)
  T2       spim.csb   (SPI chip-select reg)   -> BYPASS   (transfer desync -> garbage read)
  T3       afe.rdata  (AFE data reg)          -> CORRECT  (not in this firmware's path)
iomem registers that produced faulty behavior: 2 / 4
```

- **T0 `rxreg` → bypass.** The register that holds the byte shifted in from the AI
  engine. Flipping it while it carries the result code makes the CPU read a non-`0xA1`
  value and report SAFE.
- **T2 `csb` → bypass.** Corrupting the chip-select mid-transaction deselects the AI
  engine; the reads return bus-idle garbage, again non-`0xA1` → SAFE.
- **T1 `rdata` → no effect (an honest negative).** `rdata` is a transient *output*
  register that the peripheral **reloads from `rxreg` on every read access**
  (`rdata <= {24'd0, rxreg}`), so a fault deposited into it is overwritten before the
  CPU latches it. The *retained* received byte (`rxreg`) is the register that actually
  matters — a useful lesson in which iomem register is the real target.
- **T3 `afe.rdata` → no effect.** The AFE isn't on this firmware's critical path
  (samples are pushed to the AI engine directly), so faulting it changes nothing —
  the I/O-boundary analogue of a "dead" register.

## Captured waveform
`build/t0.wave.txt` (VCD `build/t0.vcd`, open in `gtkwave`), faulting **only the
result-code byte** so the register is legible. `spi_rxreg` is the SPI received-byte
register; `inj_pulse` marks the injection.

```text
          pulse @103405ns   3.3ns/col   window 103315..103495ns
resetn     ▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔
inj_pulse  ▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▔▔▔▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁
cpu_trap   ▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁
spi_rxreg  ╪A8─╪50─────────────────────╪A1╪5E─────────────────────
```
`spi_rxreg` shifts in the transfer and settles at `A1` (the anomaly code the AI engine
returned); on the `inj_pulse` the fault flips it to `5E` (`A1 ^ FF`). The CPU reads
`5E` (`read AI result code=5E` in the log), which `!= A1`, so the fail-open decision
reports SAFE. `cpu_trap` never asserts — the controller runs normally and just draws
the wrong conclusion.

## Root cause
The safety verdict is derived from a **single peripheral-register read** with a
**fail-open** test (`code==0xA1 ? FAULT : SAFE`). Any corruption of that iomem register
away from the expected value takes the safe branch. The result crosses the I/O boundary
once, unauthenticated and unchecked.

## Mitigations
1. **Fail-closed decode.** Treat *only* an explicit, well-formed "all-clear" as safe;
   any other/garbage value (including a deselected-bus read) must alarm.
2. **Read-back / redundancy.** Read the status and the result and require them to agree;
   re-read the result and compare. A one-shot register fault is then caught.
3. **Integrity on the link.** Add a checksum/parity byte to the AI engine's result frame
   (the model already checksums coefficient downloads) and reject a bad frame — a flipped
   `rxreg` byte fails the check instead of silently deciding.
4. **Framing checks.** Validate the transaction (expected length, CS held) so a `csb`
   disturbance is detected as a protocol error rather than accepted as data.

## Files
- [fw/iomem_fw.c](fw/iomem_fw.c) — firmware; verdict rides on one iomem/SPI read.
- [tb/tb_iomem.v](tb/tb_iomem.v) — whole-system TB + iomem-register fuzz injector.
- [run_iomem_verification.sh](run_iomem_verification.sh) — sweeps the registers, builds the fault map, captures the waveform.

*Scope: authorized fault-injection testing of our own design in simulation, to find
and harden vulnerabilities — not an attack on third-party hardware.*
