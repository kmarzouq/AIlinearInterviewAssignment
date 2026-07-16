// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_wireless_tx.h for the primary calling header

#ifndef VERILATED_VTB_WIRELESS_TX___024ROOT_H_
#define VERILATED_VTB_WIRELESS_TX___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_wireless_tx__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_wireless_tx___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_wireless_tx__DOT__sck;
        CData/*0:0*/ tb_wireless_tx__DOT__cs_n;
        CData/*0:0*/ tb_wireless_tx__DOT__dut__DOT__f_busy;
        CData/*0:0*/ tb_wireless_tx__DOT__si;
        CData/*0:0*/ tb_wireless_tx__DOT__irq;
        CData/*0:0*/ tb_wireless_tx__DOT__TSEL;
        CData/*7:0*/ tb_wireless_tx__DOT__s;
        CData/*7:0*/ tb_wireless_tx__DOT__d;
        CData/*7:0*/ tb_wireless_tx__DOT__rc;
        CData/*7:0*/ tb_wireless_tx__DOT__aircnt;
        CData/*0:0*/ tb_wireless_tx__DOT__unnamedblk1__DOT__good;
        CData/*0:0*/ tb_wireless_tx__DOT__so__en0;
        CData/*0:0*/ tb_wireless_tx__DOT__dut__DOT__f_done;
        CData/*0:0*/ tb_wireless_tx__DOT__dut__DOT__f_err;
        CData/*7:0*/ tb_wireless_tx__DOT__dut__DOT__rescode;
        CData/*7:0*/ tb_wireless_tx__DOT__dut__DOT__status;
        CData/*7:0*/ tb_wireless_tx__DOT__dut__DOT__wp_len;
        CData/*3:0*/ tb_wireless_tx__DOT__dut__DOT__phase;
        CData/*7:0*/ tb_wireless_tx__DOT__dut__DOT__rx;
        CData/*2:0*/ tb_wireless_tx__DOT__dut__DOT__bit_cnt;
        CData/*7:0*/ tb_wireless_tx__DOT__dut__DOT__cmd;
        CData/*2:0*/ tb_wireless_tx__DOT__dut__DOT__cfg_addr;
        CData/*2:0*/ tb_wireless_tx__DOT__dut__DOT__olen;
        CData/*2:0*/ tb_wireless_tx__DOT__dut__DOT__oidx;
        CData/*7:0*/ tb_wireless_tx__DOT__dut__DOT__tx;
        CData/*2:0*/ tb_wireless_tx__DOT__dut__DOT__tx_cnt;
        CData/*0:0*/ tb_wireless_tx__DOT__dut__DOT__so_oe;
        CData/*0:0*/ tb_wireless_tx__DOT__dut__DOT__so_bit;
        CData/*7:0*/ tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_rx;
        CData/*7:0*/ tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_calc;
        CData/*7:0*/ tb_wireless_tx__DOT__dut__DOT____Vlvbound_h322bb610__0;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__s;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__104__mosi;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__104__miso;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__198__mosi;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__335__mosi;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__335__miso;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__468__mosi;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__576__mosi;
        CData/*7:0*/ __Vtask_tb_wireless_tx__DOT__xfer__577__mosi;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_wireless_tx__DOT__cs_n__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_wireless_tx__DOT__sck__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_wireless_tx__DOT__dut__DOT__f_busy__0;
        CData/*0:0*/ __Vtrigprevexpr_hb1eef1e7__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ tb_wireless_tx__DOT__g_air_count;
        IData/*31:0*/ tb_wireless_tx__DOT__errors;
        IData/*31:0*/ tb_wireless_tx__DOT__checks;
        IData/*31:0*/ tb_wireless_tx__DOT__t_prev;
        IData/*31:0*/ tb_wireless_tx__DOT__id;
        IData/*31:0*/ tb_wireless_tx__DOT__i;
        IData/*31:0*/ tb_wireless_tx__DOT__k;
        IData/*31:0*/ tb_wireless_tx__DOT__unnamedblk1__DOT__len;
        IData/*31:0*/ tb_wireless_tx__DOT__dut__DOT__fifo_head;
        IData/*31:0*/ tb_wireless_tx__DOT__dut__DOT__fifo_count;
        IData/*31:0*/ tb_wireless_tx__DOT__dut__DOT__air_count;
        IData/*31:0*/ tb_wireless_tx__DOT__dut__DOT__pcount;
        IData/*31:0*/ tb_wireless_tx__DOT__dut__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__nbytes;
        IData/*31:0*/ tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__slot;
    };
    struct {
        IData/*31:0*/ tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__guard;
        IData/*31:0*/ __Vtask_tb_wireless_tx__DOT__wtx_wait_idle__465__guard;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 256> tb_wireless_tx__DOT__g_air_pl;
        VlUnpacked<IData/*31:0*/, 256> tb_wireless_tx__DOT__g_air_ln;
        VlUnpacked<CData/*7:0*/, 8> tb_wireless_tx__DOT__dut__DOT__cfg;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 4> tb_wireless_tx__DOT__dut__DOT__fifo_pl;
        VlUnpacked<CData/*7:0*/, 4> tb_wireless_tx__DOT__dut__DOT__fifo_ln;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 256> tb_wireless_tx__DOT__dut__DOT__air_pl;
        VlUnpacked<CData/*7:0*/, 256> tb_wireless_tx__DOT__dut__DOT__air_ln;
        VlUnpacked<CData/*7:0*/, 33> tb_wireless_tx__DOT__dut__DOT__pbuf;
        VlUnpacked<CData/*7:0*/, 8> tb_wireless_tx__DOT__dut__DOT__obuf;
        VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    };
    VlQueue<CData/*7:0*/> tb_wireless_tx__DOT__pl;
    VlQueue<CData/*7:0*/> tb_wireless_tx__DOT__unnamedblk2__DOT__empty;
    VlQueue<CData/*7:0*/> __Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl;
    std::string tb_wireless_tx__DOT__t_name;
    std::string tb_wireless_tx__DOT__TESTFILT;
    double tb_wireless_tx__DOT__t0;
    double tb_wireless_tx__DOT__tdur;
    std::string tb_wireless_tx__DOT__vcd_path;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_he05e994e__0;
    VlTriggerScheduler __VtrigSched_he05e9b0b__0;
    VlForkSync __Vfork_1__sync;
    VlTriggerScheduler __VtrigSched_h35d92c79__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<8> __VactTriggered;
    VlTriggerVec<8> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_wireless_tx__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_wireless_tx___024root(Vtb_wireless_tx__Syms* symsp, const char* v__name);
    ~Vtb_wireless_tx___024root();
    VL_UNCOPYABLE(Vtb_wireless_tx___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
