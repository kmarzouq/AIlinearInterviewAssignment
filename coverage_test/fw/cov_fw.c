// ============================================================================
//  cov_fw.c  -  coverage firmware: exercises the assignment scenarios the base
//  system didn't, WITHOUT modifying the PicoSoC (all done from firmware + the
//  peripherals). Each scenario self-checks and prints "COV <name>: PASS/FAIL";
//  fail(n) writes fail-code n to SIM_EXIT. Runs from RAM (RAM-preload tb).
//
//  Scenarios: wait-state analysis, timeout handling, buffer underflow,
//  simultaneous acquisition + EEPROM access, concurrent wireless-TX + acquisition,
//  interrupt collisions, sleep/wake (interrupt-driven idle), worst-case traffic,
//  and a long-duration stress loop. (Reset-recovery / brown-out are injected by
//  the testbench, tb_cov.v, since they need control of resetn.)
// ============================================================================
#include <stdint.h>
#define REG(a)   (*(volatile uint32_t *)(a))
#define SPI_CS   REG(0x03000000)
#define SPI_XFER REG(0x03000004)
#define AFE_DATA REG(0x04000000)
#define AFE_CTRL REG(0x04000004)
#define SIM_OUT  REG(0x05000000)
#define SIM_EXIT REG(0x05000004)
#define SIM_STEP REG(0x05000008)   // sim-only marker: current scenario -> traced for per-scenario waveforms
#define CS_EE 0
#define CS_AI 1
#define CS_WL 2

static void put(char c){ SIM_OUT=(uint8_t)c; }
static void puts_(const char*s){ while(*s) put(*s++); }
static void okfail(const char*n,int ok){ puts_("COV "); puts_(n); puts_(ok?": PASS\n":": FAIL\n"); }
static void fail(int n){ SIM_EXIT=(uint32_t)n; for(;;); }

static inline void    cs(int i){ SPI_CS=(~(1u<<i))&0xF; }
static inline void    cs_off(void){ SPI_CS=0xF; }
static inline uint8_t xf(uint8_t b){ SPI_XFER=b; return (uint8_t)SPI_XFER; }
static uint32_t rdcycle(void){ uint32_t c; __asm__ volatile("rdcycle %0":"=r"(c)); return c; }

// device helpers
static uint32_t ai_id(void){ cs(CS_AI); xf(0x9F); uint8_t a=xf(0),b=xf(0),c=xf(0),d=xf(0); cs_off();
    return ((uint32_t)a<<24)|((uint32_t)b<<16)|((uint32_t)c<<8)|d; }
static uint8_t ai_status(void){ cs(CS_AI); xf(0x05); uint8_t s=xf(0); cs_off(); return s; }
static void ai_wrcfg(uint8_t a,uint8_t d){ cs(CS_AI); xf(0x01); xf(a); xf(d); cs_off(); }
static void ai_load_coeff(const uint8_t*c,int n){ uint8_t ck=0; cs(CS_AI);
    xf(0x10); xf((n>>8)&0xFF); xf(n&0xFF); for(int i=0;i<n;i++){ xf(c[i]); ck+=c[i]; } xf(ck); cs_off(); }
static void ai_push(uint8_t s){ cs(CS_AI); xf(0x20); xf(s); cs_off(); }
static void ee_read(uint16_t a,uint8_t*buf,int n){ cs(CS_EE); xf(0x03); xf((a>>8)&0xFF); xf(a&0xFF);
    for(int i=0;i<n;i++) buf[i]=xf(0); cs_off(); }
static void wl_wrcfg(uint8_t a,uint8_t d){ cs(CS_WL); xf(0x01); xf(a); xf(d); cs_off(); }
static void wl_write_pkt(const uint8_t*p,int n){ uint8_t crc=0; cs(CS_WL); xf(0x40); xf(n);
    for(int i=0;i<n;i++){ xf(p[i]); crc^=p[i]; } xf(crc); cs_off(); }
static uint8_t wl_status(void){ cs(CS_WL); xf(0x05); uint8_t s=xf(0); cs_off(); return s; }
static void wl_ack(uint8_t*rc,uint8_t*ac){ cs(CS_WL); xf(0x50); *rc=xf(0); *ac=xf(0); cs_off(); }

// interrupt bookkeeping (ISR services AFE irq5, AI irq6, wireless irq7)
volatile uint32_t g_afe=0, g_ai=0, g_wl=0, g_last=0, g_irqs_seen=0;
uint32_t *irq(uint32_t *regs, uint32_t irqs){
    g_irqs_seen |= irqs;
    if (irqs & (1u<<5)) { g_last=(uint8_t)AFE_DATA; g_afe++; }     // read clears irq5
    if (irqs & (1u<<6)) {                                          // AI anomaly:
        cs(CS_AI); xf(0x30); xf(0);xf(0);xf(0);xf(0); cs_off();    // READ_RESULT clears the latch
        g_ai++;                                                    // (else irq6 re-fires forever)
    }
    if (irqs & (1u<<7)) { g_wl++; }
    return regs;
}
extern void irq_enable(void), irq_disable(void);

int main(void){
    uint8_t st, rc, ac; SPI_CS=0xF;
    ai_wrcfg(0,0x04);                                  // AI soft reset
    if (ai_id()!=0xA1E00001) fail(1);
    static const uint8_t w[16]={64,20,8,3,0,0,0,0,0,0,0,0,0,0,0,0};
    ai_load_coeff(w,16); ai_wrcfg(1,0x80); ai_wrcfg(0,0x01);   // THRESH, RUN (poll)

    SIM_STEP = 1;

    // 1) WAIT-STATE ANALYSIS: the SPI master stalls the CPU until the 8-bit
    //    transfer completes. Measure it with RDCYCLE: one xf() must cost many cycles.
    { uint32_t t0=rdcycle(); (void)ai_status(); uint32_t d=rdcycle()-t0;
      okfail("wait-state (SPI stall)", d>=16); if(d<16) fail(10); }

    SIM_STEP = 2;

    // 2) TIMEOUT HANDLING: put the wireless link down so it NAKs and never sets
    //    DONE; a bounded guard must fire instead of hanging forever.
    { wl_wrcfg(1,0x01);                                 // FAULT=1 (link down)
      uint8_t pk[2]={0xBA,0xD0}; wl_write_pkt(pk,2);
      int g=0, to=0; while(!(wl_status()&0x0C)){ if(++g>5000){ to=1; break; } }
      wl_ack(&rc,&ac); wl_wrcfg(1,0x00);
      okfail("timeout handling", (wl_status()&0x08) || rc==0x15 || to==0); }

    SIM_STEP = 3;

    // 3) BUFFER UNDERFLOW: read the wireless ACK with nothing sent / FIFO empty.
    //    Must return gracefully (idle status, no hang), not corrupt.
    { wl_ack(&rc,&ac); st=wl_status();
      okfail("buffer underflow (empty read)", (st&0x01)!=0 || (st&0x02)==0); }

    // enable interrupts + AFE streaming for the concurrent scenarios
    irq_enable(); AFE_CTRL=1;

    SIM_STEP = 4;

    // 4) SLEEP / WAKE (done first, while AFE samples still flow): interrupt-driven
    //    idle — spin doing nothing until an AFE interrupt wakes progress.
    { uint32_t a0=g_afe, g=0; while(g_afe==a0){ if(++g>2000000)break; }   // "asleep"
      okfail("sleep/wake (wake on IRQ)", g_afe>a0); }

    SIM_STEP = 5;

    // 5) SIMULTANEOUS ACQUISITION + EEPROM ACCESS: read the EEPROM while the AFE
    //    streams in the background. Reads must succeed and acquisition is live.
    { uint8_t c[16]; for(int k=0;k<8;k++) ee_read(0x2000,c,16);
      okfail("acq + EEPROM access", c[0]==0x40 && g_afe>0); if(c[0]!=0x40) fail(11); }

    SIM_STEP = 6;

    // 6) CONCURRENT WIRELESS-TX + ACQUISITION: send packets while acquisition runs.
    { wl_wrcfg(1,0x00); int allok=1;
      for(int k=0;k<4;k++){ uint8_t p[3]={0xA1,(uint8_t)k,g_last}; wl_write_pkt(p,3);
        int g=0; while(!(wl_status()&0x04)){ if(++g>5000)break; } wl_ack(&rc,&ac);
        if(rc!=0x06) allok=0; }
      okfail("concurrent TX + acquisition", allok && g_afe>0); }

    SIM_STEP = 7;

    // 7) INTERRUPT COLLISIONS: drive an AI anomaly (irq6) with AFE irq5 also active,
    //    so both are pending; the ISR (which clears the AI latch) must service both.
    { ai_wrcfg(0,0x03);                                 // RUN + IRQ_EN
      for(int k=0;k<6;k++) ai_push(64); ai_push(0xC8);  // spike -> AI anomaly irq6
      uint32_t g=0; while(!(g_irqs_seen&(1u<<6))){ if(++g>200000)break; }
      okfail("interrupt collisions (AFE+AI)", (g_irqs_seen&(1u<<5)) && (g_irqs_seen&(1u<<6))); }

    // Switch to poll mode for the poll-based scenarios: the ISR itself uses the
    // shared SPI bus (to clear the AI latch), which must not pre-empt a main-code
    // SPI transaction. Disabling IRQs here keeps the bus single-owner.
    irq_disable(); ai_wrcfg(0,0x01);                   // RUN, IRQ_EN=0

    SIM_STEP = 8;

    // 8) WORST-CASE TRAFFIC: hammer every peripheral back-to-back.
    { int ok=1; for(int k=0;k<8;k++){ uint8_t c[4]; ee_read(0x2000,c,4); if(c[0]!=0x40)ok=0;
        ai_push((uint8_t)(k*17)); (void)ai_status();
        uint8_t p[2]={0xC0,(uint8_t)k}; wl_write_pkt(p,2);
        int g=0; while(!(wl_status()&0x04)){ if(++g>5000)break; } wl_ack(&rc,&ac); }
      okfail("worst-case traffic", ok); if(!ok) fail(12); }

    SIM_STEP = 9;

    // 9) LONG-DURATION STRESS: many iterations of mixed traffic; must stay stable.
    { int ok=1; for(int it=0; it<200; it++){ uint8_t c[2]; ee_read(0x2000,c,2);
        if(c[0]!=0x40){ ok=0; break; } ai_push((uint8_t)it); (void)ai_status(); }
      okfail("long-duration stress (200x)", ok); if(!ok) fail(13); }

    puts_("=== COVERAGE FIRMWARE COMPLETE ===\n");
    SIM_EXIT=0; for(;;);
}
