// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c__Syms.h"
#include "Vtb_ai_engine_c___024root.h"

extern "C" void ai_reset();

VL_INLINE_OPT void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_reset_TOP() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_reset_TOP\n"); );
    // Body
    ai_reset();
}

extern "C" void ai_coeff(int idx, int val);

VL_INLINE_OPT void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_coeff_TOP(IData/*31:0*/ idx, IData/*31:0*/ val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_coeff_TOP\n"); );
    // Body
    int idx__Vcvt;
    for (size_t idx__Vidx = 0; idx__Vidx < 1; ++idx__Vidx) idx__Vcvt = idx;
    int val__Vcvt;
    for (size_t val__Vidx = 0; val__Vidx < 1; ++val__Vidx) val__Vcvt = val;
    ai_coeff(idx__Vcvt, val__Vcvt);
}

extern "C" void ai_thresh(int val);

VL_INLINE_OPT void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_thresh_TOP(IData/*31:0*/ val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_thresh_TOP\n"); );
    // Body
    int val__Vcvt;
    for (size_t val__Vidx = 0; val__Vidx < 1; ++val__Vidx) val__Vcvt = val;
    ai_thresh(val__Vcvt);
}

extern "C" void ai_run(int on);

VL_INLINE_OPT void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_run_TOP(IData/*31:0*/ on) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_run_TOP\n"); );
    // Body
    int on__Vcvt;
    for (size_t on__Vidx = 0; on__Vidx < 1; ++on__Vidx) on__Vcvt = on;
    ai_run(on__Vcvt);
}

extern "C" int ai_push(int val);

VL_INLINE_OPT void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_push_TOP(IData/*31:0*/ val, IData/*31:0*/ &ai_push__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_push_TOP\n"); );
    // Body
    int val__Vcvt;
    for (size_t val__Vidx = 0; val__Vidx < 1; ++val__Vidx) val__Vcvt = val;
    int ai_push__Vfuncrtn__Vcvt;
    ai_push__Vfuncrtn__Vcvt = ai_push(val__Vcvt);
    ai_push__Vfuncrtn = ai_push__Vfuncrtn__Vcvt;
}

extern "C" int ai_cycles();

VL_INLINE_OPT void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_cycles_TOP(IData/*31:0*/ &ai_cycles__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_cycles_TOP\n"); );
    // Body
    int ai_cycles__Vfuncrtn__Vcvt;
    ai_cycles__Vfuncrtn__Vcvt = ai_cycles();
    ai_cycles__Vfuncrtn = ai_cycles__Vfuncrtn__Vcvt;
}

extern "C" int ai_result();

VL_INLINE_OPT void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_result_TOP(IData/*31:0*/ &ai_result__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_result_TOP\n"); );
    // Body
    int ai_result__Vfuncrtn__Vcvt;
    ai_result__Vfuncrtn__Vcvt = ai_result();
    ai_result__Vfuncrtn = ai_result__Vfuncrtn__Vcvt;
}

extern "C" void ai_clear();

VL_INLINE_OPT void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_clear_TOP() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_clear_TOP\n"); );
    // Body
    ai_clear();
}

VlCoroutine Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__0(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__0\n"); );
    // Init
    std::string __Vtask_tb_ai_engine_c__DOT__test__0__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__1__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__1__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__1__nm;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__id;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__id = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b3;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b3 = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b2;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b2 = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b1;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b1 = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b0;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b0 = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__4__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__4__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__5__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__5__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__6__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__6__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__7__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__7__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__8__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__8__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__10__cond;
    __Vtask_tb_ai_engine_c__DOT__check__10__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__10__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__11__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__12__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__12__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__12__nm;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__13__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__13__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__15__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__15__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__16__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__16__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__18__cond;
    __Vtask_tb_ai_engine_c__DOT__check__18__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__18__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__19__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__20__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__20__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__20__nm;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__21__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__21__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__21__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__21__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__23__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__23__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__24__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__24__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__25__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__25__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__27__a;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__27__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__27__d;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__27__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__29__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__29__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__30__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__30__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__31__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__31__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__33__cond;
    __Vtask_tb_ai_engine_c__DOT__check__33__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__33__msg;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__34__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__34__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__34__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__34__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__36__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__36__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__37__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__37__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__38__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__38__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__40__a;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__40__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__40__d;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__40__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__42__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__42__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__43__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__43__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__44__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__44__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__46__cond;
    __Vtask_tb_ai_engine_c__DOT__check__46__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__46__msg;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__47__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__47__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__47__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__47__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__49__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__49__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__50__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__50__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__51__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__51__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__53__a;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__53__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__53__d;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__53__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__55__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__55__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__56__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__56__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__57__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__57__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__59__cond;
    __Vtask_tb_ai_engine_c__DOT__check__59__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__59__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__60__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__61__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__61__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__61__nm;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__62__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__62__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__62__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__62__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__64__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__64__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__65__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__65__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__66__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__66__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__68__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__68__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__68__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__68__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__70__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__70__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__71__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__71__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__72__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__72__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__74__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__74__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__76__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__76__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__77__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__77__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__79__cond;
    __Vtask_tb_ai_engine_c__DOT__check__79__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__79__msg;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__80__cond;
    __Vtask_tb_ai_engine_c__DOT__check__80__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__80__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__81__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__82__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__82__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__82__nm;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__load_weights__83__mode;
    __Vtask_tb_ai_engine_c__DOT__load_weights__83__mode = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__84__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__84__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__84__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__84__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__86__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__86__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__87__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__87__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__88__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__88__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__w;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__w.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__mode = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__ck;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__ck = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__declared;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__declared = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__92__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__92__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__93__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__93__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__94__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__94__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__95__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__95__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__95__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__95__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__96__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__96__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__98__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__98__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__100__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__100__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__101__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__101__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__103__cond;
    __Vtask_tb_ai_engine_c__DOT__check__103__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__103__msg;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__104__cond;
    __Vtask_tb_ai_engine_c__DOT__check__104__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__104__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__105__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__106__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__106__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__106__nm;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__load_weights__107__mode;
    __Vtask_tb_ai_engine_c__DOT__load_weights__107__mode = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__108__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__108__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__108__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__108__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__110__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__110__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__111__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__111__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__112__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__112__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__w;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__w.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__mode = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__ck;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__ck = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__declared;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__declared = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__116__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__116__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__117__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__117__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__118__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__118__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__119__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__119__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__119__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__119__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__120__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__120__miso = 0;
    // Body
    if ((! VL_VALUEPLUSARGS_INN(64, std::string{"vcd=%s"}, 
                                vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__vcd))) {
        vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__vcd = 
            std::string{"tb_ai_engine_c.vcd"};
    }
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NN(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__vcd));
    vlSymsp->_traceDumpOpen();
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"test=%s"}, 
                                         vlSelf->tb_ai_engine_c__DOT__TESTFILT))) {
        VL_WRITEF(">> targeting test: %@\n",-1,&(vlSelf->tb_ai_engine_c__DOT__TESTFILT));
    }
    co_await vlSelf->__VdlySched.delay(0xf4240ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       145);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("============== AI engine (C-backed) verification ==============\n");
    vlSelf->tb_ai_engine_c__DOT__wbytes.renew(0x10U);
    __Vtask_tb_ai_engine_c__DOT__test__0__name = std::string{"T1  READ_ID"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__0__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__1__nm = __Vtask_tb_ai_engine_c__DOT__test__0__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__1__Vfuncout = 1U;
            goto __Vlabel1;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__1__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__1__Vfuncout = 0U;
            goto __Vlabel1;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__1__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__1__Vfuncout = 0U;
            goto __Vlabel1;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__1__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__1__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel1: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__1__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__0__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__0__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__0__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__0__name));
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__mosi = 0x9fU;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__4__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__4__miso)) 
                                                  | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__5__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__5__miso)) 
                                                  | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b3 
        = __Vtask_tb_ai_engine_c__DOT__xfer__5__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__6__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__6__miso)) 
                                                  | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b2 
        = __Vtask_tb_ai_engine_c__DOT__xfer__6__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__7__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__7__miso)) 
                                                  | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b1 
        = __Vtask_tb_ai_engine_c__DOT__xfer__7__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__miso = ((0x7fU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__miso = ((0xbfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__miso = ((0xdfU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__miso = ((0xefU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__miso = ((0xf7U 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__miso = ((0xfbU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__miso = ((0xfdU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__miso)) 
                                                  | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                     << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__8__miso = ((0xfeU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__8__miso)) 
                                                  | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                     & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b0 
        = __Vtask_tb_ai_engine_c__DOT__xfer__8__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__id 
        = (((IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b3) 
            << 0x18U) | (((IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b2) 
                          << 0x10U) | (((IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b1) 
                                        << 8U) | (IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_id__2__b0))));
    vlSelf->tb_ai_engine_c__DOT__id = __Vtask_tb_ai_engine_c__DOT__ai_read_id__2__id;
    __Vtask_tb_ai_engine_c__DOT__check__10__msg = VL_SFORMATF_NX("id exp a1e00001 got %08x",
                                                                 32,
                                                                 vlSelf->tb_ai_engine_c__DOT__id) ;
    __Vtask_tb_ai_engine_c__DOT__check__10__cond = 
        (0xa1e00001U == vlSelf->tb_ai_engine_c__DOT__id);
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__10__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__10__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__test__11__name = std::string{"T2  power-on status = READY only"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__11__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__12__nm = __Vtask_tb_ai_engine_c__DOT__test__11__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__12__Vfuncout = 1U;
            goto __Vlabel2;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__12__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__12__Vfuncout = 0U;
            goto __Vlabel2;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__12__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__12__Vfuncout = 0U;
            goto __Vlabel2;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__12__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__12__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel2: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__12__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__11__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__11__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__11__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__11__name));
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__15__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__15__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__16__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__16__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_status__13__s = __Vtask_tb_ai_engine_c__DOT__xfer__16__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__ai_status__13__s;
    __Vtask_tb_ai_engine_c__DOT__check__18__msg = VL_SFORMATF_NX("status exp 01 got %02x",
                                                                 8,
                                                                 vlSelf->tb_ai_engine_c__DOT__s) ;
    __Vtask_tb_ai_engine_c__DOT__check__18__cond = 
        (1U == (IData)(vlSelf->tb_ai_engine_c__DOT__s));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__18__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__18__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__test__19__name = std::string{"T3  config register read/write"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__19__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__20__nm = __Vtask_tb_ai_engine_c__DOT__test__19__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__20__Vfuncout = 1U;
            goto __Vlabel3;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__20__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__20__Vfuncout = 0U;
            goto __Vlabel3;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__20__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__20__Vfuncout = 0U;
            goto __Vlabel3;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__20__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__20__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel3: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__20__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__19__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__19__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__19__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__19__name));
    }
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__21__d = 0x5aU;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__21__a = 2U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__23__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__23__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__21__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__24__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__24__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__21__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__25__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__25__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__27__a = 2U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__mosi = 2U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__29__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__29__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__mosi = __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__27__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__30__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__30__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__31__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__31__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__27__d = __Vtask_tb_ai_engine_c__DOT__xfer__31__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__d = __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__27__d;
    __Vtask_tb_ai_engine_c__DOT__check__33__msg = std::string{"scratch r/w"};
    __Vtask_tb_ai_engine_c__DOT__check__33__cond = 
        (0x5aU == (IData)(vlSelf->tb_ai_engine_c__DOT__d));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__33__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__33__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__34__d = 0xa5U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__34__a = 2U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__36__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__36__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__34__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__37__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__37__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__34__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__38__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__38__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__40__a = 2U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__mosi = 2U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__42__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__42__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__mosi = __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__40__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__43__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__43__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__44__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__44__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__40__d = __Vtask_tb_ai_engine_c__DOT__xfer__44__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__d = __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__40__d;
    __Vtask_tb_ai_engine_c__DOT__check__46__msg = std::string{"scratch r/w 2"};
    __Vtask_tb_ai_engine_c__DOT__check__46__cond = 
        (0xa5U == (IData)(vlSelf->tb_ai_engine_c__DOT__d));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__46__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__46__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__47__d = 0x80U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__47__a = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__49__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__49__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__47__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__50__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__50__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__47__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__51__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__51__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__53__a = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__mosi = 2U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__55__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__55__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__mosi = __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__53__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__56__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__56__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__57__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__57__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__53__d = __Vtask_tb_ai_engine_c__DOT__xfer__57__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__d = __Vtask_tb_ai_engine_c__DOT__ai_rdcfg__53__d;
    __Vtask_tb_ai_engine_c__DOT__check__59__msg = std::string{"thresh r/w"};
    __Vtask_tb_ai_engine_c__DOT__check__59__cond = 
        (0x80U == (IData)(vlSelf->tb_ai_engine_c__DOT__d));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__59__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__59__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__test__60__name = std::string{"T4  RUN without coefficients -> ERR"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__60__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__61__nm = __Vtask_tb_ai_engine_c__DOT__test__60__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__61__Vfuncout = 1U;
            goto __Vlabel4;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__61__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__61__Vfuncout = 0U;
            goto __Vlabel4;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__61__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__61__Vfuncout = 0U;
            goto __Vlabel4;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__61__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__61__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel4: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__61__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__60__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__60__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__60__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__60__name));
    }
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__62__d = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__62__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__64__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__64__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__62__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__65__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__65__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__62__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__66__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__66__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__68__d = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__68__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__70__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__70__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__68__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__71__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__71__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__68__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__72__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__72__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__76__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__76__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__77__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__77__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_status__74__s = __Vtask_tb_ai_engine_c__DOT__xfer__77__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__ai_status__74__s;
    __Vtask_tb_ai_engine_c__DOT__check__79__msg = std::string{"ERR set on RUN w/o coeffs"};
    __Vtask_tb_ai_engine_c__DOT__check__79__cond = 
        (1U & ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
               >> 5U));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__79__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__79__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__check__80__msg = std::string{"not RUNNING"};
    __Vtask_tb_ai_engine_c__DOT__check__80__cond = 
        (1U & (~ ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
                  >> 3U)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__80__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__80__msg));
        }
    }
    vlSelf->tb_ai_engine_c__DOT__g_w[0U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 1U;
    vlSelf->tb_ai_engine_c__DOT__g_w[1U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 2U;
    vlSelf->tb_ai_engine_c__DOT__g_w[2U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 3U;
    vlSelf->tb_ai_engine_c__DOT__g_w[3U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 4U;
    vlSelf->tb_ai_engine_c__DOT__g_w[4U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 5U;
    vlSelf->tb_ai_engine_c__DOT__g_w[5U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 6U;
    vlSelf->tb_ai_engine_c__DOT__g_w[6U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 7U;
    vlSelf->tb_ai_engine_c__DOT__g_w[7U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_w[8U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 9U;
    vlSelf->tb_ai_engine_c__DOT__g_w[9U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xaU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xaU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xbU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xbU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xcU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xcU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xdU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xdU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xeU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xeU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xfU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xfU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0x10U;
    vlSelf->tb_ai_engine_c__DOT__g_w[0U] = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__g_w[1U] = 0x14U;
    vlSelf->tb_ai_engine_c__DOT__g_w[2U] = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_w[3U] = 3U;
    __Vtask_tb_ai_engine_c__DOT__test__81__name = std::string{"T5  LOAD_COEFF valid -> COEFF_LOADED"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__81__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__82__nm = __Vtask_tb_ai_engine_c__DOT__test__81__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__82__Vfuncout = 1U;
            goto __Vlabel5;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__82__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__82__Vfuncout = 0U;
            goto __Vlabel5;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__82__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__82__Vfuncout = 0U;
            goto __Vlabel5;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__82__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__82__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel5: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__82__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__81__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__81__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__81__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__81__name));
    }
    __Vtask_tb_ai_engine_c__DOT__load_weights__83__mode = 0U;
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [0U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(1U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [1U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(2U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [2U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(3U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [3U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(4U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [4U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(5U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [5U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(6U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [6U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(7U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [7U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(8U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [8U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(9U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [9U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xaU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xaU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xbU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xbU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xcU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xcU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xdU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xdU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xeU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xeU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xfU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xfU];
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__84__d = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__84__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__86__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__86__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__84__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__87__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__87__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__84__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__88__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__88__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__mode 
        = __Vtask_tb_ai_engine_c__DOT__load_weights__83__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__w 
        = vlSelf->tb_ai_engine_c__DOT__wbytes;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__ck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__ck 
            = (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__ck) 
                        + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i))));
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i);
    }
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__declared 
        = (0xffffU & __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__w.size());
    if ((2U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__declared 
            = (0xffffU & ((IData)(1U) + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__declared)));
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__mosi = 0x10U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__92__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__92__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__mosi = (0xffU 
                                                   & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__declared) 
                                                      >> 8U));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__93__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__93__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__mosi = (0xffU 
                                                   & (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__declared));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__94__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__94__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__xfer__95__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i);
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__95__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__95__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__95__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__95__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__95__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__95__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__95__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__95__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__95__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__i);
    }
    if ((1U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__ck 
            = (0xffU & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__ck)));
    }
    __Vtask_tb_ai_engine_c__DOT__xfer__96__mosi = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__90__ck;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__miso)) 
                                                   | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__96__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__96__miso)) 
                                                   | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__100__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__100__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__101__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__101__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_status__98__s = __Vtask_tb_ai_engine_c__DOT__xfer__101__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__ai_status__98__s;
    __Vtask_tb_ai_engine_c__DOT__check__103__msg = 
        std::string{"COEFF_LOADED set"};
    __Vtask_tb_ai_engine_c__DOT__check__103__cond = 
        (1U & ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
               >> 2U));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__103__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__103__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__check__104__msg = 
        std::string{"no ERR"};
    __Vtask_tb_ai_engine_c__DOT__check__104__cond = 
        (1U & (~ ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
                  >> 5U)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__104__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__104__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__test__105__name = 
        std::string{"T6  LOAD_COEFF bad checksum -> ERR"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__105__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__106__nm = __Vtask_tb_ai_engine_c__DOT__test__105__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__106__Vfuncout = 1U;
            goto __Vlabel6;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__106__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__106__Vfuncout = 0U;
            goto __Vlabel6;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__106__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__106__Vfuncout = 0U;
            goto __Vlabel6;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__106__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__106__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel6: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__106__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__105__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__105__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__105__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__105__name));
    }
    __Vtask_tb_ai_engine_c__DOT__load_weights__107__mode = 1U;
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [0U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(1U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [1U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(2U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [2U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(3U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [3U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(4U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [4U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(5U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [5U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(6U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [6U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(7U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [7U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(8U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [8U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(9U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [9U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xaU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xaU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xbU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xbU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xcU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xcU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xdU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xdU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xeU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xeU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xfU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xfU];
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__108__d = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__108__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__110__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__110__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__108__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__111__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__111__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__108__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__112__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__112__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__mode 
        = __Vtask_tb_ai_engine_c__DOT__load_weights__107__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__w 
        = vlSelf->tb_ai_engine_c__DOT__wbytes;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__ck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__ck 
            = (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__ck) 
                        + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i))));
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i);
    }
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__declared 
        = (0xffffU & __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__w.size());
    if ((2U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__declared 
            = (0xffffU & ((IData)(1U) + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__declared)));
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__mosi = 0x10U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__116__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__116__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__mosi = 
        (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__declared) 
                  >> 8U));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__117__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__117__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__mosi = 
        (0xffU & (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__declared));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__118__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__118__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__xfer__119__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i);
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__119__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__119__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__119__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__119__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__119__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__119__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__119__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__119__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__119__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__i);
    }
    if ((1U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__ck 
            = (0xffU & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__ck)));
    }
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__120__mosi 
        = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__114__ck;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__120__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__120__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__120__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
}
