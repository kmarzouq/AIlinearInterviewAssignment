// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_afe.h for the primary calling header

#ifndef VERILATED_VTB_AFE___024ROOT_H_
#define VERILATED_VTB_AFE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_afe__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_afe___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_afe__DOT__clk;
    CData/*0:0*/ tb_afe__DOT__irq;
    CData/*0:0*/ tb_afe__DOT__resetn;
    CData/*0:0*/ tb_afe__DOT__sel;
    CData/*3:0*/ tb_afe__DOT__iomem_wstrb;
    CData/*0:0*/ tb_afe__DOT__ready;
    CData/*0:0*/ tb_afe__DOT__dut__DOT__enabled;
    CData/*0:0*/ tb_afe__DOT__dut__DOT__valid;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_afe__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_afe__DOT__irq__0;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ tb_afe__DOT__dut__DOT__cnt;
    IData/*31:0*/ tb_afe__DOT__iomem_addr;
    IData/*31:0*/ tb_afe__DOT__iomem_wdata;
    IData/*31:0*/ tb_afe__DOT__rdata;
    IData/*31:0*/ tb_afe__DOT__checks;
    IData/*31:0*/ tb_afe__DOT__errors;
    IData/*31:0*/ tb_afe__DOT__cur_test;
    IData/*31:0*/ tb_afe__DOT__irq_pulses;
    IData/*31:0*/ tb_afe__DOT__irq_wide;
    IData/*31:0*/ tb_afe__DOT__v;
    IData/*31:0*/ tb_afe__DOT__s;
    IData/*31:0*/ tb_afe__DOT__stopcheck__DOT__p0;
    IData/*31:0*/ tb_afe__DOT__dut__DOT__nsamp;
    IData/*31:0*/ tb_afe__DOT__dut__DOT__fd;
    IData/*31:0*/ tb_afe__DOT__dut__DOT__code;
    IData/*31:0*/ tb_afe__DOT__dut__DOT__ai;
    IData/*31:0*/ tb_afe__DOT__dut__DOT__av;
    IData/*31:0*/ tb_afe__DOT__dut__DOT__i;
    IData/*31:0*/ tb_afe__DOT__dut__DOT__idx;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*7:0*/, 6> tb_afe__DOT__expect_seq;
    VlUnpacked<CData/*7:0*/, 4096> tb_afe__DOT__dut__DOT__samples;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    std::string tb_afe__DOT__TESTFILT;
    double tb_afe__DOT__t_prev;
    double tb_afe__DOT__t_now;
    std::string tb_afe__DOT__dut__DOT__line;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_ha21cd6a3__0;
    VlTriggerScheduler __VtrigSched_ha05a2e02__0;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_afe__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_afe___024root(Vtb_afe__Syms* symsp, const char* v__name);
    ~Vtb_afe___024root();
    VL_UNCOPYABLE(Vtb_afe___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
