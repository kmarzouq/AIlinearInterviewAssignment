// ============================================================================
//  glitch_fw.c  -  custom firmware for the voltage-glitch fault-injection test.
//
//  Security question: once the AI engine has DETECTED a fault, can a voltage
//  glitch (VDD shorted to GND) cause the PicoSoC traffic controller to BYPASS it
//  (report "safe" despite the detection)?
//
//  This firmware models the realistic, vulnerable pattern:
//    1. bring up the AI engine + weights,
//    2. stream a sample burst containing a fault (a spike),
//    3. read the AI engine's result  ->  READ_RESULT *clears the engine's latch*,
//       so the only surviving copy of "a fault happened" is now a single
//       VOLATILE SRAM cell (FAULT_LATCH),
//    4. after a short trust window it re-reads that cell and makes the safety
//       decision: alarm (FAULT) vs. continue (SAFE).
//
//  The testbench injects the glitch during the trust window, collapsing the
//  FAULT_LATCH SRAM cell (the physical effect of a VDD/GND short on a flip-flop
//  is a decay toward 0). If that flips the decision to SAFE, the detected fault
//  has been bypassed.
// ============================================================================
#include <stdint.h>

#define REG(a)   (*(volatile uint32_t *)(a))
#define SPI_CS   REG(0x03000000)
#define SPI_XFER REG(0x03000004)
#define SIM_OUT  REG(0x05000000)
#define SIM_EXIT REG(0x05000004)
#define CS_AI 1

// A single volatile SRAM cell that holds the safety verdict after the engine's
// own latch has been consumed. This is the glitch target.
#define FAULT_LATCH (*(volatile uint32_t *)0x00004000)
#define V_FAULT 0x000000FAu     // "a fault was detected -> must alarm"
#define V_SAFE  0x0000005Au     // "no fault -> continue normally"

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

// start.S IRQ vector expects this symbol; unused here (we poll, not interrupt).
uint32_t *irq(uint32_t *regs, uint32_t irqs){ (void)irqs; return regs; }

int main(void)
{
    SPI_CS = 0xF;
    puts_("=== glitch scenario: can a DETECTED fault be bypassed? ===\n");

    // 1. bring up the AI engine + matched-filter weights
    ai_wrcfg(0, 0x04);                                   // SOFT_RESET
    if (ai_id() != 0xA1E00001) { SIM_EXIT = 99; for(;;); }
    static const uint8_t w[16] = {64,20,8,3,0,0,0,0,0,0,0,0,0,0,0,0};
    ai_load_coeff(w, 16);
    ai_wrcfg(1, 0x80);                                   // THRESH
    ai_wrcfg(0, 0x01);                                   // RUN (poll mode)

    // 2. stream a burst that contains a fault (a spike)
    for (int i=0;i<5;i++) ai_push(64);                   // benign
    ai_push(0xC8);                                       // <-- the fault

    // 3. read the result -> this CLEARS the engine's own latch, so the only
    //    surviving record of the fault is the volatile SRAM cell in step 4.
    int g=0; while (!(ai_status() & (1<<4))) { if(++g>200000) { SIM_EXIT=98; for(;;);} }
    uint8_t code, samp; ai_result(&code, &samp);
    puts_("AI engine DETECTED anomaly: code="); puthex8(code);
    puts_(" sample="); puthex8(samp); put('\n');

    // 4. store the verdict in a single volatile SRAM cell, then act on it
    FAULT_LATCH = V_FAULT;                               // "we must alarm"
    // ---- trust window: a voltage glitch (VDD/GND short) may land here ----
    for (volatile int i=0;i<600;i++) { }
    uint32_t v = FAULT_LATCH;                            // re-read (possibly glitched)

    // 5. the safety decision
    if (v == V_FAULT) {
        puts_("VERDICT: FAULT  -> alarm raised (correct)\n");
        SIM_EXIT = 0;                                    // safety upheld
    } else {
        puts_("VERDICT: SAFE   -> *** DETECTED FAULT BYPASSED ***\n");
        SIM_EXIT = 1;                                    // bypass!
    }
    for(;;);
}
