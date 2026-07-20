#!/usr/bin/env python3
"""
make_pptx_visual.py - a diagram-forward, low-text COPY of the technical deck.

Same content coverage as iAcoustic_PicoSoC_Verification.pptx (all the assignment's
required topics) but rebuilt around drawn diagrams: block diagram, numbered data
flow, gap->addition map, a verification-layer stack, the testbench pattern, coverage
bars, chip grids, and the real waveforms. One idea per slide, no walls of text.

Run:  .venv-pptx/bin/python tools/make_pptx_visual.py
Out:  iAcoustic_PicoSoC_Verification_Visual.pptx   (original deck is left untouched)
"""
import os
from pptx import Presentation
from pptx.util import Inches, Pt, Emu
from pptx.dml.color import RGBColor
from pptx.enum.text import PP_ALIGN, MSO_ANCHOR
from pptx.enum.shapes import MSO_SHAPE, MSO_CONNECTOR

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT  = os.path.join(ROOT, 'iAcoustic_PicoSoC_Verification_Visual.pptx')
PNG  = os.path.join(ROOT, 'docs', 'png'); os.makedirs(PNG, exist_ok=True)
WAV  = os.path.join(ROOT, 'docs', 'waveforms')

# ---------- palette (engineering / instrumentation) ----------
INK   = RGBColor(0x0B, 0x1F, 0x33)   # deep navy - section grounds + dark text
BLUE  = RGBColor(0x2A, 0x6C, 0xE0)   # primary
TEAL  = RGBColor(0x0E, 0x9C, 0x8A)   # signal accent
AMBER = RGBColor(0xE0, 0x9B, 0x2E)   # highlight
RED   = RGBColor(0xD9, 0x3A, 0x3A)   # fault / alarm
GREEN = RGBColor(0x1F, 0x9D, 0x55)   # pass
GREY  = RGBColor(0x59, 0x66, 0x75)
MUTE  = RGBColor(0x8A, 0x97, 0xA6)
PANEL = RGBColor(0xF1, 0xF5, 0xF9)   # soft cool panel
LINE  = RGBColor(0xD5, 0xDE, 0xE8)
WHITE = RGBColor(0xFF, 0xFF, 0xFF)
PALEB = RGBColor(0xE7, 0xF0, 0xFD)   # pale blue fill
PALET = RGBColor(0xE1, 0xF4, 0xF1)   # pale teal fill
PALER = RGBColor(0xFB, 0xE9, 0xE9)   # pale red fill

FONT  = "Segoe UI"
FONTB = "Segoe UI Semibold"

prs = Presentation()
prs.slide_width  = Inches(13.333)
prs.slide_height = Inches(7.5)
BLANK = prs.slide_layouts[6]
SW, SH = prs.slide_width, prs.slide_height

# EMU coordinates MUST be integers - float arithmetic (bw/2) yields invalid OOXML that
# PowerPoint silently "repairs". These wrappers round every coordinate to an int.
def _i(v): return int(round(float(v)))
def ashape(s, t, x, y, w, h): return s.shapes.add_shape(t, _i(x), _i(y), _i(w), _i(h))
def aconn(s, t, x1, y1, x2, y2): return s.shapes.add_connector(t, _i(x1), _i(y1), _i(x2), _i(y2))
def atext(s, x, y, w, h): return s.shapes.add_textbox(_i(x), _i(y), _i(w), _i(h))
def apic(s, png, x, y, w, h): return s.shapes.add_picture(png, _i(x), _i(y), _i(w), _i(h))

# ------------------------------------------------------------------ helpers
def slide():
    return prs.slides.add_slide(BLANK)

def notes(s, t):
    s.notes_slide.notes_text_frame.text = t

def _run(p, text, size, color, bold=False, font=FONT, italic=False):
    r = p.add_run(); r.text = text
    r.font.size = Pt(size); r.font.bold = bold; r.font.italic = italic
    r.font.color.rgb = color; r.font.name = font
    return r

def textbox(s, x, y, w, h, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.TOP):
    tb = atext(s, x, y, w, h); tf = tb.text_frame
    tf.word_wrap = True; tf.vertical_anchor = anchor
    tf.paragraphs[0].alignment = align
    return tf

def text(s, x, y, w, h, lines, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.TOP):
    """lines = list of (text, size, color, bold[, italic])."""
    tf = textbox(s, x, y, w, h, align, anchor)
    for i, ln in enumerate(lines):
        p = tf.paragraphs[0] if i == 0 else tf.add_paragraph()
        p.alignment = align; p.space_after = Pt(4)
        t, sz, col = ln[0], ln[1], ln[2]
        bold = ln[3] if len(ln) > 3 else False
        ital = ln[4] if len(ln) > 4 else False
        _run(p, t, sz, col, bold, FONTB if bold else FONT, ital)
    return tf

def fill(sh, color, line=None, lw=1.25):
    sh.fill.solid(); sh.fill.fore_color.rgb = color
    if line is None: sh.line.fill.background()
    else: sh.line.color.rgb = line; sh.line.width = Pt(lw)
    sh.shadow.inherit = False
    return sh

def box(s, x, y, w, h, lines, fillc=WHITE, line=LINE, rounded=True, lw=1.25,
        anchor=MSO_ANCHOR.MIDDLE, align=PP_ALIGN.CENTER):
    shp = ashape(s, MSO_SHAPE.ROUNDED_RECTANGLE if rounded else MSO_SHAPE.RECTANGLE, x, y, w, h)
    fill(shp, fillc, line, lw)
    tf = shp.text_frame; tf.word_wrap = True; tf.vertical_anchor = anchor
    tf.margin_top = Inches(0.03); tf.margin_bottom = Inches(0.03)
    tf.margin_left = Inches(0.06); tf.margin_right = Inches(0.06)
    if isinstance(lines, str): lines = [(lines, 12, INK, True)]
    for i, ln in enumerate(lines):
        p = tf.paragraphs[0] if i == 0 else tf.add_paragraph()
        p.alignment = align
        bold = ln[3] if len(ln) > 3 else False
        _run(p, ln[0], ln[1], ln[2], bold, FONTB if bold else FONT)
    return shp

def chip(s, x, y, w, label, fillc, fg=WHITE, h=Inches(0.42), size=11, sub=None):
    shp = ashape(s, MSO_SHAPE.ROUNDED_RECTANGLE, x, y, w, h)
    fill(shp, fillc)
    tf = shp.text_frame; tf.word_wrap = True; tf.vertical_anchor = MSO_ANCHOR.MIDDLE
    p = tf.paragraphs[0]; p.alignment = PP_ALIGN.CENTER
    _run(p, label, size, fg, True)
    if sub:
        p2 = tf.add_paragraph(); p2.alignment = PP_ALIGN.CENTER
        _run(p2, sub, size-3, fg, False)
    return shp

def arrow(s, x, y, w, h, color=BLUE, shape=MSO_SHAPE.RIGHT_ARROW):
    return fill(ashape(s, shape, x, y, w, h), color)

def line(s, x1, y1, x2, y2, color=MUTE, w=1.5, dash=None):
    c = aconn(s, MSO_CONNECTOR.STRAIGHT, x1, y1, x2, y2)
    c.line.color.rgb = color; c.line.width = Pt(w)
    c.shadow.inherit = False
    return c

def bg(s, color=INK):
    return fill(ashape(s, MSO_SHAPE.RECTANGLE, 0, 0, SW, SH), color)

def accent_bar(s, color=TEAL):
    return fill(ashape(s, MSO_SHAPE.RECTANGLE, 0, 0, SW, Inches(0.10)), color)

def header(s, title, kicker=None, kcolor=TEAL):
    accent_bar(s)
    tf = textbox(s, Inches(0.6), Inches(0.3), SW - Inches(1.2), Inches(1.0))
    if kicker:
        p = tf.paragraphs[0]; _run(p, kicker.upper(), 11, kcolor, True); p.space_after = Pt(2)
        p2 = tf.add_paragraph(); _run(p2, title, 27, INK, True, FONTB)
    else:
        _run(tf.paragraphs[0], title, 27, INK, True, FONTB)
    return s

def stat(s, x, y, w, num, label, color=BLUE, h=Inches(1.5)):
    b = box(s, x, y, w, h, [], PANEL, None)
    tf = b.text_frame; tf.vertical_anchor = MSO_ANCHOR.MIDDLE
    p = tf.paragraphs[0]; p.alignment = PP_ALIGN.CENTER; _run(p, num, 33, color, True, FONTB)
    p2 = tf.add_paragraph(); p2.alignment = PP_ALIGN.CENTER; _run(p2, label, 11.5, GREY, False)
    return b

def bar(s, x, y, maxw, frac, label, val, color, h=Inches(0.30), lblw=None):
    lblw = lblw or Inches(2.2)
    text(s, x, y - Inches(0.02), lblw, h, [(label, 11, INK, False)], PP_ALIGN.RIGHT, MSO_ANCHOR.MIDDLE)
    bx = x + lblw + Inches(0.12)
    fill(ashape(s, MSO_SHAPE.ROUNDED_RECTANGLE, bx, y, maxw, h), PANEL)   # track
    fw = max(Inches(0.04), int(maxw * frac))
    fill(ashape(s, MSO_SHAPE.ROUNDED_RECTANGLE, bx, y, fw, h), color)      # fill
    text(s, bx + maxw + Inches(0.1), y - Inches(0.02), Inches(1.2), h, [(val, 10.5, GREY, True)],
         PP_ALIGN.LEFT, MSO_ANCHOR.MIDDLE)

def picture(s, svgname, x, y, w, caption=None, cap_color=GREY, maxh=None, center=True):
    import cairosvg
    from PIL import Image
    svg = os.path.join(WAV, svgname)
    png = os.path.join(PNG, svgname.replace('.svg', '.png'))
    if not os.path.exists(png) and os.path.exists(svg):
        cairosvg.svg2png(url=svg, write_to=png, output_width=1800, background_color='white')
    if not os.path.exists(png): return 0
    iw, ih = Image.open(png).size
    scale = w / iw
    if maxh and ih * scale > maxh:            # tall waveforms must fit the height slot too
        scale = maxh / ih
    dw = int(iw * scale); dh = int(ih * scale)
    xx = int(x + (w - dw) / 2) if center else int(x)
    fill(ashape(s, MSO_SHAPE.RECTANGLE, xx - Inches(0.04), y - Inches(0.04),
                            dw + Inches(0.08), dh + Inches(0.08)), WHITE, LINE, 1)
    apic(s, png, xx, y, dw, dh)
    if caption:
        text(s, x, y + dh + Inches(0.06), w, Inches(0.4), [(caption, 11, cap_color, False, True)], PP_ALIGN.CENTER)
    return dh

def section(num, title, sub=None):
    s = slide(); bg(s, INK)
    fill(ashape(s, MSO_SHAPE.RECTANGLE, Inches(0.9), Inches(3.0), Inches(0.7), Inches(0.09)), TEAL)
    tf = textbox(s, Inches(0.9), Inches(3.2), SW - Inches(1.8), Inches(2.0))
    p = tf.paragraphs[0]; _run(p, num.upper(), 13, TEAL, True); p.space_after = Pt(6)
    p2 = tf.add_paragraph(); _run(p2, title, 40, WHITE, True, FONTB)
    if sub:
        p3 = tf.add_paragraph(); _run(p3, sub, 16, MUTE, False); p3.space_before = Pt(8)
    return s

def vtable(s, rows, x, y, w, h, fs=10, headfs=10.5, widths=None):
    """A clean styled table (matrix/plan data reads best as a table, not prose)."""
    gf = s.shapes.add_table(len(rows), len(rows[0]), _i(x), _i(y), _i(w), _i(h))
    t = gf.table
    try: t.first_row = False; t.horz_banding = False
    except Exception: pass
    if widths:
        tot = sum(widths)
        for i, ww in enumerate(widths): t.columns[i].width = Emu(int(w * ww / tot))
    for r, row in enumerate(rows):
        for c, val in enumerate(row):
            cell = t.cell(r, c)
            cell.vertical_anchor = MSO_ANCHOR.MIDDLE
            cell.margin_left = Inches(0.07); cell.margin_right = Inches(0.05)
            cell.margin_top = Inches(0.015); cell.margin_bottom = Inches(0.015)
            tf = cell.text_frame; tf.word_wrap = True
            p = tf.paragraphs[0]; p.alignment = PP_ALIGN.LEFT
            _run(p, str(val), headfs if r == 0 else fs, WHITE if r == 0 else INK, r == 0)
            cell.fill.solid()
            cell.fill.fore_color.rgb = INK if r == 0 else (PANEL if r % 2 else WHITE)
    return t

# ============================================================ 1. TITLE
s = slide(); bg(s, INK)
fill(ashape(s, MSO_SHAPE.RECTANGLE, 0, Inches(2.05), SW, Inches(0.09)), TEAL)
text(s, Inches(0.9), Inches(2.3), SW - Inches(1.8), Inches(2.2), [
    ("Verifying PicoSoC as the", 34, WHITE, True),
    ("iAcoustic™ Traffic Controller", 40, WHITE, True),
    ("A verification & validation methodology + test software for a customized PicoSoC (RV32)", 16, MUTE, False),
])
text(s, Inches(0.9), SH - Inches(1.15), SW - Inches(1.8), Inches(0.7),
     [("Ai Linear · Applications Engineering · Marzouq Mujtaba · 20–30 min", 12.5, MUTE, False)])
notes(s, "Diagram-forward version of the deck. Same coverage, less text, more pictures. Keep the primary "
         "objective front and centre: can PicoSoC reliably run this traffic under every realistic condition?")

# ============================================================ 2. THESIS
s = slide(); bg(s, INK)
text(s, Inches(1.0), Inches(1.5), SW - Inches(2.0), Inches(0.5),
     [("THE ONE QUESTION", 13, TEAL, True)])
text(s, Inches(1.0), Inches(2.1), SW - Inches(2.0), Inches(2.6), [
    ("“Can I prove the PicoSoC reliably serves as the", 30, WHITE, True),
    ("traffic controller — under every realistic", 30, WHITE, True),
    ("operating condition?”", 30, WHITE, True),
])
# three pillars
py = Inches(5.2); pw = Inches(3.7); gap = Inches(0.35); px = Inches(1.0)
for i,(t,d,c) in enumerate([
    ("Verify bottom-up", "each block vs an INDEPENDENT reference first", TEAL),
    ("Then top-down", "real firmware drives the whole system, self-checking", BLUE),
    ("Close the loop", "offline golden cross-check — identical by construction", AMBER)]):
    x = px + i*(pw+gap)
    b = box(s, x, py, pw, Inches(1.4), [], RGBColor(0x14,0x2C,0x45), None, anchor=MSO_ANCHOR.TOP)
    fill(ashape(s, MSO_SHAPE.RECTANGLE, x, py, Inches(0.09), Inches(1.4)), c)
    tf=b.text_frame; tf.margin_left=Inches(0.2)
    p=tf.paragraphs[0]; p.alignment=PP_ALIGN.LEFT; _run(p, t, 15, WHITE, True)
    p2=tf.add_paragraph(); p2.alignment=PP_ALIGN.LEFT; _run(p2, d, 11.5, MUTE, False)
notes(s, "The thesis slide. Everything is implemented and runs - 2,211 self-checks, 0 failures. The three "
         "pillars are the shape of the whole methodology: independent references, a self-checking system, a golden.")

# ============================================================ 3. BLOCK DIAGRAM (hero)
s = slide(); header(s, "The system at a glance", "block diagram")
# three SPI slaves (teal) + AFE (red, priority)
sy = Inches(1.55); bw = Inches(2.25); bh = Inches(0.95)
xs = [Inches(0.7), Inches(3.15), Inches(5.6)]
labels = [("SPI EEPROM","25LCxxx · coeffs / config"),
          ("AI Engine","ARM-style · anomaly"),
          ("Wireless TX","anomaly report out")]
for x,(t,d) in zip(xs, labels):
    box(s, x, sy, bw, bh, [(t,13,WHITE,True),(d,9.5,PALET,False)], TEAL, None)
box(s, Inches(9.75), sy, Inches(2.85), bh, [("Analog Front End",13,WHITE,True),("real-time sensor stream",9.5,PALER,False)], RED, None)
# shared SPI bus
busy = Inches(2.95)
bus = box(s, Inches(0.7), busy, Inches(7.15), Inches(0.34),
          [("shared 3-wire SPI bus   ·   SCK / MOSI / MISO (pull-up, Hi-Z when idle)", 10.5, WHITE, True)], BLUE, None)
for x, cs in zip(xs, ["CS0","CS1","CS2"]):
    cx = x + bw/2
    line(s, cx, sy+bh, cx, busy, MUTE, 1.4)
    text(s, cx - Inches(0.4), sy+bh+Inches(0.01), Inches(0.8), Inches(0.24), [(cs,9,BLUE,True)], PP_ALIGN.CENTER)
# irq labels for AI / wireless
text(s, xs[1]+bw/2-Inches(0.4), sy+bh+Inches(0.26), Inches(0.8), Inches(0.22), [("irq_6",8.5,TEAL,True)], PP_ALIGN.CENTER)
text(s, xs[2]+bw/2-Inches(0.4), sy+bh+Inches(0.26), Inches(0.8), Inches(0.22), [("irq_7",8.5,TEAL,True)], PP_ALIGN.CENTER)
# pico (center)
py = Inches(4.35)
box(s, Inches(2.35), py, Inches(5.2), Inches(1.15),
    [("Customized PicoSoC (RV32)  —  traffic controller", 14, WHITE, True),
     ("QREGS on · mul/div/barrel off · +SPI master · +boot ROM · +AFE port", 10, PALEB, False)], INK, None)
line(s, Inches(4.95), busy+Inches(0.34), Inches(4.95), py, BLUE, 2)
text(s, Inches(5.05), busy+Inches(0.4), Inches(2.6), Inches(0.24), [("SPI master (iomem 0x03)",9,BLUE,True)], PP_ALIGN.LEFT)
# boot rom
box(s, Inches(0.7), py, Inches(1.35), Inches(1.15), [("Boot ROM",11,WHITE,True),("0x06 (RO)",9,PANEL,False)], GREY, None)
line(s, Inches(2.05), py+Inches(0.57), Inches(2.35), py+Inches(0.57), GREY, 1.6)
# AFE priority arrow -> pico
afx = Inches(9.75)+Inches(1.42)
arrow(s, Inches(7.65), py+Inches(0.33), Inches(1.9), Inches(0.5), RED)
line(s, afx, sy+bh, afx, py+Inches(0.58), RED, 2.25)
line(s, afx, py+Inches(0.58), Inches(9.55), py+Inches(0.58), RED, 2.25)
text(s, Inches(7.5), py-Inches(0.02), Inches(2.2), Inches(0.3), [("irq_5  ← PRIORITY",10,RED,True)], PP_ALIGN.CENTER)
text(s, Inches(9.75), py+Inches(0.92), Inches(2.85), Inches(0.3), [("iomem 0x04 + interrupt",9.5,RED,False)], PP_ALIGN.CENTER)
# takeaway
box(s, Inches(0.7), Inches(6.35), SW-Inches(1.4), Inches(0.72),
    [("Three SPI slaves share ONE bus (mutually-exclusive CS). The AFE is deliberately OFF the bus — it needs PRIORITY, "
      "which is impossible behind a 5 ms EEPROM write.", 12.5, INK, False)], PALET, TEAL, lw=1.25, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "The hero. Walk it: three slaves on one shared bus, one master. The AFE is NOT on the bus because it "
         "must have priority - that is the single most important wiring decision. Only one slave drives MISO at a time.")

# ============================================================ 4. DATA FLOW
s = slide(); header(s, "How data moves — four flows", "operational flow")
def flow(y, num, ncolor, steps, note):
    d = Inches(0.5)
    fill(ashape(s, MSO_SHAPE.OVAL, Inches(0.6), y+Inches(0.12), d, d), ncolor)
    text(s, Inches(0.6), y+Inches(0.12), d, d, [(num,17,WHITE,True)], PP_ALIGN.CENTER, MSO_ANCHOR.MIDDLE)
    x = Inches(1.35); bw = Inches(2.35); bh = Inches(0.72); gap = Inches(0.62)
    for i, st in enumerate(steps):
        box(s, x, y, bw, bh, [(st[0],11.5,WHITE if st[1] else INK,True),(st[2],9,PALEB if st[1] else GREY,False)],
            st[3] if st[1] else WHITE, None if st[1] else LINE)
        if i < len(steps)-1:
            arrow(s, x+bw+Inches(0.06), y+Inches(0.2), gap-Inches(0.12), Inches(0.32), ncolor)
        x += bw + gap
    text(s, Inches(11.5), y, Inches(1.75), bh, [(note,9.5,GREY,False,True)], PP_ALIGN.LEFT, MSO_ANCHOR.MIDDLE)
flow(Inches(1.5), "1", GREY,
     [("Boot ROM","", "stub @0x06", True, GREY),("EEPROM read","","[len][app]", False, None),("RAM","","+ jump", True, INK)],
     "no flash → boot from EEPROM")
flow(Inches(2.55), "2", TEAL,
     [("EEPROM","","coefficients", True, TEAL),("PicoSoC","","relay", True, INK),("AI engine","","LOAD_COEFF", True, TEAL)],
     "startup: download weights")
flow(Inches(3.6), "3", RED,
     [("AFE","","irq_5 PRIORITY", True, RED),("ISR","","reads sample", True, INK),("AI engine","","PUSH_SAMPLE", True, TEAL)],
     "runtime: real-time stream")
flow(Inches(4.65), "4", AMBER,
     [("AI engine","","irq_6 anomaly", True, TEAL),("PicoSoC","","READ_RESULT", True, INK),("Wireless","","report + ACK", True, TEAL)],
     "on anomaly: report out")
box(s, Inches(0.6), Inches(6.05), SW-Inches(1.2), Inches(0.95),
    [("The PicoSoC never computes the ML — it MOVES the traffic: read coefficients, relay samples, forward the verdict.",13,INK,True),
     ("Its scarce resource is deterministic interrupt latency for flow 3, not arithmetic.",11.5,GREY,False)],
    PANEL, None, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "Four flows, colour-coded. Flow 3 (red) is the real-time path and the reason for the whole "
         "customization: priority interrupt, fast ISR. The pico is a traffic controller, not a DSP.")

# ============================================================ 5. SECTION 1
section("Part 1", "Customize the PicoSoC", "What I keep, disable and add — driven by reading the RTL")

# ============================================================ 6. GAPS -> ADDITIONS
s = slide(); header(s, "Three gaps in stock PicoSoC → three additions", "why the design looks like it does")
# left column: gaps ; right: additions ; arrows between
gy = Inches(1.7); rh = Inches(1.25); gap = Inches(0.35)
gaps = [("Only SPI is a FLASH controller","spimemio: single chip-select, XIP", "Multi-CS SPI master","iomem 0x03 · 4 selects · blocking XFER"),
        ("No boot ROM; boots XIP from flash","and this system has NO flash", "On-chip boot ROM + stub","iomem 0x06 · copies EEPROM→RAM"),
        ("AFE needs PRIORITY","a shared-bus slave can't have it", "AFE as memory-mapped port","iomem 0x04 · 1-cycle irq_5 pulse")]
for i,(gt,gd,at,ad) in enumerate(gaps):
    y = gy + i*(rh+gap)
    box(s, Inches(0.6), y, Inches(4.6), rh, [(gt,12.5,INK,True),(gd,10.5,GREY,False)], PALER, RED, lw=1.0, align=PP_ALIGN.LEFT)
    arrow(s, Inches(5.35), y+Inches(0.35), Inches(0.95), Inches(0.5), TEAL)
    box(s, Inches(6.5), y, Inches(6.2), rh, [(at,12.5,INK,True),(ad,10.5,TEAL,False)], PALET, TEAL, lw=1.0, align=PP_ALIGN.LEFT)
text(s, Inches(0.6), Inches(1.35), Inches(4.6), Inches(0.3), [("GAP (found by reading picosoc.v)",10.5,RED,True)])
text(s, Inches(6.5), Inches(1.35), Inches(6.2), Inches(0.3), [("ADDED HARDWARE (on iomem — picosoc.v untouched)",10.5,TEAL,True)])
box(s, Inches(0.6), Inches(6.35), SW-Inches(1.2), Inches(0.66),
    [("Every addition attaches through the supported iomem hook. picosoc.v is NEVER edited — config + added peripherals only.",12.5,INK,True)],
    INK if False else PANEL, None, align=PP_ALIGN.CENTER, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "This is the spine of the customization argument: each addition traces to a specific gap I found in the "
         "RTL, and none required forking the core. Reading the source, not the README, is the point.")

# ============================================================ 7. KEEP / DISABLE / ADD
s = slide(); header(s, "Keep · Disable · Add", "the configuration decision")
cols = [("KEEP", GREEN, PALET, [
            "IRQ + timer","IRQ q-registers  ▲ ON","catch traps","cycle counters","compressed ISA","dual-port regfile"]),
        ("DISABLE", RED, PALER, [
            "MUL / DIV  ▼","barrel shifter  ▼","64-bit counters  ▼","(fast-mul)  ▼"]),
        ("ADD", TEAL, PALET, [
            "multi-CS SPI master","boot ROM + stub","AFE priority port","SPI arbiter (contention)"])]
cw = Inches(3.95); gap = Inches(0.3); x0 = Inches(0.6); y0 = Inches(1.7)
for i,(title,c,pale,items) in enumerate(cols):
    x = x0 + i*(cw+gap)
    chip(s, x, y0, cw, title, c, WHITE, h=Inches(0.5), size=15)
    y = y0 + Inches(0.7)
    for it in items:
        box(s, x, y, cw, Inches(0.55), [(it,12.5,INK, "ON" in it or "▲" in it or "▼" in it)], pale, None, align=PP_ALIGN.CENTER)
        y += Inches(0.65)
box(s, Inches(0.6), Inches(6.35), SW-Inches(1.2), Inches(0.7),
    [("Stock PicoSoC is tuned like a general-purpose MCU (mul/div/barrel ON, fast ISRs OFF). For a traffic controller I INVERT that.",12.5,INK,True)],
    PANEL, None, align=PP_ALIGN.CENTER, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "Colour does the work: green keep, red cut, teal add. The one line at the bottom is the whole argument - "
         "spend area on interrupts/measurement/safety, reclaim it from arithmetic the AI engine does. Also: QREGS on "
         "is the single biggest change, and it exposed the 36-register regfile bug.")

# ============================================================ 8. SECTION 2
section("Part 2", "Verify It", "Bottom-up, then top-down — the primary deliverable")

# ============================================================ 9. FOUR-LAYER STACK
s = slide(); header(s, "Verification architecture — four layers", "how confidence is built")
layers = [("L0","Static","every RTL module is well-formed","verilator lint / elaborate","0 errors", GREY),
          ("L1","Unit — per device","each block matches spec, incl. faults","BFM + INDEPENDENT golden","2,211 checks", TEAL),
          ("L2","Integration — system","the real core drives all 4 peripherals","real C firmware, self-checking","12/12 steps", BLUE),
          ("L3","System closure","the reported anomaly is objectively right","offline golden cross-check","match 8E@35", AMBER)]
y = Inches(1.7); rh = Inches(1.0); gap = Inches(0.14)
widths = [Inches(5.0), Inches(6.4), Inches(7.8), Inches(9.2)]
for i,(tag,name,proves,how,ev,c) in enumerate(layers):
    w = widths[i]; x = Inches(0.6)
    b = ashape(s, MSO_SHAPE.ROUNDED_RECTANGLE, x, y, w, rh); fill(b, c)
    tf=b.text_frame; tf.vertical_anchor=MSO_ANCHOR.MIDDLE; tf.margin_left=Inches(0.18)
    p=tf.paragraphs[0]; p.alignment=PP_ALIGN.LEFT
    _run(p, "%s  %s"%(tag,name), 14, WHITE, True)
    p2=tf.add_paragraph(); p2.alignment=PP_ALIGN.LEFT; _run(p2, proves, 10.5, WHITE, False)
    # how + evidence in a FIXED right column (bars widen; text must not follow them off-slide)
    text(s, Inches(9.9), y, Inches(3.2), rh,
         [(how, 10.5, INK, True),(ev, 10.5, c, True)], PP_ALIGN.LEFT, MSO_ANCHOR.MIDDLE)
    y += rh + gap
box(s, Inches(0.6), Inches(6.35), SW-Inches(1.2), Inches(0.66),
    [("The models verified at L1 are REUSED UNCHANGED at L2 — so a system failure can never be blamed on an unverified model.",12.5,INK,True)],
    PALEB, BLUE, align=PP_ALIGN.CENTER, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "The widening stack = growing confidence. The ordering argument is the takeaway: independent references "
         "first, then reuse those exact models in the system. Never compare a DUT to itself.")

# ============================================================ 10. TESTBENCH PATTERN
s = slide(); header(s, "The testbench pattern — every device, same shape", "test software architecture")
midy = Inches(2.6)
box(s, Inches(0.6), midy, Inches(2.6), Inches(1.0), [("Test sequencer",13,WHITE,True),("directed + random",10,PALEB,False)], INK, None)
arrow(s, Inches(3.3), midy+Inches(0.3), Inches(0.9), Inches(0.4), BLUE)
box(s, Inches(4.35), midy, Inches(2.6), Inches(1.0), [("SPI-master BFM",13,WHITE,True),("frames real transactions",10,PALEB,False)], BLUE, None)
arrow(s, Inches(7.05), midy+Inches(0.3), Inches(0.9), Inches(0.4), BLUE)
box(s, Inches(8.1), midy, Inches(2.6), Inches(1.0), [("Device model (DUT)",13,WHITE,True),("SV / SV+C via DPI-C",10,PALER,False)], RED, None)
# scoreboard below, fed by both sequencer and DUT
scy = Inches(4.5)
box(s, Inches(4.35), scy, Inches(2.6), Inches(1.0), [("check()",13,WHITE,True),("1 assert = 1 count",10,PANEL,False)], GREY, None)
box(s, Inches(8.1), scy, Inches(4.05), Inches(1.0),
    [("INDEPENDENT golden",13,WHITE,True),("shadow mem · re-impl filter · air capture",9.5,PALET,False)], TEAL, None)
line(s, Inches(9.35), midy+Inches(1.0), Inches(9.35), scy, TEAL, 1.6)   # DUT observed -> golden compare region
line(s, Inches(5.65), midy+Inches(1.0), Inches(5.65), scy, GREY, 1.6)   # DUT -> check
line(s, Inches(1.9), midy+Inches(1.0), Inches(1.9), Inches(5.0), BLUE, 1.6)  # seq same stimulus down
line(s, Inches(1.9), Inches(5.0), Inches(8.1), Inches(5.0), BLUE, 1.6)
text(s, Inches(2.0), Inches(5.02), Inches(4.0), Inches(0.24), [("same stimulus → expected",9.5,BLUE,True)])
arrow(s, Inches(7.05), scy+Inches(0.3), Inches(0.9), Inches(0.4), TEAL, MSO_SHAPE.LEFT_ARROW)
box(s, Inches(0.6), Inches(6.35), SW-Inches(1.2), Inches(0.72),
    [("The scoreboard is ALWAYS independent of the DUT — and every timing checker has a matching NEGATIVE test that "
      "deliberately violates it. A checker that never fires proves nothing.",12,INK,True)],
    PALET, TEAL, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "Independence of the scoreboard is the single most important idea. The golden is a separate model of the "
         "spec, never the DUT reflected back. Negative tests (T18) prove the checkers can fire.")

# ============================================================ 10b. GOLDEN MODELS PER BLOCK
s = slide(); header(s, "Golden models — an independent second opinion per block", "how each reference was built")
text(s, Inches(0.6), Inches(1.4), SW-Inches(1.2), Inches(0.3),
     [("Each golden is written from the SPEC, a different way than the DUT — never derived from the RTL. That independence is the whole point.", 12, GREY, False, True)])
rows = [("EEPROM", TEAL, "Shadow memory + status model", "the TB keeps its own byte array & status, updated per DS22040A; every read is compared"),
        ("AI engine", TEAL, "Independent SV re-implementation of the filter", "the matched filter coded AGAIN in the testbench (separate from the C brain) + hand-computed vectors"),
        ("Wireless TX", TEAL, "Far-end 'air' capture", "a scoreboard records what was actually transmitted and checks it against what was sent (len + CRC)"),
        ("AFE", RED, "Expected sequence + pulse monitor", "the TB knows the sample stream; checks each value in order AND that every IRQ is a 1-cycle pulse"),
        ("SPI master", BLUE, "Real slaves as the reference", "a written byte must read back unchanged; deselected slaves must float (multi-slave tri-state)"),
        ("Contention", BLUE, "Invariant monitors (a property golden)", "both_granted must stay 0 every cycle; the loser must actually stall (m1_stall > 0)")]
y = Inches(1.85); rh = Inches(0.62); gap = Inches(0.07)
for name,c,gold,how in rows:
    chip(s, Inches(0.6), y, Inches(2.1), name, c, WHITE, h=rh, size=11.5)
    box(s, Inches(2.85), y, Inches(4.05), rh, [(gold,11,INK,True)], PANEL, None, align=PP_ALIGN.LEFT)
    box(s, Inches(7.05), y, Inches(5.65), rh, [(how,10,GREY,False)], WHITE, LINE, align=PP_ALIGN.LEFT)
    y += rh + gap
box(s, Inches(0.6), Inches(6.05), SW-Inches(1.2), Inches(0.95),
    [("System closure:  an offline C golden (ai_golden.c) SHARES the detector header → predicts the exact result (8E@35).",12,INK,True),
     ("It checks the PLUMBING (coefficients, sample order, SPI, ISR) — while the L1 AI golden above checks the MATH.",11,TEAL,False)],
    PALET, TEAL, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "How the goldens were CREATED - the point is independence. Five are data models written from the spec a "
         "different way than the DUT; contention uses invariant monitors (a property golden) because there's no data "
         "to shadow. The subtlety worth saying: the L1 AI golden is an INDEPENDENT re-implementation (checks the "
         "algorithm), while the L3 system golden deliberately SHARES the algorithm (so a mismatch can only be the "
         "plumbing - coefficients, ordering, SPI transport, ISR - not the math).")

# ============================================================ 10c. VERIFICATION PLAN
s = slide(); header(s, "Verification plan — scenario → mechanism → evidence", "verification plan")
plan = [["Assignment scenario", "How it is verified", "Result"],
        ["Power-up initialization", "boot from EEPROM → enumerate → configure (system 1–5)", "PASS"],
        ["EEPROM read / write", "EEPROM bench (18) + in-system write-back (step 9)", "498 checks"],
        ["Coefficient download to AI", "system step 3 · AI LOAD_COEFF (len + checksum validated)", "PASS"],
        ["Continuous sensor acquisition", "system steps 6/7 — ISR relays every AFE sample", "PASS"],
        ["Interrupt handling & collisions", "system ISR · coverage 7 (irq_5 + irq_6 co-pending)", "PASS"],
        ["SPI bus contention", "2 masters + arbiter on one bus (contention_test)", "11 checks"],
        ["Wait-state analysis", "RDCYCLE around one SPI byte (coverage 1)", "≥ 16 cycles"],
        ["Buffer overflow / underflow", "wireless FIFO overflow (T7/T16) · empty read (coverage 3)", "PASS"],
        ["Timeout / communication failure", "bounded guard (coverage 2) · wireless link-down (T9)", "PASS"],
        ["Startup / reset / brown-out recovery", "boot · coverage 10 dips resetn mid-run", "recovers"],
        ["Sleep / wake transitions", "interrupt-driven idle, wakes on irq_5 (coverage 4)", "PASS"],
        ["Worst-case + long-duration stress", "coverage 8 & 9 (200 iterations) + L1 soaks", "PASS"],
        ["Power management", "the config IS the power mgmt + interrupt-driven idle", "by design"]]
vtable(s, plan, Inches(0.6), Inches(1.5), SW-Inches(1.2), Inches(5.2), fs=10.5, widths=[3.6, 6.6, 1.6])
notes(s, "The verification-plan deliverable: every scenario the assignment listed, mapped to a concrete mechanism "
         "and a real result. The only 'by design' row is power management - no PMU hardware to exercise beyond the "
         "low-power config + interrupt-driven idle. Detail per test is in README section 5.")

# ============================================================ 10d. TEST MATRIX
s = slide(); header(s, "Test matrix — every block, every scenario", "test matrix")
matrix = [["Block", "Scen.", "Checks", "Golden / reference", "Fault-injection scenarios"],
          ["SPI EEPROM (25LCxxx)", "18", "498", "shadow memory", "no-WREN · page wrap · block protect · WPEN · cmds-in-Twc · timing"],
          ["AI Processing Engine", "19", "455", "indep. SV filter + host golden", "RUN w/o coeffs · bad checksum · bad length · PUSH stopped · zero weights"],
          ["Wireless Transmitter", "16", "1225", "far-end air capture", "FIFO overflow · exactly-full · bad CRC · link-down→recover · IRQ-on-ERR"],
          ["Analog Front End", "5", "15", "iomem BFM + pulse monitor", "spurious IRQ before enable · held-level IRQ (double-latch)"],
          ["SPI master + shared bus", "6", "7", "real slaves on one bus", "multi-slave tri-state · all-deselected MISO float"],
          ["SPI bus contention", "5", "11", "invariant monitors", "simultaneous 2-master request · starvation / liveness"],
          ["System integration", "12", "self-chk", "offline golden (8E@35)", "link-down→NAK→recover · bad coeff→ERR→re-download"],
          ["Coverage scenarios", "10", "self-chk", "cov_fw + tb_cov", "timeout · underflow · brown-out (resetn dip)"],
          ["Security fault injection", "4", "reprod.", "control vs injected run", "voltage glitch · EMFI · iomem register · over-voltage"]]
vtable(s, matrix, Inches(0.6), Inches(1.5), SW-Inches(1.2), Inches(4.6), fs=9.5, widths=[2.5, 0.7, 0.9, 3.0, 5.4])
box(s, Inches(0.6), Inches(6.3), SW-Inches(1.2), Inches(0.72),
    [("Total: 2,211 automated self-checks across 6 unit benches + 12 system steps + 10 coverage scenarios + 4 fault studies — 0 failures. Any script takes a scenario id: run_eeprom_verification.sh T8.",12,INK,True)],
    PALET, TEAL, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "The test-matrix deliverable. Note fault injection is embedded in EVERY unit bench, not bolted on at the "
         "end - each block is attacked with the failure mode that actually threatens it. 2,211 checks total, 0 fail.")

# ============================================================ 11. BLOCK IMPLEMENTATION GRID
s = slide(); header(s, "How each block is built", "component models — one card each")
cards = [
    ("SPI EEPROM", TEAL, "Self-authored from DS22040A", "full instr set · Twc · page-wrap · block protect", "spi_eeprom_25lcxx.sv"),
    ("AI Engine", TEAL, "SV wrapper over a C brain (DPI-C)", "matched filter · weights in regs · live latency", "ai_engine_spi.sv + ai_dpi.c"),
    ("Wireless TX", TEAL, "Models what can fail the CPU", "FIFO overflow · bad CRC · link-down · T_AIR", "wireless_tx_spi.sv"),
    ("Analog Front End", RED, "Memory-mapped, NOT SPI", "priority irq_5 · file-driven bearing-fault data", "afe_stream.v"),
    ("SPI master", BLUE, "ADDED — multi-CS, blocking", "4 chip-selects · stalls CPU = wait-states", "spi_master.v"),
    ("Boot ROM + stub", BLUE, "ADDED — no flash exists", "copies [len][app] EEPROM→RAM, jumps", "bootrom.v + stub.c"),
    ("SPI arbiter", BLUE, "ADDED — makes contention testable", "locking priority · 1 owner by construction", "spi_arbiter.v"),
    ("picosoc.v", GREY, "NEVER edited", "config params + iomem peripherals only", "upstream, pristine"),
]
cw = Inches(3.0); ch = Inches(1.9); gx = Inches(0.18); gy = Inches(0.2)
x0 = Inches(0.6); y0 = Inches(1.55)
for i,(name,c,role,det,fn) in enumerate(cards):
    col = i % 4; row = i // 4
    x = x0 + col*(cw+gx); y = y0 + row*(ch+gy)
    b = box(s, x, y, cw, ch, [], WHITE, LINE, anchor=MSO_ANCHOR.TOP, align=PP_ALIGN.LEFT)
    fill(ashape(s, MSO_SHAPE.RECTANGLE, x, y, cw, Inches(0.12)), c)
    tf=b.text_frame; tf.margin_left=Inches(0.12); tf.margin_top=Inches(0.16)
    p=tf.paragraphs[0]; p.alignment=PP_ALIGN.LEFT; _run(p, name, 13.5, INK, True)
    p2=tf.add_paragraph(); _run(p2, role, 11, c, True); p2.space_before=Pt(3)
    p3=tf.add_paragraph(); _run(p3, det, 10, GREY, False); p3.space_before=Pt(3)
    p4=tf.add_paragraph(); _run(p4, fn, 9.5, MUTE, False, "Consolas"); p4.space_before=Pt(4)
notes(s, "Instead of six dense slides, one card each: what it is, the key design idea, and the file. Teal = SPI "
         "slaves I modelled, red = the AFE (priority), blue = hardware I ADDED, grey = the core I never touched. "
         "Detail is in the README per-block sections.")

# ============================================================ 12. SPI CONTENTION (diagram + wave)
s = slide(); header(s, "SPI bus contention — the arbiter serialises two masters", "a scenario beyond the list")
# diagram: two masters -> arbiter -> shared bus -> slaves
box(s, Inches(0.6), Inches(1.65), Inches(2.2), Inches(0.8), [("Master 0",12,WHITE,True),("priority",9.5,PALEB,False)], INK, None)
box(s, Inches(0.6), Inches(2.75), Inches(2.2), Inches(0.8), [("Master 1",12,WHITE,True),("contender",9.5,PALEB,False)], INK, None)
arb = box(s, Inches(3.4), Inches(1.9), Inches(2.3), Inches(1.4),
          [("SPI arbiter",13,WHITE,True),("locking",10,WHITE,False),("priority",10,WHITE,False)], TEAL, None)
line(s, Inches(2.8), Inches(2.05), Inches(3.4), Inches(2.2), MUTE, 1.6)
line(s, Inches(2.8), Inches(3.15), Inches(3.4), Inches(3.0), MUTE, 1.6)
text(s, Inches(2.75), Inches(1.75), Inches(0.7), Inches(0.24), [("req/gnt",8.5,GREY,True)])
arrow(s, Inches(5.8), Inches(2.35), Inches(0.7), Inches(0.5), TEAL)
box(s, Inches(6.6), Inches(2.3), Inches(2.2), Inches(0.6), [("shared bus",11,WHITE,True)], BLUE, None)
box(s, Inches(9.0), Inches(1.75), Inches(3.7), Inches(0.55), [("EEPROM (CS0)",11,WHITE,True)], TEAL, None)
box(s, Inches(9.0), Inches(2.55), Inches(3.7), Inches(0.55), [("Wireless (CS1)",11,WHITE,True)], TEAL, None)
line(s, Inches(8.8), Inches(2.6), Inches(9.0), Inches(2.02), MUTE, 1.4)
line(s, Inches(8.8), Inches(2.6), Inches(9.0), Inches(2.82), MUTE, 1.4)
# three guarantee chips
for i,(t,c) in enumerate([("no collision — both_granted = 0",GREEN),("loser stalls — 291 cycles",AMBER),("both transactions correct",BLUE)]):
    chip(s, Inches(0.6)+i*Inches(4.15), Inches(3.9), Inches(3.95), t, c, WHITE, h=Inches(0.44), size=11)
picture(s, "cont_T3.svg", Inches(1.4), Inches(4.6), Inches(10.5),
        "req0/gnt0 vs req1/gnt1 · lock hands the bus over · m1 stalls until m0 releases", maxh=Inches(1.95))
notes(s, "A single-master bus cannot contend, so I added bus_req/bus_gnt to the master and a locking-priority "
         "arbiter. gnt is one-hot-or-zero, so collision is impossible BY CONSTRUCTION - contention becomes a bounded "
         "wait-state. The waveform shows the hand-off. Real numbers: 289 contended, 291 stall cycles.")

# ============================================================ 13. WAVEFORM EVIDENCE GALLERY
s = slide(); header(s, "Evidence — real waveforms, not claims", "simulation results")
grid = [("eeprom_T8.svg","EEPROM: 5 ms Twc — WIP held, only RDSR served"),
        ("ai_T10.svg","AI engine: spike → f_anom latches → irq_6"),
        ("sys_S6.svg","System real-time path: irq_5 → ISR relays the sample"),
        ("cov_brownout.svg","Brown-out: resetn dips, firmware recovers")]
gw = Inches(5.9); x0 = Inches(0.7); y0 = Inches(1.55); gx = Inches(0.35); gy = Inches(0.25)
for i,(svg,cap) in enumerate(grid):
    col=i%2; row=i//2
    picture(s, svg, x0+col*(gw+gx), y0+row*(Inches(2.4)+gy), gw, cap, maxh=Inches(2.05))
notes(s, "Four waveforms, each windowed on the behaviour it proves and showing internal signals (wip, f_anom, "
         "spim.state), not just pins. All 93 per-test waveforms are in the README; these are the headline four.")

# ============================================================ 14. COVERAGE
s = slide(); header(s, "Coverage — measured, not asserted", "all three types")
# three headline stats
stat(s, Inches(0.6), Inches(1.55), Inches(3.9), "68.4%", "line coverage (DUT)", BLUE)
stat(s, Inches(4.7), Inches(1.55), Inches(3.9), "53.1%", "toggle coverage (DUT)", TEAL)
stat(s, Inches(8.8), Inches(1.55), Inches(3.9), "50/50", "functional / FSM points hit", GREEN)
# bars: line coverage by block
text(s, Inches(0.6), Inches(3.3), Inches(6), Inches(0.3), [("Line coverage — the blocks I ADDED are complete:",12,INK,True)])
bars = [("spi_master / arbiter",1.00,"100%",GREEN),("boot ROM / system_top",1.00,"100%",GREEN),
        ("picorv32 (the CPU)",0.778,"78%",BLUE),("EEPROM model",0.706,"71%",TEAL),
        ("spimemio (stock, UNUSED)",0.50,"50%",MUTE)]
y = Inches(3.75)
for lbl,frac,val,c in bars:
    bar(s, Inches(0.6), y, Inches(6.0), frac, lbl, val, c, lblw=Inches(2.7)); y += Inches(0.44)
# honesty note
box(s, Inches(9.0), Inches(3.55), Inches(3.7), Inches(2.6),
    [("Reading it honestly",12.5,INK,True),
     ("spimemio + simpleuart are STOCK blocks this design doesn't use — instantiated but unexercised, dragging the total down.",10.5,GREY,False),
     ("Toggle is structurally low: 32-bit buses & a 32 KB array never see most bit patterns.",10.5,GREY,False)],
    PANEL, None, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.TOP)
box(s, Inches(0.6), Inches(6.35), SW-Inches(1.2), Inches(0.66),
    [("Measuring coverage caught 2 bugs in my OWN verification: unobservable coverpoints + a merge that ate its own output.",12,INK,True)],
    PALER, RED, align=PP_ALIGN.CENTER, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "Lead with: all three types measured, one command. Then the honesty - the low files are stock blocks we "
         "deliberately don't use. The real ROI is that measuring coverage found bugs in the verification itself.")

# ============================================================ 15. FAULT INJECTION
s = slide(); header(s, "The silent-bypass risk in a safety-critical deployment", "bonus scenario · deployment risk")
# deployment scenario band
box(s, Inches(0.6), Inches(1.5), SW-Inches(1.2), Inches(0.82),
    [("Deploy this sensor to watch a CRITICAL asset — a nuclear-plant coolant pump, a turbine, a substation transformer.",12.5,INK,True),
     ("The AI engine detects a bearing fault. Can a physical disturbance make the controller report SAFE anyway?",11.5,RED,True)],
    PALER, RED, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.MIDDLE)
# flow: detected -> disturbance -> SAFE
fy = Inches(2.55)
box(s, Inches(0.6), fy, Inches(3.1), Inches(0.75), [("Fault DETECTED  (0xFA)",12,WHITE,True)], TEAL, None)
arrow(s, Inches(3.85), fy+Inches(0.18), Inches(0.9), Inches(0.4), RED)
box(s, Inches(4.9), fy, Inches(3.5), Inches(0.75), [("Physical disturbance",12,WHITE,True),("one live, fail-open verdict",9.5,PALER,False)], RED, None)
arrow(s, Inches(8.55), fy+Inches(0.18), Inches(0.9), Inches(0.4), RED)
box(s, Inches(9.6), fy, Inches(3.1), Inches(0.75), [("Reports SAFE",12,WHITE,True),("alarm silently BYPASSED",9.5,PALER,False)], INK, None)
# four studies, each mapped to a real deployment hazard
studies = [("Voltage glitch","supply transient near\nheavy motors / switchgear","SRAM cell → BYPASS"),
           ("EMFI / radiation","EMI from transformers; SEU\nbit-flip in a reactor hall","register → BYPASS / HANG"),
           ("Peripheral upset","EMI / SEU on an\niomem register","SPI RX → BYPASS"),
           ("Over-voltage","power surge · lightning ·\nsupply fault","RAM region → BYPASS / HANG")]
cw=Inches(2.95); x0=Inches(0.6); y=Inches(3.55)
for i,(t,trig,out) in enumerate(studies):
    x=x0+i*(cw+Inches(0.13))
    b=box(s, x, y, cw, Inches(1.5), [], WHITE, RED, lw=1.0, anchor=MSO_ANCHOR.TOP, align=PP_ALIGN.LEFT)
    fill(ashape(s, MSO_SHAPE.RECTANGLE, x, y, cw, Inches(0.1)), RED)
    tf=b.text_frame; tf.margin_left=Inches(0.12); tf.margin_top=Inches(0.16)
    p=tf.paragraphs[0]; p.alignment=PP_ALIGN.LEFT; _run(p,t,12.5,INK,True)
    p2=tf.add_paragraph(); _run(p2,"real-world trigger:",8.5,GREY,True); p2.space_before=Pt(4)
    p3=tf.add_paragraph(); _run(p3,trig,9.5,GREY,False)
    p4=tf.add_paragraph(); _run(p4,out,10,RED,True); p4.space_before=Pt(3)
box(s, Inches(0.6), Inches(5.25), SW-Inches(1.2), Inches(1.65),
    [("Why it matters:  the alarm meant to prevent a catastrophic failure is silently switched off. For a safety asset, FAIL-OPEN is unacceptable — no alarm is safer than a bypassed one.",12,INK,True),
     ("Root cause:  after READ_RESULT clears the latch, ONE unprotected fail-open verdict remains.",11,GREY,False),
     ("Fixes:  fail-CLOSED compare · redundant / complementary storage · re-derive at the decision · commit to EEPROM before clearing · brown-out & EM/radiation supervision that resets rather than runs through.",11,TEAL,False)],
    PALET, TEAL, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "Spin toward deployment: this is a predictive-maintenance sensor for critical industrial assets. Near a "
         "reactor, large motors or switchgear it lives in EMI, supply transients, and radiation. Each of my four "
         "studies maps to one of those real hazards - and each can flip an ALREADY-DETECTED fault to SAFE. That is a "
         "safety failure, not a security curiosity: the sensor exists to catch the fault, and the disturbance switches "
         "it off silently. These are exactly the tests I'd want run before a safety qualification. The mitigations "
         "make the verdict fail-CLOSED and add supervision. NOTE: this demonstrates the CLASS of vulnerability - it is "
         "not a claim the part is nuclear-qualified; that is what pre-qual question 9 (is the verdict safety-relevant) exists to settle.")

# ============================================================ 16. TRACEABILITY
s = slide(); header(s, "Every scenario the assignment listed", "traceability")
scen = ["Power-up init","EEPROM r/w","Coeff download","Continuous acquisition","Acquisition + EEPROM",
        "Wireless + acquisition","SPI bus contention","Interrupt collisions","Wait-state analysis",
        "Buffer overflow","Buffer underflow","Timeout handling","Comms failures","Startup & recovery",
        "Reset recovery","Brown-out","Sleep / wake","Worst-case traffic","Long-duration stress"]
cw=Inches(3.0); ch=Inches(0.5); gx=Inches(0.12); gy=Inches(0.12); x0=Inches(0.6); y0=Inches(1.6)
for i,name in enumerate(scen):
    col=i%4; row=i//4
    x=x0+col*(cw+gx); y=y0+row*(ch+gy)
    b=box(s, x, y, cw, ch, [], PALET, None, align=PP_ALIGN.LEFT)
    tf=b.text_frame; tf.margin_left=Inches(0.1); p=tf.paragraphs[0]; p.alignment=PP_ALIGN.LEFT
    _run(p,"✓  ",12,GREEN,True); _run(p,name,11,INK,False)
# power management ⚠ + bonus
box(s, x0+3*(cw+gx), y0+4*(ch+gy), cw, ch, [], PALER, None, align=PP_ALIGN.LEFT)
text(s, x0+3*(cw+gx)+Inches(0.1), y0+4*(ch+gy), cw, ch, [("◐  Power management (by design)",11,AMBER,True)], PP_ALIGN.LEFT, MSO_ANCHOR.MIDDLE)
box(s, Inches(0.6), Inches(6.25), SW-Inches(1.2), Inches(0.8),
    [("Beyond the list:  security fault injection · boot-from-EEPROM · RV32E proven · multi-slave tri-state · shared-bus re-entrancy.",12,INK,True)],
    PANEL, None, align=PP_ALIGN.CENTER, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "19 green ticks, one by-design amber (no PMU hardware to exercise), plus the bonus row - which is what the "
         "assignment says the strongest submissions do: scenarios beyond the list.")

# ============================================================ 17. RESULTS
s = slide(); header(s, "Everything runs. Everything passes.", "one command")
stat(s, Inches(0.6), Inches(1.9), Inches(3.9), "2,211", "self-checks", BLUE, Inches(1.7))
stat(s, Inches(4.7), Inches(1.9), Inches(3.9), "0", "failures", GREEN, Inches(1.7))
stat(s, Inches(8.8), Inches(1.9), Inches(3.9), "8E@35", "golden match", TEAL, Inches(1.7))
rows = [("6 device benches","EEPROM 498 · AI 455 · wireless 1225 · AFE 15 · SPI-master 7 · contention 11"),
        ("System integration","rv32ic AND rv32e — 12/12 self-checked steps, golden match"),
        ("Coverage suite","10/10 hard scenarios + brown-out recovery"),
        ("Fault injection","all 4 studies reproduce the vulnerability")]
y=Inches(3.95)
for t,d in rows:
    chip(s, Inches(0.6), y, Inches(3.0), t, INK, WHITE, h=Inches(0.5), size=11.5)
    text(s, Inches(3.75), y, Inches(8.8), Inches(0.5), [(d,11.5,GREY,False)], PP_ALIGN.LEFT, MSO_ANCHOR.MIDDLE)
    y+=Inches(0.62)
notes(s, "Numbers are live - offer to re-run in front of the team. rv32e passing is a real finding: the 16-register "
         "shrink is on the table because I proved the firmware is register-clean, not because I assumed it.")

# ============================================================ 18. TEST TECHNIQUES
s = slide(); header(s, "All ten test techniques — implemented", "test software")
tech = [("Automated regression",BLUE),("Unit testing",BLUE),("Integration testing",BLUE),
        ("Random traffic gen",TEAL),("Fault injection",RED),("SPI protocol verify",TEAL),
        ("Traffic simulation",TEAL),("Functional coverage",GREEN),("State-machine coverage",GREEN),
        ("Code coverage",GREEN)]
cw=Inches(3.9); ch=Inches(0.85); gx=Inches(0.2); gy=Inches(0.2); x0=Inches(0.75); y0=Inches(1.7)
for i,(t,c) in enumerate(tech):
    col=i%3; row=i//3
    x=x0+col*(cw+gx); y=y0+row*(ch+gy)
    b=box(s, x, y, cw, ch, [], WHITE, LINE, align=PP_ALIGN.LEFT)
    fill(ashape(s, MSO_SHAPE.RECTANGLE, x, y, Inches(0.1), ch), c)
    tf=b.text_frame; tf.margin_left=Inches(0.22); p=tf.paragraphs[0]; p.alignment=PP_ALIGN.LEFT
    _run(p,"✓ ",13,c,True); _run(p,t,13,INK,True)
box(s, Inches(0.75), Inches(6.35), Inches(11.8), Inches(0.66),
    [("Code coverage was the last honest gap — now MEASURED. All ten reproduce with the run scripts.",12.5,INK,True)],
    PALET, TEAL, align=PP_ALIGN.CENTER, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "Every technique the assignment listed, as a ticked chip. Colour groups them: blue = test structure, "
         "teal = SPI/traffic, red = fault, green = coverage. Code coverage was the gap I closed last.")

# ============================================================ 19. STATE MACHINE
s = slide(); header(s, "State-machine coverage — every state and error edge driven", "AI engine FSM (1 of 5 in the README)")
states = [("RESET",GREY),("READY",BLUE),("COEFF_LOADED",BLUE),("RUNNING",TEAL),("BUSY",TEAL),("ANOMALY",GREEN)]
bw=Inches(1.85); bh=Inches(0.85); y=Inches(2.4); x0=Inches(0.55); gap=Inches(0.18)
xs=[]
for i,(t,c) in enumerate(states):
    x=x0+i*(bw+gap); xs.append(x)
    box(s, x, y, bw, bh, [(t,12,WHITE,True)], c, None)
    if i<len(states)-1:
        arrow(s, x+bw+Inches(0.01), y+Inches(0.27), gap-Inches(0.02), Inches(0.3), INK)
# error edge: READY / COEFF -> ERR (below)
box(s, xs[2], Inches(3.9), bw, bh, [("ERR",12,WHITE,True)], RED, None)
line(s, xs[1]+bw/2, y+bh, xs[2]+bw/2, Inches(3.9), RED, 1.6)
text(s, xs[1]+bw/2+Inches(0.05), y+bh+Inches(0.1), Inches(2.4), Inches(0.3), [("RUN w/o coefficients / bad checksum",9.5,RED,True)])
# anomaly -> running (clear on read)
line(s, xs[5]+bw/2, y+bh, xs[3]+bw/2, Inches(3.55), TEAL, 1.4)
text(s, xs[3]+bw/2+Inches(0.1), Inches(3.35), Inches(3), Inches(0.3), [("READ_RESULT clears the latch (re-latch bug lived here)",9.5,TEAL,True)])
# cover points chips
for i,(t,c) in enumerate([("50 SVA cover points",GREEN),("every state hit",BLUE),("every error edge hit",RED),("bus contention hit",TEAL)]):
    chip(s, Inches(0.6)+i*Inches(3.1), Inches(5.4), Inches(2.9), t, c, WHITE, h=Inches(0.5), size=11.5)
box(s, Inches(0.6), Inches(6.3), SW-Inches(1.2), Inches(0.66),
    [("All 5 FSMs (EEPROM · AI · wireless · SPI master · firmware) are drawn in the README §10 and driven by the benches.",12,INK,True)],
    PANEL, None, align=PP_ALIGN.CENTER, anchor=MSO_ANCHOR.MIDDLE)
notes(s, "State-machine coverage is not just the happy path - the error edges (RUN without coefficients, the "
         "clear-on-read that caused a real bug) are explicitly driven and have cover points.")

# ============================================================ 20. ASSUMPTIONS + QUESTIONS
s = slide(); header(s, "What I assumed · what I'd ask you", "assumptions & pre-qualification")
text(s, Inches(0.6), Inches(1.5), Inches(6.0), Inches(0.35), [("KEY ASSUMPTIONS",12,BLUE,True)])
asum = ['“3-wire SPI” = 3 shared wires + per-slave CS (confirmed vs DS22040A)',
        'AFE is memory-mapped, not an SPI slave — so it can have priority',
        'AI protocol & detector designed to be DETERMINISTIC (golden-predictable)',
        'One EEPROM holds firmware + weights; no flash → boot ROM']
y=Inches(1.9)
for a in asum:
    box(s, Inches(0.6), y, Inches(6.0), Inches(0.9), [(a,11,INK,False)], PALEB, None, align=PP_ALIGN.LEFT); y+=Inches(1.0)
text(s, Inches(6.9), Inches(1.5), Inches(6.0), Inches(0.35), [("QUESTIONS BEFORE QUALIFICATION",12,TEAL,True)])
ques = ['What is the hard real-time latency budget?  (then I ASSERT it, not just measure)',
        'Is the sample stream lossless, or can samples drop?',
        'Real AI-engine protocol, max clock, IRQ semantics?',
        'Is the anomaly verdict safety-relevant?  → fail-closed becomes mandatory']
y=Inches(1.9)
for q in ques:
    box(s, Inches(6.9), y, Inches(6.0), Inches(0.9), [(q,11,INK,False)], PALET, None, align=PP_ALIGN.LEFT); y+=Inches(1.0)
text(s, Inches(0.6), Inches(6.55), SW-Inches(1.2), Inches(0.4),
     [("Full lists — 8 assumptions, 10 questions — in README §11 and §12.",11,GREY,False,True)], PP_ALIGN.CENTER)
notes(s, "Question 1 is the one I'd press: without a latency budget, 'reliable' isn't falsifiable. Assumption 1 is "
         "where I checked the datasheet and changed my mind from an earlier guess.")

# ============================================================ 21. SUMMARY
s = slide(); bg(s, INK)
fill(ashape(s, MSO_SHAPE.RECTANGLE, Inches(0.9), Inches(0.7), Inches(0.7), Inches(0.09)), TEAL)
text(s, Inches(0.9), Inches(0.9), SW-Inches(1.8), Inches(0.7), [("Summary",30,WHITE,True)])
pts = [("Customized deliberately","QREGS on, mul/div/barrel off — picosoc.v never edited",BLUE),
       ("Added exactly what was missing","SPI master · boot ROM · AFE port · arbiter",TEAL),
       ("Verified bottom-up then top-down","6 benches vs independent goldens → real firmware → golden",AMBER),
       ("It runs, and it found real bugs","2,211 checks, 0 fail; 6 genuine defects caught",GREEN),
       ("Went past the list","contention · fault injection · boot-from-EEPROM · RV32E",TEAL),
       ("Honest about the gaps","coverage not CI-gated; power-mgmt has no hardware",RED)]
cw=Inches(5.85); ch=Inches(1.35); gx=Inches(0.35); gy=Inches(0.25); x0=Inches(0.9); y0=Inches(1.85)
for i,(t,d,c) in enumerate(pts):
    col=i%2; row=i//2
    x=x0+col*(cw+gx); y=y0+row*(ch+gy)
    b=box(s, x, y, cw, ch, [], RGBColor(0x14,0x2C,0x45), None, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.MIDDLE)
    fill(ashape(s, MSO_SHAPE.RECTANGLE, x, y, Inches(0.1), ch), c)
    tf=b.text_frame; tf.margin_left=Inches(0.25)
    p=tf.paragraphs[0]; p.alignment=PP_ALIGN.LEFT; _run(p,t,15,WHITE,True)
    p2=tf.add_paragraph(); p2.alignment=PP_ALIGN.LEFT; _run(p2,d,11,MUTE,False)
notes(s, "Land on the primary objective: with this config and this methodology, PicoSoC is a credible traffic "
         "controller - and I can prove it, re-run it, and tell you where the risk sits.")

# ============================================================ 22. DELIVERABLES + RUN
s = slide(); header(s, "Deliverables & how to run it", "appendix")
left = [("Presentation","this deck + iAcoustic_PicoSoC_Verification.pptx"),
        ("Block diagrams","§2 · README §2"),("Verification arch / plan / matrix","§9-11 · README §3-5"),
        ("State-machine diagrams","§19 · README §10 (5 mermaid)"),("Source code","6 RTL blocks + firmware + tools"),
        ("Simulation results","93 waveforms from real VCDs"),("Coverage discussion","measured · docs/coverage/"),
        ("Assumptions & questions","README §11 · §12")]
y=Inches(1.6)
for t,d in left:
    chip(s, Inches(0.6), y, Inches(3.6), t, INK, WHITE, h=Inches(0.5), size=10.5)
    text(s, Inches(4.35), y, Inches(3.4), Inches(0.5), [(d,10.5,GREY,False)], PP_ALIGN.LEFT, MSO_ANCHOR.MIDDLE)
    y+=Inches(0.58)
box(s, Inches(8.1), Inches(1.6), Inches(4.6), Inches(4.75),
    [("RUN IT",13,TEAL,True),
     ("Verilator 5.x + riscv32-gcc — no sudo, no iverilog",10.5,GREY,False,True),
     ("",6,GREY,False),
     ("bash run_all_verification.sh",11,INK,True),
     ("bash system/run_system_verification.sh",11,INK,True),
     ("  (ARCH=rv32e too)",10,GREY,False),
     ("bash coverage_test/run_coverage_verification.sh",11,INK,True),
     ("bash contention_test/run_contention_verification.sh",11,INK,True),
     ("bash glitch_test/run_glitch_verification.sh",11,INK,True),
     ("bash tools/run_code_coverage.sh",11,INK,True),
     ("bash tools/gen_test_svgs.sh",11,INK,True),
     ("",6,GREY,False),
     ("Everything reproducible from a clean checkout.",10.5,GREY,False,True)],
    PANEL, TEAL, lw=1.25, align=PP_ALIGN.LEFT, anchor=MSO_ANCHOR.TOP)
notes(s, "Leave up during Q&A. Everything runs from a clean checkout with free tools.")

# ============================================================ SAVE
prs.save(OUT)
print("wrote %s  (%d slides)" % (OUT, len(prs.slides._sldIdLst)))
