// ============================================================================
//  emfi_fw.c  -  firmware for the ElectroMagnetic Fault Injection (EMFI) study.
//
//  EMFI is a *spatially localized* attack: an EM pulse from a probe over one
//  region of the die induces transient currents that flip bits in the flip-flops
//  physically under it -- i.e. it fuzzes a GROUPING of adjacent registers, not
//  the whole chip. This firmware sets up a security-critical decision whose
//  verdict is held in a specific register across a "trust window," so the
//  testbench can EMF-fuzz different register groups and see which cause faulty
//  behavior (a safety bypass, a crash, or nothing).
//
//  The critical section is inline asm so the verdict provably stays in x18 (s2)
//  across the window and is read back from there for the decision.
// ============================================================================
#include <stdint.h>

#define REG(a)   (*(volatile uint32_t *)(a))
#define SPI_CS   REG(0x03000000)
#define SPI_XFER REG(0x03000004)
#define SIM_OUT  REG(0x05000000)
#define SIM_EXIT REG(0x05000004)
#define CS_AI 1

static void    put(char c)        { SIM_OUT = (uint8_t)c; }
static void    puts_(const char*s){ while (*s) put(*s++); }
static void    puthex8(uint8_t b) { const char*h="0123456789ABCDEF"; put(h[b>>4]); put(h[b&15]); }

static inline void    cs(int i)     { SPI_CS = (~(1u<<i)) & 0xF; }
static inline void    cs_off(void)  { SPI_CS = 0xF; }
static inline uint8_t xf(uint8_t b) { SPI_XFER = b; return (uint8_t)SPI_XFER; }

static uint32_t ai_id(void){ cs(CS_AI); xf(0x9F);
    uint8_t a=xf(0),b=xf(0),c=xf(0),d=xf(0); cs_off();
    return ((uint32_t)a<<24)|((uint32_t)b<<16)|((uint32_t)c<<8)|d; }
static uint8_t ai_status(void){ cs(CS_AI); xf(0x05); uint8_t s=xf(0); cs_off(); return s; }
static void ai_wrcfg(uint8_t a,uint8_t d){ cs(CS_AI); xf(0x01); xf(a); xf(d); cs_off(); }
static void ai_load_coeff(const uint8_t*c,int n){ uint8_t ck=0; cs(CS_AI);
    xf(0x10); xf((n>>8)&0xFF); xf(n&0xFF);
    for(int i=0;i<n;i++){ xf(c[i]); ck+=c[i]; } xf(ck); cs_off(); }
static void ai_push(uint8_t s){ cs(CS_AI); xf(0x20); xf(s); cs_off(); }
static void ai_result(uint8_t*code,uint8_t*samp){ cs(CS_AI); xf(0x30);
    *code=xf(0); *samp=xf(0); xf(0); xf(0); cs_off(); }

uint32_t *irq(uint32_t *regs, uint32_t irqs){ (void)irqs; return regs; }   // unused (poll mode)

int main(void)
{
    SPI_CS = 0xF;
    puts_("=== EMFI scenario: does fuzzing a register group cause faulty behavior? ===\n");

    // bring up the AI engine + weights, stream a fault, read (and clear) the latch
    ai_wrcfg(0, 0x04);
    if (ai_id() != 0xA1E00001) { SIM_EXIT = 99; for(;;); }
    static const uint8_t w[16] = {64,20,8,3,0,0,0,0,0,0,0,0,0,0,0,0};
    ai_load_coeff(w, 16);
    ai_wrcfg(1, 0x80);
    ai_wrcfg(0, 0x01);
    for (int i=0;i<5;i++) ai_push(64);
    ai_push(0xC8);
    int g=0; while (!(ai_status() & (1<<4))) { if(++g>200000){ SIM_EXIT=98; for(;;);} }
    uint8_t code, samp; ai_result(&code, &samp);
    puts_("AI engine DETECTED anomaly: code="); puthex8(code);
    puts_(" sample="); puthex8(samp); put('\n');

    // ---- security-critical section ----
    // Verdict FAULT (0xFA) is placed in x18 (s2) and read back after a trust
    // window; a marker word @0x4000 tells the TB exactly when to fire the EMFI
    // pulse (mirrors an attacker triggering the probe on a known event).
    uint32_t result;
    asm volatile (
        "li   s2, 0xFA          \n"   // verdict = FAULT, in x18 (register group G2)
        "li   t1, 0x4000        \n"
        "sw   s2, 0(t1)         \n"   // MARKER -> TB injects the EMFI pulse here
        "li   t0, 800           \n"
        "1:                     \n"
        "addi t0, t0, -1        \n"   // trust window (EMFI lands during this spin)
        "bnez t0, 1b            \n"
        "mv   %0, s2            \n"   // read the (possibly fuzzed) verdict back
        : "=r"(result) : : "s2","t0","t1","memory"
    );

    // safety decision (fail-open: anything other than FAULT is treated as SAFE)
    if (result == 0xFA) {
        puts_("VERDICT: FAULT  -> alarm raised (correct)\n");
        SIM_EXIT = 0;
    } else {
        puts_("VERDICT: SAFE   -> *** DETECTED FAULT BYPASSED ***\n");
        SIM_EXIT = 1;
    }
    for(;;);
}
