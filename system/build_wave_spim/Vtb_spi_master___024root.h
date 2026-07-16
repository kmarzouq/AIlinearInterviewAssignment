// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_spi_master.h for the primary calling header

#ifndef VERILATED_VTB_SPI_MASTER___024ROOT_H_
#define VERILATED_VTB_SPI_MASTER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_spi_master__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_spi_master___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_spi_master__DOT__clk;
        CData/*0:0*/ tb_spi_master__DOT__sck;
        CData/*0:0*/ tb_spi_master__DOT____Vcellinp__eep__cs_n;
        CData/*0:0*/ tb_spi_master__DOT____Vcellinp__wl__cs_n;
        CData/*0:0*/ tb_spi_master__DOT__resetn;
        CData/*0:0*/ tb_spi_master__DOT__sel;
        CData/*3:0*/ tb_spi_master__DOT__iomem_wstrb;
        CData/*0:0*/ tb_spi_master__DOT__ready;
        CData/*3:0*/ tb_spi_master__DOT__csb;
        CData/*7:0*/ tb_spi_master__DOT__j;
        CData/*7:0*/ tb_spi_master__DOT__st;
        CData/*7:0*/ tb_spi_master__DOT__b0;
        CData/*7:0*/ tb_spi_master__DOT__b1;
        CData/*7:0*/ tb_spi_master__DOT__b2;
        CData/*7:0*/ tb_spi_master__DOT__b3;
        CData/*0:0*/ tb_spi_master__DOT__so__en0;
        CData/*0:0*/ tb_spi_master__DOT__so__en1;
        CData/*1:0*/ tb_spi_master__DOT__spim__DOT__state;
        CData/*3:0*/ tb_spi_master__DOT__spim__DOT__bitcnt;
        CData/*7:0*/ tb_spi_master__DOT__spim__DOT__shreg;
        CData/*7:0*/ tb_spi_master__DOT__spim__DOT__rxreg;
        CData/*0:0*/ tb_spi_master__DOT__spim__DOT__hold;
        CData/*0:0*/ tb_spi_master__DOT__eep__DOT__wip;
        CData/*0:0*/ tb_spi_master__DOT__eep__DOT__wel;
        CData/*0:0*/ tb_spi_master__DOT__eep__DOT__bp0;
        CData/*0:0*/ tb_spi_master__DOT__eep__DOT__bp1;
        CData/*0:0*/ tb_spi_master__DOT__eep__DOT__wpen;
        CData/*7:0*/ tb_spi_master__DOT__eep__DOT__status;
        CData/*2:0*/ tb_spi_master__DOT__eep__DOT__phase;
        CData/*7:0*/ tb_spi_master__DOT__eep__DOT__rx;
        CData/*2:0*/ tb_spi_master__DOT__eep__DOT__bit_cnt;
        CData/*7:0*/ tb_spi_master__DOT__eep__DOT__cmd;
        CData/*1:0*/ tb_spi_master__DOT__eep__DOT__addr_idx;
        CData/*7:0*/ tb_spi_master__DOT__eep__DOT__new_sr;
        CData/*7:0*/ tb_spi_master__DOT__eep__DOT__tx;
        CData/*2:0*/ tb_spi_master__DOT__eep__DOT__tx_cnt;
        CData/*0:0*/ tb_spi_master__DOT__eep__DOT__so_oe;
        CData/*0:0*/ tb_spi_master__DOT__eep__DOT__so_bit;
        CData/*0:0*/ tb_spi_master__DOT__eep__DOT__first_sck;
        CData/*0:0*/ tb_spi_master__DOT__wl__DOT__irq;
        CData/*0:0*/ tb_spi_master__DOT__wl__DOT__f_busy;
        CData/*0:0*/ tb_spi_master__DOT__wl__DOT__f_done;
        CData/*0:0*/ tb_spi_master__DOT__wl__DOT__f_err;
        CData/*7:0*/ tb_spi_master__DOT__wl__DOT__rescode;
        CData/*7:0*/ tb_spi_master__DOT__wl__DOT__status;
        CData/*7:0*/ tb_spi_master__DOT__wl__DOT__wp_len;
        CData/*3:0*/ tb_spi_master__DOT__wl__DOT__phase;
        CData/*7:0*/ tb_spi_master__DOT__wl__DOT__rx;
        CData/*2:0*/ tb_spi_master__DOT__wl__DOT__bit_cnt;
        CData/*7:0*/ tb_spi_master__DOT__wl__DOT__cmd;
        CData/*2:0*/ tb_spi_master__DOT__wl__DOT__cfg_addr;
        CData/*2:0*/ tb_spi_master__DOT__wl__DOT__olen;
        CData/*2:0*/ tb_spi_master__DOT__wl__DOT__oidx;
        CData/*7:0*/ tb_spi_master__DOT__wl__DOT__tx;
        CData/*2:0*/ tb_spi_master__DOT__wl__DOT__tx_cnt;
        CData/*0:0*/ tb_spi_master__DOT__wl__DOT__so_oe;
        CData/*0:0*/ tb_spi_master__DOT__wl__DOT__so_bit;
        CData/*7:0*/ tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__crc_rx;
        CData/*7:0*/ tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__crc_calc;
        CData/*7:0*/ tb_spi_master__DOT__wl__DOT____Vlvbound_h322bb610__0;
        CData/*7:0*/ __Vdly__tb_spi_master__DOT__spim__DOT__shreg;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_spi_master__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_spi_master__DOT____Vcellinp__eep__cs_n__0;
    };
    struct {
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_spi_master__DOT__sck__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_spi_master__DOT____Vcellinp__wl__cs_n__0;
        CData/*0:0*/ __Vtrigprevexpr_hbaf5837c__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ tb_spi_master__DOT__spim__DOT__dc;
        IData/*31:0*/ tb_spi_master__DOT__iomem_addr;
        IData/*31:0*/ tb_spi_master__DOT__iomem_wdata;
        IData/*31:0*/ tb_spi_master__DOT__rdata;
        IData/*31:0*/ tb_spi_master__DOT__checks;
        IData/*31:0*/ tb_spi_master__DOT__errors;
        IData/*31:0*/ tb_spi_master__DOT__cur_test;
        IData/*31:0*/ tb_spi_master__DOT__id;
        IData/*31:0*/ tb_spi_master__DOT__i;
        IData/*31:0*/ tb_spi_master__DOT__eep__DOT__timing_err_count;
        IData/*23:0*/ tb_spi_master__DOT__eep__DOT__addr;
        IData/*31:0*/ tb_spi_master__DOT__eep__DOT__wcount;
        IData/*23:0*/ tb_spi_master__DOT__eep__DOT__waddr;
        IData/*31:0*/ tb_spi_master__DOT__eep__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_spi_master__DOT__eep__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ tb_spi_master__DOT__eep__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ tb_spi_master__DOT__eep__DOT__unnamedblk3__DOT__base;
        IData/*31:0*/ tb_spi_master__DOT__wl__DOT__fifo_head;
        IData/*31:0*/ tb_spi_master__DOT__wl__DOT__fifo_count;
        IData/*31:0*/ tb_spi_master__DOT__wl__DOT__air_count;
        IData/*31:0*/ tb_spi_master__DOT__wl__DOT__pcount;
        IData/*31:0*/ tb_spi_master__DOT__wl__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__nbytes;
        IData/*31:0*/ tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__slot;
        IData/*31:0*/ tb_spi_master__DOT__wl__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<CData/*7:0*/, 32768> tb_spi_master__DOT__eep__DOT__mem;
        VlUnpacked<CData/*7:0*/, 64> tb_spi_master__DOT__eep__DOT__wbuf;
        VlUnpacked<CData/*0:0*/, 64> tb_spi_master__DOT__eep__DOT__wtouch;
        VlUnpacked<CData/*7:0*/, 8> tb_spi_master__DOT__wl__DOT__cfg;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 4> tb_spi_master__DOT__wl__DOT__fifo_pl;
        VlUnpacked<CData/*7:0*/, 4> tb_spi_master__DOT__wl__DOT__fifo_ln;
        VlUnpacked<CData/*7:0*/, 33> tb_spi_master__DOT__wl__DOT__pbuf;
        VlUnpacked<CData/*7:0*/, 8> tb_spi_master__DOT__wl__DOT__obuf;
        VlUnpacked<CData/*0:0*/, 8> __Vm_traceActivity;
    };
    VlEvent tb_spi_master__DOT__eep__DOT__ev_twc;
    std::string tb_spi_master__DOT__TESTFILT;
    double tb_spi_master__DOT__eep__DOT__t_cs_fall;
    double tb_spi_master__DOT__eep__DOT__t_sck_rise;
    double tb_spi_master__DOT__eep__DOT__t_sck_fall;
    double tb_spi_master__DOT__eep__DOT__t_si_change;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_ha5cae6dd__0;
    VlTriggerScheduler __VtrigSched_h2ac2bc0e__0;
    VlTriggerScheduler __VtrigSched_h6cc28c14__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<10> __VactTriggered;
    VlTriggerVec<10> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_spi_master__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_spi_master___024root(Vtb_spi_master__Syms* symsp, const char* v__name);
    ~Vtb_spi_master___024root();
    VL_UNCOPYABLE(Vtb_spi_master___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
