// ============================================================================
//  ai_dev.c  -  the AI Processing Engine "brain", in C (iverilog VPI).
//
//  The SystemVerilog wrapper (ai_engine_c/rtl/ai_engine_spi.sv) owns the SPI
//  slave (framing, status byte, coefficient length/checksum validation, the
//  self-timed processing LATENCY and the interrupt line). This C code owns the
//  actual PROCESSING: it stores the downloaded weights and runs the matched-
//  filter fault detector (ai_detect.h) over the sample stream. That algorithm is
//  shared verbatim with the offline golden (ai_golden.c) for cross-checking.
//
//  System functions:
//    $ai_reset()              soft/power-on reset
//    $ai_coeff(idx, val)      store weight[idx] (during LOAD_COEFF)
//    $ai_thresh(val)          set detection threshold (CTRL/THRESH write)
//    $ai_run(on)              enter/leave RUNNING (clears window on entry)
//    $ai_push(val) -> latched 1 iff a fault latched on this sample
//    $ai_result() -> {code[31:24], sample[23:16], index[15:0]}
//    $ai_clear()              clear the latched anomaly (READ_RESULT consumed)
// ============================================================================
#include <vpi_user.h>
#include <stdint.h>
#include <string.h>
#include "ai_detect.h"

#define RESULT_CODE 0xA1

static ai_state_t S;

static vpiHandle self(void) { return vpi_handle(vpiSysTfCall, 0); }
static int get_args(int *out, int max) {
    vpiHandle it = vpi_iterate(vpiArgument, self());
    int n = 0; vpiHandle a; s_vpi_value v; v.format = vpiIntVal;
    if (!it) return 0;
    while ((a = vpi_scan(it)) && n < max) { vpi_get_value(a, &v); out[n++] = v.value.integer; }
    return n;
}
static void put_ret(int val) {
    s_vpi_value v; v.format = vpiIntVal; v.value.integer = val;
    vpi_put_value(self(), &v, 0, vpiNoDelay);
}

static PLI_INT32 reset_ctf (PLI_BYTE8 *x) { (void)x; ai_init(&S); return 0; }

static PLI_INT32 coeff_ctf (PLI_BYTE8 *x) {
    int a[2]={0}; (void)x; get_args(a, 2);
    if (a[0] >= 0 && a[0] < AI_NW) S.w[a[0]] = (int8_t)a[1];   // signed weight
    return 0;
}
static PLI_INT32 thresh_ctf(PLI_BYTE8 *x) { int a[1]={0}; (void)x; get_args(a,1); S.thresh = (uint8_t)a[0]; return 0; }

static PLI_INT32 run_ctf   (PLI_BYTE8 *x) {
    int a[1]={0}; (void)x; get_args(a,1);
    int on = a[0] & 1;
    if (on && !S.running) ai_start(&S);      // fresh capture on RUN rising
    S.running = on;
    return 0;
}
static PLI_INT32 push_ctf  (PLI_BYTE8 *x) { int a[1]={0}; (void)x; get_args(a,1); put_ret(ai_step(&S,(uint8_t)a[0])); return 0; }
static PLI_INT32 result_ctf(PLI_BYTE8 *x) {
    (void)x;
    put_ret(((uint32_t)RESULT_CODE << 24) | ((uint32_t)S.off_sample << 16) | S.off_index);
    return 0;
}
static PLI_INT32 clear_ctf (PLI_BYTE8 *x) { (void)x; S.latched = 0; return 0; }
static PLI_INT32 size32    (PLI_BYTE8 *x) { (void)x; return 32; }

static void setup(void) {
    s_vpi_systf_data d;
    struct { const char *n; PLI_INT32 (*f)(PLI_BYTE8*); int func; } t[] = {
        {"$ai_reset",  reset_ctf,  0}, {"$ai_coeff", coeff_ctf,  0},
        {"$ai_thresh", thresh_ctf, 0}, {"$ai_run",   run_ctf,    0},
        {"$ai_push",   push_ctf,   1}, {"$ai_result",result_ctf, 1},
        {"$ai_clear",  clear_ctf,  0},
    };
    for (unsigned i = 0; i < sizeof(t)/sizeof(t[0]); i++) {
        memset(&d, 0, sizeof(d));
        d.tfname = (PLI_BYTE8*)t[i].n; d.calltf = t[i].f;
        if (t[i].func) { d.type = vpiSysFunc; d.sysfunctype = vpiIntFunc; d.sizetf = size32; }
        else           { d.type = vpiSysTask; }
        vpi_register_systf(&d);
    }
}
void (*vlog_startup_routines[])(void) = { setup, 0 };
