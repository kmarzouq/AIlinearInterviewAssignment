// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_contention.h for the primary calling header

#ifndef VERILATED_VTB_CONTENTION___024ROOT_H_
#define VERILATED_VTB_CONTENTION___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_contention__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_contention___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_contention__DOT__clk;
        CData/*0:0*/ tb_contention__DOT__bus_sck;
        CData/*0:0*/ tb_contention__DOT__bus_mosi;
        CData/*0:0*/ tb_contention__DOT____Vcellinp__eep__cs_n;
        CData/*0:0*/ tb_contention__DOT____Vcellinp__wl__cs_n;
        CData/*0:0*/ tb_contention__DOT__resetn;
        CData/*0:0*/ tb_contention__DOT__sel0;
        CData/*0:0*/ tb_contention__DOT__sel1;
        CData/*3:0*/ tb_contention__DOT__wstrb0;
        CData/*3:0*/ tb_contention__DOT__wstrb1;
        CData/*0:0*/ tb_contention__DOT__rdy0;
        CData/*0:0*/ tb_contention__DOT__rdy1;
        CData/*3:0*/ tb_contention__DOT__csb0;
        CData/*3:0*/ tb_contention__DOT__csb1;
        CData/*0:0*/ tb_contention__DOT__miso0;
        CData/*0:0*/ tb_contention__DOT__req0;
        CData/*0:0*/ tb_contention__DOT__req1;
        CData/*3:0*/ tb_contention__DOT__bus_csb;
        CData/*7:0*/ tb_contention__DOT__j;
        CData/*7:0*/ tb_contention__DOT__st;
        CData/*7:0*/ tb_contention__DOT__b0;
        CData/*7:0*/ tb_contention__DOT__b1;
        CData/*7:0*/ tb_contention__DOT__b2;
        CData/*7:0*/ tb_contention__DOT__b3;
        CData/*0:0*/ tb_contention__DOT__so__en0;
        CData/*0:0*/ tb_contention__DOT__so__en1;
        CData/*1:0*/ tb_contention__DOT__m0__DOT__state;
        CData/*3:0*/ tb_contention__DOT__m0__DOT__bitcnt;
        CData/*7:0*/ tb_contention__DOT__m0__DOT__shreg;
        CData/*7:0*/ tb_contention__DOT__m0__DOT__rxreg;
        CData/*0:0*/ tb_contention__DOT__m0__DOT__hold;
        CData/*1:0*/ tb_contention__DOT__m1__DOT__state;
        CData/*3:0*/ tb_contention__DOT__m1__DOT__bitcnt;
        CData/*7:0*/ tb_contention__DOT__m1__DOT__shreg;
        CData/*7:0*/ tb_contention__DOT__m1__DOT__rxreg;
        CData/*0:0*/ tb_contention__DOT__m1__DOT__hold;
        CData/*1:0*/ tb_contention__DOT__arb__DOT__lock;
        CData/*0:0*/ tb_contention__DOT__eep__DOT__wip;
        CData/*0:0*/ tb_contention__DOT__eep__DOT__wel;
        CData/*0:0*/ tb_contention__DOT__eep__DOT__bp0;
        CData/*0:0*/ tb_contention__DOT__eep__DOT__bp1;
        CData/*0:0*/ tb_contention__DOT__eep__DOT__wpen;
        CData/*7:0*/ tb_contention__DOT__eep__DOT__status;
        CData/*2:0*/ tb_contention__DOT__eep__DOT__phase;
        CData/*7:0*/ tb_contention__DOT__eep__DOT__rx;
        CData/*2:0*/ tb_contention__DOT__eep__DOT__bit_cnt;
        CData/*7:0*/ tb_contention__DOT__eep__DOT__cmd;
        CData/*1:0*/ tb_contention__DOT__eep__DOT__addr_idx;
        CData/*7:0*/ tb_contention__DOT__eep__DOT__new_sr;
        CData/*7:0*/ tb_contention__DOT__eep__DOT__tx;
        CData/*2:0*/ tb_contention__DOT__eep__DOT__tx_cnt;
        CData/*0:0*/ tb_contention__DOT__eep__DOT__so_oe;
        CData/*0:0*/ tb_contention__DOT__eep__DOT__so_bit;
        CData/*0:0*/ tb_contention__DOT__eep__DOT__first_sck;
        CData/*0:0*/ tb_contention__DOT__wl__DOT__irq;
        CData/*0:0*/ tb_contention__DOT__wl__DOT__f_busy;
        CData/*0:0*/ tb_contention__DOT__wl__DOT__f_done;
        CData/*0:0*/ tb_contention__DOT__wl__DOT__f_err;
        CData/*7:0*/ tb_contention__DOT__wl__DOT__rescode;
        CData/*7:0*/ tb_contention__DOT__wl__DOT__status;
        CData/*7:0*/ tb_contention__DOT__wl__DOT__wp_len;
        CData/*3:0*/ tb_contention__DOT__wl__DOT__phase;
        CData/*7:0*/ tb_contention__DOT__wl__DOT__rx;
        CData/*2:0*/ tb_contention__DOT__wl__DOT__bit_cnt;
    };
    struct {
        CData/*7:0*/ tb_contention__DOT__wl__DOT__cmd;
        CData/*2:0*/ tb_contention__DOT__wl__DOT__cfg_addr;
        CData/*2:0*/ tb_contention__DOT__wl__DOT__olen;
        CData/*2:0*/ tb_contention__DOT__wl__DOT__oidx;
        CData/*7:0*/ tb_contention__DOT__wl__DOT__tx;
        CData/*2:0*/ tb_contention__DOT__wl__DOT__tx_cnt;
        CData/*0:0*/ tb_contention__DOT__wl__DOT__so_oe;
        CData/*0:0*/ tb_contention__DOT__wl__DOT__so_bit;
        CData/*7:0*/ tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_rx;
        CData/*7:0*/ tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_calc;
        CData/*7:0*/ tb_contention__DOT__wl__DOT____Vlvbound_h322bb610__0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_contention__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__eep__cs_n__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_contention__DOT__bus_sck__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__wl__cs_n__0;
        CData/*0:0*/ __Vtrigprevexpr_h035597f0__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ tb_contention__DOT__m0__DOT__dc;
        SData/*15:0*/ tb_contention__DOT__m1__DOT__dc;
        IData/*31:0*/ tb_contention__DOT__addr0;
        IData/*31:0*/ tb_contention__DOT__addr1;
        IData/*31:0*/ tb_contention__DOT__wd0;
        IData/*31:0*/ tb_contention__DOT__wd1;
        IData/*31:0*/ tb_contention__DOT__rd0;
        IData/*31:0*/ tb_contention__DOT__rd1;
        IData/*31:0*/ tb_contention__DOT__both_granted;
        IData/*31:0*/ tb_contention__DOT__m1_stall;
        IData/*31:0*/ tb_contention__DOT__contended;
        IData/*31:0*/ tb_contention__DOT__cur_test;
        IData/*31:0*/ tb_contention__DOT__checks;
        IData/*31:0*/ tb_contention__DOT__errors;
        IData/*31:0*/ tb_contention__DOT__id;
        IData/*31:0*/ tb_contention__DOT__eep__DOT__timing_err_count;
        IData/*23:0*/ tb_contention__DOT__eep__DOT__addr;
        IData/*31:0*/ tb_contention__DOT__eep__DOT__wcount;
        IData/*23:0*/ tb_contention__DOT__eep__DOT__waddr;
        IData/*31:0*/ tb_contention__DOT__eep__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_contention__DOT__eep__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ tb_contention__DOT__eep__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base;
        IData/*31:0*/ tb_contention__DOT__wl__DOT__fifo_head;
        IData/*31:0*/ tb_contention__DOT__wl__DOT__fifo_count;
        IData/*31:0*/ tb_contention__DOT__wl__DOT__air_count;
        IData/*31:0*/ tb_contention__DOT__wl__DOT__pcount;
        IData/*31:0*/ tb_contention__DOT__wl__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ tb_contention__DOT__wl__DOT__unnamedblk2__DOT__nbytes;
        IData/*31:0*/ tb_contention__DOT__wl__DOT__unnamedblk2__DOT__slot;
        IData/*31:0*/ tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<CData/*7:0*/, 32768> tb_contention__DOT__eep__DOT__mem;
        VlUnpacked<CData/*7:0*/, 64> tb_contention__DOT__eep__DOT__wbuf;
        VlUnpacked<CData/*0:0*/, 64> tb_contention__DOT__eep__DOT__wtouch;
        VlUnpacked<CData/*7:0*/, 8> tb_contention__DOT__wl__DOT__cfg;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 4> tb_contention__DOT__wl__DOT__fifo_pl;
        VlUnpacked<CData/*7:0*/, 4> tb_contention__DOT__wl__DOT__fifo_ln;
        VlUnpacked<CData/*7:0*/, 33> tb_contention__DOT__wl__DOT__pbuf;
        VlUnpacked<CData/*7:0*/, 8> tb_contention__DOT__wl__DOT__obuf;
        VlUnpacked<CData/*0:0*/, 11> __Vm_traceActivity;
    };
    VlEvent tb_contention__DOT__eep__DOT__ev_twc;
    double tb_contention__DOT__t_m0_done;
    double tb_contention__DOT__t_m1_done;
    double tb_contention__DOT__eep__DOT__t_cs_fall;
    double tb_contention__DOT__eep__DOT__t_sck_rise;
    double tb_contention__DOT__eep__DOT__t_sck_fall;
    double tb_contention__DOT__eep__DOT__t_si_change;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h50be730b__0;
    VlForkSync __Vfork_1__sync;
    VlTriggerScheduler __VtrigSched_h6362ce82__0;
    VlTriggerScheduler __VtrigSched_h11505877__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<10> __VactTriggered;
    VlTriggerVec<10> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_contention__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_contention___024root(Vtb_contention__Syms* symsp, const char* v__name);
    ~Vtb_contention___024root();
    VL_UNCOPYABLE(Vtb_contention___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
