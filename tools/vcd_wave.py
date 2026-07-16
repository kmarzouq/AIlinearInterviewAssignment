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
    """Parse a VCD, keying signals by FULL hierarchical path (scope-aware).

    Leaf names collide across scopes (every module has a `clk`, each SPI slave has
    `sck`/`cs_n`/`si`/`so`), so keying by leaf silently merges different signals into
    one lane. We track $scope/$upscope and store `a.b.c` paths; resolve_name() then
    maps a user-supplied short name to the shallowest matching path (i.e. the
    testbench-level signal), which is what a waveform should show.
    """
    id2names, changes, width = {}, {}, {}
    cur, in_defs = 0, True
    scope = []
    ps_per_tick = 1                       # ns->tick conversion, from $timescale
    lines = open(path).read().splitlines()
    for n, line in enumerate(lines):
        line = line.strip()
        if not line:
            continue
        if in_defs:
            if line.startswith('$scope'):
                p = line.split()
                if len(p) >= 3: scope.append(p[2])
                continue
            elif line.startswith('$upscope'):
                if scope: scope.pop()
                continue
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
                w, idc, leaf = int(p[2]), p[3], p[4]
                name = '.'.join(scope + [leaf])       # full hierarchical path
                # ONE id is declared in EVERY scope it appears in (a `clk` port can be
                # aliased a dozen times). Keep them all and fan changes out to each,
                # or the alias we later resolve to may hold no data at all.
                id2names.setdefault(idc, []).append(name)
                width[name] = w
                changes.setdefault(name, [])
            elif line.startswith('$enddefinitions'):
                in_defs = False
            continue
        if line[0] == '#':
            cur = int(line[1:]); continue
        c = line[0]
        if c in '01xzXZ':
            idc = line[1:]
            for nm in id2names.get(idc, ()): changes[nm].append((cur, c))
        elif c in 'bB':
            val, idc = line[1:].split()
            for nm in id2names.get(idc, ()): changes[nm].append((cur, val))
    ticks_per_ns = 1000.0 / ps_per_tick   # 1 ns = 1000 ps
    return changes, width, ticks_per_ns

def resolve_name(changes, want):
    """Map a short signal name to a full VCD path.

    Exact path wins; else prefer the SHALLOWEST path whose leaf matches (the
    testbench-level signal rather than a same-named one deep inside a DUT); else
    the shallowest path ending in `.want` (dotted suffix, e.g. 'spim.rxreg').
    Returns None when nothing matches.
    """
    if want in changes and changes[want]: return want
    cands = [k for k in changes if k.split('.')[-1] == want]
    if not cands:
        cands = [k for k in changes if k.endswith('.' + want)]
    if not cands: return None
    # Prefer an alias that actually carries samples: a signal aliased across scopes
    # must never resolve to an empty lane (that renders as a silently flat line).
    live = [k for k in cands if changes[k]]
    return sorted(live or cands, key=lambda k: (k.count('.'), len(k)))[0]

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
    # sigs/buses are (label, full_path) pairs; label is what we draw
    rows = [(l, p, True) for (l, p) in sigs] + [(l, p, False) for (l, p) in buses]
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
    # event strobe marker (dashed) + label ('fault' for injections, else the test id)
    mcol = '#cf222e' if corrupt_enable else '#1a7f37'
    S.append('<line x1="%.1f" y1="%d" x2="%.1f" y2="%d" stroke="%s" stroke-width="1.5" '
             'stroke-dasharray="4 3"/>' % (xev, TOP - 8, xev, H - 20, mcol))
    S.append('<text x="%.1f" y="%d" font-size="10" fill="%s" text-anchor="middle">'
             '%s @%.0fns</text>' % (xev, TOP - 12, mcol, mark_label, tev / tpns))

    y = TOP
    for (label, name, is_bit) in rows:
        seq = changes.get(name, []) if name else []
        w = width.get(name, 1) if name else 1
        S.append('<text x="%d" y="%.1f" font-size="12" fill="#1f2328" text-anchor="end">%s</text>'
                 % (LW, y + LANE / 2 + 4, label))
        S.append('<line x1="%d" y1="%.1f" x2="%d" y2="%.1f" stroke="#eaeef2"/>'
                 % (X0, y + LANE + GAP / 2, X0 + PLOTW, y + LANE + GAP / 2))
        v0, ch = _transitions(seq, t0, t1)
        if is_bit:                                        # ---- single-bit lane ----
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
                corrupt = corrupt_enable and ta >= tev and ta > t0   # value latched at/after the fault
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
    ap.add_argument('--center-edge', dest='center_edge', choices=['rise','any'], default='rise',
                    help="with --marker: 'any' centres on the first CHANGE of --center "
                         "(wip 0->1, hold_n 1->0, a bus taking a value), 'rise' on 0->1")
    ap.add_argument('--pre', type=int, default=400)
    ap.add_argument('--post', type=int, default=400)
    ap.add_argument('--cols', type=int, default=64)
    ap.add_argument('--sig', action='append', default=[])   # single-bit lanes
    ap.add_argument('--bus', action='append', default=[])   # value lanes
    ap.add_argument('--svg', default=None)                  # write an SVG timing diagram
    ap.add_argument('--title', default='')
    # per-test windowing: centre on the first time <marker> takes value <val>
    ap.add_argument('--marker', default=None)               # e.g. cur_test
    ap.add_argument('--val', type=int, default=None)        # e.g. 5  -> start of test T5
    ap.add_argument('--at', type=float, default=None)       # centre at an absolute time (ns)
    ap.add_argument('--until', type=int, default=None)      # end window when marker reaches this
                                                            # value (i.e. next test) or --post, sooner
    ap.add_argument('--mark-label', dest='mark_label', default='fault')
    # lane selection: show the clock + only what actually moves in this window
    ap.add_argument('--active-only', dest='active_only', action='store_true',
                    help='drop lanes that are constant across the window (keeps --keep lanes)')
    ap.add_argument('--keep', action='append', default=[],
                    help='lane label to keep even when constant (e.g. the clock)')
    ap.add_argument('--no-corrupt', dest='no_corrupt', action='store_true',
                    help='do not red-flag bus values after the marker (non-fault waveforms)')
    a = ap.parse_args()
    changes, width, tpns = parse_vcd(a.vcd)   # tpns = VCD ticks per nanosecond

    # resolve short names -> full hierarchical paths (labels stay short)
    sig_rows = [(s, resolve_name(changes, s)) for s in a.sig]
    bus_rows = [(b, resolve_name(changes, b)) for b in a.bus]
    for lbl, p in sig_rows + bus_rows:
        if p is None: sys.stderr.write('warn: signal %r not found in VCD\n' % lbl)

    t0e = None
    if a.at is not None:                                    # absolute time (ns)
        t0e = int(a.at * tpns)
    elif a.marker is not None and a.val is not None:        # first time marker == val
        mk = resolve_name(changes, a.marker)
        for (tt, vv) in changes.get(mk, []):
            try: iv = int(vv, 2)
            except ValueError: continue
            if iv == a.val: t0e = tt; break
        if t0e is None:
            sys.stderr.write('marker %s never reached %d\n' % (a.marker, a.val)); sys.exit(2)
        if a.center:
            # --marker + --center: centre on the first edge of <center> AT/AFTER the
            # marker, i.e. the interesting event *inside* that scenario rather than its
            # first instant (a scenario opens with setup/idle, not with its payoff).
            # --center-edge any: first CHANGE (works for wip 0->1, hold_n 1->0, a bus
            # taking a value); rise: first 0->1 only.
            cn = resolve_name(changes, a.center)
            seq = changes.get(cn, [])
            base = val_at(seq, t0e)
            for (tt, vv) in seq:
                if tt < t0e: continue
                if a.center_edge == 'any':
                    if vv != base: t0e = tt; break
                elif vv == '1': t0e = tt; break
    elif a.center and resolve_name(changes, a.center):
        for (tt, vv) in changes[resolve_name(changes, a.center)]:
            if vv == '1': t0e = tt; break
    if t0e is None:
        allt = [tt for s in changes.values() for (tt, _) in s]
        t0e = (min(allt) + max(allt)) // 2 if allt else 0
    pre, post = int(a.pre * tpns), int(a.post * tpns)   # --pre/--post are in ns
    t0, t1 = t0e - pre, t0e + post
    if a.until is not None and a.marker:                # stop at the next test, or --post
        mk = resolve_name(changes, a.marker)
        for (tt, vv) in changes.get(mk, []):
            if tt <= t0e: continue
            try: iv = int(vv, 2)
            except ValueError: continue
            if iv == a.until:
                t1 = min(t1, tt); break

    if a.active_only:
        # A lane that never moves in the window teaches nothing and makes every
        # waveform look alike; keep the clock (and any --keep) plus whatever changes.
        def moves(p):
            if not p or not changes.get(p): return False
            _, ch = _transitions(changes[p], t0, t1)
            return len(ch) > 0
        sig_rows = [(l, p) for (l, p) in sig_rows if l in a.keep or moves(p)]
        bus_rows = [(l, p) for (l, p) in bus_rows if l in a.keep or moves(p)]

    if a.svg:
        render_svg(a.svg, a.title, changes, width, tpns, sig_rows, bus_rows, t0, t1, t0e,
                   mark_label=a.mark_label, corrupt_enable=not a.no_corrupt)
        print('wrote %s' % a.svg)
        return

    step = max(1, (t1 - t0) // a.cols)
    times = [t0 + i * step for i in range(a.cols + 1)]

    label_w = max([len(s) for s in (a.sig + a.bus)] + [6]) + 1
    hdr = ' ' * label_w + 'pulse @%.0fns   %.1fns/col   window %d..%dns' % (
        t0e / tpns, step / tpns, t0 / tpns, t1 / tpns)
    print(hdr)

    for (lbl, s) in sig_rows:
        seq = changes.get(s, []) if s else []
        lane = ''
        for t in times:
            v = val_at(seq, t)
            lane += '▔' if v == '1' else ('▁' if v == '0' else '?')
        print('%-*s %s' % (label_w, lbl, lane))

    for (lbl, b) in bus_rows:
        seq = changes.get(b, []) if b else []; w = width.get(b, 32)
        cells = [to_hex(val_at(seq, t), w) for t in times]
        lane = ['─'] * len(cells)                 # fixed width == number of columns
        for idx, hv in enumerate(cells):
            if idx == 0 or hv != cells[idx - 1]:  # a change -> mark + write the hex value
                lane[idx] = '╪'
                for k, ch in enumerate(hv):
                    if idx + 1 + k < len(lane):
                        lane[idx + 1 + k] = ch
        print('%-*s %s' % (label_w, lbl, ''.join(lane)))

if __name__ == '__main__':
    main()
