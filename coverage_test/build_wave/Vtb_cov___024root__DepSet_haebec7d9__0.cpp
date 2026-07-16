// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cov.h for the primary calling header

#include "Vtb_cov__pch.h"
#include "Vtb_cov__Syms.h"
#include "Vtb_cov___024root.h"

extern "C" void ai_reset();

VL_INLINE_OPT void Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_reset_TOP() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_reset_TOP\n"); );
    // Body
    ai_reset();
}

extern "C" void ai_coeff(int idx, int val);

VL_INLINE_OPT void Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_coeff_TOP(IData/*31:0*/ idx, IData/*31:0*/ val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_coeff_TOP\n"); );
    // Body
    int idx__Vcvt;
    for (size_t idx__Vidx = 0; idx__Vidx < 1; ++idx__Vidx) idx__Vcvt = idx;
    int val__Vcvt;
    for (size_t val__Vidx = 0; val__Vidx < 1; ++val__Vidx) val__Vcvt = val;
    ai_coeff(idx__Vcvt, val__Vcvt);
}

extern "C" void ai_thresh(int val);

VL_INLINE_OPT void Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_thresh_TOP(IData/*31:0*/ val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_thresh_TOP\n"); );
    // Body
    int val__Vcvt;
    for (size_t val__Vidx = 0; val__Vidx < 1; ++val__Vidx) val__Vcvt = val;
    ai_thresh(val__Vcvt);
}

extern "C" void ai_run(int on);

VL_INLINE_OPT void Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_run_TOP(IData/*31:0*/ on) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_run_TOP\n"); );
    // Body
    int on__Vcvt;
    for (size_t on__Vidx = 0; on__Vidx < 1; ++on__Vidx) on__Vcvt = on;
    ai_run(on__Vcvt);
}

extern "C" int ai_push(int val);

VL_INLINE_OPT void Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_push_TOP(IData/*31:0*/ val, IData/*31:0*/ &ai_push__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_push_TOP\n"); );
    // Body
    int val__Vcvt;
    for (size_t val__Vidx = 0; val__Vidx < 1; ++val__Vidx) val__Vcvt = val;
    int ai_push__Vfuncrtn__Vcvt;
    ai_push__Vfuncrtn__Vcvt = ai_push(val__Vcvt);
    ai_push__Vfuncrtn = ai_push__Vfuncrtn__Vcvt;
}

extern "C" int ai_cycles();

VL_INLINE_OPT void Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_cycles_TOP(IData/*31:0*/ &ai_cycles__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_cycles_TOP\n"); );
    // Body
    int ai_cycles__Vfuncrtn__Vcvt;
    ai_cycles__Vfuncrtn__Vcvt = ai_cycles();
    ai_cycles__Vfuncrtn = ai_cycles__Vfuncrtn__Vcvt;
}

extern "C" int ai_result();

VL_INLINE_OPT void Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_result_TOP(IData/*31:0*/ &ai_result__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_result_TOP\n"); );
    // Body
    int ai_result__Vfuncrtn__Vcvt;
    ai_result__Vfuncrtn__Vcvt = ai_result();
    ai_result__Vfuncrtn = ai_result__Vfuncrtn__Vcvt;
}

extern "C" void ai_clear();

VL_INLINE_OPT void Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_clear_TOP() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root____Vdpiimwrap_tb_cov__DOT__dut__DOT__aieng__DOT__ai_clear_TOP\n"); );
    // Body
    ai_clear();
}

VL_INLINE_OPT VlCoroutine Vtb_cov___024root___eval_initial__TOP__Vtiming__0(Vtb_cov___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cov__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_3;
    // Body
    if (VL_TESTPLUSARGS_I(std::string{"vcd"})) {
        __Vtemp_1[0U] = 0x2e766364U;
        __Vtemp_1[1U] = 0x5f636f76U;
        __Vtemp_1[2U] = 0x7462U;
        vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(3, __Vtemp_1));
        vlSymsp->_traceDumpOpen();
    }
    if (VL_TESTPLUSARGS_I(std::string{"brownout"})) {
        vlSelf->tb_cov__DOT__BROWN = 1U;
    }
    vlSelf->tb_cov__DOT__i = 0U;
    while (VL_GTS_III(32, 0x2000U, vlSelf->tb_cov__DOT__i)) {
        vlSelf->tb_cov__DOT__dut__DOT__soc__DOT__memory__DOT__mem[(0x1fffU 
                                                                   & vlSelf->tb_cov__DOT__i)] = 0U;
        vlSelf->tb_cov__DOT__i = ((IData)(1U) + vlSelf->tb_cov__DOT__i);
    }
    __Vtemp_3[0U] = 0x2e686578U;
    __Vtemp_3[1U] = 0x77617265U;
    __Vtemp_3[2U] = 0x6669726dU;
    VL_READMEM_N(true, 32, 8192, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_3)
                 ,  &(vlSelf->tb_cov__DOT__dut__DOT__soc__DOT__memory__DOT__mem)
                 , 0, ~0ULL);
    vlSelf->tb_cov__DOT__resetn = 0U;
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    co_await vlSelf->__VtrigSched_hb4bb1204__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cov.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/coverage_test/tb/tb_cov.v", 
                                                       27);
    vlSelf->tb_cov__DOT__resetn = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cov___024root___dump_triggers__act(Vtb_cov___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cov___024root___eval_triggers__act(Vtb_cov___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cov__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cov___024root___eval_triggers__act\n"); );
    // Body
    CData/*0:0*/ __Vtrigcurrexpr_h68ea7cb5__0;
    __Vtrigcurrexpr_h68ea7cb5__0 = 0;
    __Vtrigcurrexpr_h68ea7cb5__0 = (((~ (vlSelf->tb_cov__DOT__dut__DOT__wtx__DOT__cfg
                                         [0U] >> 2U)) 
                                     & VL_LTS_III(32, 0U, vlSelf->tb_cov__DOT__dut__DOT__wtx__DOT__fifo_count)) 
                                    & (~ (IData)(vlSelf->tb_cov__DOT__dut__DOT__wtx__DOT__f_busy)));
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_cov__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, ((~ (IData)(vlSelf->tb_cov__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__clk__0)));
    vlSelf->__VactTriggered.set(2U, ((~ (IData)(vlSelf->tb_cov__DOT__dut__DOT____Vcellinp__eeprom__cs_n)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT____Vcellinp__eeprom__cs_n__0)));
    vlSelf->__VactTriggered.set(3U, ((IData)(vlSelf->tb_cov__DOT__dut__DOT__sck) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT__sck__0))));
    vlSelf->__VactTriggered.set(4U, ((~ (IData)(vlSelf->tb_cov__DOT__dut__DOT__sck)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT__sck__0)));
    vlSelf->__VactTriggered.set(5U, ((IData)(vlSelf->tb_cov__DOT__dut__DOT____Vcellinp__eeprom__cs_n) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT____Vcellinp__eeprom__cs_n__0))));
    vlSelf->__VactTriggered.set(6U, ((~ (IData)(vlSelf->tb_cov__DOT__dut__DOT____Vcellinp__aieng__cs_n)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT____Vcellinp__aieng__cs_n__0)));
    vlSelf->__VactTriggered.set(7U, ((IData)(vlSelf->tb_cov__DOT__dut__DOT____Vcellinp__aieng__cs_n) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT____Vcellinp__aieng__cs_n__0))));
    vlSelf->__VactTriggered.set(8U, ((~ (IData)(vlSelf->tb_cov__DOT__dut__DOT____Vcellinp__wtx__cs_n)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT____Vcellinp__wtx__cs_n__0)));
    vlSelf->__VactTriggered.set(9U, ((IData)(vlSelf->tb_cov__DOT__dut__DOT____Vcellinp__wtx__cs_n) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT____Vcellinp__wtx__cs_n__0))));
    vlSelf->__VactTriggered.set(0xaU, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(0xbU, ((IData)(__Vtrigcurrexpr_h68ea7cb5__0) 
                                       != (IData)(vlSelf->__Vtrigprevexpr_h68ea7cb5__0)));
    vlSelf->__VactTriggered.set(0xcU, vlSelf->tb_cov__DOT__dut__DOT__eeprom__DOT__ev_twc.isFired());
    vlSelf->__VactTriggered.set(0xdU, vlSelf->tb_cov__DOT__dut__DOT__aieng__DOT__ev_proc.isFired());
    vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__clk__0 
        = vlSelf->tb_cov__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT____Vcellinp__eeprom__cs_n__0 
        = vlSelf->tb_cov__DOT__dut__DOT____Vcellinp__eeprom__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT__sck__0 
        = vlSelf->tb_cov__DOT__dut__DOT__sck;
    vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT____Vcellinp__aieng__cs_n__0 
        = vlSelf->tb_cov__DOT__dut__DOT____Vcellinp__aieng__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_cov__DOT__dut__DOT____Vcellinp__wtx__cs_n__0 
        = vlSelf->tb_cov__DOT__dut__DOT____Vcellinp__wtx__cs_n;
    vlSelf->__Vtrigprevexpr_h68ea7cb5__0 = __Vtrigcurrexpr_h68ea7cb5__0;
    if (vlSelf->tb_cov__DOT__dut__DOT__eeprom__DOT__ev_twc.isFired()) {
        vlSelf->tb_cov__DOT__dut__DOT__eeprom__DOT__ev_twc.clearFired();
        vlSymsp->enqueueTriggeredEventForClearing(vlSelf->tb_cov__DOT__dut__DOT__eeprom__DOT__ev_twc);
    }
    if (vlSelf->tb_cov__DOT__dut__DOT__aieng__DOT__ev_proc.isFired()) {
        vlSelf->tb_cov__DOT__dut__DOT__aieng__DOT__ev_proc.clearFired();
        vlSymsp->enqueueTriggeredEventForClearing(vlSelf->tb_cov__DOT__dut__DOT__aieng__DOT__ev_proc);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(0xbU, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_cov___024root___dump_triggers__act(vlSelf);
    }
#endif
}
