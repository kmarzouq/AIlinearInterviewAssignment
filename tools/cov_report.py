#!/usr/bin/env python3
"""
cov_report.py - summarise a Verilator coverage database.

Reports LINE and TOGGLE coverage separately (mixing them hides the line number
behind thousands of toggle bits), and counts only the DUT/RTL - a testbench
covering itself proves nothing, so tb_*/testbench files are excluded.

Usage: cov_report.py <coverage.dat> [--all]
"""
import sys, re
from collections import defaultdict

def is_tb(path):
    base = path.split('/')[-1]
    return base.startswith('tb_') or '/tb/' in path or base.startswith('testbench')

def main():
    if len(sys.argv) < 2:
        print(__doc__); return 1
    show_all = '--all' in sys.argv
    line = defaultdict(lambda: [0, 0])     # file -> [hit, total]
    tog  = defaultdict(lambda: [0, 0])
    user = defaultdict(lambda: [0, 0])
    for rec in open(sys.argv[1], errors='ignore'):
        if not rec.startswith('C '): continue
        m = re.search(r"\x01f([^\x01]*)", rec)
        if not m:                                   # older/plain encoding
            m = re.search(r"'f([^l]*)l\d+", rec)
        f = m.group(1) if m else '?'
        cnt = rec.rsplit(' ', 1)[-1].strip()
        try: c = int(cnt)
        except ValueError: continue
        if 'v_line' in rec:   d = line
        elif 'v_toggle' in rec: d = tog
        elif 'v_user' in rec: d = user
        else: continue
        d[f][1] += 1
        if c > 0: d[f][0] += 1

    files = sorted(set(list(line) + list(tog) + list(user)))
    dut = [f for f in files if show_all or not is_tb(f)]
    if not dut:
        print("no DUT coverage points found"); return 1

    def pct(h, t): return (100.0 * h / t) if t else 0.0
    w = max(len(f.split('/')[-1]) for f in dut) + 2
    print("%-*s %14s %16s" % (w, "RTL file (DUT only)", "LINE", "TOGGLE"))
    print("-" * (w + 32))
    TL = [0, 0]; TT = [0, 0]; TU = [0, 0]
    for f in dut:
        l, t, u = line[f], tog[f], user[f]
        TL[0] += l[0]; TL[1] += l[1]; TT[0] += t[0]; TT[1] += t[1]; TU[0] += u[0]; TU[1] += u[1]
        ls = "%3d/%3d %5.1f%%" % (l[0], l[1], pct(*l)) if l[1] else "        -    "
        ts = "%4d/%4d %5.1f%%" % (t[0], t[1], pct(*t)) if t[1] else "         -    "
        print("%-*s %14s %16s" % (w, f.split('/')[-1], ls, ts))
    print("-" * (w + 32))
    print("%-*s %14s %16s" % (w, "TOTAL",
          "%3d/%3d %5.1f%%" % (TL[0], TL[1], pct(*TL)),
          "%4d/%4d %5.1f%%" % (TT[0], TT[1], pct(*TT))))
    if TU[1]:
        print("\nfunctional/FSM cover points (v_user): %d/%d = %.1f%% hit" % (TU[0], TU[1], pct(*TU)))
    return 0

if __name__ == '__main__':
    sys.exit(main())
