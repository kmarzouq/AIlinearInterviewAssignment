// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c___024root.h"

VL_ATTR_COLD void Vtb_ai_engine_c___024root___eval_static__TOP(Vtb_ai_engine_c___024root* vlSelf);

VL_ATTR_COLD void Vtb_ai_engine_c___024root___eval_static(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_static\n"); );
    // Body
    Vtb_ai_engine_c___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root___eval_static__TOP(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = 0U;
    vlSelf->tb_ai_engine_c__DOT__errors = 0U;
    vlSelf->tb_ai_engine_c__DOT__checks = 0U;
    vlSelf->tb_ai_engine_c__DOT__t_prev = 0U;
    vlSelf->tb_ai_engine_c__DOT__t_name = std::string{""};
    vlSelf->tb_ai_engine_c__DOT__cur_test = 0U;
    vlSelf->tb_ai_engine_c__DOT__TESTFILT = std::string{""};
    vlSelf->tb_ai_engine_c__DOT__TSEL = 1U;
}

void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_reset_TOP();

VL_ATTR_COLD void Vtb_ai_engine_c___024root___eval_initial__TOP(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_ready = 1U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_busy = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_coeff = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_run = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_anom = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_err = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[0U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[1U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[2U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[3U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[4U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[5U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[6U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[7U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_len = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_sum = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_last = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__len_idx = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__rx = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cmd = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg_addr = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__res = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__proc_cycles = 1U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__olen = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit = 0U;
    vlSelf->tb_ai_engine_c__DOT__irq = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[0U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[1U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[2U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[3U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[4U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[5U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[6U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[7U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[8U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[9U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[0xaU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[0xbU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[0xcU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[0xdU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[0xeU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[0xfU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk1__DOT__i = 0x10U;
    Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_reset_TOP();
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root___eval_final(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ai_engine_c___024root___dump_triggers__stl(Vtb_ai_engine_c___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_ai_engine_c___024root___eval_phase__stl(Vtb_ai_engine_c___024root* vlSelf);

VL_ATTR_COLD void Vtb_ai_engine_c___024root___eval_settle(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_settle\n"); );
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
            Vtb_ai_engine_c___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 15, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_ai_engine_c___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ai_engine_c___024root___dump_triggers__stl(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_ai_engine_c___024root___stl_sequent__TOP__0(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_ai_engine_c__DOT__so__en0 = ((~ (IData)(vlSelf->tb_ai_engine_c__DOT__cs_n)) 
                                            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe));
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__status = 
        (((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_err) 
          << 5U) | (((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_anom) 
                     << 4U) | (((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_run) 
                                << 3U) | (((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_coeff) 
                                           << 2U) | 
                                          (((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_busy) 
                                            << 1U) 
                                           | (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_ready))))));
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root___eval_stl(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_ai_engine_c___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root___eval_triggers__stl(Vtb_ai_engine_c___024root* vlSelf);

VL_ATTR_COLD bool Vtb_ai_engine_c___024root___eval_phase__stl(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_ai_engine_c___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_ai_engine_c___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ai_engine_c___024root___dump_triggers__act(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(negedge tb_ai_engine_c.cs_n)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_ai_engine_c.sck)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_ai_engine_c.sck)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(posedge tb_ai_engine_c.cs_n)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @([event] tb_ai_engine_c.dut.ev_proc)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ai_engine_c___024root___dump_triggers__nba(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(negedge tb_ai_engine_c.cs_n)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_ai_engine_c.sck)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_ai_engine_c.sck)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(posedge tb_ai_engine_c.cs_n)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @([event] tb_ai_engine_c.dut.ev_proc)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_ai_engine_c___024root___ctor_var_reset(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_ai_engine_c__DOT__sck = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__cs_n = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__si = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__irq = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__errors = 0;
    vlSelf->tb_ai_engine_c__DOT__checks = 0;
    vlSelf->tb_ai_engine_c__DOT__t_prev = 0;
    vlSelf->tb_ai_engine_c__DOT__cur_test = 0;
    vlSelf->tb_ai_engine_c__DOT__TSEL = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_ai_engine_c__DOT__g_w[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_ai_engine_c__DOT__g_strm.atDefault() = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__g_slen = 0;
    vlSelf->tb_ai_engine_c__DOT__g_th = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__g_found = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__g_osamp = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__g_oidx = VL_RAND_RESET_I(16);
    vlSelf->tb_ai_engine_c__DOT__wbytes.atDefault() = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__id = VL_RAND_RESET_I(32);
    vlSelf->tb_ai_engine_c__DOT__s = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__d = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__code = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__samp = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__idx = VL_RAND_RESET_I(16);
    vlSelf->tb_ai_engine_c__DOT__i = 0;
    vlSelf->tb_ai_engine_c__DOT__k = 0;
    vlSelf->tb_ai_engine_c__DOT__n = 0;
    vlSelf->tb_ai_engine_c__DOT__iter = 0;
    vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wv = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wa.atDefault() = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__q = 0;
    vlSelf->tb_ai_engine_c__DOT__so__en0 = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_coeff = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_run = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_anom = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_err = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__status = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_len = VL_RAND_RESET_I(16);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt = VL_RAND_RESET_I(16);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_sum = VL_RAND_RESET_I(16);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_last = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__len_idx = VL_RAND_RESET_I(2);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = VL_RAND_RESET_I(4);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__rx = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cmd = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg_addr = VL_RAND_RESET_I(3);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__res = VL_RAND_RESET_I(32);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__proc_cycles = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__olen = VL_RAND_RESET_I(3);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx = VL_RAND_RESET_I(3);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx = VL_RAND_RESET_I(8);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit = VL_RAND_RESET_I(1);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__nbytes = VL_RAND_RESET_I(16);
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__datasum = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__120__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__219__s = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__check__288__cond = 0;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__load_weights__481__mode = 0;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_wrcfg__482__a = VL_RAND_RESET_I(3);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_wrcfg__482__d = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__561__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__764__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__782__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__782__miso = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_read_coeff__791__a = VL_RAND_RESET_I(4);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__793__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__cs_n__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_ai_engine_c__DOT__sck__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
