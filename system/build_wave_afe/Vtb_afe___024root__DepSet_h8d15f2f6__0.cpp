// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_afe.h for the primary calling header

#include "Vtb_afe__pch.h"
#include "Vtb_afe___024root.h"

VL_ATTR_COLD void Vtb_afe___024root___eval_initial__TOP(Vtb_afe___024root* vlSelf);
VlCoroutine Vtb_afe___024root___eval_initial__TOP__Vtiming__0(Vtb_afe___024root* vlSelf);
VlCoroutine Vtb_afe___024root___eval_initial__TOP__Vtiming__1(Vtb_afe___024root* vlSelf);
VlCoroutine Vtb_afe___024root___eval_initial__TOP__Vtiming__2(Vtb_afe___024root* vlSelf);
VlCoroutine Vtb_afe___024root___eval_initial__TOP__Vtiming__3(Vtb_afe___024root* vlSelf);

void Vtb_afe___024root___eval_initial(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_initial\n"); );
    // Body
    Vtb_afe___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_afe___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_afe___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_afe___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    Vtb_afe___024root___eval_initial__TOP__Vtiming__3(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_afe__DOT__clk__0 
        = vlSelf->tb_afe__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_afe__DOT__irq__0 
        = vlSelf->tb_afe__DOT__irq;
}

VL_INLINE_OPT VlCoroutine Vtb_afe___024root___eval_initial__TOP__Vtiming__2(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                           21);
        vlSelf->tb_afe__DOT__clk = (1U & (~ (IData)(vlSelf->tb_afe__DOT__clk)));
    }
}

VL_INLINE_OPT VlCoroutine Vtb_afe___024root___eval_initial__TOP__Vtiming__3(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_initial__TOP__Vtiming__3\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_afe.clk)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                           66);
        if (((IData)(vlSelf->tb_afe__DOT__resetn) & (IData)(vlSelf->tb_afe__DOT__irq))) {
            vlSelf->tb_afe__DOT__irq_pulses = ((IData)(1U) 
                                               + vlSelf->tb_afe__DOT__irq_pulses);
            co_await vlSelf->__VtrigSched_ha21cd6a3__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_afe.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 
                                                               69);
            if (vlSelf->tb_afe__DOT__irq) {
                vlSelf->tb_afe__DOT__irq_wide = ((IData)(1U) 
                                                 + vlSelf->tb_afe__DOT__irq_wide);
            }
        }
    }
}

void Vtb_afe___024root___eval_act(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vtb_afe___024root___nba_sequent__TOP__0(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__tb_afe__DOT__ready;
    __Vdly__tb_afe__DOT__ready = 0;
    CData/*0:0*/ __Vdly__tb_afe__DOT__dut__DOT__valid;
    __Vdly__tb_afe__DOT__dut__DOT__valid = 0;
    SData/*15:0*/ __Vdly__tb_afe__DOT__dut__DOT__cnt;
    __Vdly__tb_afe__DOT__dut__DOT__cnt = 0;
    // Body
    __Vdly__tb_afe__DOT__dut__DOT__cnt = vlSelf->tb_afe__DOT__dut__DOT__cnt;
    __Vdly__tb_afe__DOT__dut__DOT__valid = vlSelf->tb_afe__DOT__dut__DOT__valid;
    __Vdly__tb_afe__DOT__ready = vlSelf->tb_afe__DOT__ready;
    if (vlSelf->tb_afe__DOT__resetn) {
        __Vdly__tb_afe__DOT__ready = 0U;
        if (vlSelf->tb_afe__DOT__irq) {
            vlSelf->tb_afe__DOT__irq = 0U;
        }
        if ((((IData)(vlSelf->tb_afe__DOT__dut__DOT__enabled) 
              & (~ (IData)(vlSelf->tb_afe__DOT__dut__DOT__valid))) 
             & VL_LTS_III(32, vlSelf->tb_afe__DOT__dut__DOT__idx, vlSelf->tb_afe__DOT__dut__DOT__nsamp))) {
            if ((0x12cU <= (IData)(vlSelf->tb_afe__DOT__dut__DOT__cnt))) {
                __Vdly__tb_afe__DOT__dut__DOT__valid = 1U;
                vlSelf->tb_afe__DOT__irq = 1U;
                __Vdly__tb_afe__DOT__dut__DOT__cnt = 0U;
            } else {
                __Vdly__tb_afe__DOT__dut__DOT__cnt 
                    = (0xffffU & ((IData)(1U) + (IData)(vlSelf->tb_afe__DOT__dut__DOT__cnt)));
            }
        }
        if (((IData)(vlSelf->tb_afe__DOT__sel) & (~ (IData)(vlSelf->tb_afe__DOT__ready)))) {
            if (((vlSelf->tb_afe__DOT__iomem_addr >> 2U) 
                 & (0U != (IData)(vlSelf->tb_afe__DOT__iomem_wstrb)))) {
                vlSelf->tb_afe__DOT__dut__DOT__enabled 
                    = (1U & vlSelf->tb_afe__DOT__iomem_wdata);
                vlSelf->tb_afe__DOT__rdata = 0U;
                __Vdly__tb_afe__DOT__ready = 1U;
            } else if ((1U & ((~ (vlSelf->tb_afe__DOT__iomem_addr 
                                  >> 2U)) & (~ (IData)(
                                                       (0U 
                                                        != (IData)(vlSelf->tb_afe__DOT__iomem_wstrb))))))) {
                vlSelf->tb_afe__DOT__rdata = vlSelf->tb_afe__DOT__dut__DOT__samples
                    [(0xfffU & vlSelf->tb_afe__DOT__dut__DOT__idx)];
                __Vdly__tb_afe__DOT__ready = 1U;
                if (vlSelf->tb_afe__DOT__dut__DOT__valid) {
                    vlSelf->tb_afe__DOT__dut__DOT__idx 
                        = ((IData)(1U) + vlSelf->tb_afe__DOT__dut__DOT__idx);
                    __Vdly__tb_afe__DOT__dut__DOT__valid = 0U;
                    __Vdly__tb_afe__DOT__dut__DOT__cnt = 0U;
                }
            } else {
                vlSelf->tb_afe__DOT__rdata = 0U;
                __Vdly__tb_afe__DOT__ready = 1U;
            }
        }
    } else {
        vlSelf->tb_afe__DOT__dut__DOT__idx = 0U;
        __Vdly__tb_afe__DOT__ready = 0U;
        vlSelf->tb_afe__DOT__dut__DOT__enabled = 0U;
        __Vdly__tb_afe__DOT__dut__DOT__valid = 0U;
        __Vdly__tb_afe__DOT__dut__DOT__cnt = 0U;
        vlSelf->tb_afe__DOT__irq = 0U;
        vlSelf->tb_afe__DOT__rdata = 0U;
    }
    vlSelf->tb_afe__DOT__ready = __Vdly__tb_afe__DOT__ready;
    vlSelf->tb_afe__DOT__dut__DOT__valid = __Vdly__tb_afe__DOT__dut__DOT__valid;
    vlSelf->tb_afe__DOT__dut__DOT__cnt = __Vdly__tb_afe__DOT__dut__DOT__cnt;
}

void Vtb_afe___024root___eval_nba(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_afe___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
}

void Vtb_afe___024root___timing_resume(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_ha21cd6a3__0.resume("@(posedge tb_afe.clk)");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_ha05a2e02__0.resume("@(posedge tb_afe.irq)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_afe___024root___timing_commit(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___timing_commit\n"); );
    // Body
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_ha21cd6a3__0.commit("@(posedge tb_afe.clk)");
    }
    if ((! (2ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_ha05a2e02__0.commit("@(posedge tb_afe.irq)");
    }
}

void Vtb_afe___024root___eval_triggers__act(Vtb_afe___024root* vlSelf);

bool Vtb_afe___024root___eval_phase__act(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_afe___024root___eval_triggers__act(vlSelf);
    Vtb_afe___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_afe___024root___timing_resume(vlSelf);
        Vtb_afe___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_afe___024root___eval_phase__nba(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_afe___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_afe___024root___dump_triggers__nba(Vtb_afe___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_afe___024root___dump_triggers__act(Vtb_afe___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_afe___024root___eval(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_afe___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 14, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_afe___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/tb/tb_afe.v", 14, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_afe___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_afe___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_afe___024root___eval_debug_assertions(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
