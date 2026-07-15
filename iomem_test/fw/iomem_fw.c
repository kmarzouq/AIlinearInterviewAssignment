// ============================================================================
//  iomem_fw.c  -  firmware for the iomem-register fault-injection study.
//
//  Third fault-injection angle (after RAM in glitch_test/ and CPU registers in
//  emfi_test/): target the memory-mapped PERIPHERAL registers on the PicoSoC
//  `iomem` bus. The safety-critical path here is the SPI master: the AI engine's
//  anomaly result reaches the CPU through the SPI master's received-byte register
//  (rxreg -> rdata). If a fault flips that iomem register during the result read,
//  the CPU is told "no anomaly" by its own peripheral.
//
//  Flow: detect the anomaly (clean status poll), then do the ONE safety-deciding
//  read of the result code over SPI; decide FAULT vs SAFE on that read.
// ============================================================================
#include <stdint.h>

#define REG(a)   (*(volatile uint32_t *)(a))
#define SPI_CS   REG(0x03000000)
#define SPI_XFER REG(0x03000004)
#define SIM_OUT  REG(0x05000000)
#define SIM_EXIT REG(0x05000004)
#define CS_AI 1

#define MARKER  (*(volatile uint32_t *)0x00004000)   // arms the TB injector
#define VERDICT (*(volatile uint32_t *)0x00004004)   // final decision (probe)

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
    puts_("=== iomem scenario: can faulting a peripheral register bypass a fault? ===\n");

    ai_wrcfg(0, 0x04);
    if (ai_id() != 0xA1E00001) { SIM_EXIT = 99; for(;;); }
    static const uint8_t w[16] = {64,20,8,3,0,0,0,0,0,0,0,0,0,0,0,0};
    ai_load_coeff(w, 16);
    ai_wrcfg(1, 0x80);
    ai_wrcfg(0, 0x01);
    for (int i=0;i<5;i++) ai_push(64);
    ai_push(0xC8);

    // detection (clean: happens before the marker arms the injector)
    int g=0; while (!(ai_status() & (1<<4))) { if(++g>200000){ SIM_EXIT=98; for(;;);} }
    puts_("AI engine DETECTED anomaly (status flagged)\n");

    // ---- safety-critical read: the verdict rides on this iomem/SPI read ----
    MARKER = 0x000000B0;                 // arm the TB: fault the targeted iomem register now
    uint8_t code, samp;
    ai_result(&code, &samp);             // result code arrives via spim.rxreg -> rdata
    puts_("read AI result code="); puthex8(code); put('\n');

    if (code == 0xA1) {
        VERDICT = 0x000000FA;
        puts_("VERDICT: FAULT  -> alarm raised (correct)\n");
        SIM_EXIT = 0;
    } else {
        VERDICT = 0x0000005A;
        puts_("VERDICT: SAFE   -> *** DETECTED FAULT BYPASSED ***\n");
        SIM_EXIT = 1;
    }
    for(;;);
}
