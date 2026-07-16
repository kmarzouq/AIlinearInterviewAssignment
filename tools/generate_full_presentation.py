#!/usr/bin/env python3
from pptx import Presentation
from pptx.util import Pt
from pathlib import Path
import re
from zipfile import ZipFile

ROOT = Path(__file__).resolve().parents[1]
README = ROOT / 'README.md'
CLAUDE = ROOT / 'CLAUDE.md'
DOCX = ROOT / 'email_to_Application_Engineers.docx'
OUT = ROOT / 'docs' / 'presentation_full.pptx'

prs = Presentation()

def slide_title(title, subtitle=None):
    s = prs.slides.add_slide(prs.slide_layouts[0])
    s.shapes.title.text = title
    if subtitle:
        s.placeholders[1].text = subtitle

def slide_bullets(title, bullets):
    s = prs.slides.add_slide(prs.slide_layouts[1])
    s.shapes.title.text = title
    tf = s.shapes.placeholders[1].text_frame
    tf.clear()
    for i,b in enumerate(bullets):
        p = tf.add_paragraph()
        p.text = b
        p.level = 0
        p.font.size = Pt(18)

# Title
slide_title('Ai Linear — PicoSoC Verification (Full)', 'Auto-generated from README.md + assignment brief')

# Extract docx plain text
docx_text = ''
if DOCX.exists():
    with ZipFile(DOCX) as z:
        xml = z.read('word/document.xml').decode('utf-8')
    docx_text = re.sub(r'<[^>]+>', '', xml)
    docx_text = re.sub(r'\s+', ' ', docx_text)

# Primary objective slide from docx
m = re.search(r'Primary Objective.*?The primary objective of this challenge is to (.*?)(?:\.|$)', docx_text)
if m:
    obj = m.group(1).strip()
else:
    obj = 'Develop a comprehensive verification and validation methodology and test software for PicoSoC as traffic controller.'
slide_bullets('Primary Objective', [obj])

# Deliverables required by the email (guarantee each requested deliverable has a slide)
deliverables = ['PPT/PDF presentation', 'Block diagrams', 'Verification architecture', 'Verification plan', 'Test matrix', 'State-machine diagrams', 'Source code', 'Simulation results', 'Coverage discussion', 'List of engineering assumptions', 'Questions for product qualification']
slide_bullets('Required Deliverables (assignment)', deliverables)

# Read README.md and split top-level headings
if README.exists():
    text = README.read_text(encoding='utf-8')
    # split at '# ' headings
    parts = re.split(r"^# ", text, flags=re.M)
    if parts:
        # first chunk before first heading is usually empty
        for chunk in parts[1:]:
            lines = chunk.splitlines()
            title = lines[0].strip()
            # collect following paragraphs until next H1
            content = '\n'.join(lines[1:]).strip()
            # break content into bullet-sized pieces
            bullets = []
            # split by double newlines paragraphs
            paras = [p.strip() for p in re.split(r'\n\n+', content) if p.strip()]
            for p in paras:
                # shorten long paras
                p2 = ' '.join(p.split())
                if len(p2) > 300:
                    p2 = p2[:300].rsplit(' ',1)[0] + '...'
                bullets.append(p2)
            if not bullets:
                bullets = ['(summary slide)']
            # if too many bullets, chunk into multiple slides
            max_per = 6
            for i in range(0, len(bullets), max_per):
                slide_bullets(title if i==0 else (title + ' (cont.)'), bullets[i:i+max_per])
else:
    slide_bullets('README', ['README.md not found'])

# Add a slide that maps verification scenarios to tests (from CLAUDE or README)
claude_text = CLAUDE.read_text(encoding='utf-8') if CLAUDE.exists() else ''
scenarios = []
# try to find the scenarios paragraph
m = re.search(r'Verification scenarios[\s\S]*?Primary objective', claude_text)
if not m:
    m = re.search(r'Verification scenarios[\s\S]*?(###|$)', claude_text)
if m:
    s = m.group(0)
    # find scenario names via common patterns
    found = re.findall(r'Power-up init|EEPROM read/write|coeff download to AI engine|continuous sensor acquisition|SPI bus contention|interrupt handling & collisions|wait-state analysis|buffer overflow/underflow|timeout handling|comms failures|startup & recovery|reset recovery|brown-out|sleep/wake transitions|power management|worst-case traffic|long-duration stress', s, flags=re.I)
    scenarios = list(dict.fromkeys(found))
if not scenarios:
    # fallback to a short list
    scenarios = ['Power-up init', 'EEPROM read/write', 'Coeff download', 'Continuous acquisition', 'SPI contention', 'Interrupt collisions']
slide_bullets('Key Verification Scenarios', scenarios)

# Appendices: list important files and where to find them
files = ['eeprom_model/rtl/spi_eeprom_25lcxx.sv', 'ai_engine_c/', 'wireless_tx/', 'system/rtl/system_top.v', 'system/fw/firmware.c', 'docs/README.md']
slide_bullets('Key Source Files', files)

# Final slide: next steps & questions
slide_bullets('Next Steps & Questions', ['Refine slides with diagrams and waveforms', 'Add speaker notes', 'Export to PDF', 'Demo simulation runs during presentation'])

OUT.parent.mkdir(parents=True, exist_ok=True)
prs.save(str(OUT))
print('Wrote', OUT)
