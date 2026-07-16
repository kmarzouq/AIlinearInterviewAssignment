// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_overvolt.h for the primary calling header

#include "Vtb_overvolt__pch.h"
#include "Vtb_overvolt___024root.h"

VL_ATTR_COLD void Vtb_overvolt___024root___eval_initial__TOP(Vtb_overvolt___024root* vlSelf);
VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__0(Vtb_overvolt___024root* vlSelf);
VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__1(Vtb_overvolt___024root* vlSelf);
VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__2(Vtb_overvolt___024root* vlSelf);
VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__3(Vtb_overvolt___024root* vlSelf);
VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__4(Vtb_overvolt___024root* vlSelf);
VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__5(Vtb_overvolt___024root* vlSelf);
VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__6(Vtb_overvolt___024root* vlSelf);

void Vtb_overvolt___024root___eval_initial(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_initial\n"); );
    // Body
    Vtb_overvolt___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__3(vlSelf);
    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__4(vlSelf);
    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__5(vlSelf);
    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__6(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__clk__0 
        = vlSelf->tb_overvolt__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n__0 
        = vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__dut__DOT__sck__0 
        = vlSelf->tb_overvolt__DOT__dut__DOT__sck;
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n__0 
        = vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n__0 
        = vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n;
    vlSelf->__Vtrigprevexpr_h00b4cdb6__0 = (((~ (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
                                                 [0U] 
                                                 >> 2U)) 
                                             & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count)) 
                                            & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy)));
}

VL_INLINE_OPT VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__1(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0xb2d05e00ULL, 
                                       nullptr, "overvolt_test/tb/tb_overvolt.v", 
                                       70);
    VL_WRITEF("\n[SIM] OUTCOME: HANG (watchdog timeout)\n[SIM] RESULT: FAIL (hang)\n");
    VL_FINISH_MT("overvolt_test/tb/tb_overvolt.v", 72, "");
}

VL_INLINE_OPT VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__2(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Init
    VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 256> tb_overvolt__DOT__dut__DOT__wtx__DOT__air_pl;
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            tb_overvolt__DOT__dut__DOT__wtx__DOT__air_pl[__Vi0][__Vi1] = 0;
        }
    }
    VlUnpacked<CData/*7:0*/, 256> tb_overvolt__DOT__dut__DOT__wtx__DOT__air_ln;
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        tb_overvolt__DOT__dut__DOT__wtx__DOT__air_ln[__Vi0] = 0;
    }
    // Body
    while (1U) {
        while ((1U & (~ (((~ (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
                              [0U] >> 2U)) & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count)) 
                         & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy)))))) {
            co_await vlSelf->__VtrigSched_h648301c4__0.trigger(1U, 
                                                               nullptr, 
                                                               "@([changed] (((~ (tb_overvolt.dut.wtx.cfg[3'h0])[2]) & (32'sh0 < tb_overvolt.dut.wtx.fifo_count)) & (~ tb_overvolt.dut.wtx.f_busy)))", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/rtl/wireless_tx_spi.sv", 
                                                               222);
        }
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy = 1U;
        co_await vlSelf->__VdlySched.delay(0x1e8480ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/rtl/wireless_tx_spi.sv", 
                                           224);
        if ((1U == vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
             [1U])) {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rescode = 0x15U;
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk3__DOT__i = 0U;
            while (VL_LTS_III(32, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk3__DOT__i, 
                              vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_ln
                              [(3U & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head)])) {
                tb_overvolt__DOT__dut__DOT__wtx__DOT__air_pl[(0xffU 
                                                              & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__air_count)][(0x1fU 
                                                                                & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk3__DOT__i)] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_pl
                    [(3U & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head)]
                    [(0x1fU & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk3__DOT__i)];
                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk3__DOT__i 
                    = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk3__DOT__i);
            }
            tb_overvolt__DOT__dut__DOT__wtx__DOT__air_ln[(0xffU 
                                                          & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__air_count)] 
                = vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_ln
                [(3U & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head)];
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__air_count 
                = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__air_count);
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_done = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rescode = 6U;
        }
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head 
            = VL_MODDIVS_III(32, ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head), (IData)(4U));
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count 
               - (IData)(1U));
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy = 0U;
        if ((1U & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
             [0U])) {
            vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq = 1U;
        }
    }
}

VL_INLINE_OPT VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__3(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__3\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "overvolt_test/tb/tb_overvolt.v", 
                                           26);
        vlSelf->tb_overvolt__DOT__clk = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__clk)));
    }
}

VL_INLINE_OPT VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__4(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__4\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_overvolt.clk)", 
                                                           "overvolt_test/tb/tb_overvolt.v", 
                                                           51);
        if (VL_UNLIKELY((((VL_LTES_III(32, 0U, vlSelf->tb_overvolt__DOT__SPAN) 
                           & (~ (IData)(vlSelf->tb_overvolt__DOT__forced))) 
                          & (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                         & (0xfaU == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem
                            [0x1000U])))) {
            vlSelf->tb_overvolt__DOT__forced = 1U;
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               54);
            vlSelf->tb_overvolt__DOT__k = (- vlSelf->tb_overvolt__DOT__SPAN);
            while (VL_LTES_III(32, vlSelf->tb_overvolt__DOT__k, vlSelf->tb_overvolt__DOT__SPAN)) {
                if ((VL_LTES_III(32, 0U, ((IData)(0x1000U) 
                                          + vlSelf->tb_overvolt__DOT__k)) 
                     & VL_GTS_III(32, 0x2000U, ((IData)(0x1000U) 
                                                + vlSelf->tb_overvolt__DOT__k)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem[(0x1fffU 
                                                                                & ((IData)(0x1000U) 
                                                                                + vlSelf->tb_overvolt__DOT__k))] = 0xffffffffU;
                }
                vlSelf->tb_overvolt__DOT__k = ((IData)(1U) 
                                               + vlSelf->tb_overvolt__DOT__k);
            }
            vlSelf->tb_overvolt__DOT__ov_pulse = 1U;
            co_await vlSelf->__VtrigSched_hf1bec377__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_overvolt.clk)", 
                                                               "overvolt_test/tb/tb_overvolt.v", 
                                                               58);
            vlSelf->tb_overvolt__DOT__ov_pulse = 0U;
            VL_WRITEF("\n[OVERVOLT @%0t] forced RAM band [%0d..%0d] toward all-ones\n\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,(VL_GTS_III(32, 0U, ((IData)(0x1000U) 
                                              - vlSelf->tb_overvolt__DOT__SPAN))
                           ? 0U : ((IData)(0x1000U) 
                                   - vlSelf->tb_overvolt__DOT__SPAN)),
                      32,((IData)(0x1000U) + vlSelf->tb_overvolt__DOT__SPAN));
        }
    }
}

VL_INLINE_OPT VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__5(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__5\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VtrigSched_h4466f34b__0.trigger(0U, 
                                                           nullptr, 
                                                           "@([event] tb_overvolt.dut.eeprom.ev_twc)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/rtl/spi_eeprom_25lcxx.sv", 
                                                           288);
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip = 1U;
        co_await vlSelf->__VdlySched.delay(0x1312d00ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/rtl/spi_eeprom_25lcxx.sv", 
                                           290);
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel = 0U;
    }
}

VL_INLINE_OPT VlCoroutine Vtb_overvolt___024root___eval_initial__TOP__Vtiming__6(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_initial__TOP__Vtiming__6\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VtrigSched_h1dd707ef__0.trigger(0U, 
                                                           nullptr, 
                                                           "@([event] tb_overvolt.dut.aieng.ev_proc)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv", 
                                                           237);
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_busy = 1U;
        co_await vlSelf->__VdlySched.delay(VL_RTOIROUND_Q_D(
                                                            (1.00000000000000000e+04 
                                                             * 
                                                             VL_ITOR_D_I(32, vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__proc_cycles))), 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv", 
                                           239);
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_busy = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_anom = 1U;
        if ((2U & vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg
             [0U])) {
            vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq = 1U;
        }
    }
}

VL_INLINE_OPT void Vtb_overvolt___024root___act_sequent__TOP__0(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___act_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           & ((~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)))) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word_q;
    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word = 0U;
    }
    if ((1U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch) 
                | (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))) 
               | (~ (IData)(vlSelf->tb_overvolt__DOT__resetn))))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word = 1U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword) 
           & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word)) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready) 
            & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid)) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst)));
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__last_mem_valid)
                ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_reg)
                : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata;
    } else {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word)
            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer)
            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword)
                ? ((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle 
                    << 0x10U) | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer))
                : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword)
                    ? VL_SHIFTR_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle, 0x10U)
                    : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           & ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer) 
                & ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)) 
                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hb06275b1__0))) 
               | ((3U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)) 
                  & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst))) 
              & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword)) 
                 | ((~ (IData)((3U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) 
                    & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer)))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_read 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           & (((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word)) 
               & ((~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)))) 
                  & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
                     | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
                        | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata))))) 
              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer) 
                 & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword)) 
                    & (3U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))))));
}

VL_INLINE_OPT void Vtb_overvolt___024root___act_comb__TOP__0(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___act_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__irq = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__irq 
        = ((0xffffff07U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__irq) 
           | ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq) 
                & (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
               << 7U) | ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq) 
                           & (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                          << 6U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__afe_irq) 
                                     & (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                                    << 5U))));
}

VL_INLINE_OPT void Vtb_overvolt___024root___act_comb__TOP__1(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___act_comb__TOP__1\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__status 
        = ((0xf0U & (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count 
                     << 4U)) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err) 
                                 << 3U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_done) 
                                            << 2U) 
                                           | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy) 
                                               << 1U) 
                                              | ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy)) 
                                                 & (0U 
                                                    == vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count))))));
}

VL_INLINE_OPT void Vtb_overvolt___024root___act_comb__TOP__2(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___act_comb__TOP__2\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__status 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wpen) 
            << 7U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1) 
                       << 3U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                  << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                                             << 1U) 
                                            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip)))));
}

VL_INLINE_OPT void Vtb_overvolt___024root___act_comb__TOP__3(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___act_comb__TOP__3\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__status 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_err) 
            << 5U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_anom) 
                       << 4U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_run) 
                                  << 3U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_coeff) 
                                             << 2U) 
                                            | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_busy) 
                                                << 1U) 
                                               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_ready))))));
}

void Vtb_overvolt___024root___eval_act(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_act\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_overvolt___024root___act_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if ((0x2c01ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_overvolt___024root___act_comb__TOP__0(vlSelf);
    }
    if ((0xc00ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_overvolt___024root___act_comb__TOP__1(vlSelf);
    }
    if ((0x1400ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_overvolt___024root___act_comb__TOP__2(vlSelf);
    }
    if ((0x2400ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_overvolt___024root___act_comb__TOP__3(vlSelf);
    }
}

extern const VlUnpacked<VlWide<4>/*127:0*/, 256> Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0;

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__0(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0;
    tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0 = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*1:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword = 0;
    CData/*4:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh = 0;
    IData/*31:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out = 0;
    QData/*63:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle = 0;
    IData/*31:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 0;
    CData/*1:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active = 0;
    IData/*31:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc = 0;
    CData/*5:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr = 0;
    CData/*1:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state = 0;
    QData/*63:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch = 0;
    CData/*7:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0;
    IData/*31:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 = 0;
    IData/*31:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0;
    __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0;
    __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0;
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0 = 0;
    CData/*3:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc = 0;
    CData/*3:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk = 0;
    IData/*31:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt = 0;
    CData/*3:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy = 0;
    IData/*31:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt = 0;
    SData/*9:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern = 0;
    CData/*3:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt = 0;
    SData/*12:0*/ __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0;
    __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0;
    __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0;
    __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0;
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0 = 0;
    SData/*12:0*/ __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1;
    __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1;
    __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1;
    __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1;
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1 = 0;
    SData/*12:0*/ __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2;
    __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2;
    __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2;
    __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2;
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2 = 0;
    SData/*12:0*/ __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3;
    __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3;
    __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3;
    __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3;
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3 = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi;
    __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi = 0;
    CData/*3:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__csb;
    __Vdly__tb_overvolt__DOT__dut__DOT__csb = 0;
    CData/*3:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt;
    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt = 0;
    SData/*15:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc;
    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc = 0;
    CData/*1:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state;
    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe;
    __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__valid;
    __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__valid = 0;
    SData/*15:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__cnt;
    __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__cnt = 0;
    CData/*0:0*/ __Vdly__tb_overvolt__DOT__dut__DOT__rdy_sim;
    __Vdly__tb_overvolt__DOT__dut__DOT__rdy_sim = 0;
    // Body
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0 = 0U;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state;
    if (VL_UNLIKELY(((IData)(vlSelf->tb_overvolt__DOT__resetn) 
                     & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap)))) {
        VL_WRITEF("\n[SIM] OUTCOME: CPU TRAP at pc=%08x\n[SIM] RESULT: FAIL (trap)\n",
                  32,vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc);
        VL_FINISH_MT("overvolt_test/tb/tb_overvolt.v", 67, "");
    }
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt;
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0 = 0U;
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1 = 0U;
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2 = 0U;
    __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3 = 0U;
    __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__cnt 
        = vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__cnt;
    __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__valid 
        = vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__valid;
    __Vdly__tb_overvolt__DOT__dut__DOT__rdy_sim = vlSelf->tb_overvolt__DOT__dut__DOT__rdy_sim;
    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc 
        = vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__dc;
    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt 
        = vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt;
    vlSelf->__Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__shreg 
        = vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg;
    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state 
        = vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state;
    __Vdly__tb_overvolt__DOT__dut__DOT__csb = vlSelf->tb_overvolt__DOT__dut__DOT__csb;
    __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe = vlSelf->tb_overvolt__DOT__dut__DOT__rdy_afe;
    __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi = vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk;
    if (((IData)(vlSelf->tb_overvolt__DOT__resetn) 
         & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write) 
            & (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd))))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT____Vlvbound_h0dd436c5__0 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata;
        if ((0x23U >= (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd))) {
            __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT____Vlvbound_h0dd436c5__0;
            __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0 = 1U;
            __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd;
        }
    }
    if ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we))) {
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy = 1U;
    }
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt 
        = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt);
    if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__memory__wen))) {
        __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0 
            = (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata);
        __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0 = 1U;
        __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0 = 0U;
        __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0 
            = (0x1fffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                          >> 2U));
    }
    if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__memory__wen))) {
        __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1 
            = (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                        >> 8U));
        __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1 = 1U;
        __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1 = 8U;
        __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1 
            = (0x1fffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                          >> 2U));
    }
    if ((4U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__memory__wen))) {
        __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2 
            = (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                        >> 0x10U));
        __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2 = 1U;
        __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2 = 0x10U;
        __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2 
            = (0x1fffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                          >> 2U));
    }
    if ((8U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__memory__wen))) {
        __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
               >> 0x18U);
        __Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3 = 1U;
        __Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3 = 0x18U;
        __Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3 
            = (0x1fffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                          >> 2U));
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trace_valid = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trace_data = 0ULL;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_wait = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_wait_2 = 0U;
    vlSelf->tb_overvolt__DOT__verdict_cell = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem
        [0x1000U];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_ascii_instr 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_imm 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_opcode 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs1 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs2 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rd 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0_q 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_next 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__launch_next_insn;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger_q 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word_q 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word;
    vlSelf->tb_overvolt__DOT__cpu_trap = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap;
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger_q) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_ascii_instr 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_opcode 
            = ((3U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode))
                ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode
                : (0xffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rd 
            = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs1 
            = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs2 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_imm 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_rdata 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem
        [(0x1fffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                     >> 2U))];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_ready 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
            & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready))) 
           & (0x8000U > vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr));
    __Vdly__tb_overvolt__DOT__dut__DOT__rdy_sim = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__rd_sim = 0U;
    if ((1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_valid_insn = 0U;
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__launch_next_insn) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_valid_insn = 1U;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn) {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid) 
             & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag;
        }
    } else {
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag = 0U;
    }
    if ((1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__softreset)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid = 0U;
    } else {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid) 
             & (4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid = 1U;
        }
        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__jump) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid = 0U;
        }
    }
    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger) 
         & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_insn = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ecall_ebreak 
            = ((((0x73U == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)) 
                 & (~ (IData)((0U != (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                      >> 0x15U))))) 
                & (~ (IData)((0U != (0x1fffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                >> 7U)))))) 
               | (0x9002U == (0xffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_fence 
            = ((0xfU == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)) 
               & (~ (IData)((0U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                          >> 0xcU))))));
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__launch_next_insn) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_addr 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc;
    }
    if (vlSelf->tb_overvolt__DOT__resetn) {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy) 
             & (~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt)))))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern = 0x3ffU;
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt = 0xfU;
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt = 0U;
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy = 0U;
        } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we) 
                    & (~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt)))))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern 
                = (0x200U | (0x1feU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                                       << 1U)));
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt = 0xaU;
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt = 0U;
        } else if (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt 
                     > vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider) 
                    & (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt)))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern 
                = (0x200U | (0x1ffU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern) 
                                       >> 1U)));
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt 
                = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt) 
                           - (IData)(1U)));
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt = 0U;
        }
        if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do 
                = (0xfU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata);
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb 
                = (1U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                         >> 5U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk 
                = (1U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                         >> 4U));
        }
        if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe 
                = (0xfU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                           >> 8U));
        }
        if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__last_mem_valid)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_reg 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword;
        }
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt 
            = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt);
        if (((~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)))) 
             & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid = 0U;
        }
        if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt = 0U;
        } else if ((1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state))) {
            if ((VL_SHIFTL_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt, 1U) 
                 > vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider)) {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state = 2U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt = 0U;
            }
        } else if ((0xaU == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state))) {
            if ((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt 
                 > vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider)) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_data 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_pattern;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid = 1U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state = 0U;
            }
        } else if ((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt 
                    > vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider)) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state 
                = (0xfU & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state)));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_pattern 
                = (0x80U | (0x7fU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_pattern) 
                                     >> 1U)));
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt = 0U;
        }
    } else {
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern = 0x3ffU;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy = 1U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_reg = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_pattern = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_data = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid = 0U;
    }
    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__resetn)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_trace = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_timeout = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_valid = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_fence = 0U;
    }
    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_sim) 
         & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_sim)))) {
        if ((2U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                          >> 2U)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__rd_sim 
                = vlSelf->tb_overvolt__DOT__dut__DOT__simc__DOT__step;
        }
        __Vdly__tb_overvolt__DOT__dut__DOT__rdy_sim = 1U;
        if ((IData)(((4U == (0xcU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr)) 
                     & (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb))))) {
            if ((0U == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata)) {
                VL_WRITEF("\n[SIM] RESULT: PASS\n");
                VL_FINISH_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/rtl/sim_ctrl.v", 41, "");
            } else {
                VL_WRITEF("\n[SIM] RESULT: FAIL (code=%0#)\n",
                          32,vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata);
                VL_FINISH_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/system/rtl/sim_ctrl.v", 44, "");
            }
        } else if (VL_UNLIKELY((IData)(((0U == (0xcU 
                                                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr)) 
                                        & (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)))))) {
            VL_WRITEF("%c",8,(0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata));
        } else if ((IData)(((8U == (0xcU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr)) 
                            & (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb))))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__simc__DOT__step 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata;
        }
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__launch_next_insn) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val_valid = 0U;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn) {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid) 
             & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_cont 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_cont;
        }
    } else {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_cont = 0U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr_q 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__last_fetch 
        = ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn))) 
           || ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr)
                ? (1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__fetch))
                : 1U));
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn) {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid) 
             & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_rd;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi 
                = ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi)) 
                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr 
                = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr) 
                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi));
        }
    } else {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr = 0U;
    }
    if ((1U & (~ ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                  | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__softreset))))) {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid) 
             & (4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_rdata 
                = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                    << 0x18U) | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer);
        }
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid) 
             & (1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer 
                = ((0xffff00U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer) 
                   | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer));
        }
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid) 
             & (2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer 
                = ((0xff00ffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer) 
                   | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                      << 8U));
        }
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid) 
             & (3U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer 
                = ((0xffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer) 
                   | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                      << 0x10U));
        }
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn) {
        if ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk 
                = (1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)) 
                         & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb))));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count 
                = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count) 
                           - (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)));
        } else if ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk 
                = (1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)) 
                         & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb))));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count;
        }
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid) 
             & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk = 0U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count = 8U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count 
                = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_rd)
                    ? (0xfU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data))
                    : 0U);
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb = 0U;
        }
    } else {
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb = 1U;
    }
    if (__Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs[__Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0] 
            = __Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs__v0;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt;
    if (__Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem[__Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0))) 
                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem
                [__Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0) 
                                   << (IData)(__Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v0))));
    }
    if (__Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem[__Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1))) 
                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem
                [__Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1) 
                                   << (IData)(__Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v1))));
    }
    if (__Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem[__Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2))) 
                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem
                [__Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2) 
                                   << (IData)(__Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v2))));
    }
    if (__Vdlyvset__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem[__Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3))) 
                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem
                [__Vdlyvdim0__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3) 
                                   << (IData)(__Vdlyvlsb__tb_overvolt__DOT__dut__DOT__soc__DOT__memory__DOT__mem__v3))));
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state;
    vlSelf->tb_overvolt__DOT__dut__DOT__rdy_sim = __Vdly__tb_overvolt__DOT__dut__DOT__rdy_sim;
    if (vlSelf->tb_overvolt__DOT__resetn) {
        __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe = 0U;
        if (vlSelf->tb_overvolt__DOT__dut__DOT__afe_irq) {
            vlSelf->tb_overvolt__DOT__dut__DOT__afe_irq = 0U;
        }
        if ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__enabled) 
              & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__valid))) 
             & VL_LTS_III(32, vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__idx, vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp))) {
            if ((0x12cU <= (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__cnt))) {
                __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__valid = 1U;
                vlSelf->tb_overvolt__DOT__dut__DOT__afe_irq = 1U;
                __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__cnt = 0U;
            } else {
                __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__cnt 
                    = (0xffffU & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__cnt)));
            }
        }
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_afe) 
             & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_afe)))) {
            if (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                  >> 2U) & (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__enabled 
                    = (1U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata);
                vlSelf->tb_overvolt__DOT__dut__DOT__rd_afe = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe = 1U;
            } else if ((1U & ((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                  >> 2U)) & (~ (IData)(
                                                       (0U 
                                                        != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb))))))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__rd_afe 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__samples
                    [(0xfffU & vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__idx)];
                __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe = 1U;
                if (vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__valid) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__idx 
                        = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__idx);
                    __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__valid = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__cnt = 0U;
                }
            } else {
                vlSelf->tb_overvolt__DOT__dut__DOT__rd_afe = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe = 1U;
            }
        }
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__valid 
            = __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__valid;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__cnt 
            = __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__cnt;
        vlSelf->tb_overvolt__DOT__dut__DOT__rdy_afe 
            = __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe;
        __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi = 0U;
        if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state))) {
            if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi) 
                 & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi)))) {
                if (((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                         >> 2U)) & (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)))) {
                    if ((0xfU != (0xfU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__csb 
                            = (0xfU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata);
                        vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__hold = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi = 1U;
                    } else {
                        __Vdly__tb_overvolt__DOT__dut__DOT__csb = 0xfU;
                        vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__hold = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__rd_spi = 0xfU;
                        __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi = 1U;
                    }
                } else if (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                             >> 2U) & (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)))) {
                    vlSelf->__Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__shreg 
                        = (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata);
                    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc = 3U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state = 1U;
                } else {
                    vlSelf->tb_overvolt__DOT__dut__DOT__rd_spi 
                        = ((4U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr)
                            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__rxreg)
                            : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__csb));
                    __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state))) {
            if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__dc))) {
                __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc = 3U;
                __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state = 2U;
            } else {
                __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc 
                    = (0xffffU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__dc) 
                                  - (IData)(1U)));
            }
        } else if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state))) {
            if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__dc))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__rxreg 
                    = ((0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__rxreg) 
                                 << 1U)) | (1U & ((~ 
                                                   ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en0) 
                                                    | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en1) 
                                                       | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en2)))) 
                                                  | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_bit)) 
                                                     | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en1) 
                                                         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_bit)) 
                                                        | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en2) 
                                                           & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_bit)))))));
                if ((7U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt))) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state = 3U;
                } else {
                    vlSelf->__Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__shreg 
                        = (0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg) 
                                    << 1U));
                    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt)));
                    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc = 3U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state = 1U;
                }
            } else {
                __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc 
                    = (0xffffU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__dc) 
                                  - (IData)(1U)));
            }
        } else if ((3U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi = 1U;
            __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state = 0U;
        }
    } else {
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__idx = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__enabled = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__valid = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__cnt = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe_irq = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__rd_afe = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__valid 
            = __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__valid;
        vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__cnt 
            = __Vdly__tb_overvolt__DOT__dut__DOT__afe__DOT__cnt;
        vlSelf->tb_overvolt__DOT__dut__DOT__rdy_afe 
            = __Vdly__tb_overvolt__DOT__dut__DOT__rdy_afe;
        __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__rxreg = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__csb = 0xfU;
        vlSelf->__Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__shreg = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__rd_spi = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__hold = 0U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt 
        = __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt;
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__dc 
        = __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__dc;
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state 
        = __Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__state;
    vlSelf->tb_overvolt__DOT__dut__DOT__csb = __Vdly__tb_overvolt__DOT__dut__DOT__csb;
    vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi = __Vdly__tb_overvolt__DOT__dut__DOT__rdy_spi;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__last_mem_valid 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           && ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
               & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready))));
    if ((1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap)))) {
        if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__resetn)))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state = 0U;
        }
        if ((1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                   | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid = 0U;
        }
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word = 0U;
    } else {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_read) 
             | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb 
                = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb) 
                   & (- (IData)((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write))));
        }
        if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state))) {
            if ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
                  | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst)) 
                 | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_instr 
                    = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
                       | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state = 1U;
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid = 1U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_instr = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state = 2U;
            }
        } else if ((1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state))) {
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer) {
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_read) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid = 1U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword = 1U;
                    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer 
                            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                               >> 0x10U);
                    }
                } else {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid = 0U;
                    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata)))) {
                        if ((1U & ((~ (IData)((3U == 
                                               (3U 
                                                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata)))) 
                                   | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer 
                                = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                                   >> 0x10U);
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word = 1U;
                        } else {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word = 0U;
                        }
                    }
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state 
                        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
                            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata))
                            ? 0U : 3U);
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword = 0U;
                }
            }
        } else if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state))) {
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state = 0U;
            }
        } else if ((3U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state))) {
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state = 0U;
            }
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__sck = (2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__fetch 
        = ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn))) 
           || (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_opcode;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs1;
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word = 0U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe = 0U;
    if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count))) {
        if ((0U != (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                     << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                << 1U) | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi))))) {
            if ((2U == (6U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                               << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                          << 1U) | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 7U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 6U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 5U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
            } else if ((6U == (6U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                                      << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                                 << 1U) 
                                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 7U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 6U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 5U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
            } else if ((1U == (1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do 
                    = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                             >> 7U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe 
                    = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
            }
        }
        if ((0U == (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                     << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                << 1U) | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi))))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                         >> 7U));
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
                    = (0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                                << 1U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
                    = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count) 
                               - (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count))));
            }
            if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
                    = (0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                                << 1U));
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch 
                = (0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe = 1U;
        } else if ((2U == (6U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                                  << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                             << 1U) 
                                            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                         >> 4U));
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
                    = (0xf0U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                                << 4U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
                    = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count) 
                               - ((IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count))) 
                                  << 2U)));
            }
            if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
                    = (0xf0U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                                << 4U));
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch 
                = (0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe 
                = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
        } else if ((6U == (6U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr) 
                                  << 2U) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi) 
                                             << 1U) 
                                            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                         >> 4U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
                = (0xf0U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                            << 4U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
                = (0xf0U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                            << 4U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
                = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count) 
                           - ((IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count))) 
                              << 2U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch 
                = (0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe 
                = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
        } else if ((1U == (1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                         >> 6U));
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer 
                    = (0xfcU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer) 
                                << 2U));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count 
                    = (0xfU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count) 
                               - ((IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count))) 
                                  << 1U)));
            }
            if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer 
                    = (0xfcU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer) 
                                << 2U));
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch 
                = (0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe 
                = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd)));
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn = 1U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
    if ((1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__softreset)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_cont = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_rd = 0U;
    } else {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid) 
             & (4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q)))) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc = 1U;
        }
        if (((((((((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state)) 
                   | (1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) 
                  | (2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) 
                 | (3U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) 
                | (4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) 
               | (5U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) 
              | (6U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) 
             | (7U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state)))) {
            if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data = 0xffU;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 0U;
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 1U;
                }
            } else if ((1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 2U;
                }
            } else if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data = 0xabU;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 0U;
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 3U;
                }
            } else if ((3U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 4U;
                }
            } else if ((4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc = 0U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 0U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data 
                    = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr)
                        ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi)
                            ? 0xedU : 0xbbU) : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi)
                                                 ? 0xebU
                                                 : 3U));
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 5U;
                }
            } else if ((5U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
                if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid) 
                     & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data 
                        = (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                    >> 0x10U));
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr;
                    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 6U;
                    }
                }
            } else if ((6U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 0U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data 
                    = (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                >> 8U));
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 7U;
                }
            } else {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 0U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data 
                    = (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr);
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state 
                        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi) 
                            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr))
                            ? 8U : 9U);
                }
            }
        } else if ((8U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 0U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data 
                = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont)
                    ? 0xa5U : 0xffU);
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_rd = 1U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 9U;
            }
        } else if ((9U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 1U;
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 0xaU;
            }
        } else if ((0xaU == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data = 0U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 2U;
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 0xbU;
            }
        } else if ((0xbU == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 3U;
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 0xcU;
            }
        } else if ((0xcU == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state))) {
            if ((1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_wait)) 
                       | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 1U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag = 4U;
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid = 0U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 9U;
                }
            }
        }
        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__jump) {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc = 0U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn = 0U;
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont) {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 5U;
            } else {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state = 4U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi = 0U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr = 0U;
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_rd = 0U;
        }
    }
    if ((1U & (~ ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                  | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__softreset))))) {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid) 
             & (4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q)))) {
            if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr 
                    = (0xffffffU & ((IData)(4U) + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_wait = 1U;
            } else {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr 
                    = (0xffffffU & (0xffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_wait = 0U;
            }
        }
        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_wait = 0U;
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid) 
           & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr_q)
             ? ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__last_fetch)) 
                & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__fetch))
             : ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__fetch)) 
                & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch))) 
           & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__softreset 
        = (1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)) 
                 | (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we))));
    if ((1U & (~ ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                  | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap))))) {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_read) 
             | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hed8d3454__0)
                    ? (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc 
                         >> 2U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer)) 
                       << 2U) : (0xfffffffcU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1));
        }
    }
    if (vlSelf->tb_overvolt__DOT__resetn) {
        if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider 
                = ((0xffffff00U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider) 
                   | (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata));
        }
        if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider 
                = ((0xffff00ffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider) 
                   | (0xff00U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata));
        }
        if ((4U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider 
                = ((0xff00ffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider) 
                   | (0xff0000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata));
        }
        if ((8U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider 
                = ((0xffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider) 
                   | (0xff000000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata));
        }
        if ((4U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr 
                = (1U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                         >> 0x16U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi 
                = (1U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                         >> 0x15U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont 
                = (1U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                         >> 0x14U));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy 
                = (0xfU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                           >> 0x10U));
        }
        if ((8U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en 
                = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                   >> 0x1fU);
        }
    } else {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider = 1U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy = 8U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en = 1U;
    }
    if ((1U & (~ ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
                  | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap))))) {
        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata;
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & (0x2000000U == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & (0x2000004U == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & ((0x8000U <= vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr) 
              & (0x2000000U > vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & (0x2000008U == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr));
    vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
           & (1U < (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                    >> 0x18U)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel)
            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)
            : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel)
            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)
            : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid) 
           & (((0xffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr) 
               == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel) 
           & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb));
    vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid) 
                                                   & (3U 
                                                      == 
                                                      (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                                       >> 0x18U)));
    vlSelf->tb_overvolt__DOT__dut__DOT__sel_afe = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid) 
                                                   & (4U 
                                                      == 
                                                      (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                                       >> 0x18U)));
    vlSelf->tb_overvolt__DOT__dut__DOT__sel_sim = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid) 
                                                   & (5U 
                                                      == 
                                                      (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                                       >> 0x18U)));
    tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid) 
           & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi) 
               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_afe)) 
              | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_sim)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__jump 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid) 
           & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready)) 
              & (((0xffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr) 
                  != ((IData)(4U) + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr)) 
                 & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
        = ((IData)(tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0)
            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi)
                ? vlSelf->tb_overvolt__DOT__dut__DOT__rd_spi
                : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_afe)
                    ? vlSelf->tb_overvolt__DOT__dut__DOT__rd_afe
                    : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_sim)
                        ? vlSelf->tb_overvolt__DOT__dut__DOT__rd_sim
                        : 0U))) : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready)
                                    ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_rdata
                                    : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_ready)
                                        ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_rdata
                                        : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel)
                                            ? (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en) 
                                                << 0x1fU) 
                                               | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr) 
                                                   << 0x16U) 
                                                  | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi) 
                                                      << 0x15U) 
                                                     | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont) 
                                                         << 0x14U) 
                                                        | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy) 
                                                            << 0x10U) 
                                                           | ((0x800U 
                                                               & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                    ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe)
                                                                    : 
                                                                   ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                    >> 3U)) 
                                                                  << 0xbU)) 
                                                              | ((0x400U 
                                                                  & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe)
                                                                       : 
                                                                      ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                       >> 2U)) 
                                                                     << 0xaU)) 
                                                                 | ((0x200U 
                                                                     & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                          ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe)
                                                                          : 
                                                                         ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                          >> 1U)) 
                                                                        << 9U)) 
                                                                    | ((0x100U 
                                                                        & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                             ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe)
                                                                             : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe)) 
                                                                           << 8U)) 
                                                                       | ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                             ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb)
                                                                             : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb)) 
                                                                           << 5U) 
                                                                          | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                               ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)
                                                                               : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk)) 
                                                                             << 4U)))))))))))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel)
                                                ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider
                                                : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel)
                                                    ? 
                                                   ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid)
                                                     ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_data)
                                                     : 0xffffffffU)
                                                    : 0U))))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready 
        = ((IData)(tb_overvolt__DOT__dut__DOT__soc__DOT____VdfgTmp_h70c0908a__0) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready) 
              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_ready) 
                 | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel) 
                    | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel) 
                       | ((~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we) 
                              & ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt)) 
                                 | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy)))) 
                          & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel)))))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__memory__wen 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid) 
            & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready)) 
               & (0x8000U > vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr)))
            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)
            : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap = 0U;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh = 0U;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rinst = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rdata = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_wdata = 0U;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn)
            ? (1ULL + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle)
            : 0ULL);
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle 
        = (0xffffffffULL & __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
           & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger_q 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger = 0U;
    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq = 0U;
    if ((0U != vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer)) {
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer 
               - (IData)(1U));
    }
    if (vlSelf->tb_overvolt__DOT__resetn) {
        if (((((((((0x80U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state)) 
                   | (0x40U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) 
                  | (0x20U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) 
                 | (0x10U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) 
                | (8U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) 
               | (4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) 
              | (2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) 
             | (1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state)))) {
            if ((0x80U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap = 1U;
            } else if ((0x40U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst 
                    = (1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger)) 
                             & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq))));
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb = 0U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc;
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc 
                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store)
                            ? (0xfffffffeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_stalu)
                                               ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_q
                                               : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out))
                            : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc);
                } else if ((1U & (~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store) 
                                     & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch)))))) {
                    if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc = 0x10U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 1U;
                    } else if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
                            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
                               & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask);
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__eoi 
                            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending 
                               & (~ vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask));
                    }
                }
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_stalu = 0U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 0U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch = 0U;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd;
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__compressed_instr;
                if ((((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger) 
                        & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active))) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_delay))) 
                      & (0U != (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending 
                                & (~ vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask)))) 
                     | (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state)))) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state 
                        = ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))
                            ? 1U : ((1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))
                                     ? 2U : 0U));
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd 
                        = (0x3fU & (0x20U | (1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))));
                } else if ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger) 
                             | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq)) 
                            & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_waitirq))) {
                    if ((0U != vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending)) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc 
                            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc 
                               + ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__compressed_instr)
                                   ? 2U : 4U));
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 1U;
                    } else {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq = 1U;
                    }
                } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr 
                        = (1ULL + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr);
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_delay 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc 
                        = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc 
                           + ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__compressed_instr)
                               ? 2U : 4U));
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr 
                        = (0xffffffffULL & __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr);
                    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 1U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc 
                            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc 
                               + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j);
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch = 1U;
                    } else {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 0U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch 
                            = (1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr)) 
                                     & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq))));
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x20U;
                    }
                }
            } else if ((0x20U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 = 0U;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 = 0U;
                if (((((((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_trap) 
                           | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh)) 
                          | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal)) 
                         | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq)) 
                        | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq)) 
                       | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq)) 
                      | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq)) 
                     | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_timer))) {
                    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_trap) {
                        if ((1U & ((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask 
                                       >> 1U)) & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active))))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
                                = (2U | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending);
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                        } else {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x80U;
                        }
                    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh) {
                        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                                = (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle);
                        } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                                = (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr);
                        }
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui)
                                ? 0U : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc);
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 8U;
                    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 1U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd 
                            = (0x20U | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd));
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 1U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__eoi = 0U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch = 1U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                            = (0xfffffffeU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1);
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    }
                } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu) 
                            & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_trap)))) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 1U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 1U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 1U;
                } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slli_srli_srai) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 1U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 4U;
                } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 8U;
                } else {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid = 1U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh 
                        = (0x1fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2);
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val_valid = 1U;
                    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 2U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 1U;
                    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sll_srl_sra) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 4U;
                    } else {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 8U;
                    }
                }
            } else if ((0x10U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh 
                    = (0x1fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2);
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2;
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val_valid = 1U;
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 2U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 1U;
                } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sll_srl_sra) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 4U;
                } else {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 8U;
                }
            } else if ((8U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                    = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc 
                       + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm);
                if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0;
                    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                    }
                    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rinst = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger = 0U;
                    }
                } else {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_stalu = 1U;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                }
            } else if ((4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh))) {
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch;
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                } else if ((4U <= (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh))) {
                    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli) 
                         | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                            = VL_SHIFTL_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1, 4U);
                    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli) 
                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                            = VL_SHIFTR_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1, 4U);
                    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai) 
                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                            = VL_SHIFTRS_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1, 4U);
                    }
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh 
                        = (0x1fU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh) 
                                    - (IData)(4U)));
                } else {
                    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli) 
                         | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                            = VL_SHIFTL_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1, 1U);
                    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli) 
                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                            = VL_SHIFTR_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1, 1U);
                    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai) 
                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                            = VL_SHIFTRS_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1, 1U);
                    }
                    __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh 
                        = (0x1fU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh) 
                                    - (IData)(1U)));
                }
            } else if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) {
                if ((1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch)) 
                           | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done)))) {
                    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata)))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                               + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm);
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_wdata = 1U;
                        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sb) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize = 2U;
                        } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sh) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize = 1U;
                        } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sw) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize = 0U;
                        }
                    }
                    if (((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch)) 
                         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger = 1U;
                    }
                }
            } else {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
                if ((1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch)) 
                           | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done)))) {
                    if (((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch)) 
                         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done))) {
                        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word;
                        } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                                = VL_EXTENDS_II(32,16, 
                                                (0xffffU 
                                                 & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word));
                        } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
                                = VL_EXTENDS_II(32,8, 
                                                (0xffU 
                                                 & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word));
                        }
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger = 1U;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
                    }
                    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata)))) {
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                               + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm);
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rdata = 1U;
                        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb) 
                             | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu))) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize = 2U;
                        } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh) 
                                    | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu))) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize = 1U;
                        } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw) {
                            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize = 0U;
                        }
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lbu_lhu_lw;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh;
                        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb;
                    }
                }
            }
        }
    } else {
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr = 0ULL;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_stalu = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_delay = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask = 0xffffffffU;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__eoi = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd = 2U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out = 0x8000U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x40U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store = 1U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
        = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
           | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__irq);
    if ((0U != vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer)) {
        if ((0U == (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer 
                    - (IData)(1U)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
                = (1U | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending);
        }
    }
    if (((IData)(vlSelf->tb_overvolt__DOT__resetn) 
         & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata) 
            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata)))) {
        if (((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize)) 
             & (0U != (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)))) {
            if ((1U & ((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask 
                           >> 2U)) & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active))))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
                    = (4U | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending);
            } else {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x80U;
            }
        }
        if (((1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize)) 
             & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)) {
            if ((1U & ((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask 
                           >> 2U)) & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active))))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
                    = (4U | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending);
            } else {
                __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x80U;
            }
        }
    }
    if ((((IData)(vlSelf->tb_overvolt__DOT__resetn) 
          & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst)) 
         & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc)) {
        if ((1U & ((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask 
                       >> 2U)) & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active))))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending 
                = (4U | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending);
        } else {
            __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state = 0x80U;
        }
    }
    if ((1U & ((~ (IData)(vlSelf->tb_overvolt__DOT__resetn)) 
               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done)))) {
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch = 0U;
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata = 0U;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rinst) {
        __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst = 1U;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rdata) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata = 1U;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_wdata) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata = 1U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr;
    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                        >> 0xfU));
        if ((IData)((0xbU == (0xfe00007fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                = (0x20U | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1));
        }
        if ((IData)((0x400000bU == (0xfe00007fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 = 0x20U;
        }
        if ((3U != (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 = 0U;
            if ((0U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                if ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xdU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 = 2U;
                } else if ((2U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xdU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                        = (0x3fU & ((IData)(8U) + (7U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 7U))));
                } else if ((6U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xdU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                        = (0x3fU & ((IData)(8U) + (7U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 7U))));
                }
            } else if ((1U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                if ((0x8000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                    if ((0x4000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                            = (0x3fU & ((0x2000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)
                                         ? ((IData)(8U) 
                                            + (7U & 
                                               (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 7U)))
                                         : ((IData)(8U) 
                                            + (7U & 
                                               (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 7U)))));
                    } else if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xdU)))) {
                        if ((IData)((0U == (0x1800U 
                                            & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                                = (0x3fU & ((IData)(8U) 
                                            + (7U & 
                                               (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 7U))));
                        }
                        if ((2U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xaU)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                                = (0x3fU & ((IData)(8U) 
                                            + (7U & 
                                               (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 7U))));
                        }
                        if ((3U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xaU)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                                = (0x3fU & ((IData)(8U) 
                                            + (7U & 
                                               (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 7U))));
                        }
                    }
                } else if ((0x4000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                    if ((0x2000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                        if ((IData)((0U != (0x107cU 
                                            & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                                = ((2U == (0x1fU & 
                                           (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            >> 7U)))
                                    ? (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 7U))
                                    : 0U);
                        }
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 = 0U;
                    }
                } else if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                        = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                    >> 7U));
                }
            } else if ((2U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                if ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xdU)))) {
                    if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xcU)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                        >> 7U));
                    }
                } else if ((2U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xdU)))) {
                    if ((0U != (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 7U)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 = 2U;
                    }
                } else if ((4U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xdU)))) {
                    if ((IData)(((0U == (0x107cU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) 
                                 & (0U != (0x1fU & 
                                           (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            >> 7U)))))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                        >> 7U));
                    }
                    if (((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                             >> 0xcU)) & (0U != (0x1fU 
                                                 & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                    >> 2U))))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 = 0U;
                    }
                    if ((IData)(((0x1000U == (0x107cU 
                                              & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) 
                                 & (0U != (0x1fU & 
                                           (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            >> 7U)))))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                        >> 7U));
                    }
                    if (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                          >> 0xcU) & (0U != (0x1fU 
                                             & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 2U))))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 
                            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                        >> 7U));
                    }
                } else if ((6U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xdU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1 = 2U;
                }
            }
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1 
        = ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1))
            ? ((0x23U >= (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1))
                ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs
               [vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1]
                : 0U) : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           & ((~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)))) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata)));
    __Vtableidx1 = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state[0U] 
        = Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0
        [__Vtableidx1][0U];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state[1U] 
        = Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0
        [__Vtableidx1][1U];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state[2U] 
        = Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0
        [__Vtableidx1][2U];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state[3U] 
        = Vtb_overvolt__ConstPool__TABLE_h2fb03f6c_0
        [__Vtableidx1][3U];
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_q 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out;
    if ((0U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb = 0xfU;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata;
    } else if ((1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata 
            = ((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                << 0x10U) | (0xffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2));
        if ((2U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb = 0xcU;
            if ((2U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word 
                    = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                       >> 0x10U);
            }
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb = 3U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word 
                = (0xffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata);
        }
    } else if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata 
            = ((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                << 0x18U) | ((0xff0000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                                           << 0x10U)) 
                             | ((0xff00U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2 
                                            << 8U)) 
                                | (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2))));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb 
            = (0xfU & ((IData)(1U) << (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word 
            = ((2U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)
                ? ((1U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)
                    ? (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                       >> 0x18U) : (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                                             >> 0x10U)))
                : ((1U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1)
                    ? (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata 
                                >> 8U)) : (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata)));
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_eq 
        = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
           == vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_lts 
        = VL_LTS_III(32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_ltu 
        = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
           < vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word_q;
    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word = 0U;
    }
    if ((1U & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch) 
                | (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))) 
               | (~ (IData)(vlSelf->tb_overvolt__DOT__resetn))))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word = 1U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch) 
            & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store))
            ? (0xfffffffeU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out)
            : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lbu_lhu_lw 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu) 
              | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata = 0U;
    if ((0x40U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state))) {
        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata 
                = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc 
                   + ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr)
                       ? 2U : 4U));
        } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store) 
                    & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata 
                = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_stalu)
                    ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_q
                    : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out);
        } else if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata 
                = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc 
                   | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr));
        } else if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata 
                = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending 
                   & (~ vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask));
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rd;
    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__compressed_instr = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                        >> 7U));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 
            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                        >> 0x14U));
        if ((3U != (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__compressed_instr = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd = 0U;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 = 0U;
            if ((0U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                if ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xdU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                        = (0x3fU & ((IData)(8U) + (7U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 2U))));
                } else if ((2U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xdU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                        = (0x3fU & ((IData)(8U) + (7U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 2U))));
                }
                if ((0U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xdU)))) {
                    if ((2U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xdU)))) {
                        if ((6U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xdU)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 
                                = (0x1fU & ((IData)(8U) 
                                            + (7U & 
                                               (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 2U))));
                        }
                    }
                }
            } else if ((1U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                if ((0x8000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                    if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xeU)))) {
                        if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xdU)))) {
                            if ((IData)((0U == (0x1800U 
                                                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                                    = (0x3fU & ((IData)(8U) 
                                                + (7U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 7U))));
                            }
                            if ((2U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                              >> 0xaU)))) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                                    = (0x3fU & ((IData)(8U) 
                                                + (7U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 7U))));
                            }
                            if ((3U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                              >> 0xaU)))) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                                    = (0x3fU & ((IData)(8U) 
                                                + (7U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 7U))));
                            }
                        }
                    }
                    if ((0x4000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 = 0U;
                    } else if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xdU)))) {
                        if ((IData)((0U == (0x1800U 
                                            & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 
                                = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            >> 2U));
                        }
                        if ((3U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xaU)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 
                                = (0x1fU & ((IData)(8U) 
                                            + (7U & 
                                               (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 2U))));
                        }
                    }
                } else if ((0x4000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                    if ((0x2000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                        if ((IData)((0U != (0x107cU 
                                            & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                                = ((2U == (0x1fU & 
                                           (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            >> 7U)))
                                    ? (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 7U))
                                    : (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 7U)));
                        }
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                        >> 7U));
                    }
                } else {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                        = ((0x2000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)
                            ? 1U : (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                             >> 7U)));
                }
            } else if ((2U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                if ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xdU)))) {
                    if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xcU)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                        >> 7U));
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 
                            = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                        >> 2U));
                    }
                } else {
                    if ((2U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xdU)))) {
                        if ((0U != (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                             >> 7U)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                                = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            >> 7U));
                        }
                    } else if ((4U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                             >> 0xdU)))) {
                        if ((IData)(((0U == (0x107cU 
                                             & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) 
                                     & (0U != (0x1fU 
                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 7U)))))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd = 0U;
                        }
                        if (((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                 >> 0xcU)) & (0U != 
                                              (0x1fU 
                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 2U))))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                                = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            >> 7U));
                        }
                        if ((IData)(((0x1000U == (0x107cU 
                                                  & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) 
                                     & (0U != (0x1fU 
                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 7U)))))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd = 1U;
                        }
                        if (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                              >> 0xcU) & (0U != (0x1fU 
                                                 & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                    >> 2U))))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd 
                                = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            >> 7U));
                        }
                    }
                    if ((2U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xdU)))) {
                        if ((4U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xdU)))) {
                            if (((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xcU)) & (0U 
                                                  != 
                                                  (0x1fU 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 2U))))) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 
                                    = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 2U));
                            }
                            if (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xcU) & (0U != 
                                              (0x1fU 
                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 2U))))) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 
                                    = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 2U));
                            }
                        } else if ((6U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                 >> 0xdU)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2 
                                = (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            >> 2U));
                        }
                    }
                }
            }
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2 
        = ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2))
            ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs
           [vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2]
            : 0U);
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs2;
    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger) 
         & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq 
            = (IData)((0xbU == (0xfe00007fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq 
            = (IData)((0x200000bU == (0xfe00007fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq 
            = (IData)((0x600000bU == (0xfe00007fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_timer 
            = (IData)((0xa00000bU == (0xfe00007fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle 
            = ((IData)((0xc0002073U == (0xfffff07fU 
                                        & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q))) 
               | (IData)((0xc0102073U == (0xfffff07fU 
                                          & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q))));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr 
            = (IData)((0xc0202073U == (0xfffff07fU 
                                       & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh) 
              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr) 
                 | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc) 
              | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc) 
              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal) 
                 | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr) 
                    | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi) 
                       | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add) 
                          | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub)))))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slti_blt_slt 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt) 
              | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sltiu_bltu_sltu 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu) 
              | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_compare 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti) 
              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt) 
                 | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu) 
                    | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu)))));
    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger) 
         & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x1000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x4000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x5000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x6000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x7000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x1000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x2000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x4000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x5000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sb 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw) 
               & (0U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sh 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw) 
               & (0x1000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sw 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw) 
               & (0x2000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & (0U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & (0x2000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & (0x3000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & (0x4000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & (0x6000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & (0x7000U == (0x7000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & (0x1000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & (0x5000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & (0x40005000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slli_srli_srai 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
               & ((IData)((0x1000U == (0xfe007000U 
                                       & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q))) 
                  | ((IData)((0x5000U == (0xfe007000U 
                                          & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q))) 
                     | (IData)((0x40005000U == (0xfe007000U 
                                                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q))))));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr) 
               | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm) 
                  & ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                   >> 0xcU))) | ((2U 
                                                  == 
                                                  (7U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                      >> 0xcU))) 
                                                 | ((3U 
                                                     == 
                                                     (7U 
                                                      & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                         >> 0xcU))) 
                                                    | ((4U 
                                                        == 
                                                        (7U 
                                                         & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                            >> 0xcU))) 
                                                       | ((6U 
                                                           == 
                                                           (7U 
                                                            & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                               >> 0xcU))) 
                                                          | (7U 
                                                             == 
                                                             (7U 
                                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                                 >> 0xcU))))))))));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_compare = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal)
                ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j
                : (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui) 
                    | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc))
                    ? VL_SHIFTL_III(32,32,32, (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                               >> 0xcU), 0xcU)
                    : (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr) 
                        | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu) 
                           | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm)))
                        ? VL_EXTENDS_II(32,12, (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                >> 0x14U))
                        : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu)
                            ? VL_EXTENDS_II(32,13, 
                                            ((0x1000U 
                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                 >> 0x13U)) 
                                             | ((0x800U 
                                                 & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                    << 4U)) 
                                                | ((0x7e0U 
                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                         >> 7U))))))
                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw)
                                ? VL_EXTENDS_II(32,12, 
                                                ((0xfe0U 
                                                  & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                     >> 0x14U)) 
                                                 | (0x1fU 
                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                                                       >> 7U))))
                                : 0U)))));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0x40000000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0x1000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0x2000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0x3000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0x4000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0x5000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0x40005000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0x6000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & (0x7000U == (0xfe007000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sll_srl_sra 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg) 
               & ((IData)((0x1000U == (0xfe007000U 
                                       & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q))) 
                  | ((IData)((0x5000U == (0xfe007000U 
                                          & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q))) 
                     | (IData)((0x40005000U == (0xfe007000U 
                                                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q))))));
    }
    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_waitirq 
            = (IData)((0x800000bU == (0xfe00007fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq 
            = (IData)((0x400000bU == (0xfe00007fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm 
            = (0x13U == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu 
            = (3U == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw 
            = (0x23U == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
            = ((0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
               | (0xfff00000U & VL_EXTENDS_II(32,21, 
                                              (0x1ffffeU 
                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 0xbU)))));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
            = ((0xfffff801U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
               | (0x7feU & (VL_EXTENDS_II(32,21, (0x1ffffeU 
                                                  & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                     >> 0xbU))) 
                            >> 9U)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
            = ((0xfffff7ffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
               | (0x800U & (VL_EXTENDS_II(32,21, (0x1ffffeU 
                                                  & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                     >> 0xbU))) 
                            << 2U)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
            = ((0xfff00fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
               | (0xff000U & (VL_EXTENDS_II(32,21, 
                                            (0x1ffffeU 
                                             & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 0xbU))) 
                              << 0xbU)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
            = ((0xfffffffeU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
               | (1U & VL_EXTENDS_II(1,21, (0x1ffffeU 
                                            & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                               >> 0xbU)))));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu 
            = (0x63U == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc 
            = (0x17U == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui 
            = (0x37U == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal 
            = (0x6fU == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr 
            = (IData)((0x67U == (0x707fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)));
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg 
            = (0x33U == (0x7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched));
        if ((3U != (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
            if ((0U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                if ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xdU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm 
                        = (0U != (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                           >> 5U)));
                }
                if ((0U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xdU)))) {
                    if ((2U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xdU)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu = 1U;
                    }
                    if ((2U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xdU)))) {
                        if ((6U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xdU)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw = 1U;
                        }
                    }
                }
            } else {
                if ((1U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                    if ((0x8000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                        if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xeU)))) {
                            if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xdU)))) {
                                if ((IData)((0U == 
                                             (0x1800U 
                                              & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
                                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm = 1U;
                                }
                                if ((2U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 0xaU)))) {
                                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm = 1U;
                                }
                            }
                        }
                    } else if ((0x4000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                        if ((0x2000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                            if ((IData)((0U != (0x107cU 
                                                & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
                                if ((2U == (0x1fU & 
                                            (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                             >> 7U)))) {
                                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm = 1U;
                                }
                            }
                        } else {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm = 1U;
                        }
                    } else if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xdU)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm = 1U;
                    }
                } else if ((2U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                    if ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xdU)))) {
                        if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xcU)))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm = 1U;
                        }
                    }
                }
                if ((1U != (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                    if ((2U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                        if ((0U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xdU)))) {
                            if ((2U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                              >> 0xdU)))) {
                                if ((0U != (0x1fU & 
                                            (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                             >> 7U)))) {
                                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu = 1U;
                                }
                            }
                            if ((2U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                              >> 0xdU)))) {
                                if ((4U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 0xdU)))) {
                                    if ((6U == (7U 
                                                & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                   >> 0xdU)))) {
                                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
                = ((0x7ffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
                   | (0xfffff800U & VL_EXTENDS_II(32,12, 
                                                  (0xffeU 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 1U)))));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
                = ((0xffffffefU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
                   | (0x10U & (VL_EXTENDS_II(32,12, 
                                             (0xffeU 
                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                 >> 1U))) 
                               >> 6U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
                = ((0xfffffcffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
                   | (0x300U & VL_EXTENDS_II(32,12, 
                                             (0xffeU 
                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                 >> 1U)))));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
                = ((0xfffffbffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
                   | (0x400U & (VL_EXTENDS_II(32,12, 
                                              (0xffeU 
                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 1U))) 
                                << 3U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
                = ((0xffffffbfU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
                   | (0x40U & VL_EXTENDS_II(32,12, 
                                            (0xffeU 
                                             & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 1U)))));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
                = ((0xffffff7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
                   | (0x80U & (VL_EXTENDS_II(32,12, 
                                             (0xffeU 
                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                 >> 1U))) 
                               << 2U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
                = ((0xfffffff1U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
                   | (0xeU & (VL_EXTENDS_II(32,12, 
                                            (0xffeU 
                                             & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 1U))) 
                              >> 1U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
                = ((0xffffffdfU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
                   | (0x20U & (VL_EXTENDS_II(32,12, 
                                             (0xffeU 
                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                 >> 1U))) 
                               << 4U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j 
                = ((0xfffffffeU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j) 
                   | (1U & VL_EXTENDS_II(1,12, (0xffeU 
                                                & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                   >> 1U)))));
            if ((0U != (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                if ((1U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                    if ((0x8000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                        if ((0x4000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu = 1U;
                        }
                        if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xeU)))) {
                            if ((0x2000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal = 1U;
                            }
                            if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xdU)))) {
                                if ((3U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 0xaU)))) {
                                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg = 1U;
                                }
                            }
                        }
                    } else if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xeU)))) {
                        if ((0x2000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal = 1U;
                        }
                    }
                    if ((1U & (~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xfU)))) {
                        if ((0x4000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                            if ((0x2000U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) {
                                if ((IData)((0U != 
                                             (0x107cU 
                                              & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
                                    if ((2U != (0x1fU 
                                                & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                   >> 7U)))) {
                                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui = 1U;
                                    }
                                }
                            }
                        }
                    }
                } else if ((2U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                    if ((0U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xdU)))) {
                        if ((2U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xdU)))) {
                            if ((4U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                              >> 0xdU)))) {
                                if (((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         >> 0xcU)) 
                                     & (0U != (0x1fU 
                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 2U))))) {
                                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg = 1U;
                                }
                                if (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 0xcU) & (0U 
                                                  != 
                                                  (0x1fU 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 2U))))) {
                                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg = 1U;
                                }
                            }
                        }
                    }
                }
                if ((1U != (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                    if ((2U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
                        if ((0U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          >> 0xdU)))) {
                            if ((2U != (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                              >> 0xdU)))) {
                                if ((4U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 0xdU)))) {
                                    if ((IData)(((0U 
                                                  == 
                                                  (0x107cU 
                                                   & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) 
                                                 & (0U 
                                                    != 
                                                    (0x1fU 
                                                     & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                        >> 7U)))))) {
                                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr = 1U;
                                    }
                                    if ((IData)(((0x1000U 
                                                  == 
                                                  (0x107cU 
                                                   & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) 
                                                 & (0U 
                                                    != 
                                                    (0x1fU 
                                                     & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                        >> 7U)))))) {
                                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__resetn)))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__softreset = 1U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_compare = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and = 0U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_imm;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__launch_next_insn 
        = ((0x40U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state)) 
           & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger) 
              & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_delay) 
                 | ((~ (IData)((0U != ((~ vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask) 
                                       & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending)))) 
                    | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active)))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out = 0U;
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_eq;
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_eq)));
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_lts)));
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_ltu)));
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slti_blt_slt) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_lts;
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sltiu_bltu_sltu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_ltu;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub)
                ? (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                   - vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2)
                : (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                   + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2));
    } else if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_compare) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0;
    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori) 
                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
               ^ vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori) 
                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
               | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    } else if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi) 
                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
               & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_trap 
        = (1U & (~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui) 
                    | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc) 
                       | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal) 
                          | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr) 
                             | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq) 
                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne) 
                                   | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt) 
                                      | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge) 
                                         | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu) 
                                            | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu) 
                                               | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb) 
                                                  | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh) 
                                                     | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw) 
                                                        | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu) 
                                                           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu) 
                                                              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sb) 
                                                                 | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sh) 
                                                                    | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sw) 
                                                                       | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi) 
                                                                          | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti) 
                                                                             | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_fence) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq) 
                                                                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_timer) 
                                                                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_waitirq))))))))))))))))))))))))))))))))))))))))))))))))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0ULL;
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c7569ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6175697063ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6a616cULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6a616c72ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626571ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626e65ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626c74ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626765ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x626c7475ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x62676575ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c62ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c68ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c77ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c6275ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6c6875ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sb) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7362ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sh) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7368ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sw) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7377ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x61646469ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c7469ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c746975ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x786f7269ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6f7269ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x616e6469ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c6c69ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x73726c69ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x73726169ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x616464ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x737562ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c6cULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c74ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x736c7475ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x786f72ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x73726cULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x737261ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6f72ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x616e64ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x72646379636c65ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x72646379636c6568ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7264696e737472ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x7264696e73747268ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_fence) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x66656e6365ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x67657471ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x73657471ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x726574697271ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x6d61736b697271ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_waitirq) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x77616974697271ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_timer) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr = 0x74696d6572ULL;
    }
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched;
    }
    if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done) 
         & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
            | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst)))) {
        if ((0U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
            if ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                              >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | ((0x3c000000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                          << 0x13U)) 
                          | ((0x3000000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            << 0xdU)) 
                             | ((0x800000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                              << 0x12U)) 
                                | (0x400000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                << 0x10U))))));
            } else if ((2U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | ((0x4000000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         << 0x15U)) 
                          | ((0x3800000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            << 0xdU)) 
                             | (0x400000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                             << 0x10U)))));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0x2000U | (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
            } else if ((6U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0x1ffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | ((0x4000000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         << 0x15U)) 
                          | (0x2000000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                           << 0xdU))));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xfffff07fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | ((0xc00U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched) 
                          | (0x200U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                       << 3U))));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0x2000U | (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
            }
        } else if ((1U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
            if ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                              >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (VL_EXTENDS_II(12,6, ((0x20U 
                                                & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                   >> 7U)) 
                                               | (0x1fU 
                                                  & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                     >> 2U)))) 
                          << 0x14U));
            } else if ((2U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (VL_EXTENDS_II(12,6, ((0x20U 
                                                & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                   >> 7U)) 
                                               | (0x1fU 
                                                  & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                     >> 2U)))) 
                          << 0x14U));
            } else if ((3U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                if ((2U == (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 7U)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = ((0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                           | (VL_EXTENDS_II(12,10, 
                                            ((0x200U 
                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                 >> 3U)) 
                                             | ((0x180U 
                                                 & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                    << 4U)) 
                                                | ((0x40U 
                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                       << 1U)) 
                                                   | ((0x20U 
                                                       & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                          << 3U)) 
                                                      | (0x10U 
                                                         & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                            >> 2U))))))) 
                              << 0x14U));
                } else {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = ((0xfffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                           | (VL_EXTENDS_II(20,6, (
                                                   (0x20U 
                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                       >> 7U)) 
                                                   | (0x1fU 
                                                      & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                         >> 2U)))) 
                              << 0xcU));
                }
            } else if ((4U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                if ((0U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xaU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0x1ffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0x5000U | (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
                }
                if ((1U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xaU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0x40000000U | (0x1ffffffU 
                                          & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0x5000U | (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
                }
                if ((2U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xaU)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0x7000U | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = ((0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                           | (VL_EXTENDS_II(12,6, (
                                                   (0x20U 
                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                       >> 7U)) 
                                                   | (0x1fU 
                                                      & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                         >> 2U)))) 
                              << 0x14U));
                }
                if ((3U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                  >> 0xaU)))) {
                    if ((0U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 5U)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                            = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                    }
                    if ((1U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 5U)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                            = (0x4000U | (0xffff8fffU 
                                          & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
                    }
                    if ((2U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 5U)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                            = (0x6000U | (0xffff8fffU 
                                          & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
                    }
                    if ((3U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                      >> 5U)))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                            = (0x7000U | vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                    }
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = ((0x1ffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                           | (((0U == (3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                             >> 5U)))
                                ? 0x20U : 0U) << 0x19U));
                }
            } else if ((6U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0x7fffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (0x80000000U & (VL_EXTENDS_II(12,8, 
                                                       ((0x80U 
                                                         & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                            >> 5U)) 
                                                        | ((0x60U 
                                                            & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched) 
                                                           | ((0x10U 
                                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                  << 2U)) 
                                                              | ((0xcU 
                                                                  & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                     >> 8U)) 
                                                                 | (3U 
                                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                       >> 3U))))))) 
                                         << 0x14U)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xffffff7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (0x80U & (VL_EXTENDS_II(12,8, 
                                                 ((0x80U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 5U)) 
                                                  | ((0x60U 
                                                      & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched) 
                                                     | ((0x10U 
                                                         & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                            << 2U)) 
                                                        | ((0xcU 
                                                            & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                               >> 8U)) 
                                                           | (3U 
                                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                 >> 3U))))))) 
                                   >> 3U)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0x81ffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (0x7e000000U & (VL_EXTENDS_II(12,8, 
                                                       ((0x80U 
                                                         & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                            >> 5U)) 
                                                        | ((0x60U 
                                                            & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched) 
                                                           | ((0x10U 
                                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                  << 2U)) 
                                                              | ((0xcU 
                                                                  & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                     >> 8U)) 
                                                                 | (3U 
                                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                       >> 3U))))))) 
                                         << 0x15U)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xfffff0ffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (0xf00U & (VL_EXTENDS_II(12,8, 
                                                  ((0x80U 
                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                       >> 5U)) 
                                                   | ((0x60U 
                                                       & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched) 
                                                      | ((0x10U 
                                                          & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                             << 2U)) 
                                                         | ((0xcU 
                                                             & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                >> 8U)) 
                                                            | (3U 
                                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                  >> 3U))))))) 
                                    << 8U)));
            } else if ((7U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0x1000U | (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0x7fffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (0x80000000U & (VL_EXTENDS_II(12,8, 
                                                       ((0x80U 
                                                         & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                            >> 5U)) 
                                                        | ((0x60U 
                                                            & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched) 
                                                           | ((0x10U 
                                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                  << 2U)) 
                                                              | ((0xcU 
                                                                  & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                     >> 8U)) 
                                                                 | (3U 
                                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                       >> 3U))))))) 
                                         << 0x14U)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xffffff7fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (0x80U & (VL_EXTENDS_II(12,8, 
                                                 ((0x80U 
                                                   & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                      >> 5U)) 
                                                  | ((0x60U 
                                                      & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched) 
                                                     | ((0x10U 
                                                         & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                            << 2U)) 
                                                        | ((0xcU 
                                                            & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                               >> 8U)) 
                                                           | (3U 
                                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                 >> 3U))))))) 
                                   >> 3U)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0x81ffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (0x7e000000U & (VL_EXTENDS_II(12,8, 
                                                       ((0x80U 
                                                         & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                            >> 5U)) 
                                                        | ((0x60U 
                                                            & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched) 
                                                           | ((0x10U 
                                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                  << 2U)) 
                                                              | ((0xcU 
                                                                  & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                     >> 8U)) 
                                                                 | (3U 
                                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                       >> 3U))))))) 
                                         << 0x15U)));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xfffff0ffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | (0xf00U & (VL_EXTENDS_II(12,8, 
                                                  ((0x80U 
                                                    & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                       >> 5U)) 
                                                   | ((0x60U 
                                                       & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched) 
                                                      | ((0x10U 
                                                          & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                             << 2U)) 
                                                         | ((0xcU 
                                                             & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                >> 8U)) 
                                                            | (3U 
                                                               & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                                  >> 3U))))))) 
                                    << 8U)));
            }
        } else if ((2U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))) {
            if ((0U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                              >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0x1ffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0x1000U | (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
            } else if ((2U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | ((0xc000000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         << 0x18U)) 
                          | ((0x2000000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                            << 0xdU)) 
                             | (0x1c00000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                              << 0x12U)))));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0x2000U | (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q));
            } else if ((4U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                if ((IData)((0U == (0x107cU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                }
                if (((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                         >> 0xcU)) & (0U != (0x1fU 
                                             & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 2U))))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0x1ffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                }
                if ((IData)(((0x1000U == (0x107cU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)) 
                             & (0U != (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                >> 7U)))))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0xfffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                }
                if (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                      >> 0xcU) & (0U != (0x1fU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                                  >> 2U))))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0xffff8fffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                        = (0x1ffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q);
                }
            } else if ((6U == (7U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                     >> 0xdU)))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = ((0x1ffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                       | ((0xc000000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                         << 0x13U)) 
                          | (0x2000000U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
                                           << 0xdU))));
                vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q 
                    = (0x2000U | ((0xffff807fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q) 
                                  | (0xe00U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)));
            }
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_ascii_instr;
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_next) {
        if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger_q) {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_opcode;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1 
                = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs1));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd 
                = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rd));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs2;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_imm;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_ascii_instr;
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode 
                = ((3U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode))
                    ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode
                    : (0xffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1 
                = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd 
                = (0x1fU & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd));
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm;
            vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr 
                = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr;
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst 
        = __Vdly__tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hb06275b1__0 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata) 
              | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hed8d3454__0 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
           | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hed8d3454__0) 
           & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword)) 
              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc 
                 >> 1U)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword) 
           & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word)) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer 
        = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready) 
            & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid)) 
           | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word) 
              & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst)));
    if (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer) {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer 
            = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__last_mem_valid)
                ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_reg)
                : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword));
    } else {
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle 
            = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q;
        vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer = 0U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched 
        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word)
            ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer)
            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword)
                ? ((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle 
                    << 0x10U) | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer))
                : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword)
                    ? VL_SHIFTR_III(32,32,32, vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle, 0x10U)
                    : vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle)));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           & ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer) 
                & ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)) 
                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hb06275b1__0))) 
               | ((3U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)) 
                  & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst))) 
              & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword)) 
                 | ((~ (IData)((3U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched)))) 
                    & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer)))));
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_read 
        = ((IData)(vlSelf->tb_overvolt__DOT__resetn) 
           & (((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word)) 
               & ((~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state)))) 
                  & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst) 
                     | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
                        | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata))))) 
              | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer) 
                 & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword)) 
                    & (3U == (3U & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched))))));
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__1(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__1\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk2__DOT__i = 0x40U;
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch[__Vilp] = 0U;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bit_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe = 0U;
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__2(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__2\n"); );
    // Init
    CData/*0:0*/ __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout;
    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout = 0;
    IData/*23:0*/ __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a;
    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a = 0;
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bit_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe = 0U;
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                                    __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                        = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                            : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                                }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel = 1U;
        }
    } else if ((4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel = 0U;
        }
    } else if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if (((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
               & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip))) 
              & VL_LTS_III(32, 0U, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount)) 
             & (~ ([&]() {
                            __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a 
                                = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr;
                            __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout 
                                = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1)
                                    ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                       || (0x4000U 
                                           <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a))
                                    : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0) 
                                       && (0x6000U 
                                           <= __Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__a)));
                        }(), (IData)(__Vfunc_tb_overvolt__DOT__dut__DOT__eeprom__DOT__region_protected__14__Vfuncout))))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base 
                = (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr 
                   - VL_MODDIVS_III(32, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr, (IData)(0x40U)));
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base)] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0U];
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__i = 0x40U;
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__ev_twc.fire();
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [1U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(1U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [1U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [2U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(2U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [2U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [3U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(3U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [3U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [4U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(4U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [4U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [5U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(5U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [5U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [6U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(6U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [6U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [7U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(7U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [7U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [8U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(8U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [8U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [9U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(9U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [9U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0xaU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0xaU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0xaU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0xbU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0xbU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0xbU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0xcU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0xcU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0xcU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0xdU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0xdU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0xdU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0xeU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0xeU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0xeU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0xfU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0xfU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0xfU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x10U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x10U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x10U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x11U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x11U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x11U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x12U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x12U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x12U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x13U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x13U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x13U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x14U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x14U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x14U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x15U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x15U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x15U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x16U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x16U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x16U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x17U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x17U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x17U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x18U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x18U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x18U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x19U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x19U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x19U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x1aU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x1aU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x1aU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x1bU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x1bU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x1bU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x1cU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x1cU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x1cU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x1dU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x1dU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x1dU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x1eU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x1eU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x1eU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x1fU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x1fU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x1fU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x20U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x20U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x20U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x21U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x21U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x21U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x22U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x22U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x22U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x23U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x23U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x23U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x24U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x24U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x24U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x25U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x25U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x25U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x26U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x26U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x26U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x27U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x27U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x27U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x28U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x28U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x28U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x29U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x29U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x29U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x2aU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x2aU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x2aU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x2bU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x2bU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x2bU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x2cU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x2cU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x2cU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x2dU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x2dU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x2dU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x2eU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x2eU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x2eU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x2fU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x2fU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x2fU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x30U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x30U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x30U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x31U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x31U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x31U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x32U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x32U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x32U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x33U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x33U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x33U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x34U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x34U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x34U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x35U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x35U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x35U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x36U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x36U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x36U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x37U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x37U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x37U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x38U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x38U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x38U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x39U]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x39U) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x39U];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x3aU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x3aU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x3aU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x3bU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x3bU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x3bU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x3cU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x3cU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x3cU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x3dU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x3dU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x3dU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x3eU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x3eU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x3eU];
            }
            if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch
                [0x3fU]) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem[(0x7fffU 
                                                                      & ((IData)(0x3fU) 
                                                                         + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf
                    [0x3fU];
            }
        }
    } else if ((1U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
        if (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel) 
             & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wpen 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__new_sr) 
                         >> 7U));
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__new_sr) 
                         >> 3U));
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0 
                = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__new_sr) 
                         >> 2U));
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__ev_twc.fire();
        }
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount = 0U;
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__3(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__3\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__bit_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe = 0U;
}

void Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_clear_TOP();

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__4(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__4\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__bit_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe = 0U;
    if ((0x10U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cmd))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__nbytes 
            = (0xffffU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt) 
                          - (IData)(1U)));
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__datasum 
            = (0xffU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_sum) 
                        - (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_last)));
        if ((((1U <= (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt)) 
              & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__nbytes) 
                 == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_len))) 
             & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__datasum) 
                == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_last)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_coeff = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_err = 0U;
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_err = 1U;
        }
    } else if ((0x30U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cmd))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_anom = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq = 0U;
        Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_clear_TOP();
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cmd = 0U;
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__5(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__5\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__bit_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe = 0U;
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__6(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__6\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__bit_cnt = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 0U;
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe = 0U;
    if ((0x40U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cmd))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__nbytes 
            = (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount 
               - (IData)(1U));
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_rx 
            = (VL_LTES_III(32, 1U, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount)
                ? ((0x20U >= (0x3fU & (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount 
                                       - (IData)(1U))))
                    ? vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pbuf
                   [(0x3fU & (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount 
                              - (IData)(1U)))] : 0U)
                : 0U);
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_calc = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__nbytes)) {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_calc 
                = ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_calc) 
                   ^ ((0x20U >= (0x3fU & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i))
                       ? vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pbuf
                      [(0x3fU & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i)]
                       : 0U));
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i);
        }
        if (((VL_GTS_III(32, 1U, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount) 
              | (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__nbytes 
                 != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__wp_len))) 
             | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_calc) 
                != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_rx)))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rescode = 0x15U;
            if ((1U & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
                 [0U])) {
                vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq = 1U;
            }
        } else if (VL_LTES_III(32, 4U, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count)) {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err = 1U;
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rescode = 0x15U;
            if ((1U & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
                 [0U])) {
                vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq = 1U;
            }
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__slot 
                = VL_MODDIVS_III(32, (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head 
                                      + vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count), (IData)(4U));
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i = 0U;
            while (VL_LTS_III(32, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__nbytes)) {
                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_pl[(3U 
                                                                       & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__slot)][(0x1fU 
                                                                                & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i)] 
                    = ((0x20U >= (0x3fU & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i))
                        ? vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pbuf
                       [(0x3fU & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i)]
                        : 0U);
                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i 
                    = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i);
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_ln[(3U 
                                                                   & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__slot)] 
                = (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__nbytes);
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count 
                = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count);
        }
    } else if ((0x50U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cmd))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_done = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err = 0U;
        vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq = 0U;
    }
    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cmd = 0U;
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__7(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__7\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_90 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_90 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_90 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do;
    vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_90 
        = vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do;
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__8(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__8\n"); );
    // Body
    if (((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n)) 
         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_bit 
            = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx) 
                     >> 7U));
        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx 
            = (0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx) 
                        << 1U));
        if ((7U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt = 0U;
            if ((7U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__status;
            } else {
                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx)));
                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx 
                    = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx) 
                        < (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__olen))
                        ? vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf
                       [vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx]
                        : 0U);
            }
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt)));
        }
    }
    if (((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n)) 
         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_bit 
            = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx) 
                     >> 7U));
        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx 
            = (0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx) 
                        << 1U));
        if ((7U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt = 0U;
            if ((9U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__status;
            } else {
                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx)));
                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx 
                    = (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx) 
                        < (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__olen))
                        ? vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf
                       [vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx]
                        : 0U);
            }
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt)));
        }
    }
    if (((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n)) 
         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe))) {
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_bit 
            = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx) 
                     >> 7U));
        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx 
            = (0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx) 
                        << 1U));
        if ((7U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt))) {
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt = 0U;
            if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr 
                    = (0x7fffU & ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr));
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem
                    [(0x7fffU & vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr)];
            } else if ((4U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx 
                    = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__status;
            }
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt)));
        }
    }
}

void Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_push_TOP(IData/*31:0*/ val, IData/*31:0*/ &ai_push__Vfuncrtn);
void Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_cycles_TOP(IData/*31:0*/ &ai_cycles__Vfuncrtn);
void Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_coeff_TOP(IData/*31:0*/ idx, IData/*31:0*/ val);
void Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_thresh_TOP(IData/*31:0*/ val);
void Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_reset_TOP();
void Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_run_TOP(IData/*31:0*/ on);
void Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_result_TOP(IData/*31:0*/ &ai_result__Vfuncrtn);

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__9(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__9\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b;
    __Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b;
    __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__process_sample__17__s;
    __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__process_sample__17__s = 0;
    IData/*31:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__process_sample__17__latched;
    __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__process_sample__17__latched = 0;
    IData/*31:0*/ __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_push__18__Vfuncout;
    __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_push__18__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_cycles__19__Vfuncout;
    __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_cycles__19__Vfuncout = 0;
    CData/*2:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__a;
    __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__a = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__d;
    __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__d = 0;
    IData/*31:0*/ __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_result__28__Vfuncout;
    __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_result__28__Vfuncout = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b0;
    __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b0 = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b1;
    __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b1 = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b2;
    __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b2 = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b3;
    __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b3 = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b;
    __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b = 0;
    CData/*2:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__a;
    __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__a = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__d;
    __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__d = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__load_out__35__b0;
    __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__load_out__35__b0 = 0;
    CData/*7:0*/ __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__load_out__35__b1;
    __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__load_out__35__b1 = 0;
    // Body
    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n)))) {
        if ((7U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__bit_cnt))) {
            __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b 
                = ((0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rx) 
                             << 1U)) | (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg) 
                                              >> 7U)));
            if ((1U & (~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase) 
                          >> 3U)))) {
                if ((4U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase))) {
                    if ((1U & (~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase) 
                                  >> 1U)))) {
                        if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase))) {
                            if (VL_GTES_III(32, 0x20U, vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount)) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT____Vlvbound_h322bb610__0 
                                    = __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b;
                                if ((0x20U >= (0x3fU 
                                               & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount))) {
                                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pbuf[(0x3fU 
                                                                                & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount)] 
                                        = vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT____Vlvbound_h322bb610__0;
                                }
                            }
                            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount 
                                = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount);
                        } else {
                            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__wp_len 
                                = __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b;
                            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 5U;
                        }
                    }
                } else if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase))) {
                    if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase))) {
                        __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__d 
                            = __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 8U;
                        __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__a 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg_addr;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__a] 
                            = __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__d;
                        if ((0U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__a))) {
                            if ((2U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__d))) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_done = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rescode = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq = 0U;
                            }
                            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[0U] 
                                = (0xfdU & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
                                   [0U]);
                            if ((1U & (~ (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__apply_cfg__32__d)))) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq = 0U;
                            }
                        }
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg_addr 
                            = (7U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b));
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 3U;
                    }
                } else if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg_addr 
                        = (7U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b));
                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__olen = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 6U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[0U] 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b))];
                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b))];
                } else {
                    vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cmd 
                        = __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b;
                    if ((0x9fU == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[0U] = 0x57U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__olen = 4U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx = 0x57U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe = 1U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 6U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[1U] = 0x13U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[2U] = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[3U] = 1U;
                    } else if ((0x50U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b))) {
                        __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__load_out__35__b1 
                            = (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__air_count);
                        __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__load_out__35__b0 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rescode;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__olen = 2U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe = 1U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 6U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[0U] 
                            = __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__load_out__35__b0;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[1U] 
                            = __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__load_out__35__b1;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[2U] = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[3U] = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx 
                            = __Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__load_out__35__b0;
                    } else if ((5U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe = 1U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__status;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 7U;
                    } else if ((2U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 1U;
                    } else if ((1U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 2U;
                    } else if ((0x40U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__wtx__DOT__handle_byte__31__b))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 4U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount = 0U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__wp_len = 0U;
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase = 8U;
                    }
                }
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__bit_cnt = 0U;
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rx 
                = ((0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rx) 
                             << 1U)) | (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg) 
                                              >> 7U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__bit_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__bit_cnt)));
        }
    }
    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n)))) {
        if ((7U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__bit_cnt))) {
            __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b 
                = ((0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__rx) 
                             << 1U)) | (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg) 
                                              >> 7U)));
            if ((1U & (~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase) 
                          >> 3U)))) {
                if ((4U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase))) {
                    if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase))) {
                        if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase))) {
                            __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__process_sample__17__s 
                                = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b;
                            Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_push_TOP(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__process_sample__17__s, __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_push__18__Vfuncout);
                            __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__process_sample__17__latched 
                                = __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_push__18__Vfuncout;
                            if (VL_UNLIKELY((0U != 
                                             (1U & __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__process_sample__17__latched)))) {
                                Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_cycles_TOP(__Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_cycles__19__Vfuncout);
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__ev_proc.fire();
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__proc_cycles 
                                    = __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_cycles__19__Vfuncout;
                                VL_WRITEF("[ai_engine @%0t] C computed the tripping sample in %0# host cycles -> PicoSoC gets the result in %0# clock cycles\n",
                                          64,VL_TIME_UNITED_Q(1000),
                                          -9,32,vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__proc_cycles,
                                          32,vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__proc_cycles);
                            }
                        } else {
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[0U] 
                                = vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights
                                [(0xfU & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))];
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__olen = 1U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe = 1U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 8U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx 
                                = vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights
                                [(0xfU & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))];
                        }
                    } else if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_sum 
                            = (0xffffU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_sum) 
                                          + (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b)));
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_last 
                            = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b;
                        if ((0x10U > (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[(0xfU 
                                                                                & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt))] 
                                = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b;
                        }
                        Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_coeff_TOP(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt, (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b));
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt 
                            = (0xffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt)));
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__len_idx 
                            = (3U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__len_idx)));
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_len 
                            = ((0xff00U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_len) 
                                           << 8U)) 
                               | (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b));
                        if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__len_idx))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 5U;
                        }
                    }
                } else if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase))) {
                    if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase))) {
                        __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__d 
                            = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b;
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 0xaU;
                        __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__a 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg_addr;
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__a] 
                            = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__d;
                        if ((1U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__a))) {
                            Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_thresh_TOP(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__d);
                        }
                        if ((0U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__a))) {
                            if ((4U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__d))) {
                                Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_reset_TOP();
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_coeff = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_run = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_anom = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_err = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[1U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[2U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[3U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[4U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[5U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[6U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[7U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[8U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[9U] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xaU] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xbU] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xcU] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xdU] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xeU] = 0U;
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0xfU] = 0U;
                            }
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[0U] 
                                = (0xfbU & vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg
                                   [0U]);
                            if ((1U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__d))) {
                                if (vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_coeff) {
                                    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_run)))) {
                                        Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_run_TOP(1U);
                                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_run = 1U;
                                    }
                                } else {
                                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_err = 1U;
                                }
                            } else {
                                Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_run_TOP(0U);
                                vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_run = 0U;
                            }
                            if ((1U & (~ ((IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__apply_cfg__21__d) 
                                          >> 1U)))) {
                                vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq = 0U;
                            }
                        }
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg_addr 
                            = (7U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b));
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 3U;
                    }
                } else if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg_addr 
                        = (7U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b));
                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__olen = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 8U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[0U] 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))];
                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))];
                } else {
                    vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cmd 
                        = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b;
                    if (((((((((0x9fU == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b)) 
                               | (0x30U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) 
                              | (5U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) 
                             | (2U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) 
                            | (1U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) 
                           | (0x10U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) 
                          | (0x11U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) 
                         | (0x20U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b)))) {
                        if ((0x9fU == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[0U] = 0xa1U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__olen = 4U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx = 0xa1U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe = 1U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 8U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[1U] = 0xe0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[2U] = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[3U] = 1U;
                        } else if ((0x30U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) {
                            Vtb_overvolt___024root____Vdpiimwrap_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_result_TOP(__Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_result__28__Vfuncout);
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__res 
                                = __Vfunc_tb_overvolt__DOT__dut__DOT__aieng__DOT__ai_result__28__Vfuncout;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__olen = 4U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe = 1U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 8U;
                            __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b3 
                                = (0xffU & vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__res);
                            __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b2 
                                = (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__res 
                                            >> 8U));
                            __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b1 
                                = (0xffU & (vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__res 
                                            >> 0x10U));
                            __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b0 
                                = (vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__res 
                                   >> 0x18U);
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[0U] 
                                = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b0;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[1U] 
                                = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b1;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[2U] 
                                = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b2;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[3U] 
                                = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b3;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx 
                                = __Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__load_out__29__b0;
                        } else if ((5U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe = 1U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx 
                                = vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__status;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 9U;
                        } else if ((2U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 1U;
                        } else if ((1U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 2U;
                        } else if ((0x10U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))) {
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 4U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_len = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_sum = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_last = 0U;
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__len_idx = 0U;
                        } else {
                            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase 
                                = ((0x11U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__aieng__DOT__handle_byte__16__b))
                                    ? 6U : 7U);
                        }
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase = 0xaU;
                    }
                }
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__bit_cnt = 0U;
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__rx 
                = ((0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__rx) 
                             << 1U)) | (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg) 
                                              >> 7U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__bit_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__bit_cnt)));
        }
    }
    if ((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n)))) {
        if ((7U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bit_cnt))) {
            __Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b 
                = ((0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__rx) 
                             << 1U)) | (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg) 
                                              >> 7U)));
            if ((4U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase))) {
                if ((1U & (~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__new_sr 
                            = __Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b;
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 6U;
                    }
                }
            } else if ((2U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase))) {
                if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wbuf[(0x3fU 
                                                                           & VL_MODDIVS_III(32, 
                                                                                (VL_MODDIVS_III(32, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr, (IData)(0x40U)) 
                                                                                + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount), (IData)(0x40U)))] 
                        = __Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wtouch[(0x3fU 
                                                                             & VL_MODDIVS_III(32, 
                                                                                (VL_MODDIVS_III(32, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr, (IData)(0x40U)) 
                                                                                + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount), (IData)(0x40U)))] = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount 
                        = ((IData)(1U) + vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount);
                }
            } else if ((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase))) {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr 
                    = (0x7fffU & (VL_SHIFTL_III(24,24,32, vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr, 8U) 
                                  | (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b)));
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx)));
                if ((2U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx))) {
                    if ((3U == (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 2U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe = 1U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__mem
                            [(0x7fffU & vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr)];
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt = 0U;
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 3U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr;
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount = 0U;
                    }
                }
            } else {
                vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd 
                    = __Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b;
                if (vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip) {
                    if ((5U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b))) {
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 4U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx 
                            = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__status;
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe = 1U;
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt = 0U;
                    } else {
                        vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 6U;
                    }
                } else if ((3U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx = 0U;
                } else if ((2U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx = 0U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount = 0U;
                } else if ((5U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b))) {
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase = 4U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx 
                        = vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__status;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe = 1U;
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt = 0U;
                } else {
                    vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase 
                        = ((1U == (IData)(__Vtask_tb_overvolt__DOT__dut__DOT__eeprom__DOT__handle_byte__13__b))
                            ? 5U : 6U);
                }
            }
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bit_cnt = 0U;
        } else {
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__rx 
                = ((0xfeU & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__rx) 
                             << 1U)) | (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg) 
                                              >> 7U)));
            vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bit_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bit_cnt)));
        }
    }
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_sequent__TOP__10(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_sequent__TOP__10\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n 
        = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__csb) 
                 >> 2U));
    vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n 
        = (1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__csb) 
                 >> 1U));
    vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n 
        = (1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__csb));
    vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg 
        = vlSelf->__Vdly__tb_overvolt__DOT__dut__DOT__spim__DOT__shreg;
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_comb__TOP__4(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_comb__TOP__4\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__so__en2 = (
                                                   (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n)) 
                                                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe));
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_comb__TOP__5(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_comb__TOP__5\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__so__en1 = (
                                                   (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n)) 
                                                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe));
}

VL_INLINE_OPT void Vtb_overvolt___024root___nba_comb__TOP__6(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___nba_comb__TOP__6\n"); );
    // Body
    vlSelf->tb_overvolt__DOT__dut__DOT__so__en0 = (
                                                   (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n)) 
                                                   & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe));
}

void Vtb_overvolt___024root___eval_nba(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__4(vlSelf);
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__5(vlSelf);
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__6(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__7(vlSelf);
        vlSelf->__Vm_traceActivity[6U] = 1U;
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__8(vlSelf);
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__9(vlSelf);
        vlSelf->__Vm_traceActivity[7U] = 1U;
    }
    if ((0xe08ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___act_comb__TOP__1(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_sequent__TOP__10(vlSelf);
        vlSelf->__Vm_traceActivity[8U] = 1U;
    }
    if ((0x2e89ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___act_comb__TOP__0(vlSelf);
    }
    if ((0x2488ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___act_comb__TOP__3(vlSelf);
    }
    if ((0x1420ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___act_comb__TOP__2(vlSelf);
    }
    if ((0x309ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_comb__TOP__4(vlSelf);
    }
    if ((0xc9ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_comb__TOP__5(vlSelf);
    }
    if ((0x2dULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_overvolt___024root___nba_comb__TOP__6(vlSelf);
    }
}

void Vtb_overvolt___024root___timing_resume(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_hf1bec377__0.resume("@(posedge tb_overvolt.clk)");
    }
    if ((0x800ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h648301c4__0.resume("@([changed] (((~ (tb_overvolt.dut.wtx.cfg[3'h0])[2]) & (32'sh0 < tb_overvolt.dut.wtx.fifo_count)) & (~ tb_overvolt.dut.wtx.f_busy)))");
    }
    if ((0x1000ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h4466f34b__0.resume("@([event] tb_overvolt.dut.eeprom.ev_twc)");
    }
    if ((0x2000ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h1dd707ef__0.resume("@([event] tb_overvolt.dut.aieng.ev_proc)");
    }
    if ((0x400ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_overvolt___024root___timing_commit(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___timing_commit\n"); );
    // Body
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_hf1bec377__0.commit("@(posedge tb_overvolt.clk)");
    }
    if ((! (0x800ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h648301c4__0.commit("@([changed] (((~ (tb_overvolt.dut.wtx.cfg[3'h0])[2]) & (32'sh0 < tb_overvolt.dut.wtx.fifo_count)) & (~ tb_overvolt.dut.wtx.f_busy)))");
    }
    if ((! (0x1000ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h4466f34b__0.commit("@([event] tb_overvolt.dut.eeprom.ev_twc)");
    }
    if ((! (0x2000ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h1dd707ef__0.commit("@([event] tb_overvolt.dut.aieng.ev_proc)");
    }
}

void Vtb_overvolt___024root___eval_triggers__act(Vtb_overvolt___024root* vlSelf);

bool Vtb_overvolt___024root___eval_phase__act(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<14> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_overvolt___024root___eval_triggers__act(vlSelf);
    Vtb_overvolt___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_overvolt___024root___timing_resume(vlSelf);
        Vtb_overvolt___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_overvolt___024root___eval_phase__nba(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_overvolt___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_overvolt___024root___dump_triggers__nba(Vtb_overvolt___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_overvolt___024root___dump_triggers__act(Vtb_overvolt___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_overvolt___024root___eval(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_overvolt___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("overvolt_test/tb/tb_overvolt.v", 21, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_overvolt___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("overvolt_test/tb/tb_overvolt.v", 21, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_overvolt___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_overvolt___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_overvolt___024root___eval_debug_assertions(Vtb_overvolt___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
