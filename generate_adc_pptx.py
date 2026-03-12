#!/usr/bin/env python3
"""
Generate ADC Voltage Measurement PowerPoint presentation
for S32ZE GreenVIP RTU_0_C1 project
"""

from pptx import Presentation
from pptx.util import Inches, Pt, Emu
from pptx.dml.color import RGBColor
from pptx.enum.text import PP_ALIGN
from pptx.util import Inches, Pt
from pptx.enum.dml import MSO_THEME_COLOR
import copy

# ── Colour palette ──────────────────────────────────────────────────────────
C_BG        = RGBColor(0x0D, 0x1B, 0x2A)   # dark navy
C_ACCENT    = RGBColor(0x00, 0xB4, 0xD8)   # cyan
C_ACCENT2   = RGBColor(0x90, 0xE0, 0xEF)   # light cyan
C_WHITE     = RGBColor(0xFF, 0xFF, 0xFF)
C_YELLOW    = RGBColor(0xFF, 0xD1, 0x66)
C_GREEN     = RGBColor(0x06, 0xD6, 0xA0)
C_RED       = RGBColor(0xFF, 0x6B, 0x6B)
C_GRAY      = RGBColor(0xB0, 0xC4, 0xD8)
C_BOX_BG    = RGBColor(0x1A, 0x2E, 0x45)   # slightly lighter than bg
C_BOX_BG2   = RGBColor(0x12, 0x25, 0x38)
C_ORANGE    = RGBColor(0xFF, 0xA0, 0x30)

SLIDE_W = Inches(13.33)
SLIDE_H = Inches(7.5)

prs = Presentation()
prs.slide_width  = SLIDE_W
prs.slide_height = SLIDE_H

blank_layout = prs.slide_layouts[6]   # completely blank

# ─────────────────────────────────────────────────────────────────────────────
# Helper functions
# ─────────────────────────────────────────────────────────────────────────────

def add_rect(slide, l, t, w, h, fill=C_BOX_BG, line_color=None, line_width=Pt(1)):
    from pptx.util import Emu
    shape = slide.shapes.add_shape(
        1,   # MSO_SHAPE_TYPE.RECTANGLE
        Inches(l), Inches(t), Inches(w), Inches(h)
    )
    shape.fill.solid()
    shape.fill.fore_color.rgb = fill
    if line_color:
        shape.line.color.rgb = line_color
        shape.line.width = line_width
    else:
        shape.line.fill.background()
    return shape


def add_textbox(slide, l, t, w, h, text, size=Pt(14), bold=False,
                color=C_WHITE, align=PP_ALIGN.LEFT, wrap=True):
    txb = slide.shapes.add_textbox(Inches(l), Inches(t), Inches(w), Inches(h))
    txb.word_wrap = wrap
    tf = txb.text_frame
    tf.word_wrap = wrap
    p = tf.paragraphs[0]
    p.alignment = align
    run = p.add_run()
    run.text = text
    run.font.size = size
    run.font.bold = bold
    run.font.color.rgb = color
    return txb


def add_label_box(slide, l, t, w, h, title, body_lines,
                  title_color=C_ACCENT, body_color=C_WHITE,
                  bg=C_BOX_BG, border=C_ACCENT, title_size=Pt(13),
                  body_size=Pt(11.5)):
    """Draws a rounded-corner look box with title + bullet body."""
    rect = add_rect(slide, l, t, w, h, fill=bg, line_color=border, line_width=Pt(1.5))
    # title
    add_textbox(slide, l+0.08, t+0.05, w-0.16, 0.28,
                title, size=title_size, bold=True, color=title_color, align=PP_ALIGN.LEFT)
    # body
    body_text = "\n".join(body_lines)
    add_textbox(slide, l+0.08, t+0.32, w-0.16, h-0.38,
                body_text, size=body_size, bold=False, color=body_color, align=PP_ALIGN.LEFT)


def set_slide_bg(slide, color=C_BG):
    bg = slide.background
    fill = bg.fill
    fill.solid()
    fill.fore_color.rgb = color


def slide_title_bar(slide, title, subtitle=None):
    """Top blue gradient bar."""
    bar = add_rect(slide, 0, 0, 13.33, 1.1, fill=C_BOX_BG2, line_color=C_ACCENT, line_width=Pt(2))
    # accent line bottom of bar
    add_rect(slide, 0, 1.06, 13.33, 0.04, fill=C_ACCENT)
    add_textbox(slide, 0.3, 0.08, 12, 0.55,
                title, size=Pt(28), bold=True, color=C_WHITE, align=PP_ALIGN.LEFT)
    if subtitle:
        add_textbox(slide, 0.3, 0.62, 12, 0.38,
                    subtitle, size=Pt(15), bold=False, color=C_ACCENT2, align=PP_ALIGN.LEFT)


def add_arrow_down(slide, cx, top, height=0.35):
    """Thin vertical arrow pointing down."""
    # shaft
    add_rect(slide, cx - 0.015, top, 0.03, height - 0.12, fill=C_ACCENT)
    # arrowhead (triangle via very thin wide rect approximation)
    arrow = slide.shapes.add_shape(
        5,  # isoceles triangle
        Inches(cx - 0.09), Inches(top + height - 0.15), Inches(0.18), Inches(0.15)
    )
    arrow.fill.solid()
    arrow.fill.fore_color.rgb = C_ACCENT
    arrow.line.fill.background()
    # rotate 180 so it points down (triangle points up by default)
    arrow.rotation = 180


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 1 – TITLE SLIDE
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)

# Big accent rectangle left strip
add_rect(slide, 0, 0, 0.45, 7.5, fill=C_ACCENT)
# Decorative boxes
add_rect(slide, 0.45, 0,    12.88, 0.55, fill=C_BOX_BG2)
add_rect(slide, 0.45, 6.95, 12.88, 0.55, fill=C_BOX_BG2)

add_textbox(slide, 0.7, 1.4, 11.8, 0.7,
            "ADC Voltage Measurement Architecture",
            size=Pt(34), bold=True, color=C_WHITE, align=PP_ALIGN.LEFT)

add_textbox(slide, 0.7, 2.2, 11.8, 0.5,
            "S32ZE GreenVIP  ·  RTU_0_C1 Core",
            size=Pt(20), bold=False, color=C_ACCENT, align=PP_ALIGN.LEFT)

add_rect(slide, 0.7, 2.78, 4.5, 0.05, fill=C_ACCENT)

add_textbox(slide, 0.7, 3.0, 11, 0.4,
            "Monitoring 8 external power rails via ADC_SAR_0 CH0~CH7",
            size=Pt(16), bold=False, color=C_ACCENT2, align=PP_ALIGN.LEFT)

add_textbox(slide, 0.7, 3.55, 5.5, 0.35,
            "NXP AUTOSAR RTD  ·  FreeRTOS  ·  Polling Mode",
            size=Pt(14), bold=False, color=C_GRAY, align=PP_ALIGN.LEFT)

# chip icon (simple box)
chip = add_rect(slide, 9.0, 2.6, 3.5, 3.5, fill=C_BOX_BG, line_color=C_ACCENT, line_width=Pt(2))
add_textbox(slide, 9.0, 2.6, 3.5, 3.5,
            "  ADC_SAR_0\n\n  12-bit  |  8CH\n\n  VREFH = 1.8 V\n\n  1 LSB ≈ 0.44 mV",
            size=Pt(14), bold=False, color=C_ACCENT2, align=PP_ALIGN.LEFT)

add_textbox(slide, 0.7, 6.95, 12, 0.4,
            "Embedded Systems Team  ·  2026",
            size=Pt(12), bold=False, color=C_GRAY, align=PP_ALIGN.CENTER)


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 2 – SYSTEM OVERVIEW (6-step pipeline)
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "System Overview", "End-to-end pipeline: Power Rail → Digital Output")

steps = [
    ("1  Physical Signal",   "SP1~SP8_VOUT\n12V / 5V rails"),
    ("2  Voltage Divider",   "154K + 22K\nV_pin = V_SP / 8"),
    ("3  ADC Hardware",      "ADC_SAR_0\nCH0~CH7, 12-bit"),
    ("4  AUTOSAR Driver",    "Adc_Init()\nSetupResultBuffer"),
    ("5  SW Conversion",     "raw × 14400 / 4096\n→ mV value"),
    ("6  Output / IPCF",     "CH0: 11.11 V\nCH7:  5.34 V"),
]

box_w = 1.9
gap   = 0.22
start_x = 0.35

for i, (title, body) in enumerate(steps):
    x = start_x + i * (box_w + gap)
    bg_col = C_BOX_BG if i < 3 else C_BOX_BG2
    bdr = C_ACCENT if i % 2 == 0 else C_ACCENT2
    add_label_box(slide, x, 1.4, box_w, 2.3, title, body.split("\n"),
                  bg=bg_col, border=bdr, title_size=Pt(12), body_size=Pt(12))
    # arrow between boxes
    if i < len(steps) - 1:
        ax = x + box_w + 0.02
        add_rect(slide, ax, 2.42, gap - 0.04, 0.06, fill=C_ACCENT)
        # arrowhead
        arr = slide.shapes.add_shape(5,
              Inches(ax + gap - 0.14), Inches(2.35), Inches(0.14), Inches(0.2))
        arr.fill.solid(); arr.fill.fore_color.rgb = C_ACCENT
        arr.line.fill.background(); arr.rotation = 90

# Bottom summary bar
add_rect(slide, 0, 4.05, 13.33, 0.05, fill=C_ACCENT)
add_label_box(slide, 0.35, 4.2, 12.6, 1.0,
    "Key design decisions",
    ["✔  Polling mode (AdcWithoutInterrupt=STD_ON) — no IRQ / GIC setup needed",
     "✔  Normal-chain scan — all 8 channels converted in one HW sweep (~8–20 µs)",
     "✔  Software integer math only — no floating-point, safe for embedded target"],
    bg=C_BOX_BG2, border=C_GREEN, title_color=C_GREEN, body_size=Pt(12))

# footnote
add_textbox(slide, 0.35, 5.35, 12.6, 2.0,
    "Hardware config files:  Adc_Sar_Ip_PBcfg.c  |  Adc_PBcfg.c  |  Adc_PBcfg.h\n"
    "Application files:  main.c (vTaskADC)  |  GVP_RTU_0_C1.mex",
    size=Pt(11), color=C_GRAY)


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 3 – HARDWARE: Voltage Divider
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "Step 2 — Hardware Voltage Divider", "Scaling external rails to ADC input range (0 ~ 1.8 V)")

# Left: schematic description
add_label_box(slide, 0.3, 1.25, 4.5, 4.8,
    "Resistor Divider Network",
    ["SP_VOUT  (up to 14.4 V)",
     "    │",
     "  [154 KΩ]  ← R22~R29",
     "    │",
     "    ├──── ADC pin (V_pin)",
     "    │",
     "  [ 22 KΩ]  ← R846~R853",
     "    │",
     "   GND   +[150 pF] cap",
     "",
     "V_pin = V_SP × 22K/(154K+22K)",
     "      = V_SP / 8"],
    bg=C_BOX_BG, border=C_YELLOW, title_color=C_YELLOW,
    body_size=Pt(12))

# Middle: formula box
add_label_box(slide, 5.1, 1.25, 3.8, 2.2,
    "Scaling Formula",
    ["Ratio  =  22K / (154K + 22K)",
     "       =  22 / 176  =  1/8",
     "",
     "V_pin  =  V_SP / 8",
     "V_SP   =  V_pin × 8"],
    bg=C_BOX_BG2, border=C_ACCENT, title_color=C_ACCENT, body_size=Pt(13))

# Middle: range box
add_label_box(slide, 5.1, 3.65, 3.8, 2.4,
    "Operating Range",
    ["VREFH (ADC max)  =  1.8 V",
     "",
     "V_pin_max = 1.8 V",
     "V_SP_max  = 14.4 V",
     "",
     "12 V rail → V_pin = 1.5 V  ✔",
     " 5 V rail → V_pin = 0.625 V  ✔"],
    bg=C_BOX_BG2, border=C_GREEN, title_color=C_GREEN, body_size=Pt(12))

# Right: channel map
add_label_box(slide, 9.2, 1.25, 3.8, 4.8,
    "Channel Mapping",
    ["Pin AB1 → ADC_SAR_0 CH0 → SP1",
     "Pin AC2 → ADC_SAR_0 CH1 → SP2",
     "Pin AD1 → ADC_SAR_0 CH2 → SP3",
     "Pin AE2 → ADC_SAR_0 CH3 → SP4",
     "Pin AC5 → ADC_SAR_0 CH4 → SP5",
     "Pin AD4 → ADC_SAR_0 CH5 → SP6",
     "Pin AF1 → ADC_SAR_0 CH6 → SP7",
     "Pin AG2 → ADC_SAR_0 CH7 → SP8",
     "",
     "VDD_ANA domain",
     "No SIUL2 mux needed"],
    bg=C_BOX_BG, border=C_ACCENT2, title_color=C_ACCENT2,
    body_size=Pt(11))

add_textbox(slide, 0.3, 6.2, 12.7, 0.38,
    "⚠  All pads are dedicated analog pads — direct connection to ADC_SAR_0, no pin-mux configuration required.",
    size=Pt(11.5), color=C_YELLOW)


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 4 – ADC_SAR_0 Hardware & Config
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "Step 3 — ADC_SAR_0 Hardware", "12-bit Successive Approximation Register ADC")

# ADC specs
add_label_box(slide, 0.3, 1.25, 4.0, 3.2,
    "Hardware Specifications",
    ["Resolution  :  12-bit",
     "Channels    :  CH0 ~ CH7",
     "VREFH       :  1.8 V",
     "VREFL       :  0 V (GND)",
     "1 LSB       :  1.8V / 4096",
     "            = 0.439 mV",
     "",
     "Max raw     :  4095",
     "Max V_pin   :  1.8 V",
     "Max V_SP    :  14.4 V"],
    bg=C_BOX_BG, border=C_ACCENT, title_color=C_ACCENT, body_size=Pt(12.5))

# NCMR register
add_label_box(slide, 4.6, 1.25, 4.5, 3.2,
    "NCMR Register  (Normal Conversion Mask)",
    ["Bit:  7  6  5  4  3  2  1  0",
     "CH :  7  6  5  4  3  2  1  0",
     "Val:  1  1  1  1  1  1  1  1",
     "",
     "NCMR0 = 0x000000FF",
     "",
     "Enables CH0~CH7 for",
     "normal-chain scan mode.",
     "Set by Adc_StartGroupConversion."],
    bg=C_BOX_BG2, border=C_YELLOW, title_color=C_YELLOW, body_size=Pt(12))

# Config files
add_label_box(slide, 9.4, 1.25, 3.6, 3.2,
    "Config Files",
    ["Adc_Sar_Ip_PBcfg.c",
     "  → ChanIndex 0~7",
     "  → (was ch38, now fixed)",
     "",
     "Adc_PBcfg.h",
     "  → GROUP_0_CHANNELS = 8",
     "",
     "Adc_PBcfg.c",
     "  → Mask {0xFF, 0x00}",
     "  → Assign {0,1,2,3,4,5,6,7}"],
    bg=C_BOX_BG, border=C_ACCENT2, title_color=C_ACCENT2, body_size=Pt(11.5))

# Scan sequence
add_label_box(slide, 0.3, 4.65, 12.7, 1.5,
    "Normal-Chain Scan Sequence",
    ["MCR.NSTART=1  →  CH0: sample→SAR→CDR0  →  CH1: sample→SAR→CDR1  →  …  →  CH7: sample→SAR→CDR7  →  ISR[ENDC]=1",
     "",
     "Total conversion time: ~8–20 µs for all 8 channels  |  Each channel: ~1 µs (depends on sample-time config)"],
    bg=C_BOX_BG2, border=C_GREEN, title_color=C_GREEN, body_size=Pt(12))


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 5 – AUTOSAR ADC Driver & Group Concept
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "Step 4 — AUTOSAR ADC Driver & Group Architecture",
                "Why ADC Groups exist and how they map to hardware")

# Left: Why groups
add_label_box(slide, 0.3, 1.25, 4.3, 3.5,
    "Why ADC Groups?",
    ["Group = named set of channels",
     "with shared configuration:",
     "",
     "• Which channels to scan",
     "• Trigger source (SW / HW)",
     "• Conversion mode",
     "• Result buffer pointer",
     "",
     "Benefit: one HW sweep reads",
     "all 8 channels atomically.",
     "",
     "Future: define multiple groups",
     "with different sample rates."],
    bg=C_BOX_BG, border=C_ACCENT, title_color=C_ACCENT, body_size=Pt(11.5))

# Middle: Group config
add_label_box(slide, 4.85, 1.25, 4.3, 3.5,
    "AdcGroup_0 Configuration",
    ["Channels      : CH0 ~ CH7",
     "HW Unit       : AdcHwUnit_0",
     "               → ADC_SAR_0",
     "Trigger       : Software",
     "Mode          : Polling",
     "Buffer        : ResultBuffer0",
     "Interrupt     : DISABLED",
     "               (AdcWithoutInterrupt",
     "                = STD_ON)",
     "",
     "AssignedChannelMask",
     "  = {0xFF, 0x00}"],
    bg=C_BOX_BG2, border=C_YELLOW, title_color=C_YELLOW, body_size=Pt(11.5))

# Right: init flow
add_label_box(slide, 9.45, 1.25, 3.55, 3.5,
    "Initialization Sequence",
    ["[Task_Init]",
     "",
     "IoHwIfAdcInit()",
     "  │",
     "  ├─ Adc_Init()",
     "  │   ← init ADC_SAR_0 HW",
     "  │",
     "  └─ Adc_SetupResultBuffer(",
     "       AdcGroup_0,",
     "       ResultBuffer0",
     "     )",
     "     ← register DMA buffer"],
    bg=C_BOX_BG, border=C_ACCENT2, title_color=C_ACCENT2, body_size=Pt(11.5))

# Bottom: mapping table
add_label_box(slide, 0.3, 4.95, 12.7, 1.25,
    "Concept Mapping",
    ["AdcGroup_0  →  AdcHwUnit_0  →  ADC_SAR_0 base address  →  NCMR=0xFF  →  CDR0..CDR7  →  ResultBuffer0  →  AdcReadGroupBuffer0[]"],
    bg=C_BOX_BG2, border=C_GREEN, title_color=C_GREEN, body_size=Pt(12.5))


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 6 – Adc_StartGroupConversion Deep Dive
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "Adc_StartGroupConversion — Step-by-Step",
                "What happens inside the driver when conversion is triggered")

steps_start = [
    ("① Validate",       C_ACCENT,  "Check group state\n≠ ADC_BUSY\nelse return error"),
    ("② Lookup Config",  C_YELLOW,  "AdcGroup_0 →\nAdcHwUnit_0 →\nADC_SAR_0 addr\nCH mask = 0xFF"),
    ("③ Set NCMR",       C_GREEN,   "NCMR0 = 0xFF\nEnable CH0~CH7\nfor normal chain"),
    ("④ Clear Flags",    C_ORANGE,  "Write ECR\n.ENDC_CLEAR=1\nReset ENDC flag"),
    ("⑤ Write NSTART",  C_RED,     "MCR.NSTART=1\nHW starts scan\nCH0→…→CH7"),
    ("⑥ Return",         C_ACCENT2, "Returns immediately\nNon-blocking\nCPU continues"),
]

bw = 1.88
bh = 3.3
for i, (title, color, body) in enumerate(steps_start):
    x = 0.28 + i * (bw + 0.17)
    add_label_box(slide, x, 1.3, bw, bh, title, body.split("\n"),
                  bg=C_BOX_BG, border=color, title_color=color,
                  title_size=Pt(13), body_size=Pt(12))
    if i < len(steps_start) - 1:
        ax = x + bw + 0.01
        add_rect(slide, ax, 2.8, 0.13, 0.06, fill=C_ACCENT)
        arr = slide.shapes.add_shape(5,
              Inches(ax + 0.11), Inches(2.73), Inches(0.09), Inches(0.18))
        arr.fill.solid(); arr.fill.fore_color.rgb = C_ACCENT
        arr.line.fill.background(); arr.rotation = 90

add_label_box(slide, 0.28, 4.75, 12.7, 1.4,
    "ADC Hardware scan sequence (after NSTART=1)",
    ["CH0: sample → hold → SAR (10-bit approx) → CDR0 written",
     "CH1 → CH2 → CH3 → CH4 → CH5 → CH6 → CH7  (same process)",
     "After CH7: hardware sets  ISR[ENDC] = 1  (End of Normal Chain flag)"],
    bg=C_BOX_BG2, border=C_YELLOW, title_color=C_YELLOW, body_size=Pt(12))


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 7 – Polling vs Interrupt
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "Polling Mode vs Interrupt Mode",
                "Why polling was chosen for this project")

# Left: polling
add_label_box(slide, 0.3, 1.25, 6.0, 3.9,
    "✔  Polling Mode  (AdcWithoutInterrupt = STD_ON)",
    ["Adc_StartGroupConversion()  → NSTART=1",
     "",
     "do {",
     "    ret = Adc_ReadGroup(",
     "               AdcGroup_0,",
     "               AdcReadGroupBuffer0);",
     "    // reads ISR[ENDC] hardware flag",
     "    // E_NOT_OK if not yet done",
     "    timeout--;",
     "} while (ret != E_OK && timeout > 0);",
     "",
     "ADC done in ~8–20 µs → loop overhead negligible"],
    bg=C_BOX_BG, border=C_GREEN, title_color=C_GREEN, body_size=Pt(11.5))

# Right: interrupt
add_label_box(slide, 6.7, 1.25, 6.3, 3.9,
    "✗  Interrupt Mode  (AdcWithoutInterrupt = STD_OFF)",
    ["Requires:",
     "  • IRQ handler: Adc_Sar_0_Isr()",
     "  • Platform_SetIrq() — crashes in this project",
     "    (PLATFORM_DEV_ERROR_DETECT=STD_ON,",
     "     IRQ not in IntCtrl config)",
     "  • GIC configuration (complex, caused earlier",
     "    system crashes)",
     "  • EndOfConvNotification callback",
     "    (currently NULL_PTR → VarNotification_0",
     "     never set → busy-wait forever)",
     "",
     "→  Too complex, unstable for this project"],
    bg=C_BOX_BG, border=C_RED, title_color=C_RED, body_size=Pt(11.5))

add_label_box(slide, 0.3, 5.3, 12.7, 0.9,
    "Conclusion",
    ["Polling is the correct choice: scan completes in ~8–20 µs, overhead is negligible, no ISR/GIC setup needed, already proven working."],
    bg=C_BOX_BG2, border=C_ACCENT, title_color=C_ACCENT, body_size=Pt(13))


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 8 – vTaskADC Flow (full polling loop)
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "Step 4+5 — vTaskADC: Full Polling Loop",
                "FreeRTOS task: 1000 ms period, reads all 8 channels")

# Left: code
add_label_box(slide, 0.3, 1.25, 6.5, 5.45,
    "vTaskADC  (main.c)",
    ["void vTaskADC(void *pvParam) {",
     "  for (;;) {",
     "    // ① Start HW scan",
     "    Adc_StartGroupConversion(AdcGroup_0);",
     "",
     "    // ② Poll until done",
     "    uint32_t timeout = 100000U;",
     "    Std_ReturnType ret;",
     "    do {",
     "      ret = Adc_ReadGroup(",
     "               AdcGroup_0,",
     "               AdcReadGroupBuffer0);",
     "      timeout--;",
     "    } while (ret!=E_OK && timeout>0);",
     "",
     "    // ③ Convert & print",
     "    for (int ch=0; ch<8; ch++) {",
     "      uint32_t raw = AdcReadGroupBuffer0[ch];",
     "      uint32_t mv  = raw * 14400U / 4096U;",
     "      printf(\"CH%d: raw=%u V=%u.%02uV\",",
     "             ch, raw, mv/1000,",
     "             (mv%1000)/10);",
     "    }",
     "    vTaskDelay(pdMS_TO_TICKS(1000));",
     "  }",
     "}"],
    bg=C_BOX_BG, border=C_ACCENT, title_color=C_ACCENT,
    title_size=Pt(13), body_size=Pt(10.5))

# Right top: formula
add_label_box(slide, 7.1, 1.25, 5.9, 2.0,
    "Conversion Formula",
    ["v_mv  = raw × 1.8V × (176K/22K) / 4096",
     "      = raw × 14400 / 4096",
     "",
     "v_int  = v_mv / 1000     ← whole volts",
     "v_frac = (v_mv % 1000) / 10  ← centivolt"],
    bg=C_BOX_BG2, border=C_YELLOW, title_color=C_YELLOW, body_size=Pt(12.5))

# Right bottom: example
add_label_box(slide, 7.1, 3.45, 5.9, 3.25,
    "Example Output",
    ["raw = 3162",
     "v_mv  = 3162 × 14400 / 4096 = 11115 mV",
     "v_int = 11115 / 1000 = 11",
     "v_frac= (11115 % 1000)/10 = 11",
     "→  CH0: raw=3162, V=11.11V",
     "",
     "Pure integer math — no FPU required",
     "Safe for S32ZE embedded target"],
    bg=C_BOX_BG, border=C_GREEN, title_color=C_GREEN, body_size=Pt(12.5))


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 9 – Sample Output Results
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "Step 6 — Sample Output Results",
                "8-channel voltage readings via IPCF to SMU/host")

channels = [
    ("CH0", "SP1_VOUT", 3162, 11115, "11.11"),
    ("CH1", "SP2_VOUT", 3115, 10950, "10.95"),
    ("CH2", "SP3_VOUT", 2320,  8160,  "8.16"),
    ("CH3", "SP4_VOUT", 1572,  5530,  "5.53"),
    ("CH4", "SP5_VOUT", 1548,  5440,  "5.44"),
    ("CH5", "SP6_VOUT", 1404,  4940,  "4.94"),
    ("CH6", "SP7_VOUT", 1305,  4580,  "4.58"),
    ("CH7", "SP8_VOUT", 1520,  5340,  "5.34"),
]

col_w = [1.1, 1.3, 1.3, 1.6, 1.6, 1.9, 3.2]
headers = ["Channel", "Signal", "Raw (0~4095)", "V_pin (mV)", "V_SP (mV)", "V_SP (V)", "Bar (0~14.4V)"]
hcolors = [C_ACCENT]*7

# Header row
add_rect(slide, 0.3, 1.25, 12.7, 0.42, fill=C_BOX_BG2, line_color=C_ACCENT, line_width=Pt(1))
x = 0.3
for i, (hdr, w) in enumerate(zip(headers, col_w)):
    add_textbox(slide, x+0.05, 1.28, w-0.1, 0.35, hdr,
                size=Pt(12), bold=True, color=C_ACCENT)
    x += w

row_h = 0.52
for ri, (ch, sig, raw, mv_pin, vsp) in enumerate(channels):
    y = 1.67 + ri * row_h
    bg = C_BOX_BG if ri % 2 == 0 else C_BOX_BG2
    add_rect(slide, 0.3, y, 12.7, row_h - 0.03, fill=bg, line_color=C_BOX_BG2)

    vsp_f = float(vsp)
    bar_color = C_GREEN if vsp_f > 10 else (C_YELLOW if vsp_f > 6 else C_ACCENT)
    bar_max   = 3.0
    bar_len   = (vsp_f / 14.4) * bar_max

    row_data = [ch, sig, str(raw), str(mv_pin//1000 * 1000 + mv_pin % 1000),
                str(int(vsp_f * 1000)), vsp + " V", ""]
    x = 0.3
    for ci, (val, w) in enumerate(zip(row_data, col_w)):
        c = C_YELLOW if ci == 0 else (C_GREEN if ci == 5 else C_WHITE)
        add_textbox(slide, x+0.05, y+0.08, w-0.1, 0.36, val,
                    size=Pt(12), color=c)
        x += w

    # bar chart in last column
    bar_x = 0.3 + sum(col_w[:6])
    add_rect(slide, bar_x + 0.05, y + 0.1, bar_len, row_h - 0.25, fill=bar_color)

add_textbox(slide, 0.3, 6.32, 12.7, 0.4,
    "Green: ~12V rail  |  Yellow: ~5V rails  |  All values within safe operating range",
    size=Pt(11.5), color=C_GRAY)


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 10 – Adc_ReadGroup Internal Flow
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "Adc_ReadGroup — Internal Flow",
                "How the driver reads hardware registers and fills your buffer")

add_label_box(slide, 0.3, 1.25, 5.5, 5.3,
    "Adc_ReadGroup() — Internal Logic",
    ["Adc_ReadGroup(AdcGroup_0, buf)",
     "  │",
     "  ├─ Adc_Sar_Ip_GetStatusFlags()",
     "  │   ← read ISR register",
     "  │",
     "  ├─ NORMAL_ENDCHAIN flag set?",
     "  │     │",
     "  │     ├─ NO  → return E_NOT_OK",
     "  │     │        (caller retries)",
     "  │     │",
     "  │     └─ YES →",
     "  │          read CDR0..CDR7",
     "  │          (Channel Data Regs)",
     "  │          copy → ResultBuffer0",
     "  │          copy → buf[]",
     "  │          clear ENDC flag",
     "  │          return E_OK",
     "  │",
     "  └─ Caller: buf[0..7] now valid"],
    bg=C_BOX_BG, border=C_ACCENT, title_color=C_ACCENT, body_size=Pt(11.5))

add_label_box(slide, 6.1, 1.25, 6.9, 2.55,
    "CPU Timeline",
    ["t=0 µs   Adc_StartGroupConversion → NSTART=1",
     "t=0 µs   Adc_ReadGroup → ENDC=0 → E_NOT_OK",
     "t=1 µs   (retry) → ENDC=0 → E_NOT_OK",
     "...",
     "t=8~20µs ADC_SAR_0 sets ENDC=1",
     "t=8~20µs Adc_ReadGroup → ENDC=1 → E_OK",
     "         buf[0..7] filled, ENDC cleared"],
    bg=C_BOX_BG2, border=C_GREEN, title_color=C_GREEN, body_size=Pt(12))

add_label_box(slide, 6.1, 4.0, 6.9, 2.55,
    "Register Map",
    ["ISR  [ENDC]  ← End of Normal Chain flag",
     "             (set by HW, cleared by SW)",
     "CDR0..CDR7   ← Channel Data Registers",
     "             12-bit result, right-aligned",
     "MCR  [NSTART]← Write 1 to start scan",
     "NCMR0        ← Normal Conv Mask Reg"],
    bg=C_BOX_BG2, border=C_YELLOW, title_color=C_YELLOW, body_size=Pt(12))


# ─────────────────────────────────────────────────────────────────────────────
# SLIDE 11 – Summary & Key Takeaways
# ─────────────────────────────────────────────────────────────────────────────
slide = prs.slides.add_slide(blank_layout)
set_slide_bg(slide)
slide_title_bar(slide, "Summary & Key Takeaways", "ADC Voltage Measurement — S32ZE GreenVIP RTU_0_C1")

takeaways = [
    (C_ACCENT,  "Hardware",     "8 analog pads (VDD_ANA) → voltage divider (÷8) → ADC_SAR_0 CH0~CH7\nNo SIUL2 mux. Max input: 14.4 V. ADC input max: 1.8 V."),
    (C_YELLOW,  "ADC Group",    "AdcGroup_0 bundles CH0~CH7 with shared config.\nOne StartGroupConversion() triggers a single HW sweep — all 8 channels in ~8–20 µs."),
    (C_GREEN,   "Polling",      "AdcWithoutInterrupt=STD_ON — no IRQ/GIC setup needed.\nAdc_ReadGroup() polls ISR[ENDC] register. Safe because scan is very fast."),
    (C_ORANGE,  "Conversion",   "v_mv = raw × 14400 / 4096   (pure integer, no FPU)\nCovers full 0–14.4 V range with ~3.5 mV resolution."),
    (C_ACCENT2, "Architecture", "AUTOSAR ADC driver (NXP RTD) → IoHwIf abstraction → vTaskADC (1000 ms)\nResults sent via IPCF to SMU/host."),
]

for i, (color, title, body) in enumerate(takeaways):
    col = i % 3
    row = i // 3
    x = 0.3 + col * 4.35
    y = 1.28 + row * 2.5
    add_label_box(slide, x, y, 4.15, 2.3, title, body.split("\n"),
                  bg=C_BOX_BG, border=color, title_color=color,
                  title_size=Pt(14), body_size=Pt(11.5))

# footer
add_rect(slide, 0, 6.7, 13.33, 0.8, fill=C_BOX_BG2, line_color=C_ACCENT, line_width=Pt(1))
add_textbox(slide, 0.5, 6.75, 12.3, 0.6,
    "Status: ✔ Working  |  Platform: S32ZE GreenVIP  |  AUTOSAR NXP RTD  |  FreeRTOS  |  Polling Mode  |  8-Channel  |  12-bit  |  2026",
    size=Pt(12), color=C_GRAY, align=PP_ALIGN.CENTER)


# ─────────────────────────────────────────────────────────────────────────────
# Save
# ─────────────────────────────────────────────────────────────────────────────
out_path = "/home/user/RTD/ADC_Voltage_Measurement.pptx"
prs.save(out_path)
print(f"Saved: {out_path}")
print(f"Slides: {len(prs.slides)}")
