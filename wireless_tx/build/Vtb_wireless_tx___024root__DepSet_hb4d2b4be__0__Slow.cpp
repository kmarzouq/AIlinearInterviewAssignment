// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_wireless_tx.h for the primary calling header

#include "Vtb_wireless_tx__pch.h"
#include "Vtb_wireless_tx___024root.h"

VL_ATTR_COLD void Vtb_wireless_tx___024root___eval_static__TOP(Vtb_wireless_tx___024root* vlSelf);

VL_ATTR_COLD void Vtb_wireless_tx___024root___eval_static(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_static\n"); );
    // Body
    Vtb_wireless_tx___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_wireless_tx___024root___eval_static__TOP(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_wireless_tx__DOT__sck = 0U;
    vlSelf->tb_wireless_tx__DOT__cs_n = 1U;
    vlSelf->tb_wireless_tx__DOT__si = 0U;
    vlSelf->tb_wireless_tx__DOT__g_air_count = 0U;
    vlSelf->tb_wireless_tx__DOT__errors = 0U;
    vlSelf->tb_wireless_tx__DOT__checks = 0U;
    vlSelf->tb_wireless_tx__DOT__t_prev = 0U;
    vlSelf->tb_wireless_tx__DOT__t_name = std::string{""};
    vlSelf->tb_wireless_tx__DOT__TESTFILT = std::string{""};
    vlSelf->tb_wireless_tx__DOT__TSEL = 1U;
}

VL_ATTR_COLD void Vtb_wireless_tx___024root___eval_initial__TOP(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[0U] = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[1U] = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[2U] = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[3U] = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[4U] = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[5U] = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[6U] = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[7U] = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk1__DOT__i = 8U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__f_done = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__wp_len = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__rx = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cmd = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg_addr = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__olen = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__tx = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe = 0U;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit = 0U;
    vlSelf->tb_wireless_tx__DOT__irq = 0U;
}

VL_ATTR_COLD void Vtb_wireless_tx___024root___eval_final(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_wireless_tx___024root___dump_triggers__stl(Vtb_wireless_tx___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_wireless_tx___024root___eval_phase__stl(Vtb_wireless_tx___024root* vlSelf);

VL_ATTR_COLD void Vtb_wireless_tx___024root___eval_settle(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_settle\n"); );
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
            Vtb_wireless_tx___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("wireless_tx/tb/tb_wireless_tx.sv", 10, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_wireless_tx___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_wireless_tx___024root___dump_triggers__stl(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_wireless_tx___024root___stl_sequent__TOP__0(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_wireless_tx__DOT__so__en0 = ((~ (IData)(vlSelf->tb_wireless_tx__DOT__cs_n)) 
                                            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe));
    vlSelf->tb_wireless_tx__DOT__dut__DOT__status = 
        ((0xf0U & (vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count 
                   << 4U)) | (((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err) 
                               << 3U) | (((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_done) 
                                          << 2U) | 
                                         (((IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy) 
                                           << 1U) | 
                                          ((~ (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy)) 
                                           & (0U == vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count))))));
}

VL_ATTR_COLD void Vtb_wireless_tx___024root___eval_stl(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_wireless_tx___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_wireless_tx___024root___eval_triggers__stl(Vtb_wireless_tx___024root* vlSelf);

VL_ATTR_COLD bool Vtb_wireless_tx___024root___eval_phase__stl(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_wireless_tx___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_wireless_tx___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_wireless_tx___024root___dump_triggers__act(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(negedge tb_wireless_tx.cs_n)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_wireless_tx.sck)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_wireless_tx.sck)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(posedge tb_wireless_tx.cs_n)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @(posedge tb_wireless_tx.dut.f_busy)\n");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 6 is active: @(negedge tb_wireless_tx.dut.f_busy)\n");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 7 is active: @([changed] (((~ (tb_wireless_tx.dut.cfg[3'h0])[2]) & (32'sh0 < tb_wireless_tx.dut.fifo_count)) & (~ tb_wireless_tx.dut.f_busy)))\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_wireless_tx___024root___dump_triggers__nba(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(negedge tb_wireless_tx.cs_n)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_wireless_tx.sck)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_wireless_tx.sck)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(posedge tb_wireless_tx.cs_n)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @(posedge tb_wireless_tx.dut.f_busy)\n");
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 6 is active: @(negedge tb_wireless_tx.dut.f_busy)\n");
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 7 is active: @([changed] (((~ (tb_wireless_tx.dut.cfg[3'h0])[2]) & (32'sh0 < tb_wireless_tx.dut.fifo_count)) & (~ tb_wireless_tx.dut.f_busy)))\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_wireless_tx___024root___ctor_var_reset(Vtb_wireless_tx___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_wireless_tx__DOT__sck = VL_RAND_RESET_I(1);
    vlSelf->tb_wireless_tx__DOT__cs_n = VL_RAND_RESET_I(1);
    vlSelf->tb_wireless_tx__DOT__si = VL_RAND_RESET_I(1);
    vlSelf->tb_wireless_tx__DOT__irq = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->tb_wireless_tx__DOT__g_air_pl[__Vi0][__Vi1] = VL_RAND_RESET_I(8);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_wireless_tx__DOT__g_air_ln[__Vi0] = 0;
    }
    vlSelf->tb_wireless_tx__DOT__g_air_count = 0;
    vlSelf->tb_wireless_tx__DOT__errors = 0;
    vlSelf->tb_wireless_tx__DOT__checks = 0;
    vlSelf->tb_wireless_tx__DOT__t_prev = 0;
    vlSelf->tb_wireless_tx__DOT__TSEL = 0;
    vlSelf->tb_wireless_tx__DOT__id = VL_RAND_RESET_I(32);
    vlSelf->tb_wireless_tx__DOT__s = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__d = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__rc = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__aircnt = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__pl.atDefault() = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__i = 0;
    vlSelf->tb_wireless_tx__DOT__k = 0;
    vlSelf->tb_wireless_tx__DOT__t0 = 0;
    vlSelf->tb_wireless_tx__DOT__tdur = 0;
    vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__len = 0;
    vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__good = 0;
    vlSelf->tb_wireless_tx__DOT__unnamedblk2__DOT__empty.atDefault() = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__so__en0 = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__f_done = VL_RAND_RESET_I(1);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err = VL_RAND_RESET_I(1);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__status = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_pl[__Vi0][__Vi1] = VL_RAND_RESET_I(8);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head = 0;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count = 0;
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->tb_wireless_tx__DOT__dut__DOT__air_pl[__Vi0][__Vi1] = VL_RAND_RESET_I(8);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->tb_wireless_tx__DOT__dut__DOT__air_ln[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count = 0;
    for (int __Vi0 = 0; __Vi0 < 33; ++__Vi0) {
        vlSelf->tb_wireless_tx__DOT__dut__DOT__pbuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount = 0;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__wp_len = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__phase = VL_RAND_RESET_I(4);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__rx = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cmd = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg_addr = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_wireless_tx__DOT__dut__DOT__olen = VL_RAND_RESET_I(3);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx = VL_RAND_RESET_I(3);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__tx = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt = VL_RAND_RESET_I(3);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe = VL_RAND_RESET_I(1);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit = VL_RAND_RESET_I(1);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__nbytes = 0;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__slot = 0;
    vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_rx = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_calc = VL_RAND_RESET_I(8);
    vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_wireless_tx__DOT__dut__DOT____Vlvbound_h322bb610__0 = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__s = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__101__guard = 0;
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__104__miso = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__198__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__335__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__335__miso = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_wait_idle__465__guard = 0;
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__468__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__pl.atDefault() = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__wtx_write_packet__573__crc = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__576__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtask_tb_wireless_tx__DOT__xfer__577__mosi = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__cs_n__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__sck__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_wireless_tx__DOT__dut__DOT__f_busy__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hb1eef1e7__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
