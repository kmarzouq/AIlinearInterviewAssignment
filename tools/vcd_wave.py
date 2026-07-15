#!/usr/bin/env python3
"""
vcd_wave.py - render a compact ASCII timing diagram from a VCD file.

Usage:
    vcd_wave.py <file.vcd> --center <signal> --pre <ns> --post <ns> --cols <N> \
                --sig clk --sig resetn --bus verdict_cell ...

Single-bit signals are drawn as a ▔/▁ lane; multi-bit signals as a value lane
that prints the hex value at each change. The window is centered on the first
rising edge of --center (falling back to the whole trace).
"""
import sys, argparse

def parse_vcd(path):
    id2name, changes, width = {}, {}, {}
    cur, in_defs = 0, True
    ps_per_tick = 1                       # ns->tick conversion, from $timescale
    lines = open(path).read().splitlines()
    for n, line in enumerate(lines):
        line = line.strip()
        if not line:
            continue
        if in_defs:
            if line.startswith('$timescale'):
                blob = line[len('$timescale'):]
                if not blob.strip() and n + 1 < len(lines):
                    blob = lines[n + 1]
                import re as _re
                m = _re.search(r'(\d+)\s*([munpf]?s)', blob)
                if m:
                    mag = int(m.group(1))
                    unit = {'s':1e12,'ms':1e9,'us':1e6,'ns':1e3,'ps':1,'fs':1e-3}[m.group(2)]
                    ps_per_tick = mag * unit
            elif line.startswith('$var'):
                # $var <type> <width> <id> <name> [<range>] $end
                p = line.split()
                w, idc, name = int(p[2]), p[3], p[4]
                id2name[idc] = name; width[name] = w
                changes.setdefault(name, [])
            elif line.startswith('$enddefinitions'):
                in_defs = False
            continue
        if line[0] == '#':
            cur = int(line[1:]); continue
        c = line[0]
        if c in '01xzXZ':
            idc = line[1:]
            if idc in id2name: changes[id2name[idc]].append((cur, c))
        elif c in 'bB':
            val, idc = line[1:].split()
            if idc in id2name: changes[id2name[idc]].append((cur, val))
    ticks_per_ns = 1000.0 / ps_per_tick   # 1 ns = 1000 ps
    return changes, width, ticks_per_ns

def val_at(seq, t):
    v = None
    for (tt, vv) in seq:
        if tt <= t: v = vv
        else: break
    return v

def to_hex(binstr, w):
    if binstr is None: return '?'
    if any(ch in 'xzXZ' for ch in binstr): return 'x'
    try: n = int(binstr, 2)
    except ValueError: return '?'
    return '%0*X' % ((w + 3) // 4, n)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('vcd')
    ap.add_argument('--center', default=None)
    ap.add_argument('--pre', type=int, default=400)
    ap.add_argument('--post', type=int, default=400)
    ap.add_argument('--cols', type=int, default=64)
    ap.add_argument('--sig', action='append', default=[])   # single-bit lanes
    ap.add_argument('--bus', action='append', default=[])   # value lanes
    a = ap.parse_args()
    changes, width, tpns = parse_vcd(a.vcd)   # tpns = VCD ticks per nanosecond

    t0e = None
    if a.center and changes.get(a.center):
        for (tt, vv) in changes[a.center]:
            if vv == '1': t0e = tt; break
    if t0e is None:
        allt = [tt for s in changes.values() for (tt, _) in s]
        t0e = (min(allt) + max(allt)) // 2 if allt else 0
    pre, post = int(a.pre * tpns), int(a.post * tpns)   # --pre/--post are in ns
    t0, t1 = t0e - pre, t0e + post
    step = max(1, (t1 - t0) // a.cols)
    times = [t0 + i * step for i in range(a.cols + 1)]

    label_w = max([len(s) for s in (a.sig + a.bus)] + [6]) + 1
    hdr = ' ' * label_w + 'pulse @%.0fns   %.1fns/col   window %d..%dns' % (
        t0e / tpns, step / tpns, t0 / tpns, t1 / tpns)
    print(hdr)

    for s in a.sig:
        seq = changes.get(s, [])
        lane = ''
        for t in times:
            v = val_at(seq, t)
            lane += '▔' if v == '1' else ('▁' if v == '0' else '?')
        print('%-*s %s' % (label_w, s, lane))

    for b in a.bus:
        seq = changes.get(b, []); w = width.get(b, 32)
        cells = [to_hex(val_at(seq, t), w) for t in times]
        lane = ['─'] * len(cells)                 # fixed width == number of columns
        for idx, hv in enumerate(cells):
            if idx == 0 or hv != cells[idx - 1]:  # a change -> mark + write the hex value
                lane[idx] = '╪'
                for k, ch in enumerate(hv):
                    if idx + 1 + k < len(lane):
                        lane[idx + 1 + k] = ch
        print('%-*s %s' % (label_w, b, ''.join(lane)))

if __name__ == '__main__':
    main()
