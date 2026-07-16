// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_afe.h for the primary calling header

#include "Vtb_afe__pch.h"
#include "Vtb_afe___024root.h"

VL_ATTR_COLD void Vtb_afe___024root___eval_static__TOP(Vtb_afe___024root* vlSelf);

VL_ATTR_COLD void Vtb_afe___024root___eval_static(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_static\n"); );
    // Body
    Vtb_afe___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_afe___024root___eval_static__TOP(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_afe__DOT__clk = 0U;
    vlSelf->tb_afe__DOT__resetn = 0U;
    vlSelf->tb_afe__DOT__sel = 0U;
    vlSelf->tb_afe__DOT__iomem_addr = 0U;
    vlSelf->tb_afe__DOT__iomem_wstrb = 0U;
    vlSelf->tb_afe__DOT__iomem_wdata = 0U;
    vlSelf->tb_afe__DOT__checks = 0U;
    vlSelf->tb_afe__DOT__errors = 0U;
    vlSelf->tb_afe__DOT__cur_test = 0U;
    vlSelf->tb_afe__DOT__TESTFILT = std::string{""};
    vlSelf->tb_afe__DOT__irq_pulses = 0U;
    vlSelf->tb_afe__DOT__irq_wide = 0U;
}

VL_ATTR_COLD void Vtb_afe___024root___eval_initial__TOP(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e637376U;
    __Vtemp_1[1U] = 0x706c6573U;
    __Vtemp_1[2U] = 0x73616dU;
    vlSelf->tb_afe__DOT__dut__DOT__fd = VL_FOPEN_NN(
                                                    VL_CVT_PACK_STR_NW(3, __Vtemp_1)
                                                    , 
                                                    std::string{"r"});
    ;
    if (VL_UNLIKELY((0U != vlSelf->tb_afe__DOT__dut__DOT__fd))) {
        vlSelf->tb_afe__DOT__dut__DOT__nsamp = 0U;
        vlSelf->tb_afe__DOT__dut__DOT__code = VL_FGETS_NI(vlSelf->tb_afe__DOT__dut__DOT__line, vlSelf->tb_afe__DOT__dut__DOT__fd);
        while ((0U != vlSelf->tb_afe__DOT__dut__DOT__code)) {
            if (((2U == VL_SSCANF_INX(64,vlSelf->tb_afe__DOT__dut__DOT__line,"%#,%#",
                                      32,&(vlSelf->tb_afe__DOT__dut__DOT__ai),
                                      32,&(vlSelf->tb_afe__DOT__dut__DOT__av)) ) 
                 && VL_GTS_III(32, 0x1000U, vlSelf->tb_afe__DOT__dut__DOT__nsamp))) {
                vlSelf->tb_afe__DOT__dut__DOT__samples[(0xfffU 
                                                        & vlSelf->tb_afe__DOT__dut__DOT__nsamp)] 
                    = (0xffU & vlSelf->tb_afe__DOT__dut__DOT__av);
                vlSelf->tb_afe__DOT__dut__DOT__nsamp 
                    = ((IData)(1U) + vlSelf->tb_afe__DOT__dut__DOT__nsamp);
            }
            vlSelf->tb_afe__DOT__dut__DOT__code = VL_FGETS_NI(vlSelf->tb_afe__DOT__dut__DOT__line, vlSelf->tb_afe__DOT__dut__DOT__fd);
        }
        VL_FCLOSE_I(vlSelf->tb_afe__DOT__dut__DOT__fd); VL_WRITEF("[afe] loaded %0d samples from samples.csv\n",
                                                                  32,
                                                                  vlSelf->tb_afe__DOT__dut__DOT__nsamp);
    } else {
        vlSelf->tb_afe__DOT__dut__DOT__samples[0U] = 0x10U;
        vlSelf->tb_afe__DOT__dut__DOT__samples[1U] = 0x20U;
        vlSelf->tb_afe__DOT__dut__DOT__samples[2U] = 0x30U;
        vlSelf->tb_afe__DOT__dut__DOT__samples[3U] = 0x40U;
        vlSelf->tb_afe__DOT__dut__DOT__samples[4U] = 0x50U;
        vlSelf->tb_afe__DOT__dut__DOT__samples[5U] = 0xc0U;
        vlSelf->tb_afe__DOT__dut__DOT__nsamp = 6U;
        VL_WRITEF("[afe] samples.csv not found -> fixed 6-sample fallback\n");
    }
}

VL_ATTR_COLD void Vtb_afe___024root___eval_final(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_final\n"); );
}

VL_ATTR_COLD void Vtb_afe___024root___eval_settle(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___eval_settle\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_afe___024root___dump_triggers__act(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_afe.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_afe.irq)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_afe___024root___dump_triggers__nba(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_afe.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_afe.irq)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_afe___024root___ctor_var_reset(Vtb_afe___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_afe__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_afe__DOT__resetn = VL_RAND_RESET_I(1);
    vlSelf->tb_afe__DOT__sel = VL_RAND_RESET_I(1);
    vlSelf->tb_afe__DOT__iomem_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__iomem_wstrb = VL_RAND_RESET_I(4);
    vlSelf->tb_afe__DOT__iomem_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__ready = VL_RAND_RESET_I(1);
    vlSelf->tb_afe__DOT__rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__irq = VL_RAND_RESET_I(1);
    vlSelf->tb_afe__DOT__checks = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__errors = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__cur_test = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__irq_pulses = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__irq_wide = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->tb_afe__DOT__expect_seq[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_afe__DOT__v = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__s = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__t_prev = 0;
    vlSelf->tb_afe__DOT__t_now = 0;
    vlSelf->tb_afe__DOT__stopcheck__DOT__p0 = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_afe__DOT__dut__DOT__samples[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_afe__DOT__dut__DOT__nsamp = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__dut__DOT__fd = 0;
    vlSelf->tb_afe__DOT__dut__DOT__code = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__dut__DOT__ai = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__dut__DOT__av = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__dut__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_afe__DOT__dut__DOT__enabled = VL_RAND_RESET_I(1);
    vlSelf->tb_afe__DOT__dut__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->tb_afe__DOT__dut__DOT__cnt = VL_RAND_RESET_I(16);
    vlSelf->tb_afe__DOT__dut__DOT__idx = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__tb_afe__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_afe__DOT__irq__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
