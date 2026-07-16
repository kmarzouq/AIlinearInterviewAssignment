// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_contention.h for the primary calling header

#include "Vtb_contention__pch.h"
#include "Vtb_contention___024root.h"

VL_ATTR_COLD void Vtb_contention___024root___eval_static__TOP(Vtb_contention___024root* vlSelf);

VL_ATTR_COLD void Vtb_contention___024root___eval_static(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_static\n"); );
    // Body
    Vtb_contention___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[0xaU] = 1U;
    vlSelf->__Vm_traceActivity[9U] = 1U;
    vlSelf->__Vm_traceActivity[8U] = 1U;
    vlSelf->__Vm_traceActivity[7U] = 1U;
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_contention___024root___eval_static__TOP(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_contention__DOT__clk = 0U;
    vlSelf->tb_contention__DOT__resetn = 0U;
    vlSelf->tb_contention__DOT__sel0 = 0U;
    vlSelf->tb_contention__DOT__sel1 = 0U;
    vlSelf->tb_contention__DOT__addr0 = 0U;
    vlSelf->tb_contention__DOT__addr1 = 0U;
    vlSelf->tb_contention__DOT__wd0 = 0U;
    vlSelf->tb_contention__DOT__wd1 = 0U;
    vlSelf->tb_contention__DOT__wstrb0 = 0U;
    vlSelf->tb_contention__DOT__wstrb1 = 0U;
    vlSelf->tb_contention__DOT__both_granted = 0U;
    vlSelf->tb_contention__DOT__m1_stall = 0U;
    vlSelf->tb_contention__DOT__contended = 0U;
    vlSelf->tb_contention__DOT__cur_test = 0U;
    vlSelf->tb_contention__DOT__checks = 0U;
    vlSelf->tb_contention__DOT__errors = 0U;
}

VL_ATTR_COLD void Vtb_contention___024root___eval_initial__TOP(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_initial__TOP\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    vlSelf->tb_contention__DOT__eep__DOT__wip = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__wel = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__bp0 = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__bp1 = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__wpen = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__phase = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__bit_cnt = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__tx_cnt = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__so_oe = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__so_bit = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__addr = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__addr_idx = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__wcount = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__cmd = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__rx = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__tx = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__new_sr = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__waddr = 0U;
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_contention__DOT__eep__DOT__wtouch[__Vilp] = 0U;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->tb_contention__DOT__eep__DOT__timing_err_count = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x8000U, vlSelf->tb_contention__DOT__eep__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                   & vlSelf->tb_contention__DOT__eep__DOT__unnamedblk1__DOT__i)] = 0xffU;
        vlSelf->tb_contention__DOT__eep__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk1__DOT__i);
    }
    vlSelf->tb_contention__DOT__wl__DOT__cfg[0U] = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__cfg[1U] = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__cfg[2U] = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__cfg[3U] = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__cfg[4U] = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__cfg[5U] = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__cfg[6U] = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__cfg[7U] = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__unnamedblk1__DOT__i = 8U;
    vlSelf->tb_contention__DOT__wl__DOT__f_busy = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__f_done = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__f_err = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__rescode = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__fifo_head = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__fifo_count = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__air_count = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__pcount = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__wp_len = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__phase = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__rx = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__bit_cnt = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__cmd = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__cfg_addr = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__olen = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__oidx = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__tx = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__tx_cnt = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__so_oe = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__so_bit = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__irq = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__t_si_change 
        = VL_TIME_UNITED_D(1000);
}

VL_ATTR_COLD void Vtb_contention___024root___eval_final(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_contention___024root___dump_triggers__stl(Vtb_contention___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_contention___024root___eval_phase__stl(Vtb_contention___024root* vlSelf);

VL_ATTR_COLD void Vtb_contention___024root___eval_settle(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_contention___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 20, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_contention___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_contention___024root___dump_triggers__stl(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_contention___024root___stl_sequent__TOP__0(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___stl_sequent__TOP__0\n"); );
    // Body
    if ((1U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
        vlSelf->tb_contention__DOT__bus_sck = ((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                               & (2U 
                                                  == (IData)(vlSelf->tb_contention__DOT__m0__DOT__state)));
        vlSelf->tb_contention__DOT__bus_mosi = (1U 
                                                & ((IData)(vlSelf->tb_contention__DOT__m0__DOT__shreg) 
                                                   >> 7U));
        vlSelf->tb_contention__DOT__bus_csb = vlSelf->tb_contention__DOT__csb0;
    } else {
        vlSelf->tb_contention__DOT__bus_sck = (IData)(
                                                      (((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                                        >> 1U) 
                                                       & (2U 
                                                          == (IData)(vlSelf->tb_contention__DOT__m1__DOT__state))));
        vlSelf->tb_contention__DOT__bus_mosi = (1U 
                                                & ((~ 
                                                    ((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                                     >> 1U)) 
                                                   | ((IData)(vlSelf->tb_contention__DOT__m1__DOT__shreg) 
                                                      >> 7U)));
        vlSelf->tb_contention__DOT__bus_csb = ((2U 
                                                & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))
                                                ? (IData)(vlSelf->tb_contention__DOT__csb1)
                                                : 0xfU);
    }
    vlSelf->tb_contention__DOT__wl__DOT__status = (
                                                   (0xf0U 
                                                    & (vlSelf->tb_contention__DOT__wl__DOT__fifo_count 
                                                       << 4U)) 
                                                   | (((IData)(vlSelf->tb_contention__DOT__wl__DOT__f_err) 
                                                       << 3U) 
                                                      | (((IData)(vlSelf->tb_contention__DOT__wl__DOT__f_done) 
                                                          << 2U) 
                                                         | (((IData)(vlSelf->tb_contention__DOT__wl__DOT__f_busy) 
                                                             << 1U) 
                                                            | ((~ (IData)(vlSelf->tb_contention__DOT__wl__DOT__f_busy)) 
                                                               & (0U 
                                                                  == vlSelf->tb_contention__DOT__wl__DOT__fifo_count))))));
    vlSelf->tb_contention__DOT__eep__DOT__status = 
        (((IData)(vlSelf->tb_contention__DOT__eep__DOT__wpen) 
          << 7U) | (((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1) 
                     << 3U) | (((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                << 2U) | (((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                                           << 1U) | (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip)))));
    vlSelf->tb_contention__DOT__req0 = ((IData)(vlSelf->tb_contention__DOT__m0__DOT__hold) 
                                        | ((IData)(vlSelf->tb_contention__DOT__sel0) 
                                           & ((~ (IData)(vlSelf->tb_contention__DOT__rdy0)) 
                                              & ((~ 
                                                  (vlSelf->tb_contention__DOT__addr0 
                                                   >> 2U)) 
                                                 & ((0U 
                                                     != (IData)(vlSelf->tb_contention__DOT__wstrb0)) 
                                                    & (0xfU 
                                                       != 
                                                       (0xfU 
                                                        & vlSelf->tb_contention__DOT__wd0)))))));
    vlSelf->tb_contention__DOT__req1 = ((IData)(vlSelf->tb_contention__DOT__m1__DOT__hold) 
                                        | ((IData)(vlSelf->tb_contention__DOT__sel1) 
                                           & ((~ (IData)(vlSelf->tb_contention__DOT__rdy1)) 
                                              & ((~ 
                                                  (vlSelf->tb_contention__DOT__addr1 
                                                   >> 2U)) 
                                                 & ((0U 
                                                     != (IData)(vlSelf->tb_contention__DOT__wstrb1)) 
                                                    & (0xfU 
                                                       != 
                                                       (0xfU 
                                                        & vlSelf->tb_contention__DOT__wd1)))))));
    vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n 
        = (1U & (IData)(vlSelf->tb_contention__DOT__bus_csb));
    vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n 
        = (1U & ((IData)(vlSelf->tb_contention__DOT__bus_csb) 
                 >> 1U));
    vlSelf->tb_contention__DOT__so__en0 = ((~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n)) 
                                           & (IData)(vlSelf->tb_contention__DOT__eep__DOT__so_oe));
    vlSelf->tb_contention__DOT__so__en1 = ((~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n)) 
                                           & (IData)(vlSelf->tb_contention__DOT__wl__DOT__so_oe));
    vlSelf->tb_contention__DOT__miso0 = (1U & ((~ ((IData)(vlSelf->tb_contention__DOT__so__en0) 
                                                   | (IData)(vlSelf->tb_contention__DOT__so__en1))) 
                                               | (((IData)(vlSelf->tb_contention__DOT__so__en0) 
                                                   & (IData)(vlSelf->tb_contention__DOT__eep__DOT__so_bit)) 
                                                  | ((IData)(vlSelf->tb_contention__DOT__so__en1) 
                                                     & (IData)(vlSelf->tb_contention__DOT__wl__DOT__so_bit)))));
}

VL_ATTR_COLD void Vtb_contention___024root___eval_stl(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_contention___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_contention___024root___eval_triggers__stl(Vtb_contention___024root* vlSelf);

VL_ATTR_COLD bool Vtb_contention___024root___eval_phase__stl(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_contention___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_contention___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_contention___024root___dump_triggers__act(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_contention.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_contention.__Vcellinp__eep__cs_n)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge tb_contention.bus_sck)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(negedge tb_contention.bus_sck)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @(posedge tb_contention.__Vcellinp__eep__cs_n)\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @(negedge tb_contention.__Vcellinp__wl__cs_n)\n");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 6 is active: @(posedge tb_contention.__Vcellinp__wl__cs_n)\n");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 7 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x100ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 8 is active: @([changed] (((~ (tb_contention.wl.cfg[3'h0])[2]) & (32'sh0 < tb_contention.wl.fifo_count)) & (~ tb_contention.wl.f_busy)))\n");
    }
    if ((0x200ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 9 is active: @([event] tb_contention.eep.ev_twc)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_contention___024root___dump_triggers__nba(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_contention.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_contention.__Vcellinp__eep__cs_n)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge tb_contention.bus_sck)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(negedge tb_contention.bus_sck)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @(posedge tb_contention.__Vcellinp__eep__cs_n)\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @(negedge tb_contention.__Vcellinp__wl__cs_n)\n");
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 6 is active: @(posedge tb_contention.__Vcellinp__wl__cs_n)\n");
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 7 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 8 is active: @([changed] (((~ (tb_contention.wl.cfg[3'h0])[2]) & (32'sh0 < tb_contention.wl.fifo_count)) & (~ tb_contention.wl.f_busy)))\n");
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 9 is active: @([event] tb_contention.eep.ev_twc)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_contention___024root___ctor_var_reset(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_contention__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__resetn = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__sel0 = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__sel1 = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__addr0 = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__addr1 = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__wd0 = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__wd1 = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__wstrb0 = VL_RAND_RESET_I(4);
    vlSelf->tb_contention__DOT__wstrb1 = VL_RAND_RESET_I(4);
    vlSelf->tb_contention__DOT__rdy0 = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__rdy1 = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__rd0 = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__rd1 = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__csb0 = VL_RAND_RESET_I(4);
    vlSelf->tb_contention__DOT__csb1 = VL_RAND_RESET_I(4);
    vlSelf->tb_contention__DOT__miso0 = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__req0 = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__req1 = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__bus_sck = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__bus_mosi = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__bus_csb = VL_RAND_RESET_I(4);
    vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__both_granted = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__m1_stall = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__contended = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__cur_test = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__checks = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__errors = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__j = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__st = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__b0 = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__b1 = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__b2 = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__b3 = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__id = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__t_m0_done = 0;
    vlSelf->tb_contention__DOT__t_m1_done = 0;
    vlSelf->tb_contention__DOT__so__en0 = 0;
    vlSelf->tb_contention__DOT__so__en1 = 0;
    vlSelf->tb_contention__DOT__m0__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->tb_contention__DOT__m0__DOT__bitcnt = VL_RAND_RESET_I(4);
    vlSelf->tb_contention__DOT__m0__DOT__shreg = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__m0__DOT__rxreg = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__m0__DOT__dc = VL_RAND_RESET_I(16);
    vlSelf->tb_contention__DOT__m0__DOT__hold = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__m1__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->tb_contention__DOT__m1__DOT__bitcnt = VL_RAND_RESET_I(4);
    vlSelf->tb_contention__DOT__m1__DOT__shreg = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__m1__DOT__rxreg = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__m1__DOT__dc = VL_RAND_RESET_I(16);
    vlSelf->tb_contention__DOT__m1__DOT__hold = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__arb__DOT__lock = VL_RAND_RESET_I(2);
    vlSelf->tb_contention__DOT__eep__DOT__timing_err_count = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32768; ++__Vi0) {
        vlSelf->tb_contention__DOT__eep__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_contention__DOT__eep__DOT__wip = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__eep__DOT__wel = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__eep__DOT__bp0 = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__eep__DOT__bp1 = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__eep__DOT__wpen = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__eep__DOT__status = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__eep__DOT__phase = VL_RAND_RESET_I(3);
    vlSelf->tb_contention__DOT__eep__DOT__rx = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__eep__DOT__bit_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_contention__DOT__eep__DOT__cmd = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__eep__DOT__addr = VL_RAND_RESET_I(24);
    vlSelf->tb_contention__DOT__eep__DOT__addr_idx = VL_RAND_RESET_I(2);
    vlSelf->tb_contention__DOT__eep__DOT__new_sr = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__eep__DOT__tx = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__eep__DOT__tx_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_contention__DOT__eep__DOT__so_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__eep__DOT__so_bit = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_contention__DOT__eep__DOT__wbuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_contention__DOT__eep__DOT__wtouch[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_contention__DOT__eep__DOT__wcount = 0;
    vlSelf->tb_contention__DOT__eep__DOT__waddr = VL_RAND_RESET_I(24);
    vlSelf->tb_contention__DOT__eep__DOT__t_cs_fall = 0;
    vlSelf->tb_contention__DOT__eep__DOT__t_sck_rise = 0;
    vlSelf->tb_contention__DOT__eep__DOT__t_sck_fall = 0;
    vlSelf->tb_contention__DOT__eep__DOT__t_si_change = 0;
    vlSelf->tb_contention__DOT__eep__DOT__first_sck = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__eep__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__eep__DOT__unnamedblk2__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base = 0;
    vlSelf->tb_contention__DOT__wl__DOT__irq = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_contention__DOT__wl__DOT__cfg[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_contention__DOT__wl__DOT__f_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__wl__DOT__f_done = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__wl__DOT__f_err = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__wl__DOT__rescode = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__wl__DOT__status = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->tb_contention__DOT__wl__DOT__fifo_pl[__Vi0][__Vi1] = VL_RAND_RESET_I(8);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_contention__DOT__wl__DOT__fifo_head = 0;
    vlSelf->tb_contention__DOT__wl__DOT__fifo_count = 0;
    vlSelf->tb_contention__DOT__wl__DOT__air_count = 0;
    for (int __Vi0 = 0; __Vi0 < 33; ++__Vi0) {
        vlSelf->tb_contention__DOT__wl__DOT__pbuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_contention__DOT__wl__DOT__pcount = 0;
    vlSelf->tb_contention__DOT__wl__DOT__wp_len = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__wl__DOT__phase = VL_RAND_RESET_I(4);
    vlSelf->tb_contention__DOT__wl__DOT__rx = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__wl__DOT__bit_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_contention__DOT__wl__DOT__cmd = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__wl__DOT__cfg_addr = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_contention__DOT__wl__DOT__obuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_contention__DOT__wl__DOT__olen = VL_RAND_RESET_I(3);
    vlSelf->tb_contention__DOT__wl__DOT__oidx = VL_RAND_RESET_I(3);
    vlSelf->tb_contention__DOT__wl__DOT__tx = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__wl__DOT__tx_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_contention__DOT__wl__DOT__so_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__wl__DOT__so_bit = VL_RAND_RESET_I(1);
    vlSelf->tb_contention__DOT__wl__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__nbytes = 0;
    vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__slot = 0;
    vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_rx = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_calc = VL_RAND_RESET_I(8);
    vlSelf->tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_contention__DOT__wl__DOT____Vlvbound_h322bb610__0 = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__eep__cs_n__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT__bus_sck__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__wl__cs_n__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h035597f0__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 11; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
