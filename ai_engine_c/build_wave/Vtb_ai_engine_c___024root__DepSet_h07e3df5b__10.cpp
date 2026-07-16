// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c___024root.h"

VlCoroutine Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__11(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__11\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_coeff__791__w;
    __Vtask_tb_ai_engine_c__DOT__ai_read_coeff__791__w = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__793__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__793__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__794__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__794__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__795__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__795__mosi = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__797__cond;
    __Vtask_tb_ai_engine_c__DOT__check__797__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__797__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__798__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__799__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__799__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__799__nm;
    // Body
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__793__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__793__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__793__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__793__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__793__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__793__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__mosi = vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_read_coeff__791__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__794__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__794__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__795__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__795__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso 
        = ((0x7fU & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso)) 
           | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
               & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
              << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__795__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso 
        = ((0xbfU & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso)) 
           | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
               & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
              << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__795__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso 
        = ((0xdfU & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso)) 
           | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
               & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
              << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__795__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso 
        = ((0xefU & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso)) 
           | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
               & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
              << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__795__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso 
        = ((0xf7U & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso)) 
           | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
               & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
              << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__795__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso 
        = ((0xfbU & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso)) 
           | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
               & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
              << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__795__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso 
        = ((0xfdU & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso)) 
           | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
               & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
              << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__795__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso 
        = ((0xfeU & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso)) 
           | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
              & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_coeff__791__w 
        = vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__795__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wv 
        = __Vtask_tb_ai_engine_c__DOT__ai_read_coeff__791__w;
    __Vtask_tb_ai_engine_c__DOT__check__797__msg = VL_SFORMATF_NX("T19 weight[15] cleared to 00 after reset (got %02x)",
                                                                  8,
                                                                  vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wv) ;
    __Vtask_tb_ai_engine_c__DOT__check__797__cond = 
        (0U == (IData)(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wv));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__797__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__797__msg));
        }
    }
    vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__q = 0x10U;
    __Vtask_tb_ai_engine_c__DOT__test__798__name = 
        std::string{""};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__798__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__799__nm = __Vtask_tb_ai_engine_c__DOT__test__798__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__799__Vfuncout = 1U;
            goto __Vlabel20;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__799__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__799__Vfuncout = 0U;
            goto __Vlabel20;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__799__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__799__Vfuncout = 0U;
            goto __Vlabel20;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__799__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__799__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel20: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__799__Vfuncout;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_ai_engine_c__DOT__test__798__name))) {
        vlSelf->tb_ai_engine_c__DOT__cur_test = VL_ATOI_N(
                                                          VL_SUBSTR_N(__Vtask_tb_ai_engine_c__DOT__test__798__name,1U,2U), 10);
    }
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__798__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__798__name));
    }
    VL_WRITEF("--------------------------------------------------------------\nchecks run : %0d\nfailures   : %0d\n",
              32,vlSelf->tb_ai_engine_c__DOT__checks,
              32,vlSelf->tb_ai_engine_c__DOT__errors);
    if ((0U == vlSelf->tb_ai_engine_c__DOT__errors)) {
        VL_WRITEF("RESULT: ALL TESTS PASSED\n");
    } else {
        VL_WRITEF("RESULT: %0d FAILURES\n",32,vlSelf->tb_ai_engine_c__DOT__errors);
    }
    VL_FINISH_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 344, "");
}

VL_INLINE_OPT VlCoroutine Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__1(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0x746a528800ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       347);
    VL_WRITEF("RESULT: FAIL (watchdog)\n");
    VL_FINISH_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 347, "");
}

VL_INLINE_OPT VlCoroutine Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__2(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VtrigSched_h44776240__0.trigger(0U, 
                                                           nullptr, 
                                                           "@([event] tb_ai_engine_c.dut.ev_proc)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv", 
                                                           237);
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_busy = 1U;
        co_await vlSelf->__VdlySched.delay(VL_RTOIROUND_Q_D(
                                                            (1.00000000000000000e+04 
                                                             * 
                                                             VL_ITOR_D_I(32, vlSelf->tb_ai_engine_c__DOT__dut__DOT__proc_cycles))), 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/rtl/ai_engine_spi.sv", 
                                           239);
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_busy = 0U;
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_anom = 1U;
        if ((2U & vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg
             [0U])) {
            vlSelf->tb_ai_engine_c__DOT__irq = 1U;
        }
    }
}

VL_INLINE_OPT void Vtb_ai_engine_c___024root___act_sequent__TOP__0(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___act_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_ai_engine_c__DOT__so__en0 = ((~ (IData)(vlSelf->tb_ai_engine_c__DOT__cs_n)) 
                                            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe));
}

VL_INLINE_OPT void Vtb_ai_engine_c___024root___act_comb__TOP__0(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___act_comb__TOP__0\n"); );
    // Body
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

void Vtb_ai_engine_c___024root___eval_act(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_act\n"); );
    // Body
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_ai_engine_c___024root___act_sequent__TOP__0(vlSelf);
    }
    if ((0x30ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_ai_engine_c___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_ai_engine_c___024root___nba_sequent__TOP__0(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe = 0U;
}

void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_clear_TOP();

VL_INLINE_OPT void Vtb_ai_engine_c___024root___nba_sequent__TOP__1(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 0U;
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe = 0U;
    if ((0x10U == (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cmd))) {
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__nbytes 
            = (0xffffU & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt) 
                          - (IData)(1U)));
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__datasum 
            = (0xffU & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_sum) 
                        - (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_last)));
        if ((((1U <= (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt)) 
              & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__nbytes) 
                 == (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_len))) 
             & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__datasum) 
                == (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_last)))) {
            vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_coeff = 1U;
            vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_err = 0U;
        } else {
            vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_err = 1U;
        }
    } else if ((0x30U == (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cmd))) {
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_anom = 0U;
        vlSelf->tb_ai_engine_c__DOT__irq = 0U;
        Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_clear_TOP();
    }
    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cmd = 0U;
}

VL_INLINE_OPT void Vtb_ai_engine_c___024root___nba_sequent__TOP__2(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (((~ (IData)(vlSelf->tb_ai_engine_c__DOT__cs_n)) 
         & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe))) {
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit 
            = (1U & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx) 
                     >> 7U));
        vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx = 
            (0xfeU & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx) 
                      << 1U));
        if ((7U == (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt))) {
            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt = 0U;
            if ((9U == (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase))) {
                vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx 
                    = vlSelf->tb_ai_engine_c__DOT__dut__DOT__status;
            } else {
                vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx)));
                vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx 
                    = (((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx) 
                        < (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__olen))
                        ? vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf
                       [vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx]
                        : 0U);
            }
        } else {
            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt)));
        }
    }
}

void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_push_TOP(IData/*31:0*/ val, IData/*31:0*/ &ai_push__Vfuncrtn);
void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_cycles_TOP(IData/*31:0*/ &ai_cycles__Vfuncrtn);
void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_coeff_TOP(IData/*31:0*/ idx, IData/*31:0*/ val);
void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_thresh_TOP(IData/*31:0*/ val);
void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_reset_TOP();
void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_run_TOP(IData/*31:0*/ on);
void Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_result_TOP(IData/*31:0*/ &ai_result__Vfuncrtn);

VL_INLINE_OPT void Vtb_ai_engine_c___024root___nba_sequent__TOP__3(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___nba_sequent__TOP__3\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b;
    __Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__dut__DOT__process_sample__802__s;
    __Vtask_tb_ai_engine_c__DOT__dut__DOT__process_sample__802__s = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__dut__DOT__process_sample__802__latched;
    __Vtask_tb_ai_engine_c__DOT__dut__DOT__process_sample__802__latched = 0;
    IData/*31:0*/ __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_push__803__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_push__803__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_cycles__804__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_cycles__804__Vfuncout = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__a;
    __Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__d;
    __Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__d = 0;
    IData/*31:0*/ __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_result__813__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_result__813__Vfuncout = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b0;
    __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b0 = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b1;
    __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b1 = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b2;
    __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b2 = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b3;
    __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b3 = 0;
    // Body
    if ((1U & (~ (IData)(vlSelf->tb_ai_engine_c__DOT__cs_n)))) {
        if ((7U == (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt))) {
            __Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b 
                = ((0xfeU & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_ai_engine_c__DOT__si));
            if ((1U & (~ ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase) 
                          >> 3U)))) {
                if ((4U & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase))) {
                    if ((2U & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase))) {
                        if ((1U & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase))) {
                            __Vtask_tb_ai_engine_c__DOT__dut__DOT__process_sample__802__s 
                                = __Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b;
                            Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_push_TOP(__Vtask_tb_ai_engine_c__DOT__dut__DOT__process_sample__802__s, __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_push__803__Vfuncout);
                            __Vtask_tb_ai_engine_c__DOT__dut__DOT__process_sample__802__latched 
                                = __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_push__803__Vfuncout;
                            if (VL_UNLIKELY((0U != 
                                             (1U & __Vtask_tb_ai_engine_c__DOT__dut__DOT__process_sample__802__latched)))) {
                                Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_cycles_TOP(__Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_cycles__804__Vfuncout);
                                vlSelf->tb_ai_engine_c__DOT__dut__DOT__ev_proc.fire();
                                vlSelf->tb_ai_engine_c__DOT__dut__DOT__proc_cycles 
                                    = __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_cycles__804__Vfuncout;
                                VL_WRITEF("[ai_engine @%0t] C computed the tripping sample in %0# host cycles -> PicoSoC gets the result in %0# clock cycles\n",
                                          64,VL_TIME_UNITED_Q(1000),
                                          -9,32,vlSelf->tb_ai_engine_c__DOT__dut__DOT__proc_cycles,
                                          32,vlSelf->tb_ai_engine_c__DOT__dut__DOT__proc_cycles);
                            }
                        } else {
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[0U] 
                                = vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights
                                [(0xfU & (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))];
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__olen = 1U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe = 1U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 8U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx 
                                = vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights
                                [(0xfU & (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))];
                        }
                    } else if ((1U & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase))) {
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_sum 
                            = (0xffffU & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_sum) 
                                          + (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b)));
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_last 
                            = __Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b;
                        if ((0x10U > (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt))) {
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[(0xfU 
                                                                            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt))] 
                                = __Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b;
                        }
                        Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_coeff_TOP(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt, (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b));
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt 
                            = (0xffffU & ((IData)(1U) 
                                          + (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt)));
                    } else {
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__len_idx 
                            = (3U & ((IData)(1U) + (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__len_idx)));
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_len 
                            = ((0xff00U & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_len) 
                                           << 8U)) 
                               | (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b));
                        if ((2U == (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__len_idx))) {
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 5U;
                        }
                    }
                } else if ((2U & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase))) {
                    if ((1U & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase))) {
                        __Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__d 
                            = __Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b;
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 0xaU;
                        __Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__a 
                            = vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg_addr;
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[__Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__a] 
                            = __Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__d;
                        if ((1U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__a))) {
                            Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_thresh_TOP(__Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__d);
                        }
                        if ((0U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__a))) {
                            if ((4U & (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__d))) {
                                Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_reset_TOP();
                                vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_coeff = 0U;
                                vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_run = 0U;
                                vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_anom = 0U;
                                vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_err = 0U;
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
                            }
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[0U] 
                                = (0xfbU & vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg
                                   [0U]);
                            if ((1U & (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__d))) {
                                if (vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_coeff) {
                                    if ((1U & (~ (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_run)))) {
                                        Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_run_TOP(1U);
                                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_run = 1U;
                                    }
                                } else {
                                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_err = 1U;
                                }
                            } else {
                                Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_run_TOP(0U);
                                vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_run = 0U;
                            }
                            if ((1U & (~ ((IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__apply_cfg__806__d) 
                                          >> 1U)))) {
                                vlSelf->tb_ai_engine_c__DOT__irq = 0U;
                            }
                        }
                    } else {
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg_addr 
                            = (7U & (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b));
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 3U;
                    }
                } else if ((1U & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase))) {
                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg_addr 
                        = (7U & (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b));
                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__olen = 1U;
                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx = 0U;
                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt = 0U;
                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe = 1U;
                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 8U;
                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[0U] 
                        = vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))];
                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx 
                        = vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))];
                } else {
                    vlSelf->tb_ai_engine_c__DOT__dut__DOT__cmd 
                        = __Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b;
                    if (((((((((0x9fU == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b)) 
                               | (0x30U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) 
                              | (5U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) 
                             | (2U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) 
                            | (1U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) 
                           | (0x10U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) 
                          | (0x11U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) 
                         | (0x20U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b)))) {
                        if ((0x9fU == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) {
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[0U] = 0xa1U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__olen = 4U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx = 0xa1U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe = 1U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 8U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[1U] = 0xe0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[2U] = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[3U] = 1U;
                        } else if ((0x30U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) {
                            Vtb_ai_engine_c___024root____Vdpiimwrap_tb_ai_engine_c__DOT__dut__DOT__ai_result_TOP(__Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_result__813__Vfuncout);
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__res 
                                = __Vfunc_tb_ai_engine_c__DOT__dut__DOT__ai_result__813__Vfuncout;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__olen = 4U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe = 1U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 8U;
                            __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b3 
                                = (0xffU & vlSelf->tb_ai_engine_c__DOT__dut__DOT__res);
                            __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b2 
                                = (0xffU & (vlSelf->tb_ai_engine_c__DOT__dut__DOT__res 
                                            >> 8U));
                            __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b1 
                                = (0xffU & (vlSelf->tb_ai_engine_c__DOT__dut__DOT__res 
                                            >> 0x10U));
                            __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b0 
                                = (vlSelf->tb_ai_engine_c__DOT__dut__DOT__res 
                                   >> 0x18U);
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[0U] 
                                = __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b0;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[1U] 
                                = __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b1;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[2U] 
                                = __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b2;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[3U] 
                                = __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b3;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx 
                                = __Vtask_tb_ai_engine_c__DOT__dut__DOT__load_out__814__b0;
                        } else if ((5U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) {
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe = 1U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx 
                                = vlSelf->tb_ai_engine_c__DOT__dut__DOT__status;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 9U;
                        } else if ((2U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) {
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 1U;
                        } else if ((1U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) {
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 2U;
                        } else if ((0x10U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))) {
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 4U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_len = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_sum = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_last = 0U;
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__len_idx = 0U;
                        } else {
                            vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase 
                                = ((0x11U == (IData)(__Vtask_tb_ai_engine_c__DOT__dut__DOT__handle_byte__801__b))
                                    ? 6U : 7U);
                        }
                    } else {
                        vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase = 0xaU;
                    }
                }
            }
            vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt = 0U;
        } else {
            vlSelf->tb_ai_engine_c__DOT__dut__DOT__rx 
                = ((0xfeU & ((IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_ai_engine_c__DOT__si));
            vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt)));
        }
    }
}

void Vtb_ai_engine_c___024root___eval_nba(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_ai_engine_c___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_ai_engine_c___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_ai_engine_c___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_ai_engine_c___024root___nba_sequent__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[7U] = 1U;
    }
    if ((0x1bULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_ai_engine_c___024root___act_sequent__TOP__0(vlSelf);
    }
    if ((0x3aULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_ai_engine_c___024root___act_comb__TOP__0(vlSelf);
    }
}

void Vtb_ai_engine_c___024root___timing_resume(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___timing_resume\n"); );
    // Body
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h44776240__0.resume("@([event] tb_ai_engine_c.dut.ev_proc)");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_ai_engine_c___024root___timing_commit(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___timing_commit\n"); );
    // Body
    if ((! (0x20ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h44776240__0.commit("@([event] tb_ai_engine_c.dut.ev_proc)");
    }
}

void Vtb_ai_engine_c___024root___eval_triggers__act(Vtb_ai_engine_c___024root* vlSelf);

bool Vtb_ai_engine_c___024root___eval_phase__act(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<6> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_ai_engine_c___024root___eval_triggers__act(vlSelf);
    Vtb_ai_engine_c___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_ai_engine_c___024root___timing_resume(vlSelf);
        Vtb_ai_engine_c___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_ai_engine_c___024root___eval_phase__nba(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_ai_engine_c___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ai_engine_c___024root___dump_triggers__nba(Vtb_ai_engine_c___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ai_engine_c___024root___dump_triggers__act(Vtb_ai_engine_c___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_ai_engine_c___024root___eval(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_ai_engine_c___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 15, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_ai_engine_c___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 15, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_ai_engine_c___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_ai_engine_c___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_ai_engine_c___024root___eval_debug_assertions(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
