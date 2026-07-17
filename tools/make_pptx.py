#!/usr/bin/env python3
"""
make_pptx.py - build the 20-30 minute technical presentation required by
email_to_Application_Engineers.docx.

Covers every requested topic:
  1 PicoSoC Evaluation  2 System Block Diagram  3 Verification Strategy
  4 Test Software       5 Deliverables (verification architecture, verification plan,
    test matrix, state-machine diagrams, source code, sim results, coverage
    discussion, engineering assumptions, pre-qualification questions)

Run:  .venv-pptx/bin/python tools/make_pptx.py
Out:  iAcoustic_PicoSoC_Verification.pptx
"""
import os, glob, subprocess
from pptx import Presentation
from pptx.util import Inches, Pt, Emu
from pptx.dml.color import RGBColor
from pptx.enum.text import PP_ALIGN, MSO_ANCHOR

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT  = os.path.join(ROOT, 'iAcoustic_PicoSoC_Verification.pptx')
PNG  = os.path.join(ROOT, 'docs', 'png');  os.makedirs(PNG, exist_ok=True)

# ---------- palette ----------
NAVY   = RGBColor(0x10, 0x2A, 0x43)
BLUE   = RGBColor(0x09, 0x69, 0xDA)
TEAL   = RGBColor(0x0E, 0x7C, 0x66)
RED    = RGBColor(0xCF, 0x22, 0x2E)
GREY   = RGBColor(0x57, 0x60, 0x6A)
LIGHT  = RGBColor(0xF2, 0xF4, 0xF7)
WHITE  = RGBColor(0xFF, 0xFF, 0xFF)
BLACK  = RGBColor(0x1F, 0x23, 0x28)

prs = Presentation()
prs.slide_width  = Inches(13.333)      # 16:9
prs.slide_height = Inches(7.5)
BLANK = prs.slide_layouts[6]
SW, SH = prs.slide_width, prs.slide_height

def svg2png(svg, width=1600):
    """Rasterise an SVG for embedding (pptx cannot place SVG)."""
    import cairosvg
    png = os.path.join(PNG, os.path.basename(svg).replace('.svg', '.png'))
    if not os.path.exists(png):
        cairosvg.svg2png(url=svg, write_to=png, output_width=width, background_color='white')
    return png

def _tb(slide, x, y, w, h):
    tb = slide.shapes.add_textbox(x, y, w, h); tf = tb.text_frame
    tf.word_wrap = True; return tf

def notes(slide, text):
    slide.notes_slide.notes_text_frame.text = text

def bar(slide):
    s = slide.shapes.add_shape(1, 0, 0, SW, Inches(0.06))
    s.fill.solid(); s.fill.fore_color.rgb = BLUE; s.line.fill.background()

def title_slide(title, subtitle, footer):
    s = prs.slides.add_slide(BLANK)
    bg = s.shapes.add_shape(1, 0, 0, SW, SH)
    bg.fill.solid(); bg.fill.fore_color.rgb = NAVY; bg.line.fill.background()
    tf = _tb(s, Inches(0.9), Inches(2.2), SW - Inches(1.8), Inches(1.6))
    p = tf.paragraphs[0]; p.text = title
    p.font.size = Pt(44); p.font.bold = True; p.font.color.rgb = WHITE
    p2 = tf.add_paragraph(); p2.text = subtitle
    p2.font.size = Pt(20); p2.font.color.rgb = RGBColor(0x9E, 0xC5, 0xEE); p2.space_before = Pt(14)
    tf3 = _tb(s, Inches(0.9), SH - Inches(1.3), SW - Inches(1.8), Inches(0.8))
    p3 = tf3.paragraphs[0]; p3.text = footer
    p3.font.size = Pt(13); p3.font.color.rgb = RGBColor(0x8B, 0x99, 0xA8)
    return s

def section(nr, title, sub=''):
    s = prs.slides.add_slide(BLANK)
    bg = s.shapes.add_shape(1, 0, 0, SW, SH)
    bg.fill.solid(); bg.fill.fore_color.rgb = NAVY; bg.line.fill.background()
    tf = _tb(s, Inches(0.9), Inches(2.7), SW - Inches(1.8), Inches(1.4))
    p = tf.paragraphs[0]; p.text = nr
    p.font.size = Pt(15); p.font.bold = True; p.font.color.rgb = RGBColor(0x9E, 0xC5, 0xEE)
    p2 = tf.add_paragraph(); p2.text = title
    p2.font.size = Pt(38); p2.font.bold = True; p2.font.color.rgb = WHITE
    if sub:
        p3 = tf.add_paragraph(); p3.text = sub
        p3.font.size = Pt(16); p3.font.color.rgb = RGBColor(0x9E, 0xC5, 0xEE); p3.space_before = Pt(10)
    return s

def head(slide, title, kicker=None):
    bar(slide)
    tf = _tb(slide, Inches(0.55), Inches(0.28), SW - Inches(1.1), Inches(0.9))
    if kicker:
        # a path/filename kicker keeps its case; a label kicker is upper-cased
        looks_like_path = ('/' in kicker) or ('.' in kicker)
        p = tf.paragraphs[0]; p.text = kicker if looks_like_path else kicker.upper()
        p.font.size = Pt(10.5); p.font.bold = True; p.font.color.rgb = BLUE
        p = tf.add_paragraph()
    else:
        p = tf.paragraphs[0]
    p.text = title; p.font.size = Pt(27); p.font.bold = True; p.font.color.rgb = NAVY

def bullets(slide, items, x=Inches(0.6), y=Inches(1.45), w=None, h=None, size=15):
    # height must be measured from where the box STARTS, or a low box runs off-slide
    w = w or (SW - Inches(1.2)); h = h or max(Inches(0.4), SH - y - Inches(0.35))
    tf = _tb(slide, x, y, w, h)
    first = True
    for it in items:
        lvl, txt = (it if isinstance(it, tuple) else (0, it))
        p = tf.paragraphs[0] if first else tf.add_paragraph(); first = False
        p.level = lvl
        # inline bold via **...**
        parts = txt.split('**')
        for i, seg in enumerate(parts):
            if not seg: continue
            r = p.add_run(); r.text = seg
            r.font.size = Pt(size - (1.5 if lvl else 0))
            r.font.bold = (i % 2 == 1)
            r.font.color.rgb = BLACK if lvl == 0 else GREY
        p.space_after = Pt(7 if lvl == 0 else 4)
    return tf

def table(slide, rows, x=Inches(0.6), y=Inches(1.5), w=None, h=None, fs=11, widths=None):
    w = w or (SW - Inches(1.2)); h = h or Inches(0.4 * len(rows))
    shp = slide.shapes.add_table(len(rows), len(rows[0]), x, y, w, h)
    tbl = shp.table
    if widths:
        tot = sum(widths)
        for i, ww in enumerate(widths): tbl.columns[i].width = Emu(int(w * ww / tot))
    for r, row in enumerate(rows):
        for c, val in enumerate(row):
            cell = tbl.cell(r, c); cell.text = str(val)
            cell.vertical_anchor = MSO_ANCHOR.MIDDLE
            cell.margin_left = Inches(0.06); cell.margin_right = Inches(0.06)
            cell.margin_top = Inches(0.02); cell.margin_bottom = Inches(0.02)
            for p in cell.text_frame.paragraphs:
                for r_ in p.runs:
                    r_.font.size = Pt(fs)
                    if r == 0:
                        r_.font.bold = True; r_.font.color.rgb = WHITE
                    else:
                        r_.font.color.rgb = BLACK
            if r == 0:
                cell.fill.solid(); cell.fill.fore_color.rgb = NAVY
            else:
                cell.fill.solid(); cell.fill.fore_color.rgb = WHITE if r % 2 else LIGHT
    return tbl

def picture(slide, img, y=Inches(1.5), maxh=None, caption=None):
    from PIL import Image
    maxh = maxh or (SH - Inches(2.3))
    try:
        iw, ih = Image.open(img).size
    except Exception:
        iw, ih = (1600, 500)
    availw = SW - Inches(1.4)
    scale = min(availw / iw, maxh / ih)
    w, h = int(iw * scale), int(ih * scale)
    slide.shapes.add_picture(img, int((SW - w) / 2), y, w, h)
    if caption:
        tf = _tb(slide, Inches(0.7), y + h + Inches(0.06), SW - Inches(1.4), Inches(0.4))
        p = tf.paragraphs[0]; p.text = caption; p.alignment = PP_ALIGN.CENTER
        p.font.size = Pt(11); p.font.color.rgb = GREY; p.font.italic = True

def callout(slide, text, y=None, color=TEAL):
    y = y or (SH - Inches(1.05))
    s = slide.shapes.add_shape(1, Inches(0.6), y, SW - Inches(1.2), Inches(0.62))
    s.fill.solid(); s.fill.fore_color.rgb = LIGHT; s.line.color.rgb = color; s.line.width = Pt(1.25)
    tf = s.text_frame; tf.word_wrap = True
    tf.margin_left = Inches(0.15)
    p = tf.paragraphs[0]
    for i, seg in enumerate(text.split('**')):
        if not seg: continue
        r = p.add_run(); r.text = seg; r.font.size = Pt(12.5)
        r.font.bold = (i % 2 == 1); r.font.color.rgb = color if i % 2 else BLACK
    return s

# =====================================================================
#  DECK
# =====================================================================
W = os.path.join(ROOT, 'docs', 'waveforms')

title_slide("Verifying PicoSoC as the iAcoustic™ Traffic Controller",
            "A comprehensive verification & validation methodology and test software for a customized PicoSoC (RV32)",
            "Applications Engineering Internship — Ai Linear  ·  Marzouq Mujtaba  ·  20–30 min technical presentation")
notes(prs.slides[-1], "TIMING: 20-30 min total. Keep the primary objective visible throughout: can PicoSoC "
      "reliably serve as the traffic controller under every realistic operating condition? "
      "Everything shown is runnable: verilator --binary --timing, no iverilog.")

# ---- agenda
s = prs.slides.add_slide(BLANK); head(s, "Agenda", "roadmap")
table(s, [["#", "Topic", "What you will see", "min"],
          ["1", "PicoSoC evaluation & customization", "Keep / disable / add, with the reasoning", "5"],
          ["2", "System block diagram + block implementation", "All 5 blocks, buses, data flows; how each block is built + its interfaces", "6"],
          ["3", "Verification strategy (primary)", "4-layer architecture, plan, test matrix, FSMs", "7"],
          ["4", "Test software (primary)", "BFMs, golden models, random, fault injection, coverage", "7"],
          ["5", "Results, coverage & traceability", "2,211 checks, MEASURED coverage, bugs found", "3"],
          ["6", "Assumptions & pre-qualification questions", "What I assumed, what I'd ask you", "2"]],
      y=Inches(1.6), fs=13, widths=[0.5,4,7,1])
callout(s, "**Primary objective:** not firmware, not the AI algorithm, not the AFE — **how do I prove the "
           "PicoSoC can reliably control this traffic under every realistic condition?**")
notes(prs.slides[-1], "Set expectations: the two 'primary focus' sections (3 and 4) get 16 of the ~26 minutes. "
      "Say up front: everything is implemented and runs; I will show real waveforms and real numbers.")

# ---- objective
s = prs.slides.add_slide(BLANK); head(s, "The question this work answers", "primary objective")
bullets(s, [
    "**“How can I thoroughly verify that the PicoSoC can reliably serve as the traffic controller for an embedded AI sensing system?”**",
    "",
    "That framing drove three engineering decisions:",
    (1, "**Verify bottom-up, then top-down.** Every peripheral is modelled and verified against an *independent* reference first, so a system failure can never be blamed on an unverified model."),
    (1, "**Make the system self-checking.** The customized PicoSoC runs **real C firmware** that drives all four peripherals and checks each required behaviour itself — a green run is a proof, not a log to eyeball."),
    (1, "**Close the loop with a golden model.** The AI result is cross-checked against an offline golden that shares the detector source — identical by construction."),
    "",
    "**Scope discipline:** the firmware, the detector and the AFE model exist only as *instruments* to exercise the traffic controller — they are stimulus and scoreboard, not the deliverable.",
], size=15.5)
callout(s, "Everything in this deck is **implemented and runnable**: `bash run_all_verification.sh` · "
           "`bash system/run_system_verification.sh` · **2,211 self-checks, 0 failures**")
notes(prs.slides[-1], "This is the slide to keep returning to. The assignment says the presentation should "
      "continually focus on this objective. Emphasise: I did not design an AI algorithm - I built a "
      "deterministic detector so the golden model can predict the engine exactly.")

# =========================== 1. PICOSOC EVALUATION ===========================
section("SECTION 1", "PicoSoC Evaluation", "Understanding the architecture · what I keep, disable, add and modify · and why")

s = prs.slides.add_slide(BLANK); head(s, "What PicoSoC actually gives you", "architecture")
bullets(s, [
    "**PicoRV32 core** — small, configurable RV32I[M][C]; a multi-cycle state machine, not a pipeline.",
    "**On-chip SRAM** (`MEM_WORDS`) — volatile. **There is no boot ROM.**",
    "**`spimemio`** — a QSPI-**flash execute-in-place** controller with **one** chip-select (`flash_csb`).",
    "**`simpleuart`** — console.",
    "**`iomem` bus** — the official extension hook: any access with `addr[31:24] > 0x01` is exported as "
    "`iomem_valid/addr/wstrb/wdata` → `iomem_rdata/ready`. This is where custom peripherals attach.",
    "**32 IRQ lines**, of which `irq_5/6/7` are free for external use.",
    "",
    "**Three consequences that shaped this design:**",
    (1, "The only SPI it has is a *flash* controller with a single CS → it cannot address 3 slaves. **Add a real SPI master.**"),
    (1, "It boots XIP from flash, and this system has **no flash** — only the EEPROM. **Add a boot ROM.**"),
    (1, "The AFE needs *priority*, which means an interrupt — so the AFE becomes an **iomem peripheral with an IRQ**, not an SPI slave."),
], size=14.5)
callout(s, "Design rule I held to: **`picosoc.v` is never edited.** Everything is either a **parameter** or "
           "**added hardware on `iomem`** — so the platform stays upgradable from upstream.")
notes(prs.slides[-1], "This is the 'explain your understanding' slide. The punchline: reading the source tells "
      "you what is missing for THIS application - single-CS flash controller, no boot ROM, volatile RAM. "
      "Those three gaps generate the three hardware additions. Stress the no-fork rule: parameters + iomem only.")

s = prs.slides.add_slide(BLANK); head(s, "PicoRV32 quirks vs a conventional RISC-V core", "why this matters for verification")
table(s, [["Quirk", "What it means", "Impact on my design / verification"],
          ["No CSR / privileged interrupt model", "Custom IRQ ISA: getq/setq, retirq, maskirq, waitirq, timer; fixed PROGADDR_IRQ vector", "ISR is a hand-written q-register wrapper (start.S), not a CSR trap handler"],
          ["q-registers (q0–q3)", "IRQ return addr → q0, pending mask → q1; q2/q3 free scratch", "Context saved WITHOUT first clobbering a GPR → low, deterministic IRQ latency"],
          ["Register file is a replaceable module", "PICORV32_REGS macro swaps the regfile", "QREGS needs 36 entries; stock 32-entry file ALIASES q0–q3 onto x0–x3 → real bug, fixed with picosoc_regs36.v"],
          ["Multi-cycle, not pipelined", "Compact FSM: fetch → decode → load-rs → exec", "A bus-stalling SPI master is a natural fit; wait-states are real and measurable"],
          ["No MMU, no privilege levels, no A/F/D", "Microcontroller-class by design", "Exactly right for a traffic controller — nothing to verify that we don't need"]],
      y=Inches(1.55), fs=11.5, widths=[2.4,4.2,5.4])
notes(prs.slides[-1], "This slide shows I read the RTL, not just the README. The regfile aliasing bug is the "
      "credibility moment: turning QREGS on with the stock 32-entry regfile silently corrupts interrupt state "
      "because q0-q3 alias onto x0-x3. I found it, and fixed it via the supported hook without forking the core.")

s = prs.slides.add_slide(BLANK); head(s, "My customized PicoSoC — keep / disable / add", "the configuration decision")
table(s, [["Parameter", "Stock", "Mine", "Why (this application)"],
          ["ENABLE_IRQ + ENABLE_IRQ_TIMER", "1", "1  keep", "The whole AFE-priority story rides on interrupts; timer for timeouts"],
          ["ENABLE_IRQ_QREGS", "0", "1  ENABLE ▲", "THE key change: deterministic, ABI-safe, low-latency ISR"],
          ["CATCH_MISALIGN / CATCH_ILLINSN", "1", "1  keep", "A qualifiable part must trap, not silently misbehave — and traps become testable"],
          ["ENABLE_COUNTERS", "1", "1  keep", "RDCYCLE = my measurement instrument (wait-state analysis)"],
          ["ENABLE_COUNTERS64", "1", "0  disable ▼", "32-bit counters are plenty at µs scale — free area/power"],
          ["COMPRESSED_ISA", "1", "1  keep", "~30% code density in a small RAM"],
          ["ENABLE_REGS_DUALPORT", "1", "1  keep", "2-source instructions dominate; +1 cycle/instr if off; ~free on FPGA"],
          ["ENABLE_REGS_16_31", "1", "1  keep", "(firmware also proven RV32E-clean → 16 regs is a viable shrink)"],
          ["BARREL_SHIFTER", "1", "0  disable ▼", "Low-power; two-stage shift suffices for a controller"],
          ["ENABLE_MUL / DIV / FAST_MUL", "1/1/0", "0/0/0  disable ▼", "All DSP is offloaded to the AI engine — don't pay for silicon we don't use"]],
      y=Inches(1.5), fs=11, widths=[3.1,0.9,1.6,6.4])
callout(s, "**The headline:** stock PicoSoC is tuned like a general-purpose MCU (mul/div/barrel **on**, fast ISRs "
           "**off**). For a traffic controller I **invert that** — spend area on interrupts, measurement and safety; "
           "reclaim it from arithmetic the SoC never does.")
notes(prs.slides[-1], "Walk the logic, not the table. The scarce resource is deterministic interrupt latency for a "
      "real-time AFE on a low-power part that must be verifiable. So: QREGS on (biggest single win), traps on, "
      "counters on (they are how I MEASURE wait-states), and mul/div/barrel off because the AI engine does the math. "
      "Note RV32E: I proved the firmware builds and passes with 16 registers, so that shrink is available.")

s = prs.slides.add_slide(BLANK); head(s, "Two decisions worth defending", "deep dive")
bullets(s, [
    "**1. ENABLE_IRQ_QREGS — turned ON (stock has it off)**",
    (1, "Without q-registers an ISR must spill a GPR *before* it has a register to spill with — the classic “need a register to save a register”."),
    (1, "With them: return address lands in q0, pending mask in q1, and q2/q3 are free scratch → the prologue is deterministic and never touches `gp`/`tp`."),
    (1, "**Cost:** the regfile grows 32 → 36 entries. **Benefit:** bounded, repeatable IRQ latency — which is the entire real-time claim."),
    (1, "**Verification consequence:** it exposed the stock-regfile aliasing bug. Worth finding at design time, not at qualification."),
    "",
    "**2. ENABLE_MUL / ENABLE_DIV — turned OFF (stock has them on)**",
    (1, "The traffic controller moves bytes; the AI engine does the arithmetic. Profiling the firmware shows no multiply in the hot path (the ISR is load/store/compare)."),
    (1, "My firmware is deliberately **libgcc-free** (`-nostdlib`, division-free `putdec`) so nothing pulls in a hidden `__mulsi3`."),
    (1, "**Reversible:** if profiling later shows a hotspot, re-enable plain `MUL` alone — this is a parameter, not a rewrite."),
], size=14)
notes(prs.slides[-1], "Expect pushback on disabling MUL/DIV - have the answer ready: it is one parameter to flip "
      "back, and I verified the firmware never needs it (libgcc-free build would fail to link if it did).")

s = prs.slides.add_slide(BLANK); head(s, "What I ADDED — three pieces of hardware", "modifications")
table(s, [["Added block", "Why it is necessary", "How it attaches"],
          ["SPI master (multi-CS)\nsystem/rtl/spi_master.v",
           "The built-in spimemio is a QSPI-FLASH XIP controller with ONE chip-select. We have THREE SPI slaves needing independent CS and arbitrary framing. It can bit-bang, but it is a flash controller — wrong tool.",
           "iomem @ 0x03. Write XFER → one 8-bit mode-0 transfer, stalls the CPU until done (1 store = 1 byte, no polling)"],
          ["Boot ROM + stub\nsystem/rtl/bootrom.v",
           "PicoSoC has NO boot ROM and boots XIP from flash; this system has no flash and volatile RAM. The first stage needs a fixed, non-volatile home.",
           "iomem @ 0x06 (read-only), PROGADDR_RESET → 0x06000000. Stub copies [len][app] from EEPROM into RAM and jumps."],
          ["AFE stream peripheral\nsystem/rtl/afe_stream.v",
           "The AFE is the real-time source and must have PRIORITY — priority means an interrupt, so it must be memory-mapped, not another SPI slave behind the same bus.",
           "iomem @ 0x04 + a 1-cycle irq_5 pulse per sample. Read DATA → returns sample, clears IRQ, advances."],
          ["SPI arbiter (+ bus_req/bus_gnt on the master)\nsystem/rtl/spi_arbiter.v",
           "To support and TEST real SPI bus contention: a single-master bus cannot contend.",
           "Locking-priority arbiter muxes the granted master onto the shared bus; the loser stalls (bounded wait-state, not a collision)."]],
      y=Inches(1.5), fs=10.5, widths=[2.6,5.2,5.2])
notes(prs.slides[-1], "This answers 'which features would you add or modify'. Each addition traces to a specific "
      "gap I found by reading the RTL. And every one attaches through the supported iomem hook - picosoc.v is untouched.")

# =========================== 2. BLOCK DIAGRAM ===========================
section("SECTION 2", "System Block Diagram", "All five functional blocks · buses · chip-selects · interrupts · data flows")

s = prs.slides.add_slide(BLANK); head(s, "iAcoustic™ system — how it is wired, and why", "block diagram")
d = slide_diag = s
# --- draw the block diagram natively ---
def box(sl, x, y, w, h, text, fill, line=None, fs=11.5, bold=True, fg=WHITE):
    sh = sl.shapes.add_shape(5, x, y, w, h)
    sh.fill.solid(); sh.fill.fore_color.rgb = fill
    if line: sh.line.color.rgb = line; sh.line.width = Pt(1.5)
    else: sh.line.fill.background()
    tf = sh.text_frame; tf.word_wrap = True
    p = tf.paragraphs[0]; p.alignment = PP_ALIGN.CENTER
    for i, seg in enumerate(text.split('\n')):
        q = p if i == 0 else tf.add_paragraph()
        q.alignment = PP_ALIGN.CENTER
        r = q.add_run(); r.text = seg
        r.font.size = Pt(fs if i == 0 else fs - 2); r.font.bold = bold if i == 0 else False
        r.font.color.rgb = fg
    return sh
def conn(sl, x1, y1, x2, y2, color=BLUE, w=1.75, dash=False):
    ln = sl.shapes.add_connector(1, x1, y1, x2, y2)
    ln.line.color.rgb = color; ln.line.width = Pt(w)
    return ln
def lbl(sl, x, y, t, color=GREY, fs=9.5, bold=False):
    tf = _tb(sl, x, y, Inches(2.2), Inches(0.28))
    p = tf.paragraphs[0]; r = p.add_run(); r.text = t
    r.font.size = Pt(fs); r.font.color.rgb = color; r.font.bold = bold
    return tf

Y_TOP = Inches(1.35); BW = Inches(2.25); BH = Inches(0.95)
box(s, Inches(0.75), Y_TOP, BW, BH, "SPI EEPROM\n25LCxxx · coeffs/config", TEAL)
box(s, Inches(3.55), Y_TOP, BW, BH, "AI Processing Engine\nARM-based · SPI", TEAL)
box(s, Inches(6.35), Y_TOP, BW, BH, "Wireless TX\nanomaly report out", TEAL)
box(s, Inches(9.9),  Y_TOP, Inches(2.7), BH, "Analog Front End\nreal-time sensor stream", RED)
# shared SPI bus
busy = Inches(2.85)
sh = s.shapes.add_shape(1, Inches(0.75), busy, Inches(7.85), Inches(0.30))
sh.fill.solid(); sh.fill.fore_color.rgb = BLUE; sh.line.fill.background()
tf = sh.text_frame; p = tf.paragraphs[0]; p.alignment = PP_ALIGN.CENTER
r = p.add_run(); r.text = "shared 3-wire SPI bus   SCK · MOSI · MISO (pull-up, Hi-Z when deselected)"
r.font.size = Pt(10.5); r.font.bold = True; r.font.color.rgb = WHITE
for cx, cs in [(1.9, "CS0"), (4.7, "CS1"), (7.5, "CS2")]:
    conn(s, Inches(cx), Y_TOP + BH, Inches(cx), busy)
    lbl(s, Inches(cx) + Inches(0.05), Y_TOP + BH + Inches(0.02), cs, BLUE, 9, True)
# pico
PY_ = Inches(4.3)
box(s, Inches(2.2), PY_, Inches(5.2), Inches(1.15),
    "Customized PicoSoC (RV32)  —  traffic controller\nQREGS on · mul/div/barrel off · +SPI master · +boot ROM · +AFE port", NAVY, fs=13)
conn(s, Inches(4.8), busy + Inches(0.30), Inches(4.8), PY_)
lbl(s, Inches(4.9), busy + Inches(0.34), "SPI master (iomem 0x03)", BLUE, 9, True)
# AFE -> pico (priority irq)
conn(s, Inches(11.25), Y_TOP + BH, Inches(11.25), PY_ + Inches(0.55), RED, 2.25)
conn(s, Inches(11.25), PY_ + Inches(0.55), Inches(7.4), PY_ + Inches(0.55), RED, 2.25)
lbl(s, Inches(8.0), PY_ + Inches(0.18), "iomem 0x04  +  irq_5  ← PRIORITY", RED, 10, True)
# irqs
lbl(s, Inches(4.75), Y_TOP + BH + Inches(0.28), "irq_6", TEAL, 9)
lbl(s, Inches(7.55), Y_TOP + BH + Inches(0.28), "irq_7", TEAL, 9)
# boot rom
box(s, Inches(0.75), PY_, Inches(1.25), Inches(1.15), "Boot ROM\n0x06 (RO)", GREY, fs=10.5)
conn(s, Inches(2.0), PY_ + Inches(0.55), Inches(2.2), PY_ + Inches(0.55), GREY)
bullets(s, [
    "**Data flows.** ① boot: stub reads [len][app] + weights from EEPROM → RAM → jump. ② startup: coeffs EEPROM → PicoSoC → LOAD_COEFF into AI engine. "
    "③ runtime: AFE → irq_5 → ISR → PUSH_SAMPLE to AI engine. ④ anomaly: AI irq_6 → READ_RESULT → WRITE_PKT to wireless → ACK.",
], y=Inches(5.75), size=12.5)
callout(s, "Why the AFE is **not** on the SPI bus: it is the **real-time** source and must have **priority**. "
           "Priority = an interrupt + a private port, so it can never queue behind a 5 ms EEPROM write.", y=Inches(6.55))
notes(prs.slides[-1], "Walk the four data flows in order. Key architectural point: three SPI slaves share ONE bus with "
      "mutually-exclusive chip-selects (only one drives MISO, rest Hi-Z - I verify that). The AFE is deliberately NOT "
      "on that bus, because the assignment says it must have priority, and priority on a shared bus behind a 5ms "
      "EEPROM write is impossible. That is the single most important wiring decision in the deck.")

s = prs.slides.add_slide(BLANK); head(s, "Address · chip-select · interrupt map", "interfaces named")
table(s, [["Block", "Interface", "Base / CS", "Registers", "IRQ"],
          ["SPI master", "iomem master", "0x0300_0000", "CS +0, XFER +4", "—"],
          ["AFE", "iomem slave", "0x0400_0000", "DATA +0, CTRL +4", "irq_5  (priority)"],
          ["sim_ctrl (sim only)", "iomem slave", "0x0500_0000", "OUT +0, EXIT +4, STEP +8", "—"],
          ["Boot ROM", "iomem slave (RO)", "0x0600_0000", "word-addressed ROM", "—"],
          ["SPI EEPROM", "SPI slave", "csb[0]", "25LCxxx command set", "—"],
          ["AI engine", "SPI slave", "csb[1]", "ID/STATUS/CFG/COEFF/RESULT", "irq_6"],
          ["Wireless TX", "SPI slave", "csb[2]", "ID/STATUS/CFG/PKT/ACK", "irq_7"]],
      y=Inches(1.6), fs=12, widths=[2.2,2.2,2.2,4.2,2.2])
callout(s, "Every IRQ is ANDed with `resetn` — a reset-time **X** on a BFM output was latched as a spurious "
           "interrupt. **Real bug, found by this bench.**", color=RED)
notes(prs.slides[-1], "Interfaces are all named here. Mention the resetn-gating bug briefly - it is a good example "
      "of the kind of defect that only shows up when you actually run the thing.")


# ============ 2b. HOW EACH BLOCK IS IMPLEMENTED ============
section("SECTION 2b", "How Each Block Is Implemented", "Design decisions + every interface, block by block")

# ---- EEPROM
s = prs.slides.add_slide(BLANK); head(s, "SPI EEPROM (Microchip 25LCxxx) — implementation", "eeprom_model/rtl/spi_eeprom_25lcxx.sv")
bullets(s, [
    "**Self-authored from the DS22040A datasheet** — no open-source *Verilog* model of this part exists (only C/Rust drivers), so I wrote one and verified it against the datasheet clause by clause.",
    "**Behavioural model of the 25AA/25LC family** (defaults = 25LC256: 32 KB, 64-byte page, 16-bit address, SPI mode 0/3, MSB-first), parameterised by `INIT_FILE` / `TWC` / `TIMING_CHECKS`.",
    "**Implements the parts that bite firmware:** full instruction set (`READ 03` `WRITE 02` `WREN 06` `WRDI 04` `RDSR 05` `WRSR 01`), status `{WPEN,-,-,-,BP1,BP0,WEL,WIP}`, the write-enable latch, a **self-timed Twc write cycle** (WIP held, array unreadable, only RDSR serviced), page-write **wrap + overwrite**, block protection, the `HOLD` pause, `WPEN`+WP̅, and AC-timing checkers.",
    "**Why it matters:** real `Twc` is **5 ms** — enormous next to a real-time sensor stream. That single number is the reason the system needs a priority path for the AFE.",
], size=13)
table(s, [["Interface", "Port", "Dir", "Wired to"],
          ["SPI clock", "sck", "in", "shared SCK (mode 0/3)"],
          ["SPI data-in", "si", "in", "shared MOSI — commands + write data, latched on SCK rise"],
          ["SPI data-out", "so", "out", "shared MISO — data on SCK fall; Hi-Z when deselected"],
          ["Chip select", "cs_n", "in", "csb[0] from the SPI master (active low)"],
          ["Write protect / Hold", "wp_n / hold_n", "in", "tied 1 at top level (HOLD exercised in T11)"],
          ["Timing errors", "timing_err_count", "out", "bench-only observability (tec)"]],
      y=Inches(4.35), fs=10.5, widths=[1.8,1.8,0.7,7.8])
notes(s, "Point out I had to WRITE this model - that is the bulk of the L1 work. The Twc number is the "
         "single most consequential fact in the whole system design.")

# ---- AI engine
s = prs.slides.add_slide(BLANK); head(s, "AI Processing Engine — implementation", "ai_engine_c/ — SV wrapper over a C brain (DPI-C)")
bullets(s, [
    "**A SystemVerilog SPI wrapper over a real C program.** The SV owns the control plane (framing, status, coefficient len+checksum validation, the IRQ line) **and an on-chip weight register file**; the C runs the detector. They meet over **DPI-C**.",
    "**The detector** ([c/ai_detect.h](ai_engine_c/c/ai_detect.h)): a 16-tap matched filter, `score[n] = Σ w[k]·(x[n−k]−64)`, fault when `(score>>5) ≥ THRESH`. The weights are an impact template that correlates with bearing-fault impacts.",
    "**Weights live in RTL registers, not just in C.** `LOAD_COEFF 0x10` writes 16 taps into `weights[0:15]`; **`READ_COEFF 0x11`** reads them back; reset clears them (proved by T19). The C keeps a synced copy only as its compute working set.",
    "**Result latency is the REAL compute cost.** On the tripping sample the C times its own computation with the host cycle counter (`__rdtsc`) and the wrapper delays ANOMALY/result/IRQ by *that many* pico clocks — measured live, ~50–300, not a magic constant.",
    "**The golden shares this exact header**, so the offline cross-check is identical by construction — that is what closes the loop at L3.",
], size=12.5)
table(s, [["Interface", "Port", "Dir", "Wired to"],
          ["SPI clock / data-in / data-out", "sck / si / so", "in/in/out", "shared SCK / MOSI / MISO (Hi-Z when deselected)"],
          ["Chip select", "cs_n", "in", "csb[1]"],
          ["Interrupt", "irq", "out", "irq_6 (ANDed with resetn) — anomaly / status"]],
      y=Inches(5.05), fs=10.5, widths=[2.6,1.9,1.0,6.6])
notes(s, "Stress: I did NOT design an AI algorithm - I built a DETERMINISTIC detector so a golden model can "
         "predict the engine exactly. Deterministic is the whole point; a clever model would be unverifiable.")

# ---- Wireless
s = prs.slides.add_slide(BLANK); head(s, "Wireless Transmitter — implementation", "wireless_tx/rtl/wireless_tx_spi.sv")
bullets(s, [
    "**Models the control plane the traffic controller must survive**, not the radio: the internals of the RF link are out of scope, but every way it can *fail the CPU* is in scope.",
    "**`WRITE_PKT 0x40 [len][payload][crc8]`** with length + CRC validation; a **bounded transmit FIFO** (depth 4) with overflow backpressure; a self-timed **`T_AIR`** airtime (BUSY while in flight); a **fault/link-down** mode that NAKs; a maskable **IRQ** on completion/error; and a **far-end “air” capture** that is the scoreboard.",
    "**`TX_HOLD`** lets the bench fill the FIFO deterministically so overflow is a *test*, not a race.",
    "**Status byte:** `IDLE BUSY DONE ERR` + FIFO count in `[7:4]` — so firmware can see occupancy, which T15 verifies.",
], size=13)
table(s, [["Interface", "Port", "Dir", "Wired to"],
          ["SPI clock / data-in / data-out", "sck / si / so", "in/in/out", "shared SCK / MOSI / MISO (Hi-Z when deselected)"],
          ["Chip select", "cs_n", "in", "csb[2]"],
          ["Interrupt", "irq", "out", "irq_7 (ANDed with resetn) — DONE / ERR"]],
      y=Inches(4.6), fs=10.5, widths=[2.6,1.9,1.0,6.6])
notes(s, "The design question here: what can a radio do to a traffic controller? Drop the link, fill its queue, "
         "corrupt a packet, or go quiet. Each is modelled and each is tested.")

# ---- AFE
s = prs.slides.add_slide(BLANK); head(s, "Analog Front End — implementation", "system/rtl/afe_stream.v + tools/gen_afe_samples.py")
bullets(s, [
    "**Memory-mapped `iomem` peripheral (0x04) — deliberately NOT an SPI slave.** The assignment requires the AFE have **priority**; on the shared bus it would queue behind a 5 ms EEPROM write. Priority means a private port + an interrupt.",
    "**A 1-cycle `irq_5` pulse per sample** — edge-latched, never a held level. (A held level double-latched samples: a real bug this bench caught.)",
    "**Reading `DATA` returns the sample, clears the IRQ, and advances** — one read = one sample, no handshake to get wrong.",
    "**File-driven with realistic data:** samples come from `samples.csv`, a synthetic-but-physically-grounded bearing-fault capture (normal machinery vibration, then an impulse train; anomaly = first impact `0x8E` at index 35). The standalone bench runs with no CSV and uses a 6-sample fallback.",
], size=13)
table(s, [["Interface", "Port", "Dir", "Wired to"],
          ["Clock / reset", "clk, resetn", "in", "system clock / reset"],
          ["iomem select", "sel", "in", "sel_afe (addr[31:24] == 0x04)"],
          ["iomem request", "iomem_addr, iomem_wstrb, iomem_wdata", "in", "iomem bus (addr[2] selects DATA / CTRL)"],
          ["iomem response", "ready, rdata[31:0]", "out", "iomem → CPU (DATA read returns sample + advances)"],
          ["Interrupt", "irq", "out", "irq_5 (ANDed with resetn) — 1-cycle pulse per sample (PRIORITY)"]],
      y=Inches(4.35), fs=10.5, widths=[1.9,3.3,0.7,6.2])
notes(s, "This slide carries the single most important wiring decision in the design: the AFE is off the SPI bus "
         "BECAUSE it needs priority. If a reviewer challenges one thing, it will be this - the answer is the 5ms Twc.")

# ---- SPI master
s = prs.slides.add_slide(BLANK); head(s, "SPI master — implementation", "system/rtl/spi_master.v  (ADDED hardware)")
bullets(s, [
    "**Why it exists:** PicoSoC's only SPI is `spimemio` — a QSPI-**flash XIP** controller with **one** chip-select. We have **three** slaves needing independent CS and arbitrary framing. It can bit-bang, but it is the wrong tool.",
    "**Mode-0, 4 chip-selects, memory-mapped on `iomem` @ 0x03.** `CS` at +0, `XFER` at +4.",
    "**A write to XFER runs one 8-bit transfer and STALLS the CPU until it completes** — one store = one byte, no polling loop. This is why wait-states are real and measurable with `RDCYCLE` (coverage scenario 1).",
    "**Carries `bus_req`/`bus_gnt` for multi-master arbitration** (next slide). In the single-master system `bus_gnt` is tied 1, so that path is inert and behaviour is identical to a plain master — verified.",
], size=13)
table(s, [["Interface", "Port", "Dir", "Wired to"],
          ["Clock / reset", "clk, resetn", "in", "system clock / reset"],
          ["iomem select / request", "sel, iomem_addr, iomem_wstrb, iomem_wdata", "in", "sel_spi (0x03); +0 = CS, +4 = XFER"],
          ["iomem response", "ready, rdata[31:0]", "out", "iomem → CPU (ready held low = wait-states)"],
          ["SPI out", "sck, mosi, csb[3:0]", "out", "shared SCK / MOSI; EEPROM csb[0], AI csb[1], wireless csb[2]"],
          ["SPI in", "miso", "in", "shared MISO ← the selected slave"],
          ["Arbitration", "bus_req / bus_gnt", "out/in", "spi_arbiter (tie gnt=1 when single-master)"]],
      y=Inches(4.35), fs=10.5, widths=[1.9,3.5,0.8,6.0])
notes(s, "The stall is a feature, not a limitation: it makes the CPU cost of a byte visible and measurable, "
         "which is exactly what the wait-state scenario needs.")

# ---- arbiter + boot ROM
s = prs.slides.add_slide(BLANK); head(s, "SPI arbiter + Boot ROM — implementation", "spi_arbiter.v · bootrom.v  (ADDED hardware)")
bullets(s, [
    "**SPI arbiter — why the SPI master was redesigned.** A single-master bus cannot *have* contention, so testing it needed real hardware: the master gained `bus_req`/`bus_gnt`, and the arbiter grants the bus with a **locking-priority** policy — lowest-index requester wins when free, and the grant **locks** to it until it drops `bus_req`, so a frame is never pre-empted half-way. The granted master's `{sck,mosi,csb}` are muxed onto the bus and `miso` fanned back, so **at most one master ever drives it — by construction** (`gnt` is one-hot-or-zero). Contention becomes a **bounded wait-state**, not a collision.",
    "**Boot ROM — why it exists.** PicoSoC has **no boot ROM** and boots XIP from flash; this system has **no flash** and volatile RAM. So the first stage needs a fixed, non-volatile home: a small read-only `iomem` peripheral at 0x06 holding a **stub**, with `PROGADDR_RESET = 0x0600_0000`. The stub does one sequential EEPROM `READ` of `[len][app]`, copies it into RAM, and jumps. After boot: instructions from fast **RAM**, data over **SPI** — two non-competing paths from one device.",
    "**Boot ROM verification is transitive, deliberately.** Reaching system step 1 (`ID = A1E00001`) is only possible if the stub was fetched from ROM, ran, read the app out of the EEPROM and jumped to it. A dedicated ROM bench would prove *less* than the system run already does.",
], size=12.5)
table(s, [["Block", "Interface", "Port", "Dir", "Notes"],
          ["Arbiter", "Master handshakes", "m0_req/m0_gnt, m1_req/m1_gnt", "in/out", "m0 has priority"],
          ["Arbiter", "Per-master SPI", "mN_sck, mN_mosi, mN_csb / mN_miso", "in / out", "muxed to the bus when granted"],
          ["Arbiter", "Shared bus", "bus_sck, bus_mosi, bus_csb / bus_miso", "out / in", "to EEPROM + AI + wireless"],
          ["Arbiter", "Observability", "lock_o[1:0]", "out", "one-hot owner; 00 = free"],
          ["Boot ROM", "iomem", "sel, iomem_addr / ready, rdata", "in / out", "sel_boot (0x06), word-addressed, read-only"]],
      y=Inches(5.0), fs=10, widths=[1.2,2.1,4.0,1.0,4.0])
notes(s, "Two additions, one theme: each one exists because reading the PicoSoC RTL showed a specific gap for THIS "
         "application. Neither required forking picosoc.v.")

# =========================== 3. VERIFICATION STRATEGY ===========================
section("SECTION 3", "Verification Strategy", "PRIMARY FOCUS · architecture · plan · test matrix · state machines")

s = prs.slides.add_slide(BLANK); head(s, "Verification architecture — four layers", "how confidence is built")
table(s, [["Layer", "What it proves", "How", "Evidence"],
          ["L0  Static", "Every RTL module is well-formed and synthesisable-shaped", "verilator --lint-only / elaboration on every build", "0 errors"],
          ["L1  Unit (per device)", "Each peripheral matches its specification, including its corners and faults", "SPI-master BFM + an INDEPENDENT golden (shadow memory / re-implemented filter / far-end air capture); directed + constrained-random + timing + fault injection", "2,211 checks"],
          ["L2  Integration (system)", "The customized PicoSoC really drives all four peripherals and meets the 8 required behaviours", "Real C firmware on the real core; self-checking; boots from EEPROM", "12/12 steps, rv32ic + rv32e"],
          ["L3  System closure", "The reported anomaly is objectively correct — not just self-consistent", "Offline golden sharing the detector source, cross-checked after the run", "golden match 8E@35"]],
      y=Inches(1.5), fs=11.5, widths=[2.0,3.6,5.4,1.9])
bullets(s, [
    "**The models verified at L1 are reused unchanged at L2** — so an integration failure can never be blamed on an unverified model. That is the whole point of the ordering.",
], y=Inches(5.5), size=13.5)
callout(s, "**Bottom-up first, then top-down.** Anything else and a system-level failure has too many suspects.")
notes(prs.slides[-1], "This is the core of the primary deliverable. The ordering argument is what I want them to "
      "remember: verify each model against an INDEPENDENT reference first, then reuse those exact models in the "
      "system. Independence matters - I never compare a DUT to itself.")

s = prs.slides.add_slide(BLANK); head(s, "The testbench pattern — every device, same shape", "test software architecture")
bullets(s, [
    "**Stimulus:** a SPI-master BFM frames real transactions (CS-low → opcode → payload → CS-high), plus constrained-random soaks.",
    "**DUT:** the device model (SystemVerilog; the AI engine is an SV wrapper over a **C brain via DPI-C**).",
    "**Scoreboard — always INDEPENDENT of the DUT:**",
    (1, "EEPROM → a **golden shadow memory** updated by the testbench's own model of the spec"),
    (1, "AI engine → an **independent SV re-implementation** of the matched filter + hand-computed vectors"),
    (1, "Wireless → a **far-end “air” capture** (what actually got transmitted)"),
    "**Checks:** `check(cond,msg)` counts exactly one assertion; a region compare counts one per byte — so every number traces to a scenario.",
    "**Timing is measured, not assumed:** `Twc`, `T_AIR` and the AI result latency are timestamped in the bench; AC-timing checkers are proven live (T17) *and* proven able to fire (T18, a deliberate violation).",
], size=14)
callout(s, "**A checker that never fires proves nothing** — so every timing checker has a matching **negative test** "
           "that deliberately violates it.")
notes(prs.slides[-1], "The independence of the scoreboard is the single most important idea here. Also call out the "
      "negative-test discipline: T18 deliberately violates tHI/tLO to prove the checker can actually fire. "
      "Same reasoning as testing that your smoke alarm beeps.")

s = prs.slides.add_slide(BLANK); head(s, "Tools & dependencies — and one migration", "test software stack")
table(s, [["Tool", "Role", "Note"],
          ["Verilator 5.x  (--binary --timing)", "THE simulator — compiles each SV testbench (with #delay, $display, $dumpvars) straight to a native executable", "Fast enough for long-duration stress; free and reproducible"],
          ["riscv32-unknown-elf-gcc", "Builds the firmware (rv32ic AND rv32e), the boot stub, and the offline golden", "-mno-relax, -nostdlib, libgcc-free"],
          ["DPI-C", "Bridges the AI engine's C brain into the simulator", "Migrated VPI → DPI-C; Verilator compiles user .c as C++ → needs extern \"C\""],
          ["Python 3", "Generates the AFE capture (gen_afe_samples.py) and renders every waveform SVG from the VCD (vcd_wave.py)", "93 waveforms, all regenerable: bash tools/gen_test_svgs.sh"]],
      y=Inches(1.5), fs=11.5, widths=[3.0,6.0,4.0])
bullets(s, [
    "**Why the whole suite moved to Verilator:** one simulator, no licence, and the same command builds the unit benches, the full system and the fault-injection studies. **Zero iverilog.**",
    "**Verilator gotchas worth knowing** (each cost real debug time): pass DPI `.c` by **absolute** path (its makefile runs in `--Mdir`); a DPI call with side-effects **inside an `if()` is evaluated twice** (hoist it); `$fgets` needs an SV `string`, not a packed vector; a testbench poke of an RTL-driven reg must use `<=` (BLKANDNBLK).",
], y=Inches(4.6), size=13)
notes(prs.slides[-1], "UVM was ruled out - it needs a commercial simulator. This suite runs anywhere with free tools, "
      "which matters for a regression that should run on every commit. The gotchas slide shows engineering honesty: "
      "the DPI double-evaluation silently double-counted samples (index 12 vs 6) until I found it.")

s = prs.slides.add_slide(BLANK); head(s, "Verification plan — scenario → mechanism → evidence", "verification plan")
table(s, [["Assignment scenario", "Where it is verified", "Result"],
          ["Power-up initialization", "System steps 1–5 (boot from EEPROM → enumerate → configure)", "PASS"],
          ["EEPROM read/write", "EEPROM bench (18 scenarios) + system step 9 write-back", "498 checks"],
          ["Coefficient download to AI engine", "System step 3; AI LOAD_COEFF (len+checksum validated)", "PASS"],
          ["Continuous sensor acquisition", "System steps 6/7 — ISR relays every AFE sample", "PASS"],
          ["Interrupt handling & collisions", "System ISR; coverage scenario 7 (irq_5 + irq_6 co-pending)", "PASS"],
          ["SPI bus contention", "contention_test/ — 2 masters + arbiter on one bus", "11 checks"],
          ["Wait-state analysis", "Coverage 1 — RDCYCLE around one SPI byte", "≥16 cycles measured"],
          ["Buffer overflow / underflow", "Wireless FIFO overflow (T7/T16); coverage 3 (empty read)", "PASS"],
          ["Timeout handling / comms failures", "Coverage 2; wireless link-down T9; system step 11", "PASS"],
          ["Startup / reset recovery / brown-out", "Boot; coverage 10 — tb dips resetn mid-run", "recovers"],
          ["Sleep / wake transitions", "Coverage 4 — interrupt-driven idle, wakes on irq_5", "PASS"],
          ["Worst-case traffic / long-duration stress", "Coverage 8 & 9 (200 iterations) + L1 soaks", "PASS"],
          ["Power management", "The configuration IS the power management + interrupt-driven idle", "by design"]],
      y=Inches(1.45), fs=10.5, widths=[4.3,6.0,1.9])
notes(prs.slides[-1], "This is the verification plan deliverable: every scenario they listed, mapped to a concrete "
      "mechanism and a real result. Be honest about the last row - see the traceability slide later.")

s = prs.slides.add_slide(BLANK); head(s, "Test matrix — every block, every scenario", "test matrix")
table(s, [["Block", "Scenarios", "Checks", "Golden / reference", "Fault-injection scenarios included"],
          ["SPI EEPROM (25LCxxx)", "18", "498", "Shadow memory", "no-WREN write · page wrap+overwrite · block protect · WPEN+WP · cmds during Twc · timing violation"],
          ["AI Processing Engine", "19", "455", "Independent SV matched filter + host golden", "RUN w/o coeffs · bad checksum · bad length · PUSH while stopped · zero weights"],
          ["Wireless Transmitter", "16", "1225", "Far-end air capture", "FIFO overflow · exactly-full · bad CRC · link-down→recover · IRQ-on-ERR"],
          ["Analog Front End", "5", "15", "iomem BFM + pulse monitor", "spurious IRQ before enable · held-level IRQ (double-latch)"],
          ["SPI master + shared bus", "6", "7", "Real slaves on one bus", "multi-slave tri-state · all-deselected MISO float"],
          ["SPI bus contention", "5", "11", "Mutual-exclusion + stall monitors", "simultaneous 2-master request · starvation/liveness"],
          ["System integration", "12 steps", "self-checking", "Offline golden (8E@35)", "link-down→NAK→recover · bad coeff→ERR→re-download"],
          ["Coverage scenarios", "10", "self-checking", "cov_fw + tb_cov", "timeout · underflow · brown-out (resetn dip)"],
          ["Security fault injection", "4 studies", "reproduced", "control vs injected run", "voltage glitch · EMFI · iomem register · over-voltage"]],
      y=Inches(1.45), fs=10, widths=[2.4,1.1,1.0,3.0,5.6])
callout(s, "**Total: 2,211 automated self-checks across 6 unit benches + 12 system steps + 10 coverage scenarios "
           "+ 4 fault studies — 0 failures.** Any script takes a scenario id: `run_eeprom_verification.sh T8`.")
notes(prs.slides[-1], "The test matrix deliverable. Point out that fault injection is embedded in EVERY unit bench, "
      "not bolted on at the end - each block is attacked with the failure mode that actually threatens it.")

# ---- state machine diagrams
s = prs.slides.add_slide(BLANK); head(s, "State-machine diagrams — what the benches drive", "state-machine coverage")
def fsm(sl, x, y, title, states, color):
    tf = _tb(sl, x, y - Inches(0.32), Inches(6.0), Inches(0.3))
    p = tf.paragraphs[0]; r = p.add_run(); r.text = title
    r.font.size = Pt(12.5); r.font.bold = True; r.font.color.rgb = color
    bw, gap = Inches(1.28), Inches(0.18)
    for i, st in enumerate(states):
        bx = x + i * (bw + gap)
        box(sl, bx, y, bw, Inches(0.52), st, color, fs=9.5)
        if i < len(states) - 1:
            conn(sl, bx + bw, y + Inches(0.26), bx + bw + gap, y + Inches(0.26), GREY, 1.5)
fsm(s, Inches(0.7), Inches(1.7),  "EEPROM — instruction FSM", ["IDLE", "CMD", "ADDR", "DATA", "Twc (WIP)", "IDLE"], TEAL)
fsm(s, Inches(0.7), Inches(2.9),  "AI engine — operating FSM", ["RESET", "READY", "COEFF_LOADED", "RUNNING", "BUSY", "ANOMALY"], BLUE)
fsm(s, Inches(0.7), Inches(4.1),  "Wireless — transmit FSM", ["IDLE", "PKT RX", "FIFO", "BUSY (T_AIR)", "DONE / ERR", "ACK"], TEAL)
fsm(s, Inches(0.7), Inches(5.3),  "SPI master — transfer FSM", ["S_IDLE", "wait grant", "S_LOW", "S_HIGH", "S_DONE", "S_IDLE"], BLUE)
bullets(s, [
    "**Every state and every fault edge is driven and checked** — including the ones that only exist to go wrong: "
    "EEPROM `Twc`→(commands ignored, only RDSR serviced) · AI `RUN`→`ERR` (no coefficients) · Wireless `FIFO`→`ERR` (overflow) · "
    "SPI master `wait grant` (bus contention).",
], y=Inches(6.1), size=12.5)
notes(prs.slides[-1], "State-machine diagrams deliverable. The message: coverage is not just the happy path - the "
      "error transitions are explicitly driven. Point at the Twc state: that is where a naive firmware corrupts data.")

# =========================== 4. TEST SOFTWARE ===========================
section("SECTION 4", "Test Software", "PRIMARY FOCUS · the techniques, and what each one actually caught")

s = prs.slides.add_slide(BLANK); head(s, "Every technique you asked for — and where it lives", "test software")
table(s, [["Technique", "Implementation", "What it caught / proves"],
          ["Automated regression", "run_all_verification.sh → 6 benches; non-zero exit on any failure; per-scenario targeting (Tn)", "One command re-proves 2,211 checks"],
          ["Unit testing", "Per-device benches vs an independent golden", "Every command, flag and corner"],
          ["Integration testing", "Real firmware on the real core driving all 4 peripherals (12 steps)", "5 real firmware/HW bugs"],
          ["Random traffic generation", "Constrained-random soaks: EEPROM 60 iters, AI 80, wireless 30 — scoreboarded", "Corners the directed tests miss"],
          ["Fault injection", "In every bench (bad CRC/checksum, overflow, link-down, no-WREN) + 4 whole-system HW attacks", "Fail-open verdict → BYPASS"],
          ["SPI protocol verification", "AC-timing checkers (tHI/tLO), mode-0 framing, multi-slave tri-state, CS decode", "Proven live (T17) AND able to fire (T18)"],
          ["Traffic simulation", "AFE streams a realistic bearing-fault capture; worst-case + 200-iteration stress", "Stable under load"],
          ["Functional coverage", "Directed × every instruction/corner, broadened by 170 randomized iterations", "See coverage slide"],
          ["State-machine coverage", "Every state + every error edge driven", "See FSM slide"],
          ["Code coverage", "verilator --coverage across all 7 runs; tools/run_code_coverage.sh merges + reports (DUT only)", "MEASURED: 68.4% line, 53.1% toggle"]],
      y=Inches(1.45), fs=10.5, widths=[2.6,6.2,4.2])
callout(s, "All ten are implemented — and the three coverage types are **measured, not asserted**: "
           "`bash tools/run_code_coverage.sh` reproduces every number on this deck.")
notes(prs.slides[-1], "Every technique is implemented. Code coverage needed real work: Verilator's --binary main "
      "never writes coverage.dat, and writing it from a static destructor DEADLOCKS because main's context is already "
      "gone - so I supply my own main (tools/cov_main.cpp) that writes it while the context is alive. No testbench changes.")

# ---- waveform evidence slides
def wave(title, kicker, svg, caption, note, cal=None):
    s = prs.slides.add_slide(BLANK); head(s, title, kicker)
    p = os.path.join(W, svg)
    if os.path.exists(p):
        picture(s, svg2png(p), y=Inches(1.45), maxh=Inches(4.4), caption=caption)
    if cal: callout(s, cal, y=Inches(6.35))
    notes(s, note)
    return s

wave("Evidence: the EEPROM's 5 ms write cycle is real and blocking", "L1 · EEPROM T8",
     "eeprom_T8.svg",
     "WIP asserted for the full Twc; only RDSR is serviced; the array cannot be read. Lanes: sck (clock) + every signal that MOVES — including internals wip, cmd, status, wcount.",
     "This is THE hazard for a real-time system: 5ms is enormous next to a sensor stream. The firmware must poll "
     "WIP via RDSR and must never assume the write finished. Note the waveform shows internal signals, not just pins - "
     "wip and wcount are inside the model.",
     "**Why it matters:** 5 ms is ~an eternity next to the sample rate → this is the overflow/timeout hazard the "
     "system-level tests are built around.")

wave("Evidence: HOLD pauses a transfer mid-flight — the datasheet's priority mechanism", "L1 · EEPROM T11",
     "eeprom_T11.svg",
     "hold_n drops mid-READ: the transfer pauses (so goes Hi-Z, internal bit_cnt/addr freeze) and resumes correctly on release.",
     "DS22040A section 3.6 explicitly frames HOLD as 'service higher priority interrupts'. This is the closest thing "
     "the EEPROM gives us to contention/priority handling on the bus - which is why I test it, and why the single-master "
     "system is defensible.")

wave("Evidence: anomaly → IRQ, with the engine's internal flags visible", "L1 · AI engine T10",
     "ai_T10.svg",
     "A spike is pushed: f_busy asserts while the C brain computes, then f_anom latches and irq rises; the exact record (sample + index) is checked.",
     "The AI engine is an SV wrapper over a C matched filter reached via DPI-C. Latency is not a magic constant: the C "
     "times its OWN compute with the host cycle counter and the wrapper delays the result by exactly that many pico "
     "clocks. The internal flags f_busy/f_anom are shown, not just the pins.")

wave("Evidence: SPI bus contention — the arbiter serialises two masters", "contention T3",
     "cont_T3.svg",
     "Both masters request at once: req0/req1 high together; the arbiter LOCKS the grant to m0; m1 stalls (gnt1 low) until m0 releases; lock, m0.state and m1.state show the hand-off. 289 contended cycles, 291 stall cycles.",
     "This is the scenario that needed a hardware change: a single-master bus cannot contend. I added bus_req/bus_gnt to "
     "the SPI master and a locking-priority arbiter. Key claim: both_granted NEVER asserts - so collision is impossible "
     "by construction, and contention degrades into a bounded WAIT-STATE instead of a corrupted transfer.",
     "**both_granted == 0 for every cycle of the run** → no collision, by construction. Contention becomes a bounded "
     "wait-state, not corruption.")

wave("Evidence: the real-time path — irq_5 in, sample out to the AI engine", "L2 · system steps 6+7",
     "sys_S6.svg",
     "AFE raises a 1-cycle irq_5 (priority); the ISR wakes and relays the sample over SPI — spim.state/spim.shreg step through the transfer, afe.idx advances.",
     "This one slide IS the primary objective: the traffic controller taking real-time data in on a priority interrupt "
     "and relaying it out over the shared bus, on the real core, running real compiled C.")

wave("Evidence: brown-out — supply dips mid-run, the firmware recovers", "coverage 10",
     "cov_brownout.svg",
     "The testbench dips resetn mid-run (a supply dip) and releases it; the app restarts from RAM and runs to completion.",
     "Reset/brown-out needs control of resetn, so the TESTBENCH injects it rather than firmware. RAM retains the app, so "
     "the boot stub is not re-run - the CPU restarts and the run completes.")

# =========================== 5. RESULTS & COVERAGE ===========================
section("SECTION 5", "Results, Coverage & Traceability", "What passes · what it covers · what it does not")

s = prs.slides.add_slide(BLANK); head(s, "Results — everything runs, everything passes", "simulation results")
table(s, [["Suite", "Scenarios", "Checks", "Result"],
          ["SPI EEPROM (25LCxxx)", "18", "498", "PASS · 0 failures"],
          ["AI Processing Engine (DPI-C brain)", "19", "455", "PASS · 0 failures"],
          ["Wireless Transmitter", "16", "1225", "PASS · 0 failures"],
          ["Analog Front End", "5", "15", "PASS · 0 failures"],
          ["SPI master + shared bus", "6", "7", "PASS · 0 failures"],
          ["SPI bus contention (2 masters + arbiter)", "5", "11", "PASS · 289 contended / 291 stall cycles"],
          ["System integration — rv32ic", "12 steps", "self-checking", "PASS · golden match 8E@35"],
          ["System integration — rv32e (16 regs)", "12 steps", "self-checking", "PASS · golden match 8E@35"],
          ["Coverage scenarios + brown-out", "10", "self-checking", "10/10 PASS · recovers"],
          ["Security fault injection", "4 studies", "control vs injected", "All 4 reproduce the vulnerability"]],
      y=Inches(1.5), fs=11.5, widths=[4.4,1.6,1.6,4.4])
callout(s, "**2,211 automated self-checks · 0 failures · one command.** The firmware is proven **register-file-agnostic**: "
           "it builds and passes as both **rv32ic** and **rv32e**, so the 16-register shrink is a real option.")
notes(prs.slides[-1], "Numbers are live - re-run them in front of the team if asked. The rv32e result is a genuine "
      "engineering finding: it means ENABLE_REGS_16_31=0 is on the table for a smaller core, and I proved it rather "
      "than assumed it.")

s = prs.slides.add_slide(BLANK); head(s, "Coverage — measured, not asserted", "verification coverage")
table(s, [["Type", "Mechanism", "Result"],
          ["Code — line", "verilator --coverage, merged across all 7 instrumented runs, DUT only", "68.4%  (418/611)"],
          ["Code — toggle", "same database", "53.1%  (4102/7729)"],
          ["Functional + state-machine", "50 SVA cover points in the RTL (--coverage-user): every FSM state, every error edge, all BP combos, FIFO empty/exactly-full, IRQ masked, real bus contention", "50/50 = 100% hit"],
          ["Timing", "Twc / T_AIR / AI latency timestamped in the bench; wait-states via RDCYCLE", "measured, + negative tests"]],
      y=Inches(1.5), fs=11.5, widths=[2.6,7.4,2.4])
bullets(s, [
    "**Reading the code numbers honestly:** `spimemio.v` (50%) and `simpleuart.v` (56%) are the **stock flash-XIP and UART blocks this design does not use** — instantiated but deliberately unexercised, and they drag the total down. Everything this project *adds* — `spi_master`, `spi_arbiter`, `bootrom`, `system_top`, `picosoc_regs36` — is at **100% line**. `picorv32.v` itself reaches **77.8%**. Toggle is structurally lower because 32-bit buses and a 32 KB array never see most bit patterns.",
    "**Reaching 100% meant fixing two bugs of my own.** ① `WREN`/`WRDI`/`HOLD` were sampled on `posedge sck` — but WREN/WRDI execute on the **CS rising edge** and `HOLD` **stops the clock by definition**, so no SCK edge could ever observe them: the behaviour was passing all along (T2/T3/T11), the *coverpoints* were unobservable — the same trap as a checker that can never fire. ② my merge globbed its own previous `merged.dat` back in, so points from **edited-away source lines survived forever** and depressed the score.",
    "**Remaining gap:** coverage is collected but **not gated in CI** — a regression could lower it silently. Enforcing a floor is the next step.",
], y=Inches(3.9), size=13)
callout(s, "**Bugs this methodology caught — the real ROI:** ① stock 32-entry regfile **aliases q0–q3 onto x0–x3** with QREGS on · "
           "② linker relaxation broke the ISR (`-mno-relax`) · ③ AFE held-level IRQ **double-latched** samples · ④ reset-time **X** "
           "latched as a spurious IRQ · ⑤ reading the AI result **clears** the latch → verdict walked to the last impact · "
           "⑥ the ISR's own SPI use **pre-empted** main-code SPI", y=Inches(6.3), color=RED)
notes(prs.slides[-1], "Lead with: all three coverage types are measured and reproducible with one command. Then be "
      "honest about what the numbers mean - the low files are stock blocks we deliberately do not use. The unobservable-"
      "coverpoint story is the strongest credibility moment in the deck: I found a bug in my own coverage, and it is the "
      "same class of mistake as a checker that never fires.")

s = prs.slides.add_slide(BLANK); head(s, "Traceability — every scenario you listed", "verification coverage")
table(s, [["Scenario", "✔", "Where", "Scenario", "✔", "Where"],
          ["Power-up initialization", "✔", "system 1–5", "Reset recovery", "✔", "coverage 10"],
          ["EEPROM read/write", "✔", "EEPROM bench + sys 9", "Brown-out conditions", "✔", "coverage 10 (resetn dip)"],
          ["Coefficient download", "✔", "system 3 / AI T5", "Sleep & wake-up", "✔", "coverage 4"],
          ["Continuous acquisition", "✔", "system 6/7", "Worst-case traffic", "✔", "coverage 8"],
          ["Acquisition + EEPROM access", "✔", "coverage 5", "Long-duration stress", "✔", "coverage 9 (200×)"],
          ["Wireless TX + acquisition", "✔", "coverage 6", "Buffer overflow", "✔", "wireless T7/T16"],
          ["SPI bus contention", "✔", "contention_test (11)", "Buffer underflow", "✔", "coverage 3"],
          ["Interrupt handling & collisions", "✔", "system ISR + coverage 7", "Timeout handling", "✔", "coverage 2"],
          ["Wait-state analysis", "✔", "coverage 1 (RDCYCLE)", "Communication failures", "✔", "wireless T9 + sys 11"],
          ["Startup & recovery", "✔", "boot + sys 11/12", "Power management", "◐", "by design — see below"]],
      y=Inches(1.5), fs=10.5, widths=[3.0,0.4,2.6,3.0,0.4,2.6])
bullets(s, [
    "**Beyond your list (bonus scenarios I added):** ① **security fault injection** — voltage glitch, EMFI, iomem-register and over-voltage attacks on an already-detected fault; ② **boot-from-EEPROM** with no flash; ③ **RV32E** register-file shrink proven; ④ **multi-slave tri-state** on the shared MISO; ⑤ **shared-bus re-entrancy** (ISR vs main-code SPI).",
    "**The one ◐:** *power management*. The customized configuration **is** the power management (mul/div/barrel off, 32-bit counters), and interrupt-driven idle is demonstrated in coverage 4 — but PicoSoC has **no clock-gating or PMU hardware** to exercise beyond that. I did not invent one, because you asked me to verify PicoSoC, not redesign it.",
], y=Inches(5.35), size=13)
notes(prs.slides[-1], "Everything is ticked except power management, and I explain exactly why rather than fudging it. "
      "The bonus row is what the assignment says the strongest submissions do: identify scenarios beyond the list.")

s = prs.slides.add_slide(BLANK); head(s, "Security fault injection — a scenario beyond the list", "bonus")
bullets(s, [
    "**The question:** once the AI engine has *already detected* a fault, can a physical attack make the traffic controller **bypass** it and report “safe”?",
], size=15)
table(s, [["Study", "Attack surface", "Model", "Verified outcome"],
          ["glitch_test/", "One SRAM cell (data memory)", "VDD/GND-short collapse toward 0", "verdict FA→5A → BYPASS (control alarms)"],
          ["emfi_test/", "CPU register bank", "Localised XOR bit-flips, bank by bank", "G2 (s2=verdict) → BYPASS · G0 (sp) → HANG (DoS) · G1/G3/G4 → CORRECT"],
          ["iomem_test/", "Peripheral register on iomem", "XOR the SPI RX / CS register as a byte completes", "rxreg A1→5E → BYPASS · csb → BYPASS · others CORRECT"],
          ["overvolt_test/", "A RAM region", "Force toward the high rail, radius-swept", "r=0/256/2048 → BYPASS · r=4096 → HANG"]],
      y=Inches(2.3), fs=11, widths=[1.7,2.9,3.6,4.6])
bullets(s, [
    "**One root cause behind all four:** after `READ_RESULT` clears the engine's latch there is exactly **one** live, unprotected copy of the verdict — and the comparison is **fail-open** (anything that isn't “fault” reads as safe).",
    "**Mitigations:** fail-**closed** compare (require a positive “safe” token) · redundant/complementary storage · re-derive at the decision point · commit to EEPROM **before** clearing the latch · brown-out/EM supervision that resets rather than runs through the disturbance.",
], y=Inches(4.9), size=13)
callout(s, "Authorised fault-injection against **our own design, in simulation**. These are the tests I would want run "
           "before a predictive-maintenance part ships — a silently-bypassed alarm is worse than no alarm.", color=RED)
notes(prs.slides[-1], "This is the 'additional verification scenarios' the assignment rewards. Frame it as product risk: "
      "for a predictive-maintenance device, a fault verdict that can be flipped by a glitch is a safety issue. The G0 "
      "hang is worth calling out - not every injection is a silent bypass, some are denial-of-service, which a watchdog catches.")

# =========================== 6. ASSUMPTIONS & QUESTIONS ===========================
section("SECTION 6", "Assumptions & Questions", "What I assumed · what I would ask before product qualification")

s = prs.slides.add_slide(BLANK); head(s, "Engineering assumptions", "list of assumptions")
table(s, [["#", "Assumption", "Why / impact if wrong"],
          ["1", "“3-wire SPI” = three SHARED wires (SCK, MOSI, MISO) + a per-slave CS not counted in the name", "Confirmed against DS22040A: the part has separate SI and SO and explicitly supports bus sharing (§3.1). If it really meant half-duplex 3-wire, the SPI master and all three slave models change."],
          ["2", "The AFE delivers samples on its own port with an interrupt, not as an SPI slave", "The assignment requires the AFE have PRIORITY; priority behind a shared bus + 5 ms EEPROM write is impossible. If the AFE must sit on the SPI bus, the priority requirement needs re-negotiation."],
          ["3", "The AI engine's SPI protocol (ID/STATUS/CFG/LOAD_COEFF/PUSH/RESULT)", "Its internals are out of scope, so I designed a plausible ARM-style register/command interface. The real one changes the firmware driver, not the verification architecture."],
          ["4", "The detector: 16-tap matched filter, score>>5 ≥ THRESH", "Deliberately DETERMINISTIC so a golden model can predict the engine exactly. Real iADE coefficients change the numbers, not the method."],
          ["5", "One 25LC256-class EEPROM holds firmware image + weights; no flash in the system", "Drives the boot-ROM decision. If a flash exists, XIP boot returns and the boot ROM can go."],
          ["6", "Twc = 5 ms max; SPI ≤ 10 MHz (25LC256 class)", "Scaled down in sim for runtime; the ratio (Twc vs sample period) is what the tests actually exercise."],
          ["7", "Sample rate/width and the anomaly-latency budget are not yet specified", "I measured latency instead of asserting a limit — see question 1."],
          ["8", "Simulation-only environment: BFMs stand in for silicon; sim_ctrl is a simulation-only peripheral", "The SPI-master BFM has a physical twin (FT232H), so the same vectors could run on a bench. sim_ctrl would be compiled out of a real build."]],
      y=Inches(1.5), fs=10, widths=[0.4,4.4,8.0])
notes(prs.slides[-1], "Assumption 1 is the one I would lead with - I originally guessed 'three wires = half-duplex' and "
      "the datasheet corrected me. Showing that I checked, and changed my mind based on evidence, is the point.")

s = prs.slides.add_slide(BLANK); head(s, "Questions I would ask before product qualification", "pre-qualification questions")
table(s, [["#", "Question", "Why it changes the verification"],
          ["1", "What is the **hard real-time budget** — sample rate, sample width, and the maximum acceptable anomaly-to-wireless latency?", "Today I MEASURE latency; with a number I can ASSERT it and fail the regression when it regresses. This is the single most valuable missing input."],
          ["2", "Can a sample ever be **dropped**, or is the stream lossless? What is the required buffer depth?", "Decides whether overflow is a bug or a documented behaviour — and whether the AFE needs a deeper FIFO/DMA."],
          ["3", "What is the **real** AI engine's SPI protocol, max clock, and IRQ semantics (level vs pulse, clear-on-read)?", "The clear-on-read behaviour already produced a real bug (the verdict walked to the last impact)."],
          ["4", "How large are the ML coefficient sets, and are they updated **in the field**?", "Field update means EEPROM write endurance, power-loss-during-write, and image integrity all become qualification items."],
          ["5", "What is the **power/clock budget**, and will there be clock gating or a PMU?", "Would turn the ◐ power-management row into a real verification target."],
          ["6", "What are the **environmental and safety requirements** (temperature, EMI, functional-safety level)?", "Decides how far the fault-injection work must go, and whether fail-closed + redundancy become mandatory."],
          ["7", "Is **hardware-in-the-loop** in scope for qualification (e.g. FT232H as a bench SPI master, real MEMS data)?", "My SPI-master BFM has a physical twin; the same test vectors could run against real silicon."],
          ["8", "What is the brown-out / reset specification, and is there an external supervisor?", "I inject a dip and recover; the real threshold and hold-time should be qualification limits."],
          ["9", "Is the anomaly verdict SAFETY-RELEVANT — does a missed or false anomaly carry a cost?", "Determines whether the fail-open verdict found by the fault-injection work is a blocker or an accepted risk."],
          ["10", "Which PicoSoC configuration ships — is ENABLE_REGS_16_31=0 (RV32E) acceptable for the area saving?", "I proved the firmware is 16-register-clean; the decision is yours, and it changes what gets qualified."]],
      y=Inches(1.45), fs=9, widths=[0.4,6.0,6.4])
notes(prs.slides[-1], "This slide shows engineering judgement more than any other. Question 1 is the one I would press: "
      "without a latency budget, 'reliable' is not falsifiable. Say that plainly.")

s = prs.slides.add_slide(BLANK); head(s, "Summary", "close")
bullets(s, [
    "**1. I customized PicoSoC deliberately** — QREGS **on** (deterministic ISRs), mul/div/barrel **off** (the AI engine does the math), traps and counters **kept** (safety + measurement). `picosoc.v` never edited: parameters + `iomem` only.",
    "**2. I added exactly what was missing** — a multi-CS SPI master (the built-in one is a single-CS flash controller), a boot ROM (no flash exists), an AFE port with a priority IRQ, and an arbiter so bus contention is testable.",
    "**3. I verified it bottom-up, then top-down** — 6 unit benches against independent goldens, then the real core running real firmware through 12 self-checked steps, closed with an offline golden.",
    "**4. It runs, and it found real bugs** — 2,211 checks, 0 failures, one command; 6 genuine defects caught, including an upstream regfile trap and a shared-bus re-entrancy hazard in my own ISR.",
    "**5. I went past the list** — SPI bus contention with a real arbiter, security fault injection, boot-from-EEPROM, RV32E proven.",
    "**6. I am telling you the gaps** — code coverage is not automated; power management has no hardware to exercise; and the real risk is spec misunderstanding, which is what my questions are for.",
], size=14.5)
callout(s, "**The answer to the primary question:** with this configuration and this methodology, the PicoSoC is a "
           "credible traffic controller — and I can **prove** it, re-run it, and tell you exactly where the "
           "remaining risk sits.")
notes(prs.slides[-1], "Land on the primary objective. Then invite the technical discussion: happy to open any bench, "
      "re-run any test live, or walk the RTL.")

s = prs.slides.add_slide(BLANK); head(s, "Deliverables & how to run it", "appendix")
table(s, [["Deliverable (as requested)", "Where"],
          ["Presentation (this deck)", "iAcoustic_PicoSoC_Verification.pptx"],
          ["System block diagrams", "Section 2 · README §2 · docs/system_spi_wiring.html"],
          ["Verification architecture", "Section 3 · README §3 · docs/verification_architecture.html"],
          ["Verification plan + test matrix", "Section 3 · README §5 (per-test tables: what it hunts / how / expected)"],
          ["State-machine diagrams", "Section 3 · README §10 — 5 mermaid state diagrams (EEPROM / AI / wireless / SPI master / firmware)"],
          ["Source code", "eeprom_model/ ai_engine_c/ wireless_tx/ system/ contention_test/ coverage_test/ soc/ tools/"],
          ["Simulation results", "93 waveforms (docs/waveforms/) — one per test, from real VCDs; run logs in each build/"],
          ["Coverage discussion", "Section 5 · README §9 (measured) · docs/coverage/report.txt · docs/coverage/annotated/"],
          ["Engineering assumptions", "Section 6 · README §11 (8 assumptions)"],
          ["Pre-qualification questions", "Section 6 · README §12 (10 questions)"]],
      y=Inches(1.5), fs=11.5, widths=[5.4,7.4])
bullets(s, [
    "**Run everything (Verilator 5.x + riscv32-unknown-elf-gcc; no sudo, no iverilog):**",
    (1, "`bash run_all_verification.sh` — 6 device benches   ·   `bash system/run_system_verification.sh` — full system (`ARCH=rv32e` too)"),
    (1, "`bash coverage_test/run_coverage_verification.sh` · `bash contention_test/run_contention_verification.sh` · `bash glitch_test/run_glitch_verification.sh`"),
    (1, "`bash tools/gen_test_svgs.sh` — regenerate all 93 waveforms from the VCDs"),
], y=Inches(5.6), size=12.5)
notes(prs.slides[-1], "Leave this up during Q&A. Everything is reproducible from a clean checkout with free tools.")

prs.save(OUT)
print("wrote %s  (%d slides)" % (OUT, len(prs.slides._sldIdLst)))
