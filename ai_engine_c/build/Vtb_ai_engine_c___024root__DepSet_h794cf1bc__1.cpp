// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c__Syms.h"
#include "Vtb_ai_engine_c___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ai_engine_c___024root___dump_triggers__act(Vtb_ai_engine_c___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_ai_engine_c___024root___eval_triggers__act(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((~ (IData)(vlSelf->tb_ai_engine_c__DOT__cs_n)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__cs_n__0)));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_ai_engine_c__DOT__sck) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__sck__0))));
    vlSelf->__VactTriggered.set(2U, ((~ (IData)(vlSelf->tb_ai_engine_c__DOT__sck)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__sck__0)));
    vlSelf->__VactTriggered.set(3U, ((IData)(vlSelf->tb_ai_engine_c__DOT__cs_n) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__cs_n__0))));
    vlSelf->__VactTriggered.set(4U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(5U, vlSelf->tb_ai_engine_c__DOT__dut__DOT__ev_proc.isFired());
    vlSelf->__Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__cs_n__0 
        = vlSelf->tb_ai_engine_c__DOT__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__sck__0 
        = vlSelf->tb_ai_engine_c__DOT__sck;
    if (vlSelf->tb_ai_engine_c__DOT__dut__DOT__ev_proc.isFired()) {
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__ev_proc.clearFired();
        vlSymsp->enqueueTriggeredEventForClearing(vlSelf->tb_ai_engine_c__DOT__dut__DOT__ev_proc);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_ai_engine_c___024root___dump_triggers__act(vlSelf);
    }
#endif
}
