// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c___024root.h"

VlCoroutine Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__8(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__8\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__705__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__706__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__wait_anom__708__s;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__708__s = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__wait_anom__708__guard;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__708__guard = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__709__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__709__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__711__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__711__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__712__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__712__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__714__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__714__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__716__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__716__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__716__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__716__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__717__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__717__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__717__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__717__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__719__cond;
    __Vtask_tb_ai_engine_c__DOT__check__719__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__719__msg;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__code;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__code = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__samp;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__samp = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__idx;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__idx = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__hi;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__hi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__lo;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__lo = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__722__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__722__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__723__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__723__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__724__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__724__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__725__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__725__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__726__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__726__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__miso = 0;
    VlUnpacked<IData/*31:0*/, 16> __Vtask_tb_ai_engine_c__DOT__predict__728__win;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__728__score;
    __Vtask_tb_ai_engine_c__DOT__predict__728__score = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__728__scaled;
    __Vtask_tb_ai_engine_c__DOT__predict__728__scaled = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__728__n;
    __Vtask_tb_ai_engine_c__DOT__predict__728__n = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__729__cond;
    __Vtask_tb_ai_engine_c__DOT__check__729__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__729__msg;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__load_weights__730__mode;
    __Vtask_tb_ai_engine_c__DOT__load_weights__730__mode = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__731__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__731__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__731__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__731__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__733__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__733__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__734__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__734__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__735__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__735__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__w;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__w.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__mode = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__ck;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__ck = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__declared;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__declared = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__739__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__739__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__740__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__740__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__741__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__741__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__742__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__742__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__742__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__742__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__743__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__743__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__745__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__745__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__745__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__745__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__747__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__747__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__748__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__748__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__749__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__749__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__751__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__751__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__751__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__751__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__753__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__753__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__754__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__754__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__755__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__755__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_push__757__s;
    __Vtask_tb_ai_engine_c__DOT__ai_push__757__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__759__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__760__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__764__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__764__miso = 0;
    // Body
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 3U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s 
        = vlSelf->tb_ai_engine_c__DOT__g_strm.at(3U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 4U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s 
        = vlSelf->tb_ai_engine_c__DOT__g_strm.at(4U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 5U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s 
        = vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 6U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s 
        = vlSelf->tb_ai_engine_c__DOT__g_strm.at(6U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 7U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s 
        = vlSelf->tb_ai_engine_c__DOT__g_strm.at(7U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__705__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__705__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__mosi = vlSelf->__Vtask_tb_ai_engine_c__DOT__ai_push__703__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__706__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__706__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 8U;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__708__guard = 0U;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__708__s = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__711__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__711__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__712__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__712__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_status__709__s 
        = __Vtask_tb_ai_engine_c__DOT__xfer__712__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__708__s 
        = __Vtask_tb_ai_engine_c__DOT__ai_status__709__s;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__708__guard 
        = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__wait_anom__708__guard);
    while (((~ ((IData)(__Vtask_tb_ai_engine_c__DOT__wait_anom__708__s) 
                >> 4U)) & VL_GTS_III(32, 0x28U, __Vtask_tb_ai_engine_c__DOT__wait_anom__708__guard))) {
        vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           36);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__716__mosi = 5U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__716__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__716__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__716__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__716__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__716__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__716__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__716__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__716__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__716__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__717__mosi = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__717__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__717__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__717__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__717__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__717__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__717__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__717__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__717__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__717__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_status__714__s 
            = __Vtask_tb_ai_engine_c__DOT__xfer__717__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        __Vtask_tb_ai_engine_c__DOT__wait_anom__708__s 
            = __Vtask_tb_ai_engine_c__DOT__ai_status__714__s;
        __Vtask_tb_ai_engine_c__DOT__wait_anom__708__guard 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__wait_anom__708__guard);
    }
    vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__wait_anom__708__s;
    __Vtask_tb_ai_engine_c__DOT__check__719__msg = 
        std::string{"T18 impact weights -> detect"};
    __Vtask_tb_ai_engine_c__DOT__check__719__cond = 
        (1U & ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
               >> 4U));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__719__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__719__msg));
        }
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__mosi = 0x30U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__722__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__722__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__723__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__723__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__code 
        = __Vtask_tb_ai_engine_c__DOT__xfer__723__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__724__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__724__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__samp 
        = __Vtask_tb_ai_engine_c__DOT__xfer__724__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__725__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__725__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__hi 
        = __Vtask_tb_ai_engine_c__DOT__xfer__725__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__726__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__726__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__lo 
        = __Vtask_tb_ai_engine_c__DOT__xfer__726__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__idx 
        = (((IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__720__hi) 
            << 8U) | (IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__720__lo));
    vlSelf->tb_ai_engine_c__DOT__code = __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__code;
    vlSelf->tb_ai_engine_c__DOT__samp = __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__samp;
    vlSelf->tb_ai_engine_c__DOT__idx = __Vtask_tb_ai_engine_c__DOT__ai_read_result__720__idx;
    vlSelf->tb_ai_engine_c__DOT__g_w[0U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 1U;
    vlSelf->tb_ai_engine_c__DOT__g_w[1U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 2U;
    vlSelf->tb_ai_engine_c__DOT__g_w[2U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 3U;
    vlSelf->tb_ai_engine_c__DOT__g_w[3U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 4U;
    vlSelf->tb_ai_engine_c__DOT__g_w[4U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 5U;
    vlSelf->tb_ai_engine_c__DOT__g_w[5U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 6U;
    vlSelf->tb_ai_engine_c__DOT__g_w[6U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 7U;
    vlSelf->tb_ai_engine_c__DOT__g_w[7U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_w[8U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 9U;
    vlSelf->tb_ai_engine_c__DOT__g_w[9U] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xaU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xaU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xbU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xbU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xcU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xcU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xdU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xdU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xeU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xeU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0xfU;
    vlSelf->tb_ai_engine_c__DOT__g_w[0xfU] = 0U;
    vlSelf->tb_ai_engine_c__DOT__k = 0x10U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[0U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[1U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[2U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[3U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[4U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[5U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[6U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[7U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[8U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[9U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xaU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xbU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xcU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xdU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xeU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xfU] = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__g_found = 0U;
    vlSelf->tb_ai_engine_c__DOT__g_osamp = 0U;
    vlSelf->tb_ai_engine_c__DOT__g_oidx = 0U;
    __Vtask_tb_ai_engine_c__DOT__predict__728__n = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__predict__728__n, vlSelf->tb_ai_engine_c__DOT__g_slen)) {
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xfU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [0xeU];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xeU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [0xdU];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xdU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [0xcU];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xcU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [0xbU];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xbU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [0xaU];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[0xaU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [9U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[9U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [8U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[8U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [7U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[7U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [6U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[6U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [5U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[5U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [4U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[4U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [3U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[3U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [2U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[2U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [1U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[1U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__728__win
            [0U];
        __Vtask_tb_ai_engine_c__DOT__predict__728__win[0U] 
            = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__728__n);
        __Vtask_tb_ai_engine_c__DOT__predict__728__score = 0U;
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [0U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [1U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [1U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [2U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [2U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [3U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [3U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [4U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [4U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [5U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [5U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [6U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [6U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [7U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [7U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [8U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [8U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [9U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [9U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xaU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [0xaU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xbU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [0xbU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xcU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [0xcU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xdU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [0xdU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xeU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [0xeU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__728__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xfU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__728__win
                              [0xfU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__728__scaled 
            = VL_SHIFTRS_III(32,32,32, __Vtask_tb_ai_engine_c__DOT__predict__728__score, 5U);
        if (((~ (IData)(vlSelf->tb_ai_engine_c__DOT__g_found)) 
             & VL_GTES_III(32, __Vtask_tb_ai_engine_c__DOT__predict__728__scaled, (IData)(vlSelf->tb_ai_engine_c__DOT__g_th)))) {
            vlSelf->tb_ai_engine_c__DOT__g_found = 1U;
            vlSelf->tb_ai_engine_c__DOT__g_osamp = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__728__n);
            vlSelf->tb_ai_engine_c__DOT__g_oidx = (0xffffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_ai_engine_c__DOT__predict__728__n));
        }
        __Vtask_tb_ai_engine_c__DOT__predict__728__n 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__predict__728__n);
    }
    __Vtask_tb_ai_engine_c__DOT__check__729__msg = 
        std::string{"T18 golden: zero weights do not detect"};
    __Vtask_tb_ai_engine_c__DOT__check__729__cond = 
        (1U & (~ (IData)(vlSelf->tb_ai_engine_c__DOT__g_found)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__729__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__729__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__load_weights__730__mode = 0U;
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [0U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(1U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [1U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(2U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [2U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(3U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [3U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(4U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [4U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(5U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [5U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(6U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [6U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(7U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [7U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(8U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [8U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(9U) = vlSelf->tb_ai_engine_c__DOT__g_w
        [9U];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xaU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xaU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xbU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xbU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xcU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xcU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xdU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xdU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xeU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xeU];
    vlSelf->tb_ai_engine_c__DOT__wbytes.at(0xfU) = 
        vlSelf->tb_ai_engine_c__DOT__g_w[0xfU];
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__731__d = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__731__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__733__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__733__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__731__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__734__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__734__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__731__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__735__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__735__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__mode 
        = __Vtask_tb_ai_engine_c__DOT__load_weights__730__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__w 
        = vlSelf->tb_ai_engine_c__DOT__wbytes;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__ck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__ck 
            = (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__ck) 
                        + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i))));
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i);
    }
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__declared 
        = (0xffffU & __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__w.size());
    if ((2U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__declared 
            = (0xffffU & ((IData)(1U) + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__declared)));
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__mosi = 0x10U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__739__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__739__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__mosi = 
        (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__declared) 
                  >> 8U));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__740__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__740__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__mosi = 
        (0xffU & (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__declared));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__741__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__741__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__xfer__742__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i);
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__742__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__742__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__742__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__742__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__742__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__742__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__742__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__742__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__742__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__i);
    }
    if ((1U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__ck 
            = (0xffU & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__ck)));
    }
    __Vtask_tb_ai_engine_c__DOT__xfer__743__mosi = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__737__ck;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__743__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__743__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__745__d = 0x80U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__745__a = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__747__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__747__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__745__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__748__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__748__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__745__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__749__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__749__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__751__d = 3U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__751__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__753__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__753__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__751__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__754__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__754__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__751__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__755__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__755__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__757__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(0U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__757__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__757__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(1U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__757__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 2U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__757__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(2U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__757__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 3U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__757__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(3U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__757__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__757__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(4U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__757__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 5U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__757__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__757__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 6U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__757__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(6U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__757__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 7U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__757__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(7U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__759__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__759__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__757__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__760__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__760__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__n = 8U;
    co_await vlSelf->__VdlySched.delay(0x3d0900ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       317);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__764__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__764__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__764__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__764__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__764__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__764__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__764__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__764__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__764__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__764__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__764__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__764__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__764__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__764__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__764__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__764__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__764__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
}
