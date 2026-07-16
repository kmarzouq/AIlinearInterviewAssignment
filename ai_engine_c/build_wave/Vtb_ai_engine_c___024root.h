// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_ai_engine_c.h for the primary calling header

#ifndef VERILATED_VTB_AI_ENGINE_C___024ROOT_H_
#define VERILATED_VTB_AI_ENGINE_C___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_ai_engine_c__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_ai_engine_c___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_ai_engine_c__DOT__sck;
        CData/*0:0*/ tb_ai_engine_c__DOT__cs_n;
        CData/*0:0*/ tb_ai_engine_c__DOT__si;
        CData/*0:0*/ tb_ai_engine_c__DOT__irq;
        CData/*0:0*/ tb_ai_engine_c__DOT__TSEL;
        CData/*7:0*/ tb_ai_engine_c__DOT__g_th;
        CData/*0:0*/ tb_ai_engine_c__DOT__g_found;
        CData/*7:0*/ tb_ai_engine_c__DOT__g_osamp;
        CData/*7:0*/ tb_ai_engine_c__DOT__s;
        CData/*7:0*/ tb_ai_engine_c__DOT__d;
        CData/*7:0*/ tb_ai_engine_c__DOT__code;
        CData/*7:0*/ tb_ai_engine_c__DOT__samp;
        CData/*7:0*/ tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wv;
        CData/*0:0*/ tb_ai_engine_c__DOT__so__en0;
        CData/*0:0*/ tb_ai_engine_c__DOT__dut__DOT__f_ready;
        CData/*0:0*/ tb_ai_engine_c__DOT__dut__DOT__f_busy;
        CData/*0:0*/ tb_ai_engine_c__DOT__dut__DOT__f_coeff;
        CData/*0:0*/ tb_ai_engine_c__DOT__dut__DOT__f_run;
        CData/*0:0*/ tb_ai_engine_c__DOT__dut__DOT__f_anom;
        CData/*0:0*/ tb_ai_engine_c__DOT__dut__DOT__f_err;
        CData/*7:0*/ tb_ai_engine_c__DOT__dut__DOT__status;
        CData/*7:0*/ tb_ai_engine_c__DOT__dut__DOT__coef_last;
        CData/*1:0*/ tb_ai_engine_c__DOT__dut__DOT__len_idx;
        CData/*3:0*/ tb_ai_engine_c__DOT__dut__DOT__phase;
        CData/*7:0*/ tb_ai_engine_c__DOT__dut__DOT__rx;
        CData/*2:0*/ tb_ai_engine_c__DOT__dut__DOT__bit_cnt;
        CData/*7:0*/ tb_ai_engine_c__DOT__dut__DOT__cmd;
        CData/*2:0*/ tb_ai_engine_c__DOT__dut__DOT__cfg_addr;
        CData/*2:0*/ tb_ai_engine_c__DOT__dut__DOT__olen;
        CData/*2:0*/ tb_ai_engine_c__DOT__dut__DOT__oidx;
        CData/*7:0*/ tb_ai_engine_c__DOT__dut__DOT__tx;
        CData/*2:0*/ tb_ai_engine_c__DOT__dut__DOT__tx_cnt;
        CData/*0:0*/ tb_ai_engine_c__DOT__dut__DOT__so_oe;
        CData/*0:0*/ tb_ai_engine_c__DOT__dut__DOT__so_bit;
        CData/*7:0*/ tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__datasum;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__120__mosi;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_push__219__s;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__221__mosi;
        CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__288__cond;
        CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__482__a;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__482__d;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__561__mosi;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_push__703__s;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__764__mosi;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__782__mosi;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__782__miso;
        CData/*3:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_coeff__791__a;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__793__mosi;
        CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__795__miso;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__cs_n__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__sck__0;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ tb_ai_engine_c__DOT__g_oidx;
        SData/*15:0*/ tb_ai_engine_c__DOT__idx;
        SData/*15:0*/ tb_ai_engine_c__DOT__dut__DOT__coef_len;
        SData/*15:0*/ tb_ai_engine_c__DOT__dut__DOT__coef_cnt;
        SData/*15:0*/ tb_ai_engine_c__DOT__dut__DOT__coef_sum;
        SData/*15:0*/ tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__nbytes;
        IData/*31:0*/ tb_ai_engine_c__DOT__errors;
        IData/*31:0*/ tb_ai_engine_c__DOT__checks;
        IData/*31:0*/ tb_ai_engine_c__DOT__t_prev;
        IData/*31:0*/ tb_ai_engine_c__DOT__cur_test;
        IData/*31:0*/ tb_ai_engine_c__DOT__g_slen;
    };
    struct {
        IData/*31:0*/ tb_ai_engine_c__DOT__id;
        IData/*31:0*/ tb_ai_engine_c__DOT__i;
        IData/*31:0*/ tb_ai_engine_c__DOT__k;
        IData/*31:0*/ tb_ai_engine_c__DOT__n;
        IData/*31:0*/ tb_ai_engine_c__DOT__iter;
        IData/*31:0*/ tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__q;
        IData/*31:0*/ tb_ai_engine_c__DOT__dut__DOT__res;
        IData/*31:0*/ tb_ai_engine_c__DOT__dut__DOT__proc_cycles;
        IData/*31:0*/ tb_ai_engine_c__DOT__dut__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__load_weights__481__mode;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<CData/*7:0*/, 16> tb_ai_engine_c__DOT__g_w;
        VlUnpacked<CData/*7:0*/, 16> tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp;
        VlUnpacked<CData/*7:0*/, 16> tb_ai_engine_c__DOT__dut__DOT__weights;
        VlUnpacked<CData/*7:0*/, 8> tb_ai_engine_c__DOT__dut__DOT__cfg;
        VlUnpacked<CData/*7:0*/, 8> tb_ai_engine_c__DOT__dut__DOT__obuf;
        VlUnpacked<CData/*0:0*/, 8> __Vm_traceActivity;
    };
    VlEvent tb_ai_engine_c__DOT__dut__DOT__ev_proc;
    VlQueue<CData/*7:0*/> tb_ai_engine_c__DOT__g_strm;
    VlQueue<CData/*7:0*/> tb_ai_engine_c__DOT__wbytes;
    VlQueue<CData/*7:0*/> tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wa;
    std::string tb_ai_engine_c__DOT__t_name;
    std::string tb_ai_engine_c__DOT__TESTFILT;
    std::string tb_ai_engine_c__DOT__unnamedblk1__DOT__vcd;
    std::string __Vtask_tb_ai_engine_c__DOT__check__288__msg;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h44776240__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<6> __VactTriggered;
    VlTriggerVec<6> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_ai_engine_c__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_ai_engine_c___024root(Vtb_ai_engine_c__Syms* symsp, const char* v__name);
    ~Vtb_ai_engine_c___024root();
    VL_UNCOPYABLE(Vtb_ai_engine_c___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
