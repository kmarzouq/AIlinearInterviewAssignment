// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c__Syms.h"
#include "Vtb_ai_engine_c___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ai_engine_c___024root___dump_triggers__stl(Vtb_ai_engine_c___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_ai_engine_c___024root___eval_triggers__stl(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_ai_engine_c___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
