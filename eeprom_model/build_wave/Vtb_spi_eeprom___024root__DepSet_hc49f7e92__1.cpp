// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_spi_eeprom.h for the primary calling header

#include "Vtb_spi_eeprom__pch.h"
#include "Vtb_spi_eeprom___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1____Vfork_1__1(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1____Vfork_1__1\n"); );
    // Body
    co_await vlSelf->__VtrigSched_h95230e73__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_spi_eeprom.dut.wip)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                                       276);
    vlSelf->tb_spi_eeprom__DOT__t0 = VL_TIME_UNITED_D(1000);
    co_await vlSelf->__VtrigSched_h95231036__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_spi_eeprom.dut.wip)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                                       277);
    vlSelf->tb_spi_eeprom__DOT__tdur = (VL_TIME_UNITED_D(1000) 
                                        - vlSelf->tb_spi_eeprom__DOT__t0);
    vlSelf->__Vfork_1__sync.done("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                 275);
}

VL_INLINE_OPT VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1____Vfork_1__0(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1____Vfork_1__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__200__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__200__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__200__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__200__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__200__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__200__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__200__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__200__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__200__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__200__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__202__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__202__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__203__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__203__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__204__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__204__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__205__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__205__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__206__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__206__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__206__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__206__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__208__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__208__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__208__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__208__a = 0;
    // Body
    __Vtask_tb_spi_eeprom__DOT__op_write__200__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__200__a = 0x140U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__202__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__202__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__202__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__203__a = __Vtask_tb_spi_eeprom__DOT__op_write__200__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__203__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__204__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__204__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__203__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__205__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__205__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__200__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__200__i, __Vtask_tb_spi_eeprom__DOT__op_write__200__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__206__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__200__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__200__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__206__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__206__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__206__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__206__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__206__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__206__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__206__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__206__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__206__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__200__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__200__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    if ((((IData)(vlSelf->tb_spi_eeprom__DOT__s_wel) 
          & (~ ([&]() {
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__208__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__200__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__208__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__208__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__208__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__208__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__200__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__200__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__200__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__200__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__200__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__200__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__200__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__200__i, __Vtask_tb_spi_eeprom__DOT__op_write__200__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__200__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__200__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__200__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__200__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__200__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__200__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__200__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    vlSelf->__Vfork_1__sync.done("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                 274);
}

VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__2(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__2\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__285__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__285__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__287__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__287__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__288__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__288__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__290__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__290__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__290__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__290__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__291__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__291__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__291__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__291__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__293__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__293__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__295__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__295__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__296__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__296__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__298__cond;
    __Vtask_tb_spi_eeprom__DOT__check__298__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__298__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__301__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__301__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__303__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__303__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__303__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__303__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__303__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__303__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__303__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__303__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__303__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__303__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__305__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__305__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__306__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__306__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__307__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__307__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__308__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__308__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__309__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__309__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__309__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__309__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__311__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__311__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__311__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__311__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__312__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__312__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__314__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__314__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__315__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__315__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__317__cond;
    __Vtask_tb_spi_eeprom__DOT__check__317__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__317__msg;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__318__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__318__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__318__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__318__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__318__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__318__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__318__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__318__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__318__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__319__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__319__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__319__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__319__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__319__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__321__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__321__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__322__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__322__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__323__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__323__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__324__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__324__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__325__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__325__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__325__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__325__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__327__cond;
    __Vtask_tb_spi_eeprom__DOT__check__327__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__327__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__330__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__330__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__332__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__332__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__332__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__332__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__332__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__332__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__332__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__332__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__332__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__332__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__334__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__334__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__335__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__335__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__336__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__336__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__337__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__337__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__338__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__338__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__338__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__338__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__340__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__340__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__340__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__340__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__341__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__341__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__342__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__342__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__344__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__344__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__344__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__344__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__345__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__345__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__345__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__345__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__347__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__347__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__347__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__347__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__347__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__347__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__347__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__347__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__347__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__348__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__348__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__348__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__348__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__348__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__350__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__350__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__351__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__351__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__352__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__352__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__353__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__353__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__354__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__354__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__354__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__354__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__356__cond;
    __Vtask_tb_spi_eeprom__DOT__check__356__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__356__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__359__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__359__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_wrsr__361__val;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__361__val = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__363__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__363__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__364__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__364__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__366__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__366__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__367__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__367__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__369__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__369__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__369__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__369__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__370__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__370__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__370__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__370__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__372__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__372__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__374__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__374__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__375__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__375__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__377__cond;
    __Vtask_tb_spi_eeprom__DOT__check__377__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__377__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__378__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__379__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__379__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__379__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__382__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__382__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__384__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__384__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__384__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__384__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__384__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__384__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__384__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__384__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__384__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__384__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__386__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__386__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__387__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__387__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__388__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__388__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__389__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__389__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__390__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__390__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__390__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__390__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__392__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__392__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__392__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__392__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__393__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__393__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__394__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__394__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__396__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__396__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__396__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__396__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__397__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__397__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__397__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__397__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__400__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__400__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__401__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__401__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__402__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__402__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__403__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__403__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__404__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__404__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__405__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__405__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__407__cond;
    __Vtask_tb_spi_eeprom__DOT__check__407__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__407__msg;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__408__cond;
    __Vtask_tb_spi_eeprom__DOT__check__408__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__408__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__409__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__410__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__410__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__410__nm;
    // Body
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__284__miso 
        = ((0xfdU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
           | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
               & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
              << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__284__miso 
        = ((0xfeU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
           | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
              & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__mosi = vlSelf->__Vtask_tb_spi_eeprom__DOT__op_wrsr__282__val;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__285__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__285__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__287__sr = 1U;
    if (vlSelf->tb_spi_eeprom__DOT__s_wel) {
        vlSelf->tb_spi_eeprom__DOT__s_bp = (3U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__op_wrsr__282__val) 
                                                  >> 2U));
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__287__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__290__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__290__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__290__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__290__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__290__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__290__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__290__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__290__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__290__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__290__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__291__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__291__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__291__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__291__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__291__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__291__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__291__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__291__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__291__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__291__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__288__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__291__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__wait_wip__287__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__288__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__295__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__295__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__296__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__296__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__293__sr = __Vtask_tb_spi_eeprom__DOT__xfer__296__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__293__sr;
    __Vtask_tb_spi_eeprom__DOT__check__298__msg = std::string{"BP bits not stored"};
    __Vtask_tb_spi_eeprom__DOT__check__298__cond = 
        (2U == (3U & ((IData)(vlSelf->tb_spi_eeprom__DOT__sr) 
                      >> 2U)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__298__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__298__msg));
        }
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__301__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__301__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(1U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0x11U;
    __Vtask_tb_spi_eeprom__DOT__op_write__303__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__303__a = 0x6000U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__305__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__305__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__306__a = __Vtask_tb_spi_eeprom__DOT__op_write__303__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__306__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__307__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__307__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__306__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__308__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__308__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__303__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__303__i, __Vtask_tb_spi_eeprom__DOT__op_write__303__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__309__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__303__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__303__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__309__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__309__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__309__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__309__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__309__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__309__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__309__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__309__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__309__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__303__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__303__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    if ((((IData)(vlSelf->tb_spi_eeprom__DOT__s_wel) 
          & (~ ([&]() {
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__311__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__303__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__311__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__311__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__311__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__311__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__303__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__303__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__303__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__303__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__303__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__303__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__303__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__303__i, __Vtask_tb_spi_eeprom__DOT__op_write__303__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__303__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__303__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__303__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__303__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__303__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__303__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__303__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__314__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__314__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__315__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__315__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__312__sr = __Vtask_tb_spi_eeprom__DOT__xfer__315__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__312__sr;
    __Vtask_tb_spi_eeprom__DOT__check__317__msg = std::string{"protected write unexpectedly started a cycle"};
    __Vtask_tb_spi_eeprom__DOT__check__317__cond = 
        (1U & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__sr)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__317__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__317__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__318__tag = 
        std::string{"T10-protected(FF)"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__318__n = 1U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__318__a = 0x6000U;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__n = __Vtask_tb_spi_eeprom__DOT__verify_region__318__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__a = __Vtask_tb_spi_eeprom__DOT__verify_region__318__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__319__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__321__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__321__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__b = __Vtask_tb_spi_eeprom__DOT__xfer__321__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__322__a = __Vtask_tb_spi_eeprom__DOT__op_read__319__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__322__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__323__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__323__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__322__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__324__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__324__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__319__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__319__i, __Vtask_tb_spi_eeprom__DOT__op_read__319__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__325__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__325__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__325__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__325__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__325__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__325__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__325__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__325__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__325__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__325__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__319__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__325__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__319__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__319__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__319__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__319__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__319__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__318__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__319__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__318__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__318__i, __Vtask_tb_spi_eeprom__DOT__verify_region__318__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__327__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__318__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__318__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__318__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__318__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__318__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__318__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__318__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__327__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__318__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__318__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__318__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__318__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__327__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__327__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__318__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__318__i);
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__330__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__330__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(1U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0x22U;
    __Vtask_tb_spi_eeprom__DOT__op_write__332__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__332__a = 0x10U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__334__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__334__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__335__a = __Vtask_tb_spi_eeprom__DOT__op_write__332__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__335__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__336__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__336__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__335__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__337__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__337__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__332__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__332__i, __Vtask_tb_spi_eeprom__DOT__op_write__332__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__338__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__332__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__332__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__338__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__338__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__338__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__338__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__338__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__338__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__338__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__338__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__338__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__332__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__332__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    if ((((IData)(vlSelf->tb_spi_eeprom__DOT__s_wel) 
          & (~ ([&]() {
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__340__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__332__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__340__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__340__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__340__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__340__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__332__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__332__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__332__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__332__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__332__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__332__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__332__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__332__i, __Vtask_tb_spi_eeprom__DOT__op_write__332__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__332__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__332__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__332__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__332__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__332__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__332__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__332__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__341__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__341__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__344__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__344__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__344__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__344__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__344__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__344__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__344__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__344__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__344__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__344__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__345__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__345__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__345__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__345__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__345__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__345__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__345__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__345__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__345__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__345__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__342__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__345__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__wait_wip__341__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__342__sr;
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__347__tag = 
        std::string{"T10-unprotected"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__347__n = 1U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__347__a = 0x10U;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__n = __Vtask_tb_spi_eeprom__DOT__verify_region__347__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__a = __Vtask_tb_spi_eeprom__DOT__verify_region__347__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__348__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__350__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__350__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__b = __Vtask_tb_spi_eeprom__DOT__xfer__350__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__351__a = __Vtask_tb_spi_eeprom__DOT__op_read__348__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__351__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__352__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__352__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__351__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__353__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__353__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__348__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__348__i, __Vtask_tb_spi_eeprom__DOT__op_read__348__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__354__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__354__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__354__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__354__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__354__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__354__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__354__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__354__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__354__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__354__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__348__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__354__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__348__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__348__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__348__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__348__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__348__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__347__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__348__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__347__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__347__i, __Vtask_tb_spi_eeprom__DOT__verify_region__347__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__356__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__347__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__347__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__347__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__347__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__347__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__347__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__347__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__356__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__347__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__347__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__347__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__347__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__356__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__356__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__347__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__347__i);
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__359__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__359__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__361__val = 0U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__mosi = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__363__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__363__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__mosi = __Vtask_tb_spi_eeprom__DOT__op_wrsr__361__val;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__364__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__364__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    if (vlSelf->tb_spi_eeprom__DOT__s_wel) {
        vlSelf->tb_spi_eeprom__DOT__s_bp = (3U & ((IData)(__Vtask_tb_spi_eeprom__DOT__op_wrsr__361__val) 
                                                  >> 2U));
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__366__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__366__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__369__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__369__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__369__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__369__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__369__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__369__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__369__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__369__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__369__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__369__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__370__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__370__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__370__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__370__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__370__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__370__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__370__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__370__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__370__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__370__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__367__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__370__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__wait_wip__366__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__367__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__374__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__374__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__375__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__375__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__372__sr = __Vtask_tb_spi_eeprom__DOT__xfer__375__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__372__sr;
    __Vtask_tb_spi_eeprom__DOT__check__377__msg = std::string{"BP not cleared"};
    __Vtask_tb_spi_eeprom__DOT__check__377__cond = 
        (0U == (3U & ((IData)(vlSelf->tb_spi_eeprom__DOT__sr) 
                      >> 2U)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__377__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__377__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__test__378__name = std::string{"T11 HOLD pauses a read then resumes correctly"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__378__name;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_spi_eeprom__DOT__test__378__name))) {
        vlSelf->tb_spi_eeprom__DOT__cur_test = VL_ATOI_N(
                                                         VL_SUBSTR_N(__Vtask_tb_spi_eeprom__DOT__test__378__name,1U,2U), 10);
    }
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__379__nm = __Vtask_tb_spi_eeprom__DOT__test__378__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__379__Vfuncout = 1U;
            goto __Vlabel15;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__379__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__379__Vfuncout = 0U;
            goto __Vlabel15;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__379__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__379__Vfuncout = 0U;
            goto __Vlabel15;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__379__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__379__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel15: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__379__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__378__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__378__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__382__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__382__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(4U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0x70U;
    vlSelf->tb_spi_eeprom__DOT__i = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(1U) = 0x71U;
    vlSelf->tb_spi_eeprom__DOT__i = 2U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(2U) = 0x72U;
    vlSelf->tb_spi_eeprom__DOT__i = 3U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(3U) = 0x73U;
    vlSelf->tb_spi_eeprom__DOT__i = 4U;
    __Vtask_tb_spi_eeprom__DOT__op_write__384__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__384__a = 0x300U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__386__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__386__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__387__a = __Vtask_tb_spi_eeprom__DOT__op_write__384__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__387__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__388__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__388__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__387__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__389__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__389__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__384__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__384__i, __Vtask_tb_spi_eeprom__DOT__op_write__384__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__390__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__384__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__384__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__390__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__390__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__390__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__390__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__390__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__390__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__390__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__390__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__390__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__384__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__384__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    if ((((IData)(vlSelf->tb_spi_eeprom__DOT__s_wel) 
          & (~ ([&]() {
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__392__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__384__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__392__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__392__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__392__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__392__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__384__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__384__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__384__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__384__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__384__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__384__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__384__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__384__i, __Vtask_tb_spi_eeprom__DOT__op_write__384__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__384__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__384__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__384__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__384__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__384__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__384__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__384__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__393__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__393__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__396__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__396__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__396__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__396__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__396__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__396__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__396__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__396__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__396__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__396__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__397__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__397__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__397__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__397__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__397__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__397__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__397__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__397__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__397__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__397__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__394__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__397__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__wait_wip__393__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__394__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__400__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__400__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__j = __Vtask_tb_spi_eeprom__DOT__xfer__400__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__401__a = 0x300U;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__401__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__402__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__402__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__401__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__403__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__403__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__404__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__404__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b0 
        = __Vtask_tb_spi_eeprom__DOT__xfer__404__miso;
    co_await vlSelf->__VdlySched.delay(0xc350ULL, nullptr, 
                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       320);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__hold_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x927c0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       320);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__hold_n = 1U;
    co_await vlSelf->__VdlySched.delay(0xc350ULL, nullptr, 
                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       320);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__405__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__405__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b1 
        = __Vtask_tb_spi_eeprom__DOT__xfer__405__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__check__407__msg = std::string{"HOLD: byte0 wrong"};
    __Vtask_tb_spi_eeprom__DOT__check__407__cond = 
        ((IData)(vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b0) 
         == vlSelf->tb_spi_eeprom__DOT__shadow[0x300U]);
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__407__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__407__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__check__408__msg = std::string{"HOLD: byte1 wrong after resume"};
    __Vtask_tb_spi_eeprom__DOT__check__408__cond = 
        ((IData)(vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b1) 
         == vlSelf->tb_spi_eeprom__DOT__shadow[0x301U]);
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__408__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__408__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__test__409__name = std::string{"T12 randomized soak (writes + reads, scoreboarded)"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__409__name;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_spi_eeprom__DOT__test__409__name))) {
        vlSelf->tb_spi_eeprom__DOT__cur_test = VL_ATOI_N(
                                                         VL_SUBSTR_N(__Vtask_tb_spi_eeprom__DOT__test__409__name,1U,2U), 10);
    }
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__410__nm = __Vtask_tb_spi_eeprom__DOT__test__409__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__410__Vfuncout = 1U;
            goto __Vlabel16;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__410__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__410__Vfuncout = 0U;
            goto __Vlabel16;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__410__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__410__Vfuncout = 0U;
            goto __Vlabel16;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__410__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__410__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel16: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__410__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__409__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__409__name));
    }
    vlSelf->tb_spi_eeprom__DOT__k = 0U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
}
