#!/usr/bin/env python3
# ============================================================================
#  gen_afe_samples.py  -  generate a realistic AFE capture for the iAcoustic
#  predictive-maintenance demo.
#
#  Produces a short window of 8-bit digitized vibration samples:
#    * "normal" machinery vibration  = 1x + harmonic + a little noise, centered
#      well below the anomaly threshold (0x80 = 128);
#    * a "bearing fault" onset partway through = a periodic impact (impulse +
#      decaying ring) with a growing severity envelope, whose peaks cross 128.
#
#  The AI engine flags an anomaly on the first sample >= threshold, so the first
#  fault impact is the anomaly. The firmware verifies against that first
#  over-threshold sample (data-driven), so this file can be regenerated/edited
#  freely.
#
#  Writes samples.csv (index,value + header) and samples.hex ($readmemh form).
# ============================================================================
import math, random, sys, os

N          = 64          # samples in the capture window
FAULT      = 34          # 0-based sample where the bearing fault begins
THRESH     = 128         # AI anomaly threshold (0x80)
CENTER     = 64          # DC offset of the digitized signal
random.seed(7)           # reproducible

def sample(n):
    # normal machinery vibration: shaft 1x + a higher harmonic + sensor noise
    base = (CENTER
            + 18.0 * math.sin(2*math.pi * 4 * n / N)          # 1x rotation
            +  6.0 * math.sin(2*math.pi * 9 * n / N + 1.1))   # bearing harmonic
    noise = random.uniform(-3.0, 3.0)
    if n < FAULT:
        v = base + noise
    else:
        # bearing-defect impacts: sharp impulse every 4 samples, decaying ring,
        # severity growing as the defect worsens
        env    = 70.0 + 6.0 * (n - FAULT)
        phase  = (n - FAULT) % 4
        impact = env * math.exp(-1.2 * phase)
        v = base + impact + noise
    return max(0, min(255, int(round(v))))

def main():
    outdir = sys.argv[1] if len(sys.argv) > 1 else \
             os.path.join(os.path.dirname(__file__), "..", "afe_model_c")
    vals = [sample(n) for n in range(N)]

    anom_idx = next((i + 1 for i, x in enumerate(vals) if x >= THRESH), None)  # 1-based
    anom_val = vals[anom_idx - 1] if anom_idx else None
    assert anom_idx is not None, "no sample crossed the threshold — adjust FAULT/env"
    # sanity: no benign sample should cross the threshold early
    assert all(v < THRESH for v in vals[:FAULT]), "a normal sample crossed the threshold"

    csv = os.path.join(outdir, "samples.csv")
    with open(csv, "w") as f:
        f.write("# AFE digitized vibration capture (8-bit), predictive maintenance\n")
        f.write("# normal machinery vibration, then a bearing-fault impulse train\n")
        f.write(f"# anomaly rule: first value >= {THRESH} (AI THRESH 0x{THRESH:02X})\n")
        f.write(f"# expected anomaly: index={anom_idx} value={anom_val} (0x{anom_val:02X})\n")
        f.write("sample_index,value\n")
        for i, v in enumerate(vals):
            f.write(f"{i},{v}\n")

    hexf = os.path.join(outdir, "samples.hex")
    with open(hexf, "w") as f:
        for v in vals:
            f.write(f"{v:02x}\n")

    print(f"wrote {csv} and {hexf}")
    print(f"  {N} samples, fault onset at index {FAULT+1}, "
          f"anomaly = first >= {THRESH} at index {anom_idx} value {anom_val} (0x{anom_val:02X})")

if __name__ == "__main__":
    main()
