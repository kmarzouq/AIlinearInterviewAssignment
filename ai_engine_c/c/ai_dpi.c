// ============================================================================
//  ai_dpi.c  -  the AI Processing Engine "brain", in C, via SystemVerilog DPI-C
//  (Verilator's native C interface; replaces the old iverilog-VPI ai_dev.c).
//
//  The SV wrapper (ai_engine_spi.sv) owns the SPI slave / status / framing; this
//  C owns the PROCESSING: it stores the downloaded weights and runs the matched-
//  filter fault detector (ai_detect.h), shared verbatim with the offline golden
//  (ai_golden.c). Every ai_push() times the real computation on THIS host with
//  the cycle counter (rdtsc on x86) so the wrapper can delay the result by that
//  many pico clock cycles.
//
//  DPI functions (imported "DPI-C" in ai_engine_spi.sv):
//    void ai_reset()             soft/power-on reset
//    void ai_coeff(idx, val)     store weight[idx] (during LOAD_COEFF)
//    void ai_thresh(val)         set detection threshold
//    void ai_run(on)             enter/leave RUNNING (clears window on entry)
//    int  ai_push(val) -> 1 iff a fault latched on this sample
//    int  ai_cycles()  -> host CPU cycles the last ai_push() took
//    int  ai_result()  -> {code[31:24], sample[23:16], index[15:0]}
//    void ai_clear()             clear the latched anomaly
// ============================================================================
#include <stdint.h>
#include "ai_detect.h"

#if defined(__x86_64__) || defined(__i386__)
#include <x86intrin.h>
static inline unsigned long long host_cycles(void) { return __rdtsc(); }
#else
#include <time.h>
static inline unsigned long long host_cycles(void) {
    struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t);
    return (unsigned long long)t.tv_sec * 1000000000ull + (unsigned long long)t.tv_nsec;
}
#endif

#define RESULT_CODE 0xA1
#define CYC_MIN 1u
#define CYC_MAX 5000u

static ai_state_t S;
static uint32_t   last_cycles = CYC_MIN;

#ifdef __cplusplus
extern "C" {          // Verilator compiles user files as C++ -> keep C linkage for DPI
#endif

void ai_reset(void)             { ai_init(&S); }
void ai_coeff(int idx, int val) { if (idx >= 0 && idx < AI_NW) S.w[idx] = (int8_t)val; }
void ai_thresh(int val)         { S.thresh = (uint8_t)val; }
void ai_run(int on)             { on &= 1; if (on && !S.running) ai_start(&S); S.running = on; }

int  ai_push(int val) {
    unsigned long long t0 = host_cycles();
    int latched = ai_step(&S, (uint8_t)val);           // the actual computation
    unsigned long long dt = host_cycles() - t0;
    if (dt < CYC_MIN) dt = CYC_MIN;
    if (dt > CYC_MAX) dt = CYC_MAX;
    last_cycles = (uint32_t)dt;
    return latched;
}
int  ai_cycles(void) { return (int)last_cycles; }
int  ai_result(void) {
    return (int)(((uint32_t)RESULT_CODE << 24) | ((uint32_t)S.off_sample << 16) | S.off_index);
}
void ai_clear(void)  { S.latched = 0; }

#ifdef __cplusplus
}
#endif
