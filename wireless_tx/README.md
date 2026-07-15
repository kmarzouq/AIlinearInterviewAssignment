# Wireless Transmitter — Tier-2 SPI BFM + verification

A behavioral SPI-slave model of the iAcoustic **Wireless Transmitter**, plus a
self-checking testbench and one-command pipeline.

> No open-source model exists — this is a bespoke system block defined only by
> the assignment spec, authored here from that spec.

## Layout & run

```
wireless_tx/
├── rtl/wireless_tx_spi.sv      # the model
├── tb/tb_wireless_tx.sv        # SPI master BFM + far-end delivery scoreboard
└── run_wireless_tx_verification.sh
```
```bash
bash wireless_tx/run_wireless_tx_verification.sh   # any cwd; non-zero exit on fail
```
Pipeline: **Verilator --lint-only** → **iverilog -g2012** → **vvp** (emits VCD).

## What it models

The transmitter's job in verification is to be a **latency-bound, occasionally
failing** sink that the PicoSoC must feed anomaly reports to without starving the
real-time AFE. It models the control plane, not the RF:

| Feature | Detail |
|---|---|
| Enumeration | `READ_ID 0x9F` → 32-bit device ID |
| Status | `READ_STATUS 0x05` → `IDLE BUSY DONE ERR` + FIFO count (bits 7:4) |
| Config | `WRITE_CFG 0x01` / `READ_CFG 0x02`; CTRL (`IRQ_EN`/`SOFT_RESET`/`TX_HOLD`), `FAULT` |
| Packet in | `WRITE_PKT 0x40 [len][payload][crc8]` — length + CRC validated |
| Transmit FIFO | depth-`FIFO_DEPTH`; **OVERFLOW → NAK/ERR + drop** when full (backpressure) |
| On-air latency | self-timed `BUSY` for `T_AIR` per packet |
| Fault/link model | `FAULT` reg: 0 = OK, 1 = link-down → NAK, packet dropped |
| Acknowledge | `READ_ACK 0x50` → `[rescode air_cnt]`; clears DONE/ERR/IRQ |
| Interrupt | active-high `irq` on TX-complete/error, maskable via `IRQ_EN` |
| Far-end capture | delivered payloads recorded for the scoreboard |

`TX_HOLD` pauses the drain engine so tests can deterministically fill the FIFO
and exercise overflow.

## Test matrix (12 scenarios, 429 self-checks)

| # | Test | Verifies |
|---|------|----------|
| T1 | READ_ID | enumeration |
| T2 | Power-on status | IDLE at reset |
| T3 | Config R/W | register read/write |
| T4 | WRITE_PACKET | BUSY ≈ `T_AIR` → DONE + IRQ; payload delivered intact |
| T5 | READ_ACK | clears DONE/ERR/IRQ; returns ACK |
| T6 | Multiple packets | FIFO queues and delivers **in order** |
| T7 | FIFO overflow | push DEPTH+1 under TX_HOLD → NAK/ERR, no FIFO growth, then drains |
| T8 | Bad CRC | ERR, packet not delivered |
| T9 | Link-down + recovery | NAK/drop while down, delivers again after recovery |
| T10 | IRQ masked | DONE set but IRQ line stays low (poll mode) |
| T11 | SOFT_RESET | clears flags + FIFO |
| T12 | Randomized soak (30 iters) | random payloads (20% bad CRC), scoreboarded |

Every delivered payload is compared byte-for-byte against a far-end scoreboard
of what *should* have been transmitted.

## Where this fits

Final hop of the pipeline: when the [AI engine](../ai_engine_c/) flags an anomaly,
the PicoSoC forwards the report here. Its FIFO backpressure, on-air latency, and
link faults are what the **"simultaneous wireless TX + sensor acquisition"**,
**buffer-overflow**, **timeout/comms-failure**, and **recovery** verification
scenarios exercise — while the SoC must keep servicing the real-time AFE.
