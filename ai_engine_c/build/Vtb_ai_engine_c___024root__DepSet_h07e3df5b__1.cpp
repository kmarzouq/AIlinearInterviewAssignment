// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c___024root.h"

VlCoroutine Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__2(Vtb_ai_engine_c___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root___eval_initial__TOP__Vtiming__0__2\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_push__219__s;
    __Vtask_tb_ai_engine_c__DOT__ai_push__219__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__221__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__221__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__222__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__224__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__224__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__226__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__226__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__227__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__227__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__229__cond;
    __Vtask_tb_ai_engine_c__DOT__check__229__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__229__msg;
    std::string __Vtask_tb_ai_engine_c__DOT__test__230__name;
    CData/*0:0*/ __Vfunc_tb_ai_engine_c__DOT__tmatch__231__Vfuncout;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__231__Vfuncout = 0;
    std::string __Vfunc_tb_ai_engine_c__DOT__tmatch__231__nm;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__load_weights__232__mode;
    __Vtask_tb_ai_engine_c__DOT__load_weights__232__mode = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__233__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__233__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__233__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__233__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__235__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__235__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__236__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__236__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__237__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__237__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__miso = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__w;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__w.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__mode = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__ck;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__ck = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__declared;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__declared = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__241__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__241__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__242__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__242__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__243__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__243__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__244__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__244__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__244__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__244__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__245__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__245__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__247__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__247__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__247__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__247__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__249__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__249__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__250__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__250__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__251__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__251__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__miso = 0;
    CData/*2:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__253__a;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__253__a = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__253__d;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__253__d = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__255__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__255__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__256__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__256__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__257__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__257__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__miso = 0;
    VlUnpacked<IData/*31:0*/, 16> __Vtask_tb_ai_engine_c__DOT__predict__259__win;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__259__score;
    __Vtask_tb_ai_engine_c__DOT__predict__259__score = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__259__scaled;
    __Vtask_tb_ai_engine_c__DOT__predict__259__scaled = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__predict__259__n;
    __Vtask_tb_ai_engine_c__DOT__predict__259__n = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__260__cond;
    __Vtask_tb_ai_engine_c__DOT__check__260__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__260__msg;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_push__261__s;
    __Vtask_tb_ai_engine_c__DOT__ai_push__261__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__263__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__264__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__wait_anom__266__s;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__266__s = 0;
    IData/*31:0*/ __Vtask_tb_ai_engine_c__DOT__wait_anom__266__guard;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__266__guard = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__267__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__267__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__269__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__269__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__270__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__270__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_status__272__s;
    __Vtask_tb_ai_engine_c__DOT__ai_status__272__s = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__274__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__274__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__274__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__274__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__275__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__275__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__275__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__275__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__277__cond;
    __Vtask_tb_ai_engine_c__DOT__check__277__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__277__msg;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__278__cond;
    __Vtask_tb_ai_engine_c__DOT__check__278__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__278__msg;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__code;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__code = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__samp;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__samp = 0;
    SData/*15:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__idx;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__idx = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__hi;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__hi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__lo;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__lo = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__281__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__281__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__282__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__282__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__283__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__283__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__284__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__284__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__miso = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__285__mosi;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__mosi = 0;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__285__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__miso = 0;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__287__cond;
    __Vtask_tb_ai_engine_c__DOT__check__287__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__287__msg;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__288__cond;
    __Vtask_tb_ai_engine_c__DOT__check__288__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__288__msg;
    CData/*0:0*/ __Vtask_tb_ai_engine_c__DOT__check__289__cond;
    __Vtask_tb_ai_engine_c__DOT__check__289__cond = 0;
    std::string __Vtask_tb_ai_engine_c__DOT__check__289__msg;
    CData/*7:0*/ __Vtask_tb_ai_engine_c__DOT__xfer__292__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__292__miso = 0;
    // Body
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__219__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(4U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__221__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi 
        = __Vtask_tb_ai_engine_c__DOT__ai_push__219__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 5U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__219__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__221__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi 
        = __Vtask_tb_ai_engine_c__DOT__ai_push__219__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 6U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__219__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(6U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__221__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi 
        = __Vtask_tb_ai_engine_c__DOT__ai_push__219__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 7U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__219__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(7U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__221__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__221__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__221__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi 
        = __Vtask_tb_ai_engine_c__DOT__ai_push__219__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__222__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__222__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__222__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 8U;
    co_await vlSelf->__VdlySched.delay(0x3d0900ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       199);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__226__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__226__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__226__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__227__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__227__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_status__224__s 
        = __Vtask_tb_ai_engine_c__DOT__xfer__227__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__ai_status__224__s;
    __Vtask_tb_ai_engine_c__DOT__check__229__msg = 
        std::string{"no anomaly on benign stream"};
    __Vtask_tb_ai_engine_c__DOT__check__229__cond = 
        (1U & (~ ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
                  >> 4U)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__229__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__229__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__test__230__name = 
        std::string{"T10 anomaly -> BUSY -> ANOMALY + IRQ, correct record"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_ai_engine_c__DOT__t_name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_ai_engine_c__DOT__checks 
                                               - vlSelf->tb_ai_engine_c__DOT__t_prev));
    }
    vlSelf->tb_ai_engine_c__DOT__t_name = __Vtask_tb_ai_engine_c__DOT__test__230__name;
    vlSelf->tb_ai_engine_c__DOT__t_prev = vlSelf->tb_ai_engine_c__DOT__checks;
    __Vfunc_tb_ai_engine_c__DOT__tmatch__231__nm = __Vtask_tb_ai_engine_c__DOT__test__230__name;
    {
        if ((std::string{""} == vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__231__Vfuncout = 1U;
            goto __Vlabel10;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_ai_engine_c__DOT__tmatch__231__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)))) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__231__Vfuncout = 0U;
            goto __Vlabel10;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__231__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_ai_engine_c__DOT__TESTFILT)) {
            __Vfunc_tb_ai_engine_c__DOT__tmatch__231__Vfuncout = 0U;
            goto __Vlabel10;
        }
        __Vfunc_tb_ai_engine_c__DOT__tmatch__231__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_ai_engine_c__DOT__tmatch__231__nm,
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_ai_engine_c__DOT__TESTFILT)));
        __Vlabel10: ;
    }
    vlSelf->tb_ai_engine_c__DOT__TSEL = __Vfunc_tb_ai_engine_c__DOT__tmatch__231__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_ai_engine_c__DOT__test__230__name) 
                     & (IData)(vlSelf->tb_ai_engine_c__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__test__230__name));
    }
    __Vtask_tb_ai_engine_c__DOT__load_weights__232__mode = 0U;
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
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__233__d = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__233__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__235__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__235__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__235__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__233__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__236__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__236__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__233__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__237__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__237__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__mode 
        = __Vtask_tb_ai_engine_c__DOT__load_weights__232__mode;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__w 
        = vlSelf->tb_ai_engine_c__DOT__wbytes;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__ck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__ck 
            = (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__ck) 
                        + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i))));
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i);
    }
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__declared 
        = (0xffffU & __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__w.size());
    if ((2U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__declared 
            = (0xffffU & ((IData)(1U) + (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__declared)));
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__241__mosi = 0x10U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__241__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__241__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__mosi = 
        (0xffU & ((IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__declared) 
                  >> 8U));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__242__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__242__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__mosi = 
        (0xffU & (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__declared));
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__243__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__243__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i, __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__w.size())) {
        __Vtask_tb_ai_engine_c__DOT__xfer__244__mosi 
            = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__w.at(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i);
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__244__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__244__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__244__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__244__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__244__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__244__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__244__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__244__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__244__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__i);
    }
    if ((1U == __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__mode)) {
        __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__ck 
            = (0xffU & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__ck)));
    }
    __Vtask_tb_ai_engine_c__DOT__xfer__245__mosi = __Vtask_tb_ai_engine_c__DOT__ai_load_coeff__239__ck;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__245__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__245__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__247__d = 0x80U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__247__a = 1U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__249__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__249__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__249__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__247__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__250__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__250__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__247__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__251__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__251__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__253__d = 3U;
    __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__253__a = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__255__mosi = 1U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__255__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__255__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__253__a;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__256__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__256__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__mosi = __Vtask_tb_ai_engine_c__DOT__ai_wrcfg__253__d;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__257__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__257__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__g_strm.renew(8U);
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(0U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 1U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(1U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 2U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(2U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 3U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(3U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 4U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(4U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 5U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 6U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(6U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 7U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(7U) = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__n = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U) = 0xc8U;
    vlSelf->tb_ai_engine_c__DOT__g_slen = 8U;
    vlSelf->tb_ai_engine_c__DOT__g_th = 0x80U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[0U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[1U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[2U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[3U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[4U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[5U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[6U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[7U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[8U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[9U] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xaU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xbU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xcU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xdU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xeU] = 0x40U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xfU] = 0x40U;
    vlSelf->tb_ai_engine_c__DOT__g_found = 0U;
    vlSelf->tb_ai_engine_c__DOT__g_osamp = 0U;
    vlSelf->tb_ai_engine_c__DOT__g_oidx = 0U;
    __Vtask_tb_ai_engine_c__DOT__predict__259__n = 0U;
    while (VL_LTS_III(32, __Vtask_tb_ai_engine_c__DOT__predict__259__n, vlSelf->tb_ai_engine_c__DOT__g_slen)) {
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xfU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [0xeU];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xeU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [0xdU];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xdU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [0xcU];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xcU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [0xbU];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xbU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [0xaU];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[0xaU] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [9U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[9U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [8U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[8U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [7U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[7U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [6U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[6U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [5U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[5U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [4U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[4U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [3U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[3U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [2U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[2U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [1U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[1U] 
            = __Vtask_tb_ai_engine_c__DOT__predict__259__win
            [0U];
        __Vtask_tb_ai_engine_c__DOT__predict__259__win[0U] 
            = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__259__n);
        __Vtask_tb_ai_engine_c__DOT__predict__259__score = 0U;
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [0U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [1U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [1U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [2U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [2U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [3U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [3U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [4U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [4U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [5U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [5U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [6U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [6U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [7U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [7U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [8U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [8U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [9U]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [9U] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xaU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [0xaU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xbU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [0xbU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xcU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [0xcU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xdU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [0xdU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xeU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [0xeU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__score 
            = (__Vtask_tb_ai_engine_c__DOT__predict__259__score 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelf->tb_ai_engine_c__DOT__g_w
                                               [0xfU]), 
                             (__Vtask_tb_ai_engine_c__DOT__predict__259__win
                              [0xfU] - (IData)(0x40U))));
        __Vtask_tb_ai_engine_c__DOT__predict__259__scaled 
            = VL_SHIFTRS_III(32,32,32, __Vtask_tb_ai_engine_c__DOT__predict__259__score, 5U);
        if (((~ (IData)(vlSelf->tb_ai_engine_c__DOT__g_found)) 
             & VL_GTES_III(32, __Vtask_tb_ai_engine_c__DOT__predict__259__scaled, (IData)(vlSelf->tb_ai_engine_c__DOT__g_th)))) {
            vlSelf->tb_ai_engine_c__DOT__g_found = 1U;
            vlSelf->tb_ai_engine_c__DOT__g_osamp = vlSelf->tb_ai_engine_c__DOT__g_strm.at(__Vtask_tb_ai_engine_c__DOT__predict__259__n);
            vlSelf->tb_ai_engine_c__DOT__g_oidx = (0xffffU 
                                                   & ((IData)(1U) 
                                                      + __Vtask_tb_ai_engine_c__DOT__predict__259__n));
        }
        __Vtask_tb_ai_engine_c__DOT__predict__259__n 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__predict__259__n);
    }
    __Vtask_tb_ai_engine_c__DOT__check__260__msg = 
        std::string{"golden: C8@6"};
    __Vtask_tb_ai_engine_c__DOT__check__260__cond = 
        (((IData)(vlSelf->tb_ai_engine_c__DOT__g_found) 
          & (0xc8U == (IData)(vlSelf->tb_ai_engine_c__DOT__g_osamp))) 
         & (6U == (IData)(vlSelf->tb_ai_engine_c__DOT__g_oidx)));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__260__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__260__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__ai_push__261__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(0U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__261__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 1U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__261__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(1U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__261__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 2U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__261__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(2U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__261__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 3U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__261__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(3U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__261__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 4U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__261__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(4U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__261__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 5U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__261__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(5U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__261__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 6U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__261__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(6U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__261__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 7U;
    __Vtask_tb_ai_engine_c__DOT__ai_push__261__s = vlSelf->tb_ai_engine_c__DOT__g_strm.at(7U);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__263__mosi = 0x20U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__263__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__263__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__mosi = __Vtask_tb_ai_engine_c__DOT__ai_push__261__s;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__264__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__264__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__n = 8U;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__266__guard = 0U;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__266__s = 0U;
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__269__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__269__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__269__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__270__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__270__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_status__267__s 
        = __Vtask_tb_ai_engine_c__DOT__xfer__270__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    __Vtask_tb_ai_engine_c__DOT__wait_anom__266__s 
        = __Vtask_tb_ai_engine_c__DOT__ai_status__267__s;
    __Vtask_tb_ai_engine_c__DOT__wait_anom__266__guard 
        = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__wait_anom__266__guard);
    while (((~ ((IData)(__Vtask_tb_ai_engine_c__DOT__wait_anom__266__s) 
                >> 4U)) & VL_GTS_III(32, 0x28U, __Vtask_tb_ai_engine_c__DOT__wait_anom__266__guard))) {
        vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           36);
        __Vtask_tb_ai_engine_c__DOT__xfer__274__mosi = 5U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__274__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__274__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__274__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__274__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__274__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__274__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__274__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__274__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__274__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__xfer__275__mosi = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__mosi) 
                                                 >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__275__miso 
            = ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__mosi) 
                                                 >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__275__miso 
            = ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__mosi) 
                                                 >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__275__miso 
            = ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__mosi) 
                                                 >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__275__miso 
            = ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__mosi) 
                                                 >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__275__miso 
            = ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__mosi) 
                                                 >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__275__miso 
            = ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__mosi) 
                                                 >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__275__miso 
            = ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__miso)) 
               | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                   & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 1U;
        __Vtask_tb_ai_engine_c__DOT__xfer__275__miso 
            = ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__275__miso)) 
               | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                  & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           33);
        vlSelf->tb_ai_engine_c__DOT__sck = 0U;
        __Vtask_tb_ai_engine_c__DOT__ai_status__272__s 
            = __Vtask_tb_ai_engine_c__DOT__xfer__275__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                           37);
        __Vtask_tb_ai_engine_c__DOT__wait_anom__266__s 
            = __Vtask_tb_ai_engine_c__DOT__ai_status__272__s;
        __Vtask_tb_ai_engine_c__DOT__wait_anom__266__guard 
            = ((IData)(1U) + __Vtask_tb_ai_engine_c__DOT__wait_anom__266__guard);
    }
    vlSelf->tb_ai_engine_c__DOT__s = __Vtask_tb_ai_engine_c__DOT__wait_anom__266__s;
    __Vtask_tb_ai_engine_c__DOT__check__277__msg = 
        std::string{"ANOMALY latched"};
    __Vtask_tb_ai_engine_c__DOT__check__277__cond = 
        (1U & ((IData)(vlSelf->tb_ai_engine_c__DOT__s) 
               >> 4U));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__277__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__277__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__check__278__msg = 
        std::string{"IRQ asserted (IRQ_EN)"};
    __Vtask_tb_ai_engine_c__DOT__check__278__cond = vlSelf->tb_ai_engine_c__DOT__irq;
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__278__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__278__msg));
        }
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    __Vtask_tb_ai_engine_c__DOT__xfer__281__mosi = 0x30U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__281__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__281__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__282__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__282__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__code 
        = __Vtask_tb_ai_engine_c__DOT__xfer__282__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__283__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__283__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__samp 
        = __Vtask_tb_ai_engine_c__DOT__xfer__283__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__284__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__284__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__hi 
        = __Vtask_tb_ai_engine_c__DOT__xfer__284__miso;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__mosi = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__miso = 
        ((0xdfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__mosi) 
                                             >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__miso = 
        ((0xefU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__mosi) 
                                             >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__miso = 
        ((0xf7U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__mosi) 
                                             >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__miso = 
        ((0xfbU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__mosi) 
                                             >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__miso = 
        ((0xfdU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__285__miso = 
        ((0xfeU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__285__miso)) 
         | ((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__lo 
        = __Vtask_tb_ai_engine_c__DOT__xfer__285__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    vlSelf->tb_ai_engine_c__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       37);
    __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__idx 
        = (((IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__279__hi) 
            << 8U) | (IData)(__Vtask_tb_ai_engine_c__DOT__ai_read_result__279__lo));
    vlSelf->tb_ai_engine_c__DOT__code = __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__code;
    vlSelf->tb_ai_engine_c__DOT__samp = __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__samp;
    vlSelf->tb_ai_engine_c__DOT__idx = __Vtask_tb_ai_engine_c__DOT__ai_read_result__279__idx;
    __Vtask_tb_ai_engine_c__DOT__check__287__msg = VL_SFORMATF_NX("code exp A1 got %02x",
                                                                  8,
                                                                  vlSelf->tb_ai_engine_c__DOT__code) ;
    __Vtask_tb_ai_engine_c__DOT__check__287__cond = 
        (0xa1U == (IData)(vlSelf->tb_ai_engine_c__DOT__code));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__287__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__287__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__check__288__msg = VL_SFORMATF_NX("sample exp %02x got %02x",
                                                                  8,
                                                                  vlSelf->tb_ai_engine_c__DOT__g_osamp,
                                                                  8,
                                                                  (IData)(vlSelf->tb_ai_engine_c__DOT__samp)) ;
    __Vtask_tb_ai_engine_c__DOT__check__288__cond = 
        ((IData)(vlSelf->tb_ai_engine_c__DOT__samp) 
         == (IData)(vlSelf->tb_ai_engine_c__DOT__g_osamp));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__288__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__288__msg));
        }
    }
    __Vtask_tb_ai_engine_c__DOT__check__289__msg = VL_SFORMATF_NX("index exp %0# got %0#",
                                                                  16,
                                                                  vlSelf->tb_ai_engine_c__DOT__g_oidx,
                                                                  16,
                                                                  (IData)(vlSelf->tb_ai_engine_c__DOT__idx)) ;
    __Vtask_tb_ai_engine_c__DOT__check__289__cond = 
        ((IData)(vlSelf->tb_ai_engine_c__DOT__idx) 
         == (IData)(vlSelf->tb_ai_engine_c__DOT__g_oidx));
    if (vlSelf->tb_ai_engine_c__DOT__TSEL) {
        vlSelf->tb_ai_engine_c__DOT__checks = ((IData)(1U) 
                                               + vlSelf->tb_ai_engine_c__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_ai_engine_c__DOT__check__289__cond))))) {
            vlSelf->tb_ai_engine_c__DOT__errors = ((IData)(1U) 
                                                   + vlSelf->tb_ai_engine_c__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_ai_engine_c__DOT__check__289__msg));
        }
    }
    vlSelf->tb_ai_engine_c__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       36);
    vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__292__mosi = 5U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__292__mosi) 
                                             >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__292__miso = 
        ((0x7fU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__292__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__292__mosi) 
                                             >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
    __Vtask_tb_ai_engine_c__DOT__xfer__292__miso = 
        ((0xbfU & (IData)(__Vtask_tb_ai_engine_c__DOT__xfer__292__miso)) 
         | (((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
             & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit)) 
            << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 0U;
    vlSelf->tb_ai_engine_c__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_ai_engine_c__DOT__xfer__292__mosi) 
                                             >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/ai_engine_c/tb/tb_ai_engine_c.sv", 
                                       33);
    vlSelf->tb_ai_engine_c__DOT__sck = 1U;
}
