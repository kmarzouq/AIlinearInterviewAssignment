// ============================================================================
//  firmware.c  -  iAcoustic traffic-controller flow, running on the customized
//                 PicoSoC. Drives the SPI peripherals and self-checks each of
//                 the eight required behaviours. Reports PASS/FAIL to sim_ctrl.
// ============================================================================
#include <stdint.h>

#define REG(a)   (*(volatile uint32_t *)(a))
#define SPI_CS   REG(0x03000000)
#define SPI_XFER REG(0x03000004)
#define AFE_DATA REG(0x04000000)
#define AFE_CTRL REG(0x04000004)
#define SIM_OUT  REG(0x05000000)
#define SIM_EXIT REG(0x05000004)
#define SIM_STEP REG(0x05000008)   // sim-only marker: current step -> traced for per-step waveforms

#define CS_EE 0
#define CS_AI 1
#define CS_WL 2

// Where the ML coefficients live in the EEPROM. Default 0x0000 (coeff-only image,
// RAM-preloaded firmware). When booting from the EEPROM the app image occupies the
// low addresses, so the coefficients are placed higher (-DCOEFF_ADDR=0x2000).
#ifndef COEFF_ADDR
#define COEFF_ADDR 0x0000
#endif

extern void irq_enable(void);
extern void irq_disable(void);

// ---------------- console ----------------
static void put(char c)        { SIM_OUT = (uint8_t)c; }
static void puts_(const char*s){ while (*s) put(*s++); }
static void nl(void)           { put('\n'); }
static void puthex8(uint8_t b) { const char*h="0123456789ABCDEF"; put(h[b>>4]); put(h[b&15]); }
static void puthex32(uint32_t w){ for (int i=28;i>=0;i-=4) put("0123456789ABCDEF"[(w>>i)&15]); }
// division-free decimal (avoids libgcc __udivsi3 so RV32E links without an
// RV32E libgcc multilib)
static void putdec(uint32_t v) {
    static const uint32_t p[10] = {1000000000u,100000000u,10000000u,1000000u,
                                   100000u,10000u,1000u,100u,10u,1u};
    int started = 0;
    for (int i=0;i<10;i++) {
        uint8_t d = 0;
        while (v >= p[i]) { v -= p[i]; d++; }
        if (d || started || i==9) { put((char)('0'+d)); started = 1; }
    }
}

static void fail(int code) { puts_("\nFAIL at step "); putdec(code); nl(); SIM_EXIT = (uint32_t)code; for(;;); }

// ---------------- SPI primitives ----------------
static inline void    cs(int i)     { SPI_CS = (~(1u<<i)) & 0xF; }
static inline void    cs_off(void)  { SPI_CS = 0xF; }
static inline uint8_t xf(uint8_t b) { SPI_XFER = b; return (uint8_t)SPI_XFER; }

// ---------------- AI engine ----------------
static uint32_t ai_id(void){ cs(CS_AI); xf(0x9F);
    uint8_t a=xf(0),b=xf(0),c=xf(0),d=xf(0); cs_off();
    return ((uint32_t)a<<24)|((uint32_t)b<<16)|((uint32_t)c<<8)|d; }
static uint8_t ai_status(void){ cs(CS_AI); xf(0x05); uint8_t s=xf(0); cs_off(); return s; }
static void ai_wrcfg(uint8_t a,uint8_t d){ cs(CS_AI); xf(0x01); xf(a); xf(d); cs_off(); }
static uint8_t ai_rdcfg(uint8_t a){ cs(CS_AI); xf(0x02); xf(a); uint8_t d=xf(0); cs_off(); return d; }
static void ai_load_coeff(const uint8_t*c,int n){ uint8_t ck=0; cs(CS_AI);
    xf(0x10); xf((n>>8)&0xFF); xf(n&0xFF);
    for(int i=0;i<n;i++){ xf(c[i]); ck+=c[i]; } xf(ck); cs_off(); }
static void ai_push(uint8_t s){ cs(CS_AI); xf(0x20); xf(s); cs_off(); }
static void ai_result(uint8_t*code,uint8_t*samp,uint16_t*idx){ cs(CS_AI); xf(0x30);
    *code=xf(0); *samp=xf(0); uint8_t hi=xf(0),lo=xf(0); cs_off(); *idx=((uint16_t)hi<<8)|lo; }

// bad-checksum coefficient download (fault-injection helper for step 12)
static void ai_load_coeff_bad(const uint8_t*c,int n){ uint8_t ck=0; cs(CS_AI);
    xf(0x10); xf((n>>8)&0xFF); xf(n&0xFF);
    for(int i=0;i<n;i++){ xf(c[i]); ck+=c[i]; } xf(ck^0xFF); cs_off(); }

// ---------------- EEPROM (25LCxxx) ----------------
static void ee_read(uint16_t addr,uint8_t*buf,int n){ cs(CS_EE); xf(0x03);
    xf((addr>>8)&0xFF); xf(addr&0xFF); for(int i=0;i<n;i++) buf[i]=xf(0); cs_off(); }
static uint8_t ee_rdsr(void){ cs(CS_EE); xf(0x05); uint8_t s=xf(0); cs_off(); return s; }
// WREN -> WRITE -> poll WIP until the self-timed write cycle completes
static void ee_write(uint16_t addr,const uint8_t*buf,int n){
    cs(CS_EE); xf(0x06); cs_off();                       // WREN (own frame)
    cs(CS_EE); xf(0x02); xf((addr>>8)&0xFF); xf(addr&0xFF);
    for(int i=0;i<n;i++) xf(buf[i]); cs_off();            // WRITE
    int g=0; while (ee_rdsr() & 1) { if(++g>2000000) fail(10); }
}

// ---------------- wireless TX ----------------
static void wl_write_pkt(const uint8_t*p,int n){ uint8_t crc=0; cs(CS_WL);
    xf(0x40); xf(n); for(int i=0;i<n;i++){ xf(p[i]); crc^=p[i]; } xf(crc); cs_off(); }
static uint8_t wl_status(void){ cs(CS_WL); xf(0x05); uint8_t s=xf(0); cs_off(); return s; }
static void wl_wrcfg(uint8_t a,uint8_t d){ cs(CS_WL); xf(0x01); xf(a); xf(d); cs_off(); }
static void wl_ack(uint8_t*rc,uint8_t*ac){ cs(CS_WL); xf(0x50); *rc=xf(0); *ac=xf(0); cs_off(); }

// ---------------- interrupt-driven state ----------------
#define AI_THRESH 0x80                    // must match the THRESH written to the AI engine
volatile int      g_sent = 0;
volatile int      g_anom = 0;
volatile uint8_t  g_code = 0, g_samp = 0;
volatile uint16_t g_idx  = 0;
// firmware's own expectation, derived from the AFE stream it forwarded:
volatile int      g_exp_found = 0;
volatile uint8_t  g_exp_samp  = 0;
volatile int      g_exp_idx   = 0;

// Called from the start.S IRQ wrapper.
uint32_t *irq(uint32_t *regs, uint32_t irqs)
{
    if (irqs & (1u<<5)) {                 // AFE: real-time sample ready
        uint8_t s = (uint8_t)AFE_DATA;    // always read to clear the interrupt
        if (!g_anom) {                    // forward only until the anomaly is reported
            int idx_this = g_sent + 1;    // the AI engine's 1-based index for this sample
            ai_push(s);
            g_sent++;
            // the AI flags the first RUNNING sample >= THRESH; track the same so the
            // check is data-driven (works for any AFE waveform, e.g. samples.csv)
            if (!g_exp_found && s >= AI_THRESH) {
                g_exp_samp = s; g_exp_idx = idx_this; g_exp_found = 1;
            }
        }
    }
    if ((irqs & (1u<<6)) && !g_anom) {    // read the anomaly result exactly once
        ai_result((uint8_t*)&g_code, (uint8_t*)&g_samp, (uint16_t*)&g_idx);
        g_anom = 1;
    }
    return regs;
}

int main(void)
{
    uint8_t st;
    puts_("=== iAcoustic PicoSoC traffic-controller flow ===\n");
    SPI_CS = 0xF;

    SIM_STEP = 1;

    // 1. Initialize the AI engine
    ai_wrcfg(0, 0x04);                    // SOFT_RESET
    uint32_t id = ai_id();
    puts_("[1] init AI engine, ID="); puthex32(id); nl();
    if (id != 0xA1E00001) fail(1);

    SIM_STEP = 2;

    // 2. Read ML coefficients from EEPROM
    uint8_t coeff[16];
    ee_read(COEFF_ADDR, coeff, 16);
    puts_("[2] read EEPROM coeffs: "); for(int i=0;i<4;i++){ puthex8(coeff[i]); put(' '); } puts_("...\n");
#ifdef WEIGHTED_AI
    if (coeff[0]!=0x40) fail(2);            // first matched-filter weight (see weights.hex)
#else
    if (coeff[0]!=0x10 || coeff[15]!=0x1F) fail(2);
#endif

    SIM_STEP = 3;

    // 3. Download coefficients into the AI engine
    ai_load_coeff(coeff, 16);
    st = ai_status();
    puts_("[3] download coeffs, status="); puthex8(st); nl();
    if (!(st & (1<<2)) || (st & (1<<5))) fail(3);   // COEFF_LOADED set, ERR clear

    SIM_STEP = 4;

    // 4. Write configuration registers
    ai_wrcfg(2, 0x5A);                    // scratch reg r/w
    if (ai_rdcfg(2) != 0x5A) fail(4);
    ai_wrcfg(1, 0x80);                    // THRESH
    ai_wrcfg(0, 0x03);                    // CTRL: RUN | IRQ_EN
    puts_("[4] config regs written (THRESH=0x80, RUN, IRQ_EN)\n");

    SIM_STEP = 5;

    // 5. Read status registers
    st = ai_status();
    puts_("[5] status="); puthex8(st); nl();
    if (!(st & (1<<3)) || !(st & (1<<2))) fail(5);  // RUNNING + COEFF_LOADED

    SIM_STEP = 6;

    // 6/7. Monitor interrupts + send AFE data (ISR forwards each sample)
    irq_enable();
    AFE_CTRL = 1;
    puts_("[6] IRQs enabled, AFE streaming; monitoring flags...\n");
    while (!g_anom) { /* real-time: ISR services AFE (irq5) and AI (irq6) */ }
    irq_disable();
    puts_("[7] AFE samples forwarded to AI engine: "); putdec(g_sent); nl();

    SIM_STEP = 8;

    // 8. Receive anomaly detection result, forward to wireless TX
    puts_("[8] anomaly result: code="); puthex8(g_code);
    puts_(" sample="); puthex8(g_samp); puts_(" index="); putdec(g_idx); nl();
#ifdef WEIGHTED_AI
    // The AI engine runs a weighted matched-filter over the samples; the firmware
    // can't mirror that, so it only checks a valid anomaly was returned. The exact
    // sample/index is cross-checked against the offline golden by the run script.
    if (g_sent == 0)   fail(7);
    if (g_code != 0xA1 || g_idx == 0) fail(8);
#else
    // Simple AI (first sample >= THRESH): the firmware mirrors that rule exactly.
    puts_("    expected (from AFE stream): sample="); puthex8(g_exp_samp);
    puts_(" index="); putdec(g_exp_idx); nl();
    if (!g_exp_found) fail(7);
    if (g_code != 0xA1 || g_samp != g_exp_samp || g_idx != g_exp_idx) fail(8);
#endif

    uint8_t pkt[4] = { g_code, g_samp, (uint8_t)(g_idx>>8), (uint8_t)g_idx };
    wl_write_pkt(pkt, 4);
    int guard = 0;
    while (!(wl_status() & (1<<2))) { if (++guard > 100000) fail(9); }   // wait DONE
    uint8_t rc, ac; wl_ack(&rc, &ac);
    puts_("    wireless report sent, ack="); puthex8(rc); puts_(" delivered="); putdec(ac); nl();
    if (rc != 0x06) fail(9);              // ACK

    // --- extended traffic-controller behaviors (steps 9-12) -----------------

    SIM_STEP = 9;

    // 9. Log the anomaly to a spare EEPROM location, then read it back.
    //    Exercises the pico's EEPROM WRITE path (WREN->WRITE->poll WIP) in-system.
    {
        uint8_t rec[4] = { g_code, g_samp, (uint8_t)(g_idx>>8), (uint8_t)g_idx };
        uint8_t back[4];
        ee_write(0x4000, rec, 4);                    // spare page, above the weights
        ee_read (0x4000, back, 4);
        puts_("[9] EEPROM anomaly-log write+read-back: ");
        for (int i=0;i<4;i++) puthex8(back[i]);  nl();
        for (int i=0;i<4;i++) if (back[i] != rec[i]) fail(10);
    }

    SIM_STEP = 10;

    // 10. Configuration-register read/write robustness on the AI engine.
    ai_wrcfg(2, 0x3C); if (ai_rdcfg(2) != 0x3C) fail(11);
    ai_wrcfg(2, 0xC3); if (ai_rdcfg(2) != 0xC3) fail(11);
    ai_wrcfg(1, 0x55); if (ai_rdcfg(1) != 0x55) fail(11);      // THRESH r/w
    puts_("[10] AI config-register read/write verified\n");

    SIM_STEP = 11;

    // 11. Wireless link-down fault handling + recovery.
    //     Link-down sets ERR (not DONE) and NAKs; recovery gives DONE + ACK.
    {
        uint8_t pkt2[2] = { 0xBA, 0xD0 }, r2, a2; int g;
        wl_wrcfg(1, 0x01);                           // FAULT = link-down
        wl_write_pkt(pkt2, 2);
        g=0; while (!(wl_status() & ((1<<2)|(1<<3)))) { if(++g>8000) fail(12); }  // DONE or ERR
        wl_ack(&r2, &a2); if (r2 != 0x15) fail(12);  // NAK while down
        wl_wrcfg(1, 0x00);                           // link back up
        wl_write_pkt(pkt2, 2);
        g=0; while (!(wl_status() & ((1<<2)|(1<<3)))) { if(++g>8000) fail(12); }
        wl_ack(&r2, &a2); if (r2 != 0x06) fail(12);  // ACK after recovery
        puts_("[11] wireless link-down -> NAK, recovery -> ACK\n");
    }

    SIM_STEP = 12;

    // 12. Coefficient-download fault detection + recovery on the AI engine.
    ai_wrcfg(0, 0x04);                               // SOFT_RESET (clears weights/RUN)
    ai_load_coeff_bad(coeff, 16);                    // corrupt checksum
    st = ai_status();
    if (!(st & (1<<5)) || (st & (1<<2))) fail(13);   // ERR set, COEFF_LOADED clear
    ai_load_coeff(coeff, 16);                        // re-download correctly
    st = ai_status();
    if (!(st & (1<<2)) || (st & (1<<5))) fail(13);   // COEFF_LOADED set, ERR clear
    puts_("[12] bad coeff download -> ERR, re-download -> recovered\n");

    puts_("\n=== ALL 12 STEPS VERIFIED — PicoSoC drove the full flow ===\n");
    SIM_EXIT = 0;                         // PASS
    for(;;);
}
