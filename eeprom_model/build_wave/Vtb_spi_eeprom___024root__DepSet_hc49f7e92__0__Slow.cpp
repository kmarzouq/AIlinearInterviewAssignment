// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_spi_eeprom.h for the primary calling header

#include "Vtb_spi_eeprom__pch.h"
#include "Vtb_spi_eeprom___024root.h"

VL_ATTR_COLD void Vtb_spi_eeprom___024root___eval_static__TOP(Vtb_spi_eeprom___024root* vlSelf);

VL_ATTR_COLD void Vtb_spi_eeprom___024root___eval_static(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_static\n"); );
    // Body
    Vtb_spi_eeprom___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root___eval_static__TOP(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = 0U;
    vlSelf->tb_spi_eeprom__DOT__wp_n = 1U;
    vlSelf->tb_spi_eeprom__DOT__hold_n = 1U;
    vlSelf->tb_spi_eeprom__DOT__errors = 0U;
    vlSelf->tb_spi_eeprom__DOT__checks = 0U;
    vlSelf->tb_spi_eeprom__DOT__t_prev = 0U;
    vlSelf->tb_spi_eeprom__DOT__t_name = std::string{""};
    vlSelf->tb_spi_eeprom__DOT__cur_test = 0U;
    vlSelf->tb_spi_eeprom__DOT__TESTFILT = std::string{""};
    vlSelf->tb_spi_eeprom__DOT__TSEL = 1U;
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root___eval_initial__TOP(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0 = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1 = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wpen = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__rx = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__new_sr = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr = 0U;
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch[__Vilp] = 0U;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->tb_spi_eeprom__DOT__tec = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x8000U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                   & vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk1__DOT__i)] = 0xffU;
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk1__DOT__i);
    }
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_si_change 
        = VL_TIME_UNITED_D(1000);
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root___eval_final(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_spi_eeprom___024root___dump_triggers__stl(Vtb_spi_eeprom___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_spi_eeprom___024root___eval_phase__stl(Vtb_spi_eeprom___024root* vlSelf);

VL_ATTR_COLD void Vtb_spi_eeprom___024root___eval_settle(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_settle\n"); );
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
            Vtb_spi_eeprom___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 15, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_spi_eeprom___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_spi_eeprom___024root___dump_triggers__stl(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_spi_eeprom___024root___stl_sequent__TOP__0(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__status = 
        (((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wpen) 
          << 7U) | (((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1) 
                     << 3U) | (((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                << 2U) | (((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                                           << 1U) | (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip)))));
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__active = 
        ((~ (IData)(vlSelf->tb_spi_eeprom__DOT__cs_n)) 
         & (IData)(vlSelf->tb_spi_eeprom__DOT__hold_n));
    vlSelf->tb_spi_eeprom__DOT__so__en0 = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__active) 
                                           & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe));
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root___eval_stl(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root___eval_triggers__stl(Vtb_spi_eeprom___024root* vlSelf);

VL_ATTR_COLD bool Vtb_spi_eeprom___024root___eval_phase__stl(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_spi_eeprom___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_spi_eeprom___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_spi_eeprom___024root___dump_triggers__act(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(negedge tb_spi_eeprom.cs_n)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_spi_eeprom.sck)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_spi_eeprom.sck)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(posedge tb_spi_eeprom.cs_n)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @(posedge tb_spi_eeprom.dut.wip)\n");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 6 is active: @(negedge tb_spi_eeprom.dut.wip)\n");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 7 is active: @([event] tb_spi_eeprom.dut.ev_twc)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_spi_eeprom___024root___dump_triggers__nba(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(negedge tb_spi_eeprom.cs_n)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_spi_eeprom.sck)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_spi_eeprom.sck)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(posedge tb_spi_eeprom.cs_n)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @(posedge tb_spi_eeprom.dut.wip)\n");
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 6 is active: @(negedge tb_spi_eeprom.dut.wip)\n");
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 7 is active: @([event] tb_spi_eeprom.dut.ev_twc)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_spi_eeprom___024root___ctor_var_reset(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_spi_eeprom__DOT__sck = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__cs_n = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__si = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__wp_n = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__hold_n = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__tec = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32768; ++__Vi0) {
        vlSelf->tb_spi_eeprom__DOT__shadow[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_spi_eeprom__DOT__s_wel = 0;
    vlSelf->tb_spi_eeprom__DOT__s_bp = 0;
    vlSelf->tb_spi_eeprom__DOT__errors = 0;
    vlSelf->tb_spi_eeprom__DOT__checks = 0;
    vlSelf->tb_spi_eeprom__DOT__t_prev = 0;
    vlSelf->tb_spi_eeprom__DOT__cur_test = 0;
    vlSelf->tb_spi_eeprom__DOT__TSEL = 0;
    vlSelf->tb_spi_eeprom__DOT__sr = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__wd.atDefault() = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__i = 0;
    vlSelf->tb_spi_eeprom__DOT__k = 0;
    vlSelf->tb_spi_eeprom__DOT__base = 0;
    vlSelf->tb_spi_eeprom__DOT__a = 0;
    vlSelf->tb_spi_eeprom__DOT__n = 0;
    vlSelf->tb_spi_eeprom__DOT__t0 = 0;
    vlSelf->tb_spi_eeprom__DOT__tdur = 0;
    vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b0 = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b1 = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__j = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__unnamedblk2__DOT__jj = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__unnamedblk3__DOT__jj = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__unnamedblk4__DOT__jj = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__bad_timing__DOT__b = 0;
    vlSelf->tb_spi_eeprom__DOT__bad_timing__DOT__tec_before = 0;
    vlSelf->tb_spi_eeprom__DOT__so__en0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32768; ++__Vi0) {
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0 = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1 = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wpen = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__status = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = VL_RAND_RESET_I(3);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__rx = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr = VL_RAND_RESET_I(24);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx = VL_RAND_RESET_I(2);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__new_sr = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx = VL_RAND_RESET_I(8);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount = 0;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr = VL_RAND_RESET_I(24);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__active = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_cs_fall = 0;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_rise = 0;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_fall = 0;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_si_change = 0;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__first_sck = VL_RAND_RESET_I(1);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk2__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base = 0;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__a = 0;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__data.atDefault() = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_wrsr__282__val = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__284__miso = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__a = 0;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__n = 0;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__n = 0;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__data.atDefault() = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__b = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_spi_eeprom__DOT__send_addr__559__a = 0;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_spi_eeprom__DOT__wait_wip__693__sr = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_eeprom__DOT__cs_n__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_eeprom__DOT__sck__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_eeprom__DOT__dut__DOT__wip__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
