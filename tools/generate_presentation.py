#!/usr/bin/env python3
from pptx import Presentation
from pptx.util import Inches, Pt
from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[1]
claude = ROOT / 'CLAUDE.md'
readme = ROOT / 'README.md'
out = ROOT / 'docs' / 'presentation.pptx'

prs = Presentation()

def add_title(title, subtitle=None):
    slide = prs.slides.add_slide(prs.slide_layouts[0])
    slide.shapes.title.text = title
    if subtitle:
        slide.placeholders[1].text = subtitle

def add_bullets(title, bullets):
    slide = prs.slides.add_slide(prs.slide_layouts[1])
    slide.shapes.title.text = title
    body = slide.shapes.placeholders[1].text_frame
    body.clear()
    for i, b in enumerate(bullets):
        p = body.add_paragraph()
        p.text = b
        p.level = 0
        p.font.size = Pt(18)

# Read CLAUDE.md and extract a few key sections
text = claude.read_text(encoding='utf-8') if claude.exists() else ''

# Title
add_title('Ai Linear — PicoSoC Verification', '20–30 min presentation \nGenerated from repository notes')

# Primary objective
m = re.search(r"PRIMARY objective[\s\S]*?\n\n(.*?)\n\n", text)
primary = m.group(1).strip() if m else 'Develop verification & test software for PicoSoC as traffic controller.'
add_bullets('Primary Objective', [primary])

# System blocks
m = re.search(r"## 2\. The system[\s\S]*?Blocks:\n\n(.*?)\n\n", text)
if not m:
    # fallback simple list
    blocks = ['AFE (sensor stream)', 'PicoSoC (RV32)', 'SPI EEPROM', 'AI processing engine', 'Wireless transmitter']
else:
    # extract numbered list items
    found = re.findall(r"^\d+\. \*\*(.*?)\*\* — (.*?)$", m.group(1), flags=re.M)
    if found:
        blocks = [f"{a}: {b}" for a,b in found]
    else:
        blocks = ['AFE (sensor stream)', 'PicoSoC (RV32)', 'SPI EEPROM', 'AI processing engine', 'Wireless transmitter']
add_bullets('System Blocks', blocks)

# Verification scenarios
m = re.search(r"## 3\. Verification scenarios[\s\S]*?\n\n(.*?)\n\n###", text)
if not m:
    # try a smaller match
    m = re.search(r"## 3\. Verification scenarios[\s\S]*?\n\n(.*?)\n\n", text)
scenarios = []
if m:
    # split by ';' or '\n'
    s = m.group(1)
    parts = re.split(r";|,\\s\\*", s)
    for p in parts:
        p = p.strip()
        if p:
            scenarios.append(p)
if not scenarios:
    scenarios = ['Power-up init', 'EEPROM read/write', 'Coeff download', 'Continuous acquisition', 'SPI bus contention', 'IRQ handling', 'Stress tests']
add_bullets('Verification Scenarios (sample)', scenarios[:6])

# Deliverables
add_bullets('Deliverables', ['PPT/PDF + block diagrams', 'Verification architecture + test matrix', 'Source code + sim results', 'Coverage discussion, assumptions'])

# Status summary
m = re.search(r"CURRENT STATE[\s\S]*?\n\n\*\*CURRENT STATE \(2026-07-15, VERILATOR.*?\*\*", text)
status = None
if 'CURRENT STATE' in text:
    # take an excerpt near the top of the "Status / Progress log" section
    m2 = re.search(r"## 6\. Status / Progress log[\s\S]*?\n\n(.*?)\n\n##", text)
    if m2:
        status = '\n'.join(m2.group(1).splitlines()[:6])
if not status:
    status = 'Repository verified: EEPROM, AI engine, wireless BFMs; system integration PASS (rv32ic + rv32e).'
add_bullets('Current Status (excerpt)', [line for line in status.splitlines() if line][:4])

# Next steps
add_bullets('Next Steps', ['Add AFE BFM (iomem + IRQ)', 'Integrate multi-CS SPI master', 'Add functional coverage', 'Assemble final presentation assets'])

out.parent.mkdir(parents=True, exist_ok=True)
prs.save(str(out))
print('Wrote', out)
