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

def _transitions(seq, t0, t1):
    """value at t0, plus [(t,val)] changes strictly inside (t0,t1]."""
    v0 = val_at(seq, t0)
    ch = [(t, v) for (t, v) in seq if t0 < t <= t1]
    return v0, ch

def render_svg(path, title, changes, width, tpns, sigs, buses, t0, t1, tev,
               mark_label='fault', corrupt_enable=True):
    # ---- layout ----
    LW, PLOTW = 132, 720                 # label column, plot width (px)
    LANE, GAP  = 30, 12
    X0, TOP    = LW + 10, 46
    rows = sigs + buses
    H = TOP + len(rows) * (LANE + GAP) + 34
    W = X0 + PLOTW + 16
    span = max(1, t1 - t0)
    def X(t):
        t = max(t0, min(t1, t)); return X0 + (t - t0) * PLOTW / span
    xev = X(tev)
    hi = lambda y: y + 5
    lo = lambda y: y + LANE - 5
    S = []
    S.append('<svg xmlns="http://www.w3.org/2000/svg" width="%d" height="%d" '
             'viewBox="0 0 %d %d" font-family="ui-monospace,Menlo,Consolas,monospace">' % (W, H, W, H))
    S.append('<rect x="0" y="0" width="%d" height="%d" rx="8" fill="#ffffff" stroke="#d0d7de"/>' % (W, H))
    if title:
        S.append('<text x="14" y="26" font-size="14" font-weight="700" fill="#1f2328">%s</text>' % title)
    S.append('<text x="%d" y="26" font-size="11" fill="#57606a" text-anchor="end">'
             'window %d..%d ns</text>' % (W - 14, t0 / tpns, t1 / tpns))
    # injection strobe marker (red dashed) + label
    S.append('<line x1="%.1f" y1="%d" x2="%.1f" y2="%d" stroke="#cf222e" stroke-width="1.5" '
             'stroke-dasharray="4 3"/>' % (xev, TOP - 8, xev, H - 20))
    S.append('<text x="%.1f" y="%d" font-size="10" fill="#cf222e" text-anchor="middle">'
             'fault @%.0fns</text>' % (xev, TOP - 12, tev / tpns))

    y = TOP
    for name in rows:
        seq = changes.get(name, []); w = width.get(name, 1)
        S.append('<text x="%d" y="%.1f" font-size="12" fill="#1f2328" text-anchor="end">%s</text>'
                 % (LW, y + LANE / 2 + 4, name))
        S.append('<line x1="%d" y1="%.1f" x2="%d" y2="%.1f" stroke="#eaeef2"/>'
                 % (X0, y + LANE + GAP / 2, X0 + PLOTW, y + LANE + GAP / 2))
        v0, ch = _transitions(seq, t0, t1)
        if name in sigs:                                  # ---- single-bit lane ----
            pts, yc = [], (hi(y) if v0 == '1' else lo(y))
            pts.append((X0, yc))
            for (tt, vv) in ch:
                x = X(tt); pts.append((x, yc))
                yc = hi(y) if vv == '1' else (lo(y) if vv == '0' else (hi(y) + lo(y)) / 2)
                pts.append((x, yc))
            pts.append((X0 + PLOTW, yc))
            S.append('<polyline fill="none" stroke="#0969da" stroke-width="2" points="%s"/>'
                     % ' '.join('%.1f,%.1f' % p for p in pts))
        else:                                             # ---- bus value lane ----
            yt, yb = hi(y), lo(y)
            S.append('<line x1="%d" y1="%.1f" x2="%d" y2="%.1f" stroke="#8c959f" stroke-width="1.2"/>'
                     % (X0, yt, X0 + PLOTW, yt))
            S.append('<line x1="%d" y1="%.1f" x2="%d" y2="%.1f" stroke="#8c959f" stroke-width="1.2"/>'
                     % (X0, yb, X0 + PLOTW, yb))
            segs, cur = [], (t0, to_hex(v0, w))
            for (tt, vv) in ch:
                segs.append((cur[0], tt, cur[1])); cur = (tt, to_hex(vv, w))
            segs.append((cur[0], t1, cur[1]))
            for (ta, tb, hv) in segs:
                xa, xb = X(ta), X(tb)
                corrupt = ta >= tev and ta > t0           # value latched at/after the fault
                if ta > t0:                               # crossing (X) at a change
                    S.append('<path d="M%.1f %.1f L%.1f %.1f M%.1f %.1f L%.1f %.1f" '
                             'stroke="#cf222e" stroke-width="1.4" fill="none"/>'
                             % (xa - 4, yt, xa + 4, yb, xa - 4, yb, xa + 4, yt))
                if xb - xa > 20:
                    col = '#cf222e' if corrupt else '#1f2328'
                    S.append('<text x="%.1f" y="%.1f" font-size="12" fill="%s" '
                             'text-anchor="middle">%s</text>' % ((xa + xb) / 2, (yt + yb) / 2 + 4, col, hv))
        y += LANE + GAP
    # time ruler
    for f in range(0, 6):
        t = t0 + f * span / 5; x = X(t)
        S.append('<line x1="%.1f" y1="%d" x2="%.1f" y2="%d" stroke="#d0d7de"/>' % (x, H - 24, x, H - 19))
        S.append('<text x="%.1f" y="%d" font-size="10" fill="#57606a" text-anchor="middle">%.0f</text>'
                 % (x, H - 8, t / tpns))
    S.append('<text x="%d" y="%d" font-size="10" fill="#57606a">ns</text>' % (X0 + PLOTW - 4, H - 8))
    S.append('</svg>')
    open(path, 'w').write('\n'.join(S))

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('vcd')
    ap.add_argument('--center', default=None)
    ap.add_argument('--pre', type=int, default=400)
    ap.add_argument('--post', type=int, default=400)
    ap.add_argument('--cols', type=int, default=64)
    ap.add_argument('--sig', action='append', default=[])   # single-bit lanes
    ap.add_argument('--bus', action='append', default=[])   # value lanes
    ap.add_argument('--svg', default=None)                  # write an SVG timing diagram
    ap.add_argument('--title', default='')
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

    if a.svg:
        render_svg(a.svg, a.title, changes, width, tpns, a.sig, a.bus, t0, t1, t0e)
        print('wrote %s' % a.svg)
        return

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
