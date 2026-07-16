// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_spi_eeprom.h for the primary calling header

#include "Vtb_spi_eeprom__pch.h"
#include "Vtb_spi_eeprom___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__2(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VtrigSched_h19b2a763__0.trigger(0U, 
                                                           nullptr, 
                                                           "@([event] tb_spi_eeprom.dut.ev_twc)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/rtl/spi_eeprom_25lcxx.sv", 
                                                           288);
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip = 1U;
        co_await vlSelf->__VdlySched.delay(0x1312d00ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/rtl/spi_eeprom_25lcxx.sv", 
                                           290);
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip = 0U;
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel = 0U;
    }
}

VL_INLINE_OPT void Vtb_spi_eeprom___024root___act_comb__TOP__0(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___act_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__status = 
        (((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wpen) 
          << 7U) | (((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1) 
                     << 3U) | (((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                << 2U) | (((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                                           << 1U) | (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip)))));
}

VL_INLINE_OPT void Vtb_spi_eeprom___024root___act_comb__TOP__1(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___act_comb__TOP__1\n"); );
    // Body
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__active = 
        ((~ (IData)(vlSelf->tb_spi_eeprom__DOT__cs_n)) 
         & (IData)(vlSelf->tb_spi_eeprom__DOT__hold_n));
    vlSelf->tb_spi_eeprom__DOT__so__en0 = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__active) 
                                           & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe));
}

void Vtb_spi_eeprom___024root___eval_act(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_act\n"); );
    // Body
    if ((0x90ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___act_comb__TOP__0(vlSelf);
    }
    if ((0x70ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___act_comb__TOP__1(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_spi_eeprom___024root___nba_sequent__TOP__0(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk2__DOT__i = 0x40U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_cs_fall 
        = VL_TIME_UNITED_D(1000);
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch[__Vilp] = 0U;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__first_sck = 1U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe = 0U;
}

VL_INLINE_OPT void Vtb_spi_eeprom___024root___nba_sequent__TOP__1(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout = 0;
    IData/*23:0*/ __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a;
    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a = 0;
    // Body
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe = 0U;
    if (VL_UNLIKELY(((VL_TIME_UNITED_D(1000) - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_rise) 
                     < 100.0))) {
        vlSelf->tb_spi_eeprom__DOT__tec = ((IData)(1U) 
                                           + vlSelf->tb_spi_eeprom__DOT__tec);
        VL_WRITEF("[%0^] EEPROM TIMING: tCSH violation (%.1f < 100.0 ns)\n",
                  64,VL_TIME_UNITED_D(1000),-9,64,(VL_TIME_UNITED_D(1000) 
                                                   - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_rise));
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                                    __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                        = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                            : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                                }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((1U & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip)))) {
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel = 1U;
        }
    } else if ((4U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((1U & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip)))) {
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel = 0U;
        }
    } else if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if (((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
               & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
              & VL_LTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount)) 
             & (~ ([&]() {
                            __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a 
                                = vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr;
                            __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout 
                                = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1)
                                    ? ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                       || (0x4000U 
                                           <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a))
                                    : ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0) 
                                       && (0x6000U 
                                           <= __Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__dut__DOT__region_protected__775__Vfuncout))))) {
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base 
                = (vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr 
                   - VL_MODDIVS_III(32, vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr, (IData)(0x40U)));
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base)] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0U];
            }
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__i = 0x40U;
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__ev_twc.fire();
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [1U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(1U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [1U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [2U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(2U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [2U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [3U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(3U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [3U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [4U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(4U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [4U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [5U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(5U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [5U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [6U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(6U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [6U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [7U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(7U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [7U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [8U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(8U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [8U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [9U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(9U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [9U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0xaU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xaU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0xaU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0xbU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xbU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0xbU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0xcU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xcU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0xcU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0xdU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xdU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0xdU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0xeU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xeU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0xeU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0xfU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xfU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0xfU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x10U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x10U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x10U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x11U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x11U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x11U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x12U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x12U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x12U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x13U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x13U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x13U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x14U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x14U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x14U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x15U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x15U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x15U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x16U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x16U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x16U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x17U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x17U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x17U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x18U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x18U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x18U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x19U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x19U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x19U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x1aU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1aU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x1aU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x1bU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1bU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x1bU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x1cU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1cU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x1cU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x1dU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1dU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x1dU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x1eU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1eU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x1eU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x1fU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1fU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x1fU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x20U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x20U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x20U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x21U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x21U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x21U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x22U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x22U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x22U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x23U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x23U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x23U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x24U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x24U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x24U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x25U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x25U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x25U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x26U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x26U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x26U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x27U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x27U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x27U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x28U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x28U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x28U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x29U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x29U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x29U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x2aU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2aU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x2aU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x2bU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2bU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x2bU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x2cU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2cU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x2cU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x2dU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2dU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x2dU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x2eU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2eU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x2eU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x2fU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2fU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x2fU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x30U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x30U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x30U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x31U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x31U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x31U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x32U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x32U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x32U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x33U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x33U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x33U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x34U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x34U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x34U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x35U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x35U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x35U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x36U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x36U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x36U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x37U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x37U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x37U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x38U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x38U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x38U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x39U]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x39U) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x39U];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x3aU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3aU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x3aU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x3bU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3bU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x3bU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x3cU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3cU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x3cU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x3dU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3dU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x3dU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x3eU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3eU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x3eU];
            }
            if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch
                [0x3fU]) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3fU) 
                                                              + vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf
                    [0x3fU];
            }
        }
    } else if ((1U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
        if ((((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel) 
              & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip))) 
             & (~ ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wpen) 
                   & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__wp_n)))))) {
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__wpen 
                = (1U & ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__new_sr) 
                         >> 7U));
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1 
                = (1U & ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__new_sr) 
                         >> 3U));
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0 
                = (1U & ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__new_sr) 
                         >> 2U));
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__ev_twc.fire();
        }
    }
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd = 0U;
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount = 0U;
}

VL_INLINE_OPT void Vtb_spi_eeprom___024root___nba_sequent__TOP__2(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__active) {
        if (VL_UNLIKELY(((VL_TIME_UNITED_D(1000) - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_rise) 
                         < 50.0))) {
            vlSelf->tb_spi_eeprom__DOT__tec = ((IData)(1U) 
                                               + vlSelf->tb_spi_eeprom__DOT__tec);
            VL_WRITEF("[%0^] EEPROM TIMING: tHI violation (%.1f < 50.0 ns)\n",
                      64,VL_TIME_UNITED_D(1000),-9,
                      64,(VL_TIME_UNITED_D(1000) - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_rise));
        }
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_fall 
            = VL_TIME_UNITED_D(1000);
    }
    if (((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__active) 
         & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe))) {
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit 
            = (1U & ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx) 
                     >> 7U));
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx = 
            (0xfeU & ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx) 
                      << 1U));
        if ((7U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt))) {
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt = 0U;
            if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase))) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr 
                    = (0x7fffU & ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr));
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem
                    [(0x7fffU & vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr)];
            } else if ((4U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase))) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx 
                    = vlSelf->tb_spi_eeprom__DOT__dut__DOT__status;
            }
        } else {
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt)));
        }
    }
}

VL_INLINE_OPT void Vtb_spi_eeprom___024root___nba_sequent__TOP__3(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___nba_sequent__TOP__3\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b;
    __Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b = 0;
    // Body
    if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__active) {
        if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__first_sck) {
            if (VL_UNLIKELY(((VL_TIME_UNITED_D(1000) 
                              - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_cs_fall) 
                             < 50.0))) {
                vlSelf->tb_spi_eeprom__DOT__tec = ((IData)(1U) 
                                                   + vlSelf->tb_spi_eeprom__DOT__tec);
                VL_WRITEF("[%0^] EEPROM TIMING: tCSS violation (%.1f < 50.0 ns)\n",
                          64,VL_TIME_UNITED_D(1000),
                          -9,64,(VL_TIME_UNITED_D(1000) 
                                 - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_cs_fall));
            }
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__first_sck = 0U;
        } else if (VL_UNLIKELY(((VL_TIME_UNITED_D(1000) 
                                 - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_fall) 
                                < 50.0))) {
            vlSelf->tb_spi_eeprom__DOT__tec = ((IData)(1U) 
                                               + vlSelf->tb_spi_eeprom__DOT__tec);
            VL_WRITEF("[%0^] EEPROM TIMING: tLO violation (%.1f < 50.0 ns)\n",
                      64,VL_TIME_UNITED_D(1000),-9,
                      64,(VL_TIME_UNITED_D(1000) - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_fall));
        }
        vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_rise 
            = VL_TIME_UNITED_D(1000);
        if (VL_UNLIKELY(((VL_TIME_UNITED_D(1000) - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_si_change) 
                         < 10.0))) {
            vlSelf->tb_spi_eeprom__DOT__tec = ((IData)(1U) 
                                               + vlSelf->tb_spi_eeprom__DOT__tec);
            VL_WRITEF("[%0^] EEPROM TIMING: tSU violation (%.1f < 10.0 ns)\n",
                      64,VL_TIME_UNITED_D(1000),-9,
                      64,(VL_TIME_UNITED_D(1000) - vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_si_change));
        }
    }
    if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__active) {
        if ((7U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt))) {
            __Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b 
                = ((0xfeU & ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_spi_eeprom__DOT__si));
            if ((4U & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase))) {
                if ((1U & (~ ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase))) {
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__new_sr 
                            = __Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b;
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 6U;
                    }
                }
            } else if ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase))) {
                if ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase))) {
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wbuf[(0x3fU 
                                                                & VL_MODDIVS_III(32, 
                                                                                (VL_MODDIVS_III(32, vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr, (IData)(0x40U)) 
                                                                                + vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount), (IData)(0x40U)))] 
                        = __Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wtouch[(0x3fU 
                                                                  & VL_MODDIVS_III(32, 
                                                                                (VL_MODDIVS_III(32, vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr, (IData)(0x40U)) 
                                                                                + vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount), (IData)(0x40U)))] = 1U;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount 
                        = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount);
                }
            } else if ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase))) {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr 
                    = (0x7fffU & (VL_SHIFTL_III(24,24,32, vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr, 8U) 
                                  | (IData)(__Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b)));
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx)));
                if ((2U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx))) {
                    if ((3U == (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd))) {
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 2U;
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe = 1U;
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx 
                            = vlSelf->tb_spi_eeprom__DOT__dut__DOT__mem
                            [(0x7fffU & vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr)];
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt = 0U;
                    } else {
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 3U;
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr 
                            = vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr;
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount = 0U;
                    }
                }
            } else {
                vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd 
                    = __Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b;
                if (vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip) {
                    if ((5U == (IData)(__Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b))) {
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 4U;
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx 
                            = vlSelf->tb_spi_eeprom__DOT__dut__DOT__status;
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe = 1U;
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt = 0U;
                    } else {
                        vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 6U;
                    }
                } else if ((3U == (IData)(__Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b))) {
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 1U;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr = 0U;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx = 0U;
                } else if ((2U == (IData)(__Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b))) {
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 1U;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr = 0U;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx = 0U;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount = 0U;
                } else if ((5U == (IData)(__Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b))) {
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase = 4U;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx 
                        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__status;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe = 1U;
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt = 0U;
                } else {
                    vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase 
                        = ((1U == (IData)(__Vtask_tb_spi_eeprom__DOT__dut__DOT__handle_byte__774__b))
                            ? 5U : 6U);
                }
            }
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt = 0U;
        } else {
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__rx 
                = ((0xfeU & ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_spi_eeprom__DOT__si));
            vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt)));
        }
    }
}

VL_INLINE_OPT void Vtb_spi_eeprom___024root___nba_comb__TOP__1(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___nba_comb__TOP__1\n"); );
    // Body
    vlSelf->tb_spi_eeprom__DOT__dut__DOT__active = 
        ((~ (IData)(vlSelf->tb_spi_eeprom__DOT__cs_n)) 
         & (IData)(vlSelf->tb_spi_eeprom__DOT__hold_n));
}

VL_INLINE_OPT void Vtb_spi_eeprom___024root___nba_comb__TOP__2(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___nba_comb__TOP__2\n"); );
    // Body
    vlSelf->tb_spi_eeprom__DOT__so__en0 = ((IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__active) 
                                           & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe));
}

void Vtb_spi_eeprom___024root___eval_nba(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((0x98ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___act_comb__TOP__0(vlSelf);
    }
    if ((0x70ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((0x7bULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_spi_eeprom___024root___nba_comb__TOP__2(vlSelf);
    }
}

void Vtb_spi_eeprom___024root___timing_resume(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___timing_resume\n"); );
    // Body
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h95230e73__0.resume("@(posedge tb_spi_eeprom.dut.wip)");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h95231036__0.resume("@(negedge tb_spi_eeprom.dut.wip)");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h19b2a763__0.resume("@([event] tb_spi_eeprom.dut.ev_twc)");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_spi_eeprom___024root___timing_commit(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___timing_commit\n"); );
    // Body
    if ((! (0x20ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h95230e73__0.commit("@(posedge tb_spi_eeprom.dut.wip)");
    }
    if ((! (0x40ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h95231036__0.commit("@(negedge tb_spi_eeprom.dut.wip)");
    }
    if ((! (0x80ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h19b2a763__0.commit("@([event] tb_spi_eeprom.dut.ev_twc)");
    }
}

void Vtb_spi_eeprom___024root___eval_triggers__act(Vtb_spi_eeprom___024root* vlSelf);

bool Vtb_spi_eeprom___024root___eval_phase__act(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<8> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_spi_eeprom___024root___eval_triggers__act(vlSelf);
    Vtb_spi_eeprom___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_spi_eeprom___024root___timing_resume(vlSelf);
        Vtb_spi_eeprom___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_spi_eeprom___024root___eval_phase__nba(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_spi_eeprom___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_spi_eeprom___024root___dump_triggers__nba(Vtb_spi_eeprom___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_spi_eeprom___024root___dump_triggers__act(Vtb_spi_eeprom___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_spi_eeprom___024root___eval(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_spi_eeprom___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 15, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_spi_eeprom___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 15, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_spi_eeprom___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_spi_eeprom___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_spi_eeprom___024root___eval_debug_assertions(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
