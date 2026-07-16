// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_contention.h for the primary calling header

#include "Vtb_contention__pch.h"
#include "Vtb_contention___024root.h"

VL_ATTR_COLD void Vtb_contention___024root___eval_initial__TOP(Vtb_contention___024root* vlSelf);
VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__0(Vtb_contention___024root* vlSelf);
VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__1(Vtb_contention___024root* vlSelf);
VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__2(Vtb_contention___024root* vlSelf);
VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__3(Vtb_contention___024root* vlSelf);
VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__4(Vtb_contention___024root* vlSelf);

void Vtb_contention___024root___eval_initial(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_initial\n"); );
    // Body
    Vtb_contention___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_contention___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_contention___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_contention___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    Vtb_contention___024root___eval_initial__TOP__Vtiming__3(vlSelf);
    Vtb_contention___024root___eval_initial__TOP__Vtiming__4(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT__clk__0 
        = vlSelf->tb_contention__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__eep__cs_n__0 
        = vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT__bus_sck__0 
        = vlSelf->tb_contention__DOT__bus_sck;
    vlSelf->__Vtrigprevexpr___TOP__tb_contention__DOT____Vcellinp__wl__cs_n__0 
        = vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n;
    vlSelf->__Vtrigprevexpr_h035597f0__0 = (((~ (vlSelf->tb_contention__DOT__wl__DOT__cfg
                                                 [0U] 
                                                 >> 2U)) 
                                             & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__wl__DOT__fifo_count)) 
                                            & (~ (IData)(vlSelf->tb_contention__DOT__wl__DOT__f_busy)));
}

VL_INLINE_OPT VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__0____Vfork_1__1(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_initial__TOP__Vtiming__0____Vfork_1__1\n"); );
    // Init
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__51__m;
    __Vtask_tb_contention__DOT__spi_cs__51__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__51__mask;
    __Vtask_tb_contention__DOT__spi_cs__51__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__52__m;
    __Vtask_tb_contention__DOT__io_write__52__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__52__a;
    __Vtask_tb_contention__DOT__io_write__52__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__52__d;
    __Vtask_tb_contention__DOT__io_write__52__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__53__m;
    __Vtask_tb_contention__DOT__spi_byte__53__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__53__b;
    __Vtask_tb_contention__DOT__spi_byte__53__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__53__r;
    __Vtask_tb_contention__DOT__spi_byte__53__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__53__t;
    __Vtask_tb_contention__DOT__spi_byte__53__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__54__m;
    __Vtask_tb_contention__DOT__io_write__54__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__54__a;
    __Vtask_tb_contention__DOT__io_write__54__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__54__d;
    __Vtask_tb_contention__DOT__io_write__54__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__55__m;
    __Vtask_tb_contention__DOT__io_read__55__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__55__a;
    __Vtask_tb_contention__DOT__io_read__55__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__55__d;
    __Vtask_tb_contention__DOT__io_read__55__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__56__m;
    __Vtask_tb_contention__DOT__spi_byte__56__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__56__b;
    __Vtask_tb_contention__DOT__spi_byte__56__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__56__r;
    __Vtask_tb_contention__DOT__spi_byte__56__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__56__t;
    __Vtask_tb_contention__DOT__spi_byte__56__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__57__m;
    __Vtask_tb_contention__DOT__io_write__57__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__57__a;
    __Vtask_tb_contention__DOT__io_write__57__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__57__d;
    __Vtask_tb_contention__DOT__io_write__57__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__58__m;
    __Vtask_tb_contention__DOT__io_read__58__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__58__a;
    __Vtask_tb_contention__DOT__io_read__58__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__58__d;
    __Vtask_tb_contention__DOT__io_read__58__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__59__m;
    __Vtask_tb_contention__DOT__spi_byte__59__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__59__b;
    __Vtask_tb_contention__DOT__spi_byte__59__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__59__r;
    __Vtask_tb_contention__DOT__spi_byte__59__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__59__t;
    __Vtask_tb_contention__DOT__spi_byte__59__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__60__m;
    __Vtask_tb_contention__DOT__io_write__60__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__60__a;
    __Vtask_tb_contention__DOT__io_write__60__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__60__d;
    __Vtask_tb_contention__DOT__io_write__60__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__61__m;
    __Vtask_tb_contention__DOT__io_read__61__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__61__a;
    __Vtask_tb_contention__DOT__io_read__61__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__61__d;
    __Vtask_tb_contention__DOT__io_read__61__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__62__m;
    __Vtask_tb_contention__DOT__spi_byte__62__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__62__b;
    __Vtask_tb_contention__DOT__spi_byte__62__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__62__r;
    __Vtask_tb_contention__DOT__spi_byte__62__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__62__t;
    __Vtask_tb_contention__DOT__spi_byte__62__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__63__m;
    __Vtask_tb_contention__DOT__io_write__63__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__63__a;
    __Vtask_tb_contention__DOT__io_write__63__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__63__d;
    __Vtask_tb_contention__DOT__io_write__63__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__64__m;
    __Vtask_tb_contention__DOT__io_read__64__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__64__a;
    __Vtask_tb_contention__DOT__io_read__64__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__64__d;
    __Vtask_tb_contention__DOT__io_read__64__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__65__m;
    __Vtask_tb_contention__DOT__spi_byte__65__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__65__b;
    __Vtask_tb_contention__DOT__spi_byte__65__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__65__r;
    __Vtask_tb_contention__DOT__spi_byte__65__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__65__t;
    __Vtask_tb_contention__DOT__spi_byte__65__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__66__m;
    __Vtask_tb_contention__DOT__io_write__66__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__66__a;
    __Vtask_tb_contention__DOT__io_write__66__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__66__d;
    __Vtask_tb_contention__DOT__io_write__66__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__67__m;
    __Vtask_tb_contention__DOT__io_read__67__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__67__a;
    __Vtask_tb_contention__DOT__io_read__67__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__67__d;
    __Vtask_tb_contention__DOT__io_read__67__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__68__m;
    __Vtask_tb_contention__DOT__spi_cs__68__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__68__mask;
    __Vtask_tb_contention__DOT__spi_cs__68__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__69__m;
    __Vtask_tb_contention__DOT__io_write__69__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__69__a;
    __Vtask_tb_contention__DOT__io_write__69__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__69__d;
    __Vtask_tb_contention__DOT__io_write__69__d = 0;
    // Body
    __Vtask_tb_contention__DOT__spi_cs__51__mask = 0xdU;
    __Vtask_tb_contention__DOT__spi_cs__51__m = 1U;
    __Vtask_tb_contention__DOT__io_write__52__d = __Vtask_tb_contention__DOT__spi_cs__51__mask;
    __Vtask_tb_contention__DOT__io_write__52__a = 0U;
    __Vtask_tb_contention__DOT__io_write__52__m = __Vtask_tb_contention__DOT__spi_cs__51__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__52__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__52__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__52__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__52__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__52__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__52__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__53__b = 0x9fU;
    __Vtask_tb_contention__DOT__spi_byte__53__m = 1U;
    __Vtask_tb_contention__DOT__io_write__54__d = __Vtask_tb_contention__DOT__spi_byte__53__b;
    __Vtask_tb_contention__DOT__io_write__54__a = 4U;
    __Vtask_tb_contention__DOT__io_write__54__m = __Vtask_tb_contention__DOT__spi_byte__53__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__54__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__54__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__54__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__54__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__54__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__54__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__io_read__55__a = 4U;
    __Vtask_tb_contention__DOT__io_read__55__m = __Vtask_tb_contention__DOT__spi_byte__53__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__55__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__55__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__55__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__55__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__55__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__55__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__53__t = __Vtask_tb_contention__DOT__io_read__55__d;
    __Vtask_tb_contention__DOT__spi_byte__53__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__53__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__53__r;
    __Vtask_tb_contention__DOT__spi_byte__56__b = 0U;
    __Vtask_tb_contention__DOT__spi_byte__56__m = 1U;
    __Vtask_tb_contention__DOT__io_write__57__d = __Vtask_tb_contention__DOT__spi_byte__56__b;
    __Vtask_tb_contention__DOT__io_write__57__a = 4U;
    __Vtask_tb_contention__DOT__io_write__57__m = __Vtask_tb_contention__DOT__spi_byte__56__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__57__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__57__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__57__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__57__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__57__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__57__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__io_read__58__a = 4U;
    __Vtask_tb_contention__DOT__io_read__58__m = __Vtask_tb_contention__DOT__spi_byte__56__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__58__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__58__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__58__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__58__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__58__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__58__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__56__t = __Vtask_tb_contention__DOT__io_read__58__d;
    __Vtask_tb_contention__DOT__spi_byte__56__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__56__t);
    vlSelf->tb_contention__DOT__b3 = __Vtask_tb_contention__DOT__spi_byte__56__r;
    __Vtask_tb_contention__DOT__spi_byte__59__b = 0U;
    __Vtask_tb_contention__DOT__spi_byte__59__m = 1U;
    __Vtask_tb_contention__DOT__io_write__60__d = __Vtask_tb_contention__DOT__spi_byte__59__b;
    __Vtask_tb_contention__DOT__io_write__60__a = 4U;
    __Vtask_tb_contention__DOT__io_write__60__m = __Vtask_tb_contention__DOT__spi_byte__59__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__60__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__60__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__60__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__60__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__60__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__60__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__io_read__61__a = 4U;
    __Vtask_tb_contention__DOT__io_read__61__m = __Vtask_tb_contention__DOT__spi_byte__59__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__61__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__61__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__61__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__61__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__61__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__61__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__59__t = __Vtask_tb_contention__DOT__io_read__61__d;
    __Vtask_tb_contention__DOT__spi_byte__59__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__59__t);
    vlSelf->tb_contention__DOT__b2 = __Vtask_tb_contention__DOT__spi_byte__59__r;
    __Vtask_tb_contention__DOT__spi_byte__62__b = 0U;
    __Vtask_tb_contention__DOT__spi_byte__62__m = 1U;
    __Vtask_tb_contention__DOT__io_write__63__d = __Vtask_tb_contention__DOT__spi_byte__62__b;
    __Vtask_tb_contention__DOT__io_write__63__a = 4U;
    __Vtask_tb_contention__DOT__io_write__63__m = __Vtask_tb_contention__DOT__spi_byte__62__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__63__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__63__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__63__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__63__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__63__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__63__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__io_read__64__a = 4U;
    __Vtask_tb_contention__DOT__io_read__64__m = __Vtask_tb_contention__DOT__spi_byte__62__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__64__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__64__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__64__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__64__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__64__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__64__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__62__t = __Vtask_tb_contention__DOT__io_read__64__d;
    __Vtask_tb_contention__DOT__spi_byte__62__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__62__t);
    vlSelf->tb_contention__DOT__b1 = __Vtask_tb_contention__DOT__spi_byte__62__r;
    __Vtask_tb_contention__DOT__spi_byte__65__b = 0U;
    __Vtask_tb_contention__DOT__spi_byte__65__m = 1U;
    __Vtask_tb_contention__DOT__io_write__66__d = __Vtask_tb_contention__DOT__spi_byte__65__b;
    __Vtask_tb_contention__DOT__io_write__66__a = 4U;
    __Vtask_tb_contention__DOT__io_write__66__m = __Vtask_tb_contention__DOT__spi_byte__65__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__66__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__66__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__66__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__66__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__66__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__66__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__io_read__67__a = 4U;
    __Vtask_tb_contention__DOT__io_read__67__m = __Vtask_tb_contention__DOT__spi_byte__65__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__67__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__67__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__67__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__67__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__67__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__67__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__65__t = __Vtask_tb_contention__DOT__io_read__67__d;
    __Vtask_tb_contention__DOT__spi_byte__65__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__65__t);
    vlSelf->tb_contention__DOT__st = __Vtask_tb_contention__DOT__spi_byte__65__r;
    __Vtask_tb_contention__DOT__spi_cs__68__mask = 0xfU;
    __Vtask_tb_contention__DOT__spi_cs__68__m = 1U;
    __Vtask_tb_contention__DOT__io_write__69__d = __Vtask_tb_contention__DOT__spi_cs__68__mask;
    __Vtask_tb_contention__DOT__io_write__69__a = 0U;
    __Vtask_tb_contention__DOT__io_write__69__m = __Vtask_tb_contention__DOT__spi_cs__68__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__69__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__69__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__69__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__69__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__69__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__69__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[4U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->tb_contention__DOT__t_m1_done = VL_TIME_UNITED_D(1000);
    vlSelf->__Vfork_1__sync.done("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                 138);
    vlSelf->__Vm_traceActivity[4U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__0____Vfork_1__0(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_initial__TOP__Vtiming__0____Vfork_1__0\n"); );
    // Init
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__35__m;
    __Vtask_tb_contention__DOT__spi_cs__35__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__35__mask;
    __Vtask_tb_contention__DOT__spi_cs__35__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__36__m;
    __Vtask_tb_contention__DOT__io_write__36__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__36__a;
    __Vtask_tb_contention__DOT__io_write__36__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__36__d;
    __Vtask_tb_contention__DOT__io_write__36__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__37__m;
    __Vtask_tb_contention__DOT__spi_byte__37__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__37__b;
    __Vtask_tb_contention__DOT__spi_byte__37__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__37__r;
    __Vtask_tb_contention__DOT__spi_byte__37__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__37__t;
    __Vtask_tb_contention__DOT__spi_byte__37__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__38__m;
    __Vtask_tb_contention__DOT__io_write__38__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__38__a;
    __Vtask_tb_contention__DOT__io_write__38__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__38__d;
    __Vtask_tb_contention__DOT__io_write__38__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__39__m;
    __Vtask_tb_contention__DOT__io_read__39__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__39__a;
    __Vtask_tb_contention__DOT__io_read__39__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__39__d;
    __Vtask_tb_contention__DOT__io_read__39__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__40__m;
    __Vtask_tb_contention__DOT__spi_byte__40__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__40__b;
    __Vtask_tb_contention__DOT__spi_byte__40__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__40__r;
    __Vtask_tb_contention__DOT__spi_byte__40__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__40__t;
    __Vtask_tb_contention__DOT__spi_byte__40__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__41__m;
    __Vtask_tb_contention__DOT__io_write__41__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__41__a;
    __Vtask_tb_contention__DOT__io_write__41__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__41__d;
    __Vtask_tb_contention__DOT__io_write__41__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__42__m;
    __Vtask_tb_contention__DOT__io_read__42__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__42__a;
    __Vtask_tb_contention__DOT__io_read__42__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__42__d;
    __Vtask_tb_contention__DOT__io_read__42__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__43__m;
    __Vtask_tb_contention__DOT__spi_byte__43__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__43__b;
    __Vtask_tb_contention__DOT__spi_byte__43__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__43__r;
    __Vtask_tb_contention__DOT__spi_byte__43__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__43__t;
    __Vtask_tb_contention__DOT__spi_byte__43__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__44__m;
    __Vtask_tb_contention__DOT__io_write__44__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__44__a;
    __Vtask_tb_contention__DOT__io_write__44__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__44__d;
    __Vtask_tb_contention__DOT__io_write__44__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__45__m;
    __Vtask_tb_contention__DOT__io_read__45__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__45__a;
    __Vtask_tb_contention__DOT__io_read__45__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__45__d;
    __Vtask_tb_contention__DOT__io_read__45__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_byte__46__m;
    __Vtask_tb_contention__DOT__spi_byte__46__m = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__46__b;
    __Vtask_tb_contention__DOT__spi_byte__46__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__spi_byte__46__r;
    __Vtask_tb_contention__DOT__spi_byte__46__r = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__spi_byte__46__t;
    __Vtask_tb_contention__DOT__spi_byte__46__t = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__47__m;
    __Vtask_tb_contention__DOT__io_write__47__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__47__a;
    __Vtask_tb_contention__DOT__io_write__47__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__47__d;
    __Vtask_tb_contention__DOT__io_write__47__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_read__48__m;
    __Vtask_tb_contention__DOT__io_read__48__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__48__a;
    __Vtask_tb_contention__DOT__io_read__48__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_read__48__d;
    __Vtask_tb_contention__DOT__io_read__48__d = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__spi_cs__49__m;
    __Vtask_tb_contention__DOT__spi_cs__49__m = 0;
    CData/*3:0*/ __Vtask_tb_contention__DOT__spi_cs__49__mask;
    __Vtask_tb_contention__DOT__spi_cs__49__mask = 0;
    CData/*0:0*/ __Vtask_tb_contention__DOT__io_write__50__m;
    __Vtask_tb_contention__DOT__io_write__50__m = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__50__a;
    __Vtask_tb_contention__DOT__io_write__50__a = 0;
    IData/*31:0*/ __Vtask_tb_contention__DOT__io_write__50__d;
    __Vtask_tb_contention__DOT__io_write__50__d = 0;
    // Body
    __Vtask_tb_contention__DOT__spi_cs__35__mask = 0xeU;
    __Vtask_tb_contention__DOT__spi_cs__35__m = 0U;
    __Vtask_tb_contention__DOT__io_write__36__d = __Vtask_tb_contention__DOT__spi_cs__35__mask;
    __Vtask_tb_contention__DOT__io_write__36__a = 0U;
    __Vtask_tb_contention__DOT__io_write__36__m = __Vtask_tb_contention__DOT__spi_cs__35__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__36__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__36__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__36__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__36__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__36__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__36__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__37__b = 3U;
    __Vtask_tb_contention__DOT__spi_byte__37__m = 0U;
    __Vtask_tb_contention__DOT__io_write__38__d = __Vtask_tb_contention__DOT__spi_byte__37__b;
    __Vtask_tb_contention__DOT__io_write__38__a = 4U;
    __Vtask_tb_contention__DOT__io_write__38__m = __Vtask_tb_contention__DOT__spi_byte__37__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__38__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__38__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__38__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__38__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__38__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__38__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_contention__DOT__io_read__39__a = 4U;
    __Vtask_tb_contention__DOT__io_read__39__m = __Vtask_tb_contention__DOT__spi_byte__37__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__39__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__39__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__39__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__39__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__39__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__39__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__37__t = __Vtask_tb_contention__DOT__io_read__39__d;
    __Vtask_tb_contention__DOT__spi_byte__37__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__37__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__37__r;
    __Vtask_tb_contention__DOT__spi_byte__40__b = 5U;
    __Vtask_tb_contention__DOT__spi_byte__40__m = 0U;
    __Vtask_tb_contention__DOT__io_write__41__d = __Vtask_tb_contention__DOT__spi_byte__40__b;
    __Vtask_tb_contention__DOT__io_write__41__a = 4U;
    __Vtask_tb_contention__DOT__io_write__41__m = __Vtask_tb_contention__DOT__spi_byte__40__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__41__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__41__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__41__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__41__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__41__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__41__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_contention__DOT__io_read__42__a = 4U;
    __Vtask_tb_contention__DOT__io_read__42__m = __Vtask_tb_contention__DOT__spi_byte__40__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__42__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__42__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__42__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__42__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__42__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__42__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__40__t = __Vtask_tb_contention__DOT__io_read__42__d;
    __Vtask_tb_contention__DOT__spi_byte__40__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__40__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__40__r;
    __Vtask_tb_contention__DOT__spi_byte__43__b = 0x55U;
    __Vtask_tb_contention__DOT__spi_byte__43__m = 0U;
    __Vtask_tb_contention__DOT__io_write__44__d = __Vtask_tb_contention__DOT__spi_byte__43__b;
    __Vtask_tb_contention__DOT__io_write__44__a = 4U;
    __Vtask_tb_contention__DOT__io_write__44__m = __Vtask_tb_contention__DOT__spi_byte__43__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__44__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__44__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__44__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__44__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__44__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__44__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_contention__DOT__io_read__45__a = 4U;
    __Vtask_tb_contention__DOT__io_read__45__m = __Vtask_tb_contention__DOT__spi_byte__43__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__45__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__45__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__45__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__45__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__45__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__45__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__43__t = __Vtask_tb_contention__DOT__io_read__45__d;
    __Vtask_tb_contention__DOT__spi_byte__43__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__43__t);
    vlSelf->tb_contention__DOT__j = __Vtask_tb_contention__DOT__spi_byte__43__r;
    __Vtask_tb_contention__DOT__spi_byte__46__b = 0U;
    __Vtask_tb_contention__DOT__spi_byte__46__m = 0U;
    __Vtask_tb_contention__DOT__io_write__47__d = __Vtask_tb_contention__DOT__spi_byte__46__b;
    __Vtask_tb_contention__DOT__io_write__47__a = 4U;
    __Vtask_tb_contention__DOT__io_write__47__m = __Vtask_tb_contention__DOT__spi_byte__46__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__47__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__47__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__47__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__47__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__47__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__47__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_contention__DOT__io_read__48__a = 4U;
    __Vtask_tb_contention__DOT__io_read__48__m = __Vtask_tb_contention__DOT__spi_byte__46__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       97);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__48__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_read__48__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_read__48__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       100);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_read__48__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               102);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__48__d 
            = vlSelf->tb_contention__DOT__rd1;
        vlSelf->tb_contention__DOT__sel1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               101);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        __Vtask_tb_contention__DOT__io_read__48__d 
            = vlSelf->tb_contention__DOT__rd0;
        vlSelf->tb_contention__DOT__sel0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       103);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    __Vtask_tb_contention__DOT__spi_byte__46__t = __Vtask_tb_contention__DOT__io_read__48__d;
    __Vtask_tb_contention__DOT__spi_byte__46__r = (0xffU 
                                                   & __Vtask_tb_contention__DOT__spi_byte__46__t);
    vlSelf->tb_contention__DOT__b0 = __Vtask_tb_contention__DOT__spi_byte__46__r;
    __Vtask_tb_contention__DOT__spi_cs__49__mask = 0xfU;
    __Vtask_tb_contention__DOT__spi_cs__49__m = 0U;
    __Vtask_tb_contention__DOT__io_write__50__d = __Vtask_tb_contention__DOT__spi_cs__49__mask;
    __Vtask_tb_contention__DOT__io_write__50__a = 0U;
    __Vtask_tb_contention__DOT__io_write__50__m = __Vtask_tb_contention__DOT__spi_cs__49__m;
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       88);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__50__m) {
        vlSelf->tb_contention__DOT__sel1 = 1U;
        vlSelf->tb_contention__DOT__addr1 = __Vtask_tb_contention__DOT__io_write__50__a;
        vlSelf->tb_contention__DOT__wstrb1 = 0xfU;
        vlSelf->tb_contention__DOT__wd1 = __Vtask_tb_contention__DOT__io_write__50__d;
    } else {
        vlSelf->tb_contention__DOT__sel0 = 1U;
        vlSelf->tb_contention__DOT__addr0 = __Vtask_tb_contention__DOT__io_write__50__a;
        vlSelf->tb_contention__DOT__wstrb0 = 0xfU;
        vlSelf->tb_contention__DOT__wd0 = __Vtask_tb_contention__DOT__io_write__50__d;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       91);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    if (__Vtask_tb_contention__DOT__io_write__50__m) {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               93);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel1 = 0U;
        vlSelf->tb_contention__DOT__wstrb1 = 0U;
    } else {
        while ((1U & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
            co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_contention.clk)", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                               92);
            vlSelf->__Vm_traceActivity[5U] = 1U;
        }
        vlSelf->tb_contention__DOT__sel0 = 0U;
        vlSelf->tb_contention__DOT__wstrb0 = 0U;
    }
    co_await vlSelf->__VtrigSched_h50be730b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_contention.clk)", 
                                                       "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                                       94);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->tb_contention__DOT__t_m0_done = VL_TIME_UNITED_D(1000);
    vlSelf->__Vfork_1__sync.done("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                 133);
    vlSelf->__Vm_traceActivity[5U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__2(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Init
    VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 256> tb_contention__DOT__wl__DOT__air_pl;
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            tb_contention__DOT__wl__DOT__air_pl[__Vi0][__Vi1] = 0;
        }
    }
    VlUnpacked<CData/*7:0*/, 256> tb_contention__DOT__wl__DOT__air_ln;
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        tb_contention__DOT__wl__DOT__air_ln[__Vi0] = 0;
    }
    // Body
    while (1U) {
        while ((1U & (~ (((~ (vlSelf->tb_contention__DOT__wl__DOT__cfg
                              [0U] >> 2U)) & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__wl__DOT__fifo_count)) 
                         & (~ (IData)(vlSelf->tb_contention__DOT__wl__DOT__f_busy)))))) {
            co_await vlSelf->__VtrigSched_h6362ce82__0.trigger(1U, 
                                                               nullptr, 
                                                               "@([changed] (((~ (tb_contention.wl.cfg[3'h0])[2]) & (32'sh0 < tb_contention.wl.fifo_count)) & (~ tb_contention.wl.f_busy)))", 
                                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/rtl/wireless_tx_spi.sv", 
                                                               222);
        }
        vlSelf->tb_contention__DOT__wl__DOT__f_busy = 1U;
        co_await vlSelf->__VdlySched.delay(0x1312d00ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/wireless_tx/rtl/wireless_tx_spi.sv", 
                                           224);
        if ((1U == vlSelf->tb_contention__DOT__wl__DOT__cfg
             [1U])) {
            vlSelf->tb_contention__DOT__wl__DOT__f_err = 1U;
            vlSelf->tb_contention__DOT__wl__DOT__rescode = 0x15U;
        } else {
            vlSelf->tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i = 0U;
            while (VL_LTS_III(32, vlSelf->tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i, 
                              vlSelf->tb_contention__DOT__wl__DOT__fifo_ln
                              [(3U & vlSelf->tb_contention__DOT__wl__DOT__fifo_head)])) {
                tb_contention__DOT__wl__DOT__air_pl[(0xffU 
                                                     & vlSelf->tb_contention__DOT__wl__DOT__air_count)][(0x1fU 
                                                                                & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i)] 
                    = vlSelf->tb_contention__DOT__wl__DOT__fifo_pl
                    [(3U & vlSelf->tb_contention__DOT__wl__DOT__fifo_head)]
                    [(0x1fU & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i)];
                vlSelf->tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i 
                    = ((IData)(1U) + vlSelf->tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i);
            }
            tb_contention__DOT__wl__DOT__air_ln[(0xffU 
                                                 & vlSelf->tb_contention__DOT__wl__DOT__air_count)] 
                = vlSelf->tb_contention__DOT__wl__DOT__fifo_ln
                [(3U & vlSelf->tb_contention__DOT__wl__DOT__fifo_head)];
            vlSelf->tb_contention__DOT__wl__DOT__air_count 
                = ((IData)(1U) + vlSelf->tb_contention__DOT__wl__DOT__air_count);
            vlSelf->tb_contention__DOT__wl__DOT__f_done = 1U;
            vlSelf->tb_contention__DOT__wl__DOT__rescode = 6U;
        }
        vlSelf->tb_contention__DOT__wl__DOT__fifo_head 
            = VL_MODDIVS_III(32, ((IData)(1U) + vlSelf->tb_contention__DOT__wl__DOT__fifo_head), (IData)(4U));
        vlSelf->tb_contention__DOT__wl__DOT__fifo_count 
            = (vlSelf->tb_contention__DOT__wl__DOT__fifo_count 
               - (IData)(1U));
        vlSelf->tb_contention__DOT__wl__DOT__f_busy = 0U;
        if ((1U & vlSelf->tb_contention__DOT__wl__DOT__cfg
             [0U])) {
            vlSelf->tb_contention__DOT__wl__DOT__irq = 1U;
        }
    }
}

VL_INLINE_OPT VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__3(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_initial__TOP__Vtiming__3\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 
                                           22);
        vlSelf->tb_contention__DOT__clk = (1U & (~ (IData)(vlSelf->tb_contention__DOT__clk)));
    }
}

VL_INLINE_OPT VlCoroutine Vtb_contention___024root___eval_initial__TOP__Vtiming__4(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_initial__TOP__Vtiming__4\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VtrigSched_h11505877__0.trigger(0U, 
                                                           nullptr, 
                                                           "@([event] tb_contention.eep.ev_twc)", 
                                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/rtl/spi_eeprom_25lcxx.sv", 
                                                           288);
        vlSelf->tb_contention__DOT__eep__DOT__wip = 1U;
        co_await vlSelf->__VdlySched.delay(0x1312d00ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/rtl/spi_eeprom_25lcxx.sv", 
                                           290);
        vlSelf->tb_contention__DOT__eep__DOT__wip = 0U;
        vlSelf->tb_contention__DOT__eep__DOT__wel = 0U;
    }
}

VL_INLINE_OPT void Vtb_contention___024root___act_comb__TOP__0(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___act_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_contention__DOT__wl__DOT__status = (
                                                   (0xf0U 
                                                    & (vlSelf->tb_contention__DOT__wl__DOT__fifo_count 
                                                       << 4U)) 
                                                   | (((IData)(vlSelf->tb_contention__DOT__wl__DOT__f_err) 
                                                       << 3U) 
                                                      | (((IData)(vlSelf->tb_contention__DOT__wl__DOT__f_done) 
                                                          << 2U) 
                                                         | (((IData)(vlSelf->tb_contention__DOT__wl__DOT__f_busy) 
                                                             << 1U) 
                                                            | ((~ (IData)(vlSelf->tb_contention__DOT__wl__DOT__f_busy)) 
                                                               & (0U 
                                                                  == vlSelf->tb_contention__DOT__wl__DOT__fifo_count))))));
}

VL_INLINE_OPT void Vtb_contention___024root___act_comb__TOP__1(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___act_comb__TOP__1\n"); );
    // Body
    vlSelf->tb_contention__DOT__eep__DOT__status = 
        (((IData)(vlSelf->tb_contention__DOT__eep__DOT__wpen) 
          << 7U) | (((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1) 
                     << 3U) | (((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                << 2U) | (((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                                           << 1U) | (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip)))));
}

VL_INLINE_OPT void Vtb_contention___024root___act_sequent__TOP__0(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___act_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_contention__DOT__req0 = ((IData)(vlSelf->tb_contention__DOT__m0__DOT__hold) 
                                        | ((IData)(vlSelf->tb_contention__DOT__sel0) 
                                           & ((~ (IData)(vlSelf->tb_contention__DOT__rdy0)) 
                                              & ((~ 
                                                  (vlSelf->tb_contention__DOT__addr0 
                                                   >> 2U)) 
                                                 & ((0U 
                                                     != (IData)(vlSelf->tb_contention__DOT__wstrb0)) 
                                                    & (0xfU 
                                                       != 
                                                       (0xfU 
                                                        & vlSelf->tb_contention__DOT__wd0)))))));
    vlSelf->tb_contention__DOT__req1 = ((IData)(vlSelf->tb_contention__DOT__m1__DOT__hold) 
                                        | ((IData)(vlSelf->tb_contention__DOT__sel1) 
                                           & ((~ (IData)(vlSelf->tb_contention__DOT__rdy1)) 
                                              & ((~ 
                                                  (vlSelf->tb_contention__DOT__addr1 
                                                   >> 2U)) 
                                                 & ((0U 
                                                     != (IData)(vlSelf->tb_contention__DOT__wstrb1)) 
                                                    & (0xfU 
                                                       != 
                                                       (0xfU 
                                                        & vlSelf->tb_contention__DOT__wd1)))))));
}

void Vtb_contention___024root___eval_act(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_act\n"); );
    // Body
    if ((0x180ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_contention___024root___act_comb__TOP__0(vlSelf);
    }
    if ((0x280ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_contention___024root___act_comb__TOP__1(vlSelf);
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_contention___024root___act_sequent__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*0:0*/, 32> Vtb_contention__ConstPool__TABLE_h88787653_0;
extern const VlUnpacked<CData/*1:0*/, 32> Vtb_contention__ConstPool__TABLE_he4acd4bf_0;

VL_INLINE_OPT void Vtb_contention___024root___nba_sequent__TOP__0(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*0:0*/ __Vdly__tb_contention__DOT__rdy0;
    __Vdly__tb_contention__DOT__rdy0 = 0;
    CData/*3:0*/ __Vdly__tb_contention__DOT__csb0;
    __Vdly__tb_contention__DOT__csb0 = 0;
    CData/*7:0*/ __Vdly__tb_contention__DOT__m0__DOT__shreg;
    __Vdly__tb_contention__DOT__m0__DOT__shreg = 0;
    CData/*3:0*/ __Vdly__tb_contention__DOT__m0__DOT__bitcnt;
    __Vdly__tb_contention__DOT__m0__DOT__bitcnt = 0;
    SData/*15:0*/ __Vdly__tb_contention__DOT__m0__DOT__dc;
    __Vdly__tb_contention__DOT__m0__DOT__dc = 0;
    CData/*1:0*/ __Vdly__tb_contention__DOT__m0__DOT__state;
    __Vdly__tb_contention__DOT__m0__DOT__state = 0;
    CData/*0:0*/ __Vdly__tb_contention__DOT__rdy1;
    __Vdly__tb_contention__DOT__rdy1 = 0;
    CData/*3:0*/ __Vdly__tb_contention__DOT__csb1;
    __Vdly__tb_contention__DOT__csb1 = 0;
    CData/*7:0*/ __Vdly__tb_contention__DOT__m1__DOT__shreg;
    __Vdly__tb_contention__DOT__m1__DOT__shreg = 0;
    CData/*3:0*/ __Vdly__tb_contention__DOT__m1__DOT__bitcnt;
    __Vdly__tb_contention__DOT__m1__DOT__bitcnt = 0;
    SData/*15:0*/ __Vdly__tb_contention__DOT__m1__DOT__dc;
    __Vdly__tb_contention__DOT__m1__DOT__dc = 0;
    CData/*1:0*/ __Vdly__tb_contention__DOT__m1__DOT__state;
    __Vdly__tb_contention__DOT__m1__DOT__state = 0;
    CData/*1:0*/ __Vdly__tb_contention__DOT__arb__DOT__lock;
    __Vdly__tb_contention__DOT__arb__DOT__lock = 0;
    // Body
    __Vdly__tb_contention__DOT__arb__DOT__lock = vlSelf->tb_contention__DOT__arb__DOT__lock;
    __Vdly__tb_contention__DOT__m1__DOT__dc = vlSelf->tb_contention__DOT__m1__DOT__dc;
    __Vdly__tb_contention__DOT__m1__DOT__bitcnt = vlSelf->tb_contention__DOT__m1__DOT__bitcnt;
    __Vdly__tb_contention__DOT__m0__DOT__dc = vlSelf->tb_contention__DOT__m0__DOT__dc;
    __Vdly__tb_contention__DOT__m0__DOT__bitcnt = vlSelf->tb_contention__DOT__m0__DOT__bitcnt;
    __Vdly__tb_contention__DOT__m1__DOT__state = vlSelf->tb_contention__DOT__m1__DOT__state;
    __Vdly__tb_contention__DOT__m1__DOT__shreg = vlSelf->tb_contention__DOT__m1__DOT__shreg;
    __Vdly__tb_contention__DOT__m0__DOT__state = vlSelf->tb_contention__DOT__m0__DOT__state;
    __Vdly__tb_contention__DOT__m0__DOT__shreg = vlSelf->tb_contention__DOT__m0__DOT__shreg;
    __Vdly__tb_contention__DOT__rdy1 = vlSelf->tb_contention__DOT__rdy1;
    __Vdly__tb_contention__DOT__rdy0 = vlSelf->tb_contention__DOT__rdy0;
    __Vdly__tb_contention__DOT__csb1 = vlSelf->tb_contention__DOT__csb1;
    __Vdly__tb_contention__DOT__csb0 = vlSelf->tb_contention__DOT__csb0;
    if (vlSelf->tb_contention__DOT__resetn) {
        if (((IData)(vlSelf->tb_contention__DOT__req0) 
             & (IData)(vlSelf->tb_contention__DOT__req1))) {
            vlSelf->tb_contention__DOT__contended = 
                ((IData)(1U) + vlSelf->tb_contention__DOT__contended);
        }
        if ((IData)((3U == (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock)))) {
            vlSelf->tb_contention__DOT__both_granted 
                = ((IData)(1U) + vlSelf->tb_contention__DOT__both_granted);
        }
        if (((IData)(vlSelf->tb_contention__DOT__req1) 
             & (~ ((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                   >> 1U)))) {
            vlSelf->tb_contention__DOT__m1_stall = 
                ((IData)(1U) + vlSelf->tb_contention__DOT__m1_stall);
        }
        __Vdly__tb_contention__DOT__rdy1 = 0U;
        if ((0U == (IData)(vlSelf->tb_contention__DOT__m1__DOT__state))) {
            if (((IData)(vlSelf->tb_contention__DOT__sel1) 
                 & (~ (IData)(vlSelf->tb_contention__DOT__rdy1)))) {
                if (((~ (vlSelf->tb_contention__DOT__addr1 
                         >> 2U)) & (0U != (IData)(vlSelf->tb_contention__DOT__wstrb1)))) {
                    if ((0xfU != (0xfU & vlSelf->tb_contention__DOT__wd1))) {
                        if ((2U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
                            __Vdly__tb_contention__DOT__csb1 
                                = (0xfU & vlSelf->tb_contention__DOT__wd1);
                            vlSelf->tb_contention__DOT__m1__DOT__hold = 1U;
                            __Vdly__tb_contention__DOT__rdy1 = 1U;
                        }
                    } else {
                        __Vdly__tb_contention__DOT__csb1 = 0xfU;
                        vlSelf->tb_contention__DOT__m1__DOT__hold = 0U;
                        vlSelf->tb_contention__DOT__rd1 = 0xfU;
                        __Vdly__tb_contention__DOT__rdy1 = 1U;
                    }
                } else if (((vlSelf->tb_contention__DOT__addr1 
                             >> 2U) & (0U != (IData)(vlSelf->tb_contention__DOT__wstrb1)))) {
                    if ((2U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
                        __Vdly__tb_contention__DOT__m1__DOT__shreg 
                            = (0xffU & vlSelf->tb_contention__DOT__wd1);
                        __Vdly__tb_contention__DOT__m1__DOT__bitcnt = 0U;
                        __Vdly__tb_contention__DOT__m1__DOT__dc = 3U;
                        __Vdly__tb_contention__DOT__m1__DOT__state = 1U;
                    }
                } else {
                    vlSelf->tb_contention__DOT__rd1 
                        = ((4U & vlSelf->tb_contention__DOT__addr1)
                            ? (IData)(vlSelf->tb_contention__DOT__m1__DOT__rxreg)
                            : (IData)(vlSelf->tb_contention__DOT__csb1));
                    __Vdly__tb_contention__DOT__rdy1 = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->tb_contention__DOT__m1__DOT__state))) {
            if ((2U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
                if ((0U == (IData)(vlSelf->tb_contention__DOT__m1__DOT__dc))) {
                    __Vdly__tb_contention__DOT__m1__DOT__dc = 3U;
                    __Vdly__tb_contention__DOT__m1__DOT__state = 2U;
                } else {
                    __Vdly__tb_contention__DOT__m1__DOT__dc 
                        = (0xffffU & ((IData)(vlSelf->tb_contention__DOT__m1__DOT__dc) 
                                      - (IData)(1U)));
                }
            }
        } else if ((2U == (IData)(vlSelf->tb_contention__DOT__m1__DOT__state))) {
            if ((2U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
                if ((0U == (IData)(vlSelf->tb_contention__DOT__m1__DOT__dc))) {
                    vlSelf->tb_contention__DOT__m1__DOT__rxreg 
                        = ((0xfeU & ((IData)(vlSelf->tb_contention__DOT__m1__DOT__rxreg) 
                                     << 1U)) | (IData)(vlSelf->tb_contention__DOT__miso0));
                    if ((7U == (IData)(vlSelf->tb_contention__DOT__m1__DOT__bitcnt))) {
                        __Vdly__tb_contention__DOT__m1__DOT__state = 3U;
                    } else {
                        __Vdly__tb_contention__DOT__m1__DOT__shreg 
                            = (0xfeU & ((IData)(vlSelf->tb_contention__DOT__m1__DOT__shreg) 
                                        << 1U));
                        __Vdly__tb_contention__DOT__m1__DOT__bitcnt 
                            = (0xfU & ((IData)(1U) 
                                       + (IData)(vlSelf->tb_contention__DOT__m1__DOT__bitcnt)));
                        __Vdly__tb_contention__DOT__m1__DOT__dc = 3U;
                        __Vdly__tb_contention__DOT__m1__DOT__state = 1U;
                    }
                } else {
                    __Vdly__tb_contention__DOT__m1__DOT__dc 
                        = (0xffffU & ((IData)(vlSelf->tb_contention__DOT__m1__DOT__dc) 
                                      - (IData)(1U)));
                }
            }
        } else if ((3U == (IData)(vlSelf->tb_contention__DOT__m1__DOT__state))) {
            __Vdly__tb_contention__DOT__rdy1 = 1U;
            __Vdly__tb_contention__DOT__m1__DOT__state = 0U;
        }
        __Vdly__tb_contention__DOT__rdy0 = 0U;
        if ((0U == (IData)(vlSelf->tb_contention__DOT__m0__DOT__state))) {
            if (((IData)(vlSelf->tb_contention__DOT__sel0) 
                 & (~ (IData)(vlSelf->tb_contention__DOT__rdy0)))) {
                if (((~ (vlSelf->tb_contention__DOT__addr0 
                         >> 2U)) & (0U != (IData)(vlSelf->tb_contention__DOT__wstrb0)))) {
                    if ((0xfU != (0xfU & vlSelf->tb_contention__DOT__wd0))) {
                        if ((1U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
                            __Vdly__tb_contention__DOT__csb0 
                                = (0xfU & vlSelf->tb_contention__DOT__wd0);
                            vlSelf->tb_contention__DOT__m0__DOT__hold = 1U;
                            __Vdly__tb_contention__DOT__rdy0 = 1U;
                        }
                    } else {
                        __Vdly__tb_contention__DOT__csb0 = 0xfU;
                        vlSelf->tb_contention__DOT__m0__DOT__hold = 0U;
                        vlSelf->tb_contention__DOT__rd0 = 0xfU;
                        __Vdly__tb_contention__DOT__rdy0 = 1U;
                    }
                } else if (((vlSelf->tb_contention__DOT__addr0 
                             >> 2U) & (0U != (IData)(vlSelf->tb_contention__DOT__wstrb0)))) {
                    if ((1U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
                        __Vdly__tb_contention__DOT__m0__DOT__shreg 
                            = (0xffU & vlSelf->tb_contention__DOT__wd0);
                        __Vdly__tb_contention__DOT__m0__DOT__bitcnt = 0U;
                        __Vdly__tb_contention__DOT__m0__DOT__dc = 3U;
                        __Vdly__tb_contention__DOT__m0__DOT__state = 1U;
                    }
                } else {
                    vlSelf->tb_contention__DOT__rd0 
                        = ((4U & vlSelf->tb_contention__DOT__addr0)
                            ? (IData)(vlSelf->tb_contention__DOT__m0__DOT__rxreg)
                            : (IData)(vlSelf->tb_contention__DOT__csb0));
                    __Vdly__tb_contention__DOT__rdy0 = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->tb_contention__DOT__m0__DOT__state))) {
            if ((1U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
                if ((0U == (IData)(vlSelf->tb_contention__DOT__m0__DOT__dc))) {
                    __Vdly__tb_contention__DOT__m0__DOT__dc = 3U;
                    __Vdly__tb_contention__DOT__m0__DOT__state = 2U;
                } else {
                    __Vdly__tb_contention__DOT__m0__DOT__dc 
                        = (0xffffU & ((IData)(vlSelf->tb_contention__DOT__m0__DOT__dc) 
                                      - (IData)(1U)));
                }
            }
        } else if ((2U == (IData)(vlSelf->tb_contention__DOT__m0__DOT__state))) {
            if ((1U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
                if ((0U == (IData)(vlSelf->tb_contention__DOT__m0__DOT__dc))) {
                    vlSelf->tb_contention__DOT__m0__DOT__rxreg 
                        = ((0xfeU & ((IData)(vlSelf->tb_contention__DOT__m0__DOT__rxreg) 
                                     << 1U)) | (IData)(vlSelf->tb_contention__DOT__miso0));
                    if ((7U == (IData)(vlSelf->tb_contention__DOT__m0__DOT__bitcnt))) {
                        __Vdly__tb_contention__DOT__m0__DOT__state = 3U;
                    } else {
                        __Vdly__tb_contention__DOT__m0__DOT__shreg 
                            = (0xfeU & ((IData)(vlSelf->tb_contention__DOT__m0__DOT__shreg) 
                                        << 1U));
                        __Vdly__tb_contention__DOT__m0__DOT__bitcnt 
                            = (0xfU & ((IData)(1U) 
                                       + (IData)(vlSelf->tb_contention__DOT__m0__DOT__bitcnt)));
                        __Vdly__tb_contention__DOT__m0__DOT__dc = 3U;
                        __Vdly__tb_contention__DOT__m0__DOT__state = 1U;
                    }
                } else {
                    __Vdly__tb_contention__DOT__m0__DOT__dc 
                        = (0xffffU & ((IData)(vlSelf->tb_contention__DOT__m0__DOT__dc) 
                                      - (IData)(1U)));
                }
            }
        } else if ((3U == (IData)(vlSelf->tb_contention__DOT__m0__DOT__state))) {
            __Vdly__tb_contention__DOT__rdy0 = 1U;
            __Vdly__tb_contention__DOT__m0__DOT__state = 0U;
        }
    } else {
        __Vdly__tb_contention__DOT__rdy1 = 0U;
        vlSelf->tb_contention__DOT__m1__DOT__rxreg = 0U;
        __Vdly__tb_contention__DOT__m1__DOT__state = 0U;
        __Vdly__tb_contention__DOT__csb1 = 0xfU;
        __Vdly__tb_contention__DOT__m1__DOT__shreg = 0U;
        __Vdly__tb_contention__DOT__m1__DOT__bitcnt = 0U;
        __Vdly__tb_contention__DOT__m1__DOT__dc = 0U;
        vlSelf->tb_contention__DOT__rd1 = 0U;
        vlSelf->tb_contention__DOT__m1__DOT__hold = 0U;
        __Vdly__tb_contention__DOT__rdy0 = 0U;
        vlSelf->tb_contention__DOT__m0__DOT__rxreg = 0U;
        __Vdly__tb_contention__DOT__m0__DOT__state = 0U;
        __Vdly__tb_contention__DOT__csb0 = 0xfU;
        __Vdly__tb_contention__DOT__m0__DOT__shreg = 0U;
        __Vdly__tb_contention__DOT__m0__DOT__bitcnt = 0U;
        __Vdly__tb_contention__DOT__m0__DOT__dc = 0U;
        vlSelf->tb_contention__DOT__rd0 = 0U;
        vlSelf->tb_contention__DOT__m0__DOT__hold = 0U;
    }
    __Vtableidx1 = (((IData)(vlSelf->tb_contention__DOT__req1) 
                     << 4U) | (((IData)(vlSelf->tb_contention__DOT__req0) 
                                << 3U) | (((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                           << 1U) | (IData)(vlSelf->tb_contention__DOT__resetn))));
    if (Vtb_contention__ConstPool__TABLE_h88787653_0
        [__Vtableidx1]) {
        __Vdly__tb_contention__DOT__arb__DOT__lock 
            = Vtb_contention__ConstPool__TABLE_he4acd4bf_0
            [__Vtableidx1];
    }
    vlSelf->tb_contention__DOT__m1__DOT__bitcnt = __Vdly__tb_contention__DOT__m1__DOT__bitcnt;
    vlSelf->tb_contention__DOT__m1__DOT__dc = __Vdly__tb_contention__DOT__m1__DOT__dc;
    vlSelf->tb_contention__DOT__m1__DOT__shreg = __Vdly__tb_contention__DOT__m1__DOT__shreg;
    vlSelf->tb_contention__DOT__m1__DOT__state = __Vdly__tb_contention__DOT__m1__DOT__state;
    vlSelf->tb_contention__DOT__rdy1 = __Vdly__tb_contention__DOT__rdy1;
    vlSelf->tb_contention__DOT__csb1 = __Vdly__tb_contention__DOT__csb1;
    vlSelf->tb_contention__DOT__m0__DOT__bitcnt = __Vdly__tb_contention__DOT__m0__DOT__bitcnt;
    vlSelf->tb_contention__DOT__m0__DOT__dc = __Vdly__tb_contention__DOT__m0__DOT__dc;
    vlSelf->tb_contention__DOT__m0__DOT__shreg = __Vdly__tb_contention__DOT__m0__DOT__shreg;
    vlSelf->tb_contention__DOT__m0__DOT__state = __Vdly__tb_contention__DOT__m0__DOT__state;
    vlSelf->tb_contention__DOT__rdy0 = __Vdly__tb_contention__DOT__rdy0;
    vlSelf->tb_contention__DOT__csb0 = __Vdly__tb_contention__DOT__csb0;
    vlSelf->tb_contention__DOT__arb__DOT__lock = __Vdly__tb_contention__DOT__arb__DOT__lock;
    vlSelf->tb_contention__DOT__req1 = ((IData)(vlSelf->tb_contention__DOT__m1__DOT__hold) 
                                        | ((IData)(vlSelf->tb_contention__DOT__sel1) 
                                           & ((~ (IData)(vlSelf->tb_contention__DOT__rdy1)) 
                                              & ((~ 
                                                  (vlSelf->tb_contention__DOT__addr1 
                                                   >> 2U)) 
                                                 & ((0U 
                                                     != (IData)(vlSelf->tb_contention__DOT__wstrb1)) 
                                                    & (0xfU 
                                                       != 
                                                       (0xfU 
                                                        & vlSelf->tb_contention__DOT__wd1)))))));
    vlSelf->tb_contention__DOT__req0 = ((IData)(vlSelf->tb_contention__DOT__m0__DOT__hold) 
                                        | ((IData)(vlSelf->tb_contention__DOT__sel0) 
                                           & ((~ (IData)(vlSelf->tb_contention__DOT__rdy0)) 
                                              & ((~ 
                                                  (vlSelf->tb_contention__DOT__addr0 
                                                   >> 2U)) 
                                                 & ((0U 
                                                     != (IData)(vlSelf->tb_contention__DOT__wstrb0)) 
                                                    & (0xfU 
                                                       != 
                                                       (0xfU 
                                                        & vlSelf->tb_contention__DOT__wd0)))))));
    if ((1U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))) {
        vlSelf->tb_contention__DOT__bus_sck = ((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                               & (2U 
                                                  == (IData)(vlSelf->tb_contention__DOT__m0__DOT__state)));
        vlSelf->tb_contention__DOT__bus_csb = vlSelf->tb_contention__DOT__csb0;
    } else {
        vlSelf->tb_contention__DOT__bus_sck = (IData)(
                                                      (((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                                        >> 1U) 
                                                       & (2U 
                                                          == (IData)(vlSelf->tb_contention__DOT__m1__DOT__state))));
        vlSelf->tb_contention__DOT__bus_csb = ((2U 
                                                & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))
                                                ? (IData)(vlSelf->tb_contention__DOT__csb1)
                                                : 0xfU);
    }
}

VL_INLINE_OPT void Vtb_contention___024root___nba_sequent__TOP__1(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_sequent__TOP__1\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    vlSelf->tb_contention__DOT__eep__DOT__unnamedblk2__DOT__i = 0x40U;
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_contention__DOT__eep__DOT__wtouch[__Vilp] = 0U;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->tb_contention__DOT__eep__DOT__phase = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__bit_cnt = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__addr = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__addr_idx = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__tx_cnt = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__wcount = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__cmd = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__so_oe = 0U;
}

VL_INLINE_OPT void Vtb_contention___024root___nba_sequent__TOP__2(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_sequent__TOP__2\n"); );
    // Init
    CData/*0:0*/ __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout;
    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout = 0;
    IData/*23:0*/ __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a;
    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a = 0;
    // Body
    vlSelf->tb_contention__DOT__eep__DOT__addr_idx = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__phase = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__bit_cnt = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__so_oe = 0U;
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((4U != (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
                       & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
                      & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
                     & (~ ([&]() {
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                        = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                                    __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                        = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                            ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               || (0x4000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                            : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                               && (0x6000U 
                                                   <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                                }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
                }
            }
        }
    }
    if ((6U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((1U & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip)))) {
            vlSelf->tb_contention__DOT__eep__DOT__wel = 1U;
        }
    } else if ((4U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if ((1U & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip)))) {
            vlSelf->tb_contention__DOT__eep__DOT__wel = 0U;
        }
    } else if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if (((((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
               & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip))) 
              & VL_LTS_III(32, 0U, vlSelf->tb_contention__DOT__eep__DOT__wcount)) 
             & (~ ([&]() {
                            __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a 
                                = vlSelf->tb_contention__DOT__eep__DOT__waddr;
                            __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout 
                                = ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp1)
                                    ? ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                       || (0x4000U 
                                           <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a))
                                    : ((IData)(vlSelf->tb_contention__DOT__eep__DOT__bp0) 
                                       && (0x6000U 
                                           <= __Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__a)));
                        }(), (IData)(__Vfunc_tb_contention__DOT__eep__DOT__region_protected__90__Vfuncout))))) {
            vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base 
                = (vlSelf->tb_contention__DOT__eep__DOT__waddr 
                   - VL_MODDIVS_III(32, vlSelf->tb_contention__DOT__eep__DOT__waddr, (IData)(0x40U)));
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base)] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0U];
            }
            vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__i = 0x40U;
            vlSelf->tb_contention__DOT__eep__DOT__ev_twc.fire();
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [1U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(1U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [1U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [2U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(2U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [2U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [3U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(3U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [3U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [4U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(4U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [4U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [5U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(5U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [5U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [6U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(6U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [6U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [7U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(7U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [7U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [8U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(8U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [8U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [9U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(9U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [9U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0xaU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xaU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0xaU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0xbU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xbU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0xbU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0xcU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xcU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0xcU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0xdU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xdU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0xdU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0xeU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xeU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0xeU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0xfU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0xfU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0xfU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x10U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x10U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x10U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x11U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x11U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x11U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x12U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x12U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x12U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x13U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x13U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x13U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x14U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x14U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x14U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x15U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x15U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x15U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x16U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x16U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x16U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x17U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x17U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x17U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x18U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x18U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x18U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x19U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x19U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x19U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x1aU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1aU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x1aU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x1bU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1bU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x1bU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x1cU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1cU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x1cU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x1dU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1dU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x1dU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x1eU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1eU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x1eU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x1fU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x1fU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x1fU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x20U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x20U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x20U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x21U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x21U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x21U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x22U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x22U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x22U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x23U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x23U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x23U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x24U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x24U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x24U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x25U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x25U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x25U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x26U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x26U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x26U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x27U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x27U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x27U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x28U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x28U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x28U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x29U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x29U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x29U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x2aU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2aU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x2aU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x2bU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2bU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x2bU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x2cU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2cU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x2cU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x2dU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2dU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x2dU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x2eU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2eU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x2eU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x2fU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x2fU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x2fU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x30U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x30U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x30U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x31U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x31U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x31U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x32U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x32U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x32U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x33U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x33U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x33U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x34U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x34U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x34U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x35U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x35U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x35U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x36U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x36U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x36U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x37U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x37U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x37U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x38U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x38U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x38U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x39U]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x39U) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x39U];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x3aU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3aU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x3aU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x3bU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3bU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x3bU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x3cU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3cU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x3cU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x3dU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3dU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x3dU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x3eU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3eU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x3eU];
            }
            if (vlSelf->tb_contention__DOT__eep__DOT__wtouch
                [0x3fU]) {
                vlSelf->tb_contention__DOT__eep__DOT__mem[(0x7fffU 
                                                           & ((IData)(0x3fU) 
                                                              + vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base))] 
                    = vlSelf->tb_contention__DOT__eep__DOT__wbuf
                    [0x3fU];
            }
        }
    } else if ((1U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
        if (((IData)(vlSelf->tb_contention__DOT__eep__DOT__wel) 
             & (~ (IData)(vlSelf->tb_contention__DOT__eep__DOT__wip)))) {
            vlSelf->tb_contention__DOT__eep__DOT__wpen 
                = (1U & ((IData)(vlSelf->tb_contention__DOT__eep__DOT__new_sr) 
                         >> 7U));
            vlSelf->tb_contention__DOT__eep__DOT__bp1 
                = (1U & ((IData)(vlSelf->tb_contention__DOT__eep__DOT__new_sr) 
                         >> 3U));
            vlSelf->tb_contention__DOT__eep__DOT__bp0 
                = (1U & ((IData)(vlSelf->tb_contention__DOT__eep__DOT__new_sr) 
                         >> 2U));
            vlSelf->tb_contention__DOT__eep__DOT__ev_twc.fire();
        }
    }
    vlSelf->tb_contention__DOT__eep__DOT__cmd = 0U;
    vlSelf->tb_contention__DOT__eep__DOT__wcount = 0U;
}

VL_INLINE_OPT void Vtb_contention___024root___nba_sequent__TOP__3(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_sequent__TOP__3\n"); );
    // Body
    vlSelf->tb_contention__DOT__wl__DOT__phase = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__bit_cnt = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__tx_cnt = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__so_oe = 0U;
}

VL_INLINE_OPT void Vtb_contention___024root___nba_sequent__TOP__4(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_sequent__TOP__4\n"); );
    // Body
    vlSelf->tb_contention__DOT__wl__DOT__bit_cnt = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__phase = 0U;
    vlSelf->tb_contention__DOT__wl__DOT__so_oe = 0U;
    if ((0x40U == (IData)(vlSelf->tb_contention__DOT__wl__DOT__cmd))) {
        vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__nbytes 
            = (vlSelf->tb_contention__DOT__wl__DOT__pcount 
               - (IData)(1U));
        vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_rx 
            = (VL_LTES_III(32, 1U, vlSelf->tb_contention__DOT__wl__DOT__pcount)
                ? ((0x20U >= (0x3fU & (vlSelf->tb_contention__DOT__wl__DOT__pcount 
                                       - (IData)(1U))))
                    ? vlSelf->tb_contention__DOT__wl__DOT__pbuf
                   [(0x3fU & (vlSelf->tb_contention__DOT__wl__DOT__pcount 
                              - (IData)(1U)))] : 0U)
                : 0U);
        vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_calc = 0U;
        vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_LTS_III(32, vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i, vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__nbytes)) {
            vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_calc 
                = ((IData)(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_calc) 
                   ^ ((0x20U >= (0x3fU & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i))
                       ? vlSelf->tb_contention__DOT__wl__DOT__pbuf
                      [(0x3fU & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i)]
                       : 0U));
            vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i);
        }
        if (((VL_GTS_III(32, 1U, vlSelf->tb_contention__DOT__wl__DOT__pcount) 
              | (vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__nbytes 
                 != (IData)(vlSelf->tb_contention__DOT__wl__DOT__wp_len))) 
             | ((IData)(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_calc) 
                != (IData)(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_rx)))) {
            vlSelf->tb_contention__DOT__wl__DOT__f_err = 1U;
            vlSelf->tb_contention__DOT__wl__DOT__rescode = 0x15U;
            if ((1U & vlSelf->tb_contention__DOT__wl__DOT__cfg
                 [0U])) {
                vlSelf->tb_contention__DOT__wl__DOT__irq = 1U;
            }
        } else if (VL_LTES_III(32, 4U, vlSelf->tb_contention__DOT__wl__DOT__fifo_count)) {
            vlSelf->tb_contention__DOT__wl__DOT__f_err = 1U;
            vlSelf->tb_contention__DOT__wl__DOT__rescode = 0x15U;
            if ((1U & vlSelf->tb_contention__DOT__wl__DOT__cfg
                 [0U])) {
                vlSelf->tb_contention__DOT__wl__DOT__irq = 1U;
            }
        } else {
            vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__slot 
                = VL_MODDIVS_III(32, (vlSelf->tb_contention__DOT__wl__DOT__fifo_head 
                                      + vlSelf->tb_contention__DOT__wl__DOT__fifo_count), (IData)(4U));
            vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i = 0U;
            while (VL_LTS_III(32, vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i, vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__nbytes)) {
                vlSelf->tb_contention__DOT__wl__DOT__fifo_pl[(3U 
                                                              & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__slot)][(0x1fU 
                                                                                & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i)] 
                    = ((0x20U >= (0x3fU & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i))
                        ? vlSelf->tb_contention__DOT__wl__DOT__pbuf
                       [(0x3fU & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i)]
                        : 0U);
                vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i 
                    = ((IData)(1U) + vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i);
            }
            vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[(3U 
                                                          & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__slot)] 
                = (0xffU & vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__nbytes);
            vlSelf->tb_contention__DOT__wl__DOT__fifo_count 
                = ((IData)(1U) + vlSelf->tb_contention__DOT__wl__DOT__fifo_count);
        }
    } else if ((0x50U == (IData)(vlSelf->tb_contention__DOT__wl__DOT__cmd))) {
        vlSelf->tb_contention__DOT__wl__DOT__f_done = 0U;
        vlSelf->tb_contention__DOT__wl__DOT__f_err = 0U;
        vlSelf->tb_contention__DOT__wl__DOT__irq = 0U;
    }
    vlSelf->tb_contention__DOT__wl__DOT__cmd = 0U;
}

VL_INLINE_OPT void Vtb_contention___024root___nba_sequent__TOP__5(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_sequent__TOP__5\n"); );
    // Body
    if (((~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n)) 
         & (IData)(vlSelf->tb_contention__DOT__wl__DOT__so_oe))) {
        vlSelf->tb_contention__DOT__wl__DOT__so_bit 
            = (1U & ((IData)(vlSelf->tb_contention__DOT__wl__DOT__tx) 
                     >> 7U));
        vlSelf->tb_contention__DOT__wl__DOT__tx = (0xfeU 
                                                   & ((IData)(vlSelf->tb_contention__DOT__wl__DOT__tx) 
                                                      << 1U));
        if ((7U == (IData)(vlSelf->tb_contention__DOT__wl__DOT__tx_cnt))) {
            vlSelf->tb_contention__DOT__wl__DOT__tx_cnt = 0U;
            if ((7U == (IData)(vlSelf->tb_contention__DOT__wl__DOT__phase))) {
                vlSelf->tb_contention__DOT__wl__DOT__tx 
                    = vlSelf->tb_contention__DOT__wl__DOT__status;
            } else {
                vlSelf->tb_contention__DOT__wl__DOT__oidx 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->tb_contention__DOT__wl__DOT__oidx)));
                vlSelf->tb_contention__DOT__wl__DOT__tx 
                    = (((IData)(vlSelf->tb_contention__DOT__wl__DOT__oidx) 
                        < (IData)(vlSelf->tb_contention__DOT__wl__DOT__olen))
                        ? vlSelf->tb_contention__DOT__wl__DOT__obuf
                       [vlSelf->tb_contention__DOT__wl__DOT__oidx]
                        : 0U);
            }
        } else {
            vlSelf->tb_contention__DOT__wl__DOT__tx_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_contention__DOT__wl__DOT__tx_cnt)));
        }
    }
    if (((~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n)) 
         & (IData)(vlSelf->tb_contention__DOT__eep__DOT__so_oe))) {
        vlSelf->tb_contention__DOT__eep__DOT__so_bit 
            = (1U & ((IData)(vlSelf->tb_contention__DOT__eep__DOT__tx) 
                     >> 7U));
        vlSelf->tb_contention__DOT__eep__DOT__tx = 
            (0xfeU & ((IData)(vlSelf->tb_contention__DOT__eep__DOT__tx) 
                      << 1U));
        if ((7U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__tx_cnt))) {
            vlSelf->tb_contention__DOT__eep__DOT__tx_cnt = 0U;
            if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__phase))) {
                vlSelf->tb_contention__DOT__eep__DOT__addr 
                    = (0x7fffU & ((IData)(1U) + vlSelf->tb_contention__DOT__eep__DOT__addr));
                vlSelf->tb_contention__DOT__eep__DOT__tx 
                    = vlSelf->tb_contention__DOT__eep__DOT__mem
                    [(0x7fffU & vlSelf->tb_contention__DOT__eep__DOT__addr)];
            } else if ((4U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__phase))) {
                vlSelf->tb_contention__DOT__eep__DOT__tx 
                    = vlSelf->tb_contention__DOT__eep__DOT__status;
            }
        } else {
            vlSelf->tb_contention__DOT__eep__DOT__tx_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_contention__DOT__eep__DOT__tx_cnt)));
        }
    }
}

VL_INLINE_OPT void Vtb_contention___024root___nba_sequent__TOP__6(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_sequent__TOP__6\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b;
    __Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b;
    __Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b = 0;
    CData/*2:0*/ __Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__a;
    __Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__a = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__d;
    __Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__d = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__wl__DOT__load_out__95__b0;
    __Vtask_tb_contention__DOT__wl__DOT__load_out__95__b0 = 0;
    CData/*7:0*/ __Vtask_tb_contention__DOT__wl__DOT__load_out__95__b1;
    __Vtask_tb_contention__DOT__wl__DOT__load_out__95__b1 = 0;
    // Body
    if ((1U & (~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n)))) {
        if ((7U == (IData)(vlSelf->tb_contention__DOT__wl__DOT__bit_cnt))) {
            __Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b 
                = ((0xfeU & ((IData)(vlSelf->tb_contention__DOT__wl__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_contention__DOT__bus_mosi));
            if ((1U & (~ ((IData)(vlSelf->tb_contention__DOT__wl__DOT__phase) 
                          >> 3U)))) {
                if ((4U & (IData)(vlSelf->tb_contention__DOT__wl__DOT__phase))) {
                    if ((1U & (~ ((IData)(vlSelf->tb_contention__DOT__wl__DOT__phase) 
                                  >> 1U)))) {
                        if ((1U & (IData)(vlSelf->tb_contention__DOT__wl__DOT__phase))) {
                            if (VL_GTES_III(32, 0x20U, vlSelf->tb_contention__DOT__wl__DOT__pcount)) {
                                vlSelf->tb_contention__DOT__wl__DOT____Vlvbound_h322bb610__0 
                                    = __Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b;
                                if ((0x20U >= (0x3fU 
                                               & vlSelf->tb_contention__DOT__wl__DOT__pcount))) {
                                    vlSelf->tb_contention__DOT__wl__DOT__pbuf[(0x3fU 
                                                                               & vlSelf->tb_contention__DOT__wl__DOT__pcount)] 
                                        = vlSelf->tb_contention__DOT__wl__DOT____Vlvbound_h322bb610__0;
                                }
                            }
                            vlSelf->tb_contention__DOT__wl__DOT__pcount 
                                = ((IData)(1U) + vlSelf->tb_contention__DOT__wl__DOT__pcount);
                        } else {
                            vlSelf->tb_contention__DOT__wl__DOT__wp_len 
                                = __Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b;
                            vlSelf->tb_contention__DOT__wl__DOT__phase = 5U;
                        }
                    }
                } else if ((2U & (IData)(vlSelf->tb_contention__DOT__wl__DOT__phase))) {
                    if ((1U & (IData)(vlSelf->tb_contention__DOT__wl__DOT__phase))) {
                        __Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__d 
                            = __Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b;
                        vlSelf->tb_contention__DOT__wl__DOT__phase = 8U;
                        __Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__a 
                            = vlSelf->tb_contention__DOT__wl__DOT__cfg_addr;
                        vlSelf->tb_contention__DOT__wl__DOT__cfg[__Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__a] 
                            = __Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__d;
                        if ((0U == (IData)(__Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__a))) {
                            if ((2U & (IData)(__Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__d))) {
                                vlSelf->tb_contention__DOT__wl__DOT__fifo_head = 0U;
                                vlSelf->tb_contention__DOT__wl__DOT__fifo_count = 0U;
                                vlSelf->tb_contention__DOT__wl__DOT__f_done = 0U;
                                vlSelf->tb_contention__DOT__wl__DOT__f_err = 0U;
                                vlSelf->tb_contention__DOT__wl__DOT__rescode = 0U;
                                vlSelf->tb_contention__DOT__wl__DOT__irq = 0U;
                            }
                            vlSelf->tb_contention__DOT__wl__DOT__cfg[0U] 
                                = (0xfdU & vlSelf->tb_contention__DOT__wl__DOT__cfg
                                   [0U]);
                            if ((1U & (~ (IData)(__Vtask_tb_contention__DOT__wl__DOT__apply_cfg__92__d)))) {
                                vlSelf->tb_contention__DOT__wl__DOT__irq = 0U;
                            }
                        }
                    } else {
                        vlSelf->tb_contention__DOT__wl__DOT__cfg_addr 
                            = (7U & (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b));
                        vlSelf->tb_contention__DOT__wl__DOT__phase = 3U;
                    }
                } else if ((1U & (IData)(vlSelf->tb_contention__DOT__wl__DOT__phase))) {
                    vlSelf->tb_contention__DOT__wl__DOT__cfg_addr 
                        = (7U & (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b));
                    vlSelf->tb_contention__DOT__wl__DOT__olen = 1U;
                    vlSelf->tb_contention__DOT__wl__DOT__oidx = 0U;
                    vlSelf->tb_contention__DOT__wl__DOT__tx_cnt = 0U;
                    vlSelf->tb_contention__DOT__wl__DOT__so_oe = 1U;
                    vlSelf->tb_contention__DOT__wl__DOT__phase = 6U;
                    vlSelf->tb_contention__DOT__wl__DOT__obuf[0U] 
                        = vlSelf->tb_contention__DOT__wl__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b))];
                    vlSelf->tb_contention__DOT__wl__DOT__tx 
                        = vlSelf->tb_contention__DOT__wl__DOT__cfg
                        [(7U & (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b))];
                } else {
                    vlSelf->tb_contention__DOT__wl__DOT__cmd 
                        = __Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b;
                    if ((0x9fU == (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b))) {
                        vlSelf->tb_contention__DOT__wl__DOT__obuf[0U] = 0x57U;
                        vlSelf->tb_contention__DOT__wl__DOT__olen = 4U;
                        vlSelf->tb_contention__DOT__wl__DOT__oidx = 0U;
                        vlSelf->tb_contention__DOT__wl__DOT__tx = 0x57U;
                        vlSelf->tb_contention__DOT__wl__DOT__tx_cnt = 0U;
                        vlSelf->tb_contention__DOT__wl__DOT__so_oe = 1U;
                        vlSelf->tb_contention__DOT__wl__DOT__phase = 6U;
                        vlSelf->tb_contention__DOT__wl__DOT__obuf[1U] = 0x13U;
                        vlSelf->tb_contention__DOT__wl__DOT__obuf[2U] = 0U;
                        vlSelf->tb_contention__DOT__wl__DOT__obuf[3U] = 1U;
                    } else if ((0x50U == (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b))) {
                        __Vtask_tb_contention__DOT__wl__DOT__load_out__95__b1 
                            = (0xffU & vlSelf->tb_contention__DOT__wl__DOT__air_count);
                        __Vtask_tb_contention__DOT__wl__DOT__load_out__95__b0 
                            = vlSelf->tb_contention__DOT__wl__DOT__rescode;
                        vlSelf->tb_contention__DOT__wl__DOT__olen = 2U;
                        vlSelf->tb_contention__DOT__wl__DOT__oidx = 0U;
                        vlSelf->tb_contention__DOT__wl__DOT__tx_cnt = 0U;
                        vlSelf->tb_contention__DOT__wl__DOT__so_oe = 1U;
                        vlSelf->tb_contention__DOT__wl__DOT__phase = 6U;
                        vlSelf->tb_contention__DOT__wl__DOT__obuf[0U] 
                            = __Vtask_tb_contention__DOT__wl__DOT__load_out__95__b0;
                        vlSelf->tb_contention__DOT__wl__DOT__obuf[1U] 
                            = __Vtask_tb_contention__DOT__wl__DOT__load_out__95__b1;
                        vlSelf->tb_contention__DOT__wl__DOT__obuf[2U] = 0U;
                        vlSelf->tb_contention__DOT__wl__DOT__obuf[3U] = 0U;
                        vlSelf->tb_contention__DOT__wl__DOT__tx 
                            = __Vtask_tb_contention__DOT__wl__DOT__load_out__95__b0;
                    } else if ((5U == (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b))) {
                        vlSelf->tb_contention__DOT__wl__DOT__so_oe = 1U;
                        vlSelf->tb_contention__DOT__wl__DOT__tx 
                            = vlSelf->tb_contention__DOT__wl__DOT__status;
                        vlSelf->tb_contention__DOT__wl__DOT__tx_cnt = 0U;
                        vlSelf->tb_contention__DOT__wl__DOT__phase = 7U;
                    } else if ((2U == (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b))) {
                        vlSelf->tb_contention__DOT__wl__DOT__phase = 1U;
                    } else if ((1U == (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b))) {
                        vlSelf->tb_contention__DOT__wl__DOT__phase = 2U;
                    } else if ((0x40U == (IData)(__Vtask_tb_contention__DOT__wl__DOT__handle_byte__91__b))) {
                        vlSelf->tb_contention__DOT__wl__DOT__phase = 4U;
                        vlSelf->tb_contention__DOT__wl__DOT__pcount = 0U;
                        vlSelf->tb_contention__DOT__wl__DOT__wp_len = 0U;
                    } else {
                        vlSelf->tb_contention__DOT__wl__DOT__phase = 8U;
                    }
                }
            }
            vlSelf->tb_contention__DOT__wl__DOT__bit_cnt = 0U;
        } else {
            vlSelf->tb_contention__DOT__wl__DOT__rx 
                = ((0xfeU & ((IData)(vlSelf->tb_contention__DOT__wl__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_contention__DOT__bus_mosi));
            vlSelf->tb_contention__DOT__wl__DOT__bit_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_contention__DOT__wl__DOT__bit_cnt)));
        }
    }
    if ((1U & (~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n)))) {
        if ((7U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__bit_cnt))) {
            __Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b 
                = ((0xfeU & ((IData)(vlSelf->tb_contention__DOT__eep__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_contention__DOT__bus_mosi));
            if ((4U & (IData)(vlSelf->tb_contention__DOT__eep__DOT__phase))) {
                if ((1U & (~ ((IData)(vlSelf->tb_contention__DOT__eep__DOT__phase) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelf->tb_contention__DOT__eep__DOT__phase))) {
                        vlSelf->tb_contention__DOT__eep__DOT__new_sr 
                            = __Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b;
                        vlSelf->tb_contention__DOT__eep__DOT__phase = 6U;
                    }
                }
            } else if ((2U & (IData)(vlSelf->tb_contention__DOT__eep__DOT__phase))) {
                if ((1U & (IData)(vlSelf->tb_contention__DOT__eep__DOT__phase))) {
                    vlSelf->tb_contention__DOT__eep__DOT__wbuf[(0x3fU 
                                                                & VL_MODDIVS_III(32, 
                                                                                (VL_MODDIVS_III(32, vlSelf->tb_contention__DOT__eep__DOT__waddr, (IData)(0x40U)) 
                                                                                + vlSelf->tb_contention__DOT__eep__DOT__wcount), (IData)(0x40U)))] 
                        = __Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b;
                    vlSelf->tb_contention__DOT__eep__DOT__wtouch[(0x3fU 
                                                                  & VL_MODDIVS_III(32, 
                                                                                (VL_MODDIVS_III(32, vlSelf->tb_contention__DOT__eep__DOT__waddr, (IData)(0x40U)) 
                                                                                + vlSelf->tb_contention__DOT__eep__DOT__wcount), (IData)(0x40U)))] = 1U;
                    vlSelf->tb_contention__DOT__eep__DOT__wcount 
                        = ((IData)(1U) + vlSelf->tb_contention__DOT__eep__DOT__wcount);
                }
            } else if ((1U & (IData)(vlSelf->tb_contention__DOT__eep__DOT__phase))) {
                vlSelf->tb_contention__DOT__eep__DOT__addr 
                    = (0x7fffU & (VL_SHIFTL_III(24,24,32, vlSelf->tb_contention__DOT__eep__DOT__addr, 8U) 
                                  | (IData)(__Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b)));
                vlSelf->tb_contention__DOT__eep__DOT__addr_idx 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->tb_contention__DOT__eep__DOT__addr_idx)));
                if ((2U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__addr_idx))) {
                    if ((3U == (IData)(vlSelf->tb_contention__DOT__eep__DOT__cmd))) {
                        vlSelf->tb_contention__DOT__eep__DOT__phase = 2U;
                        vlSelf->tb_contention__DOT__eep__DOT__so_oe = 1U;
                        vlSelf->tb_contention__DOT__eep__DOT__tx 
                            = vlSelf->tb_contention__DOT__eep__DOT__mem
                            [(0x7fffU & vlSelf->tb_contention__DOT__eep__DOT__addr)];
                        vlSelf->tb_contention__DOT__eep__DOT__tx_cnt = 0U;
                    } else {
                        vlSelf->tb_contention__DOT__eep__DOT__phase = 3U;
                        vlSelf->tb_contention__DOT__eep__DOT__waddr 
                            = vlSelf->tb_contention__DOT__eep__DOT__addr;
                        vlSelf->tb_contention__DOT__eep__DOT__wcount = 0U;
                    }
                }
            } else {
                vlSelf->tb_contention__DOT__eep__DOT__cmd 
                    = __Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b;
                if (vlSelf->tb_contention__DOT__eep__DOT__wip) {
                    if ((5U == (IData)(__Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b))) {
                        vlSelf->tb_contention__DOT__eep__DOT__phase = 4U;
                        vlSelf->tb_contention__DOT__eep__DOT__tx 
                            = vlSelf->tb_contention__DOT__eep__DOT__status;
                        vlSelf->tb_contention__DOT__eep__DOT__so_oe = 1U;
                        vlSelf->tb_contention__DOT__eep__DOT__tx_cnt = 0U;
                    } else {
                        vlSelf->tb_contention__DOT__eep__DOT__phase = 6U;
                    }
                } else if ((3U == (IData)(__Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b))) {
                    vlSelf->tb_contention__DOT__eep__DOT__phase = 1U;
                    vlSelf->tb_contention__DOT__eep__DOT__addr = 0U;
                    vlSelf->tb_contention__DOT__eep__DOT__addr_idx = 0U;
                } else if ((2U == (IData)(__Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b))) {
                    vlSelf->tb_contention__DOT__eep__DOT__phase = 1U;
                    vlSelf->tb_contention__DOT__eep__DOT__addr = 0U;
                    vlSelf->tb_contention__DOT__eep__DOT__addr_idx = 0U;
                    vlSelf->tb_contention__DOT__eep__DOT__wcount = 0U;
                } else if ((5U == (IData)(__Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b))) {
                    vlSelf->tb_contention__DOT__eep__DOT__phase = 4U;
                    vlSelf->tb_contention__DOT__eep__DOT__tx 
                        = vlSelf->tb_contention__DOT__eep__DOT__status;
                    vlSelf->tb_contention__DOT__eep__DOT__so_oe = 1U;
                    vlSelf->tb_contention__DOT__eep__DOT__tx_cnt = 0U;
                } else {
                    vlSelf->tb_contention__DOT__eep__DOT__phase 
                        = ((1U == (IData)(__Vtask_tb_contention__DOT__eep__DOT__handle_byte__89__b))
                            ? 5U : 6U);
                }
            }
            vlSelf->tb_contention__DOT__eep__DOT__bit_cnt = 0U;
        } else {
            vlSelf->tb_contention__DOT__eep__DOT__rx 
                = ((0xfeU & ((IData)(vlSelf->tb_contention__DOT__eep__DOT__rx) 
                             << 1U)) | (IData)(vlSelf->tb_contention__DOT__bus_mosi));
            vlSelf->tb_contention__DOT__eep__DOT__bit_cnt 
                = (7U & ((IData)(1U) + (IData)(vlSelf->tb_contention__DOT__eep__DOT__bit_cnt)));
        }
    }
}

VL_INLINE_OPT void Vtb_contention___024root___nba_sequent__TOP__7(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_sequent__TOP__7\n"); );
    // Body
    vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n 
        = (1U & ((IData)(vlSelf->tb_contention__DOT__bus_csb) 
                 >> 1U));
    vlSelf->tb_contention__DOT__bus_mosi = (1U & ((1U 
                                                   & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))
                                                   ? 
                                                  ((IData)(vlSelf->tb_contention__DOT__m0__DOT__shreg) 
                                                   >> 7U)
                                                   : 
                                                  ((~ 
                                                    ((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                                     >> 1U)) 
                                                   | ((IData)(vlSelf->tb_contention__DOT__m1__DOT__shreg) 
                                                      >> 7U))));
    vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n 
        = (1U & (IData)(vlSelf->tb_contention__DOT__bus_csb));
}

VL_INLINE_OPT void Vtb_contention___024root___nba_comb__TOP__2(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_comb__TOP__2\n"); );
    // Body
    vlSelf->tb_contention__DOT__so__en1 = ((~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n)) 
                                           & (IData)(vlSelf->tb_contention__DOT__wl__DOT__so_oe));
}

VL_INLINE_OPT void Vtb_contention___024root___nba_comb__TOP__3(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_comb__TOP__3\n"); );
    // Body
    vlSelf->tb_contention__DOT__so__en0 = ((~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n)) 
                                           & (IData)(vlSelf->tb_contention__DOT__eep__DOT__so_oe));
}

VL_INLINE_OPT void Vtb_contention___024root___nba_comb__TOP__4(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___nba_comb__TOP__4\n"); );
    // Body
    vlSelf->tb_contention__DOT__miso0 = (1U & ((~ ((IData)(vlSelf->tb_contention__DOT__so__en0) 
                                                   | (IData)(vlSelf->tb_contention__DOT__so__en1))) 
                                               | (((IData)(vlSelf->tb_contention__DOT__so__en0) 
                                                   & (IData)(vlSelf->tb_contention__DOT__eep__DOT__so_bit)) 
                                                  | ((IData)(vlSelf->tb_contention__DOT__so__en1) 
                                                     & (IData)(vlSelf->tb_contention__DOT__wl__DOT__so_bit)))));
}

void Vtb_contention___024root___eval_nba(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[6U] = 1U;
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[7U] = 1U;
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_sequent__TOP__4(vlSelf);
        vlSelf->__Vm_traceActivity[8U] = 1U;
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_sequent__TOP__5(vlSelf);
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_sequent__TOP__6(vlSelf);
        vlSelf->__Vm_traceActivity[9U] = 1U;
    }
    if ((0x1c4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___act_comb__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_sequent__TOP__7(vlSelf);
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
    }
    if ((0x290ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___act_comb__TOP__1(vlSelf);
    }
    if ((0x65ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_comb__TOP__2(vlSelf);
    }
    if ((0x17ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_comb__TOP__3(vlSelf);
    }
    if ((0x7fULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_contention___024root___nba_comb__TOP__4(vlSelf);
    }
}

void Vtb_contention___024root___timing_resume(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h50be730b__0.resume("@(posedge tb_contention.clk)");
    }
    if ((0x100ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h6362ce82__0.resume("@([changed] (((~ (tb_contention.wl.cfg[3'h0])[2]) & (32'sh0 < tb_contention.wl.fifo_count)) & (~ tb_contention.wl.f_busy)))");
    }
    if ((0x200ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h11505877__0.resume("@([event] tb_contention.eep.ev_twc)");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_contention___024root___timing_commit(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___timing_commit\n"); );
    // Body
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h50be730b__0.commit("@(posedge tb_contention.clk)");
    }
    if ((! (0x100ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h6362ce82__0.commit("@([changed] (((~ (tb_contention.wl.cfg[3'h0])[2]) & (32'sh0 < tb_contention.wl.fifo_count)) & (~ tb_contention.wl.f_busy)))");
    }
    if ((! (0x200ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h11505877__0.commit("@([event] tb_contention.eep.ev_twc)");
    }
}

void Vtb_contention___024root___eval_triggers__act(Vtb_contention___024root* vlSelf);

bool Vtb_contention___024root___eval_phase__act(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<10> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_contention___024root___eval_triggers__act(vlSelf);
    Vtb_contention___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_contention___024root___timing_resume(vlSelf);
        Vtb_contention___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_contention___024root___eval_phase__nba(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_contention___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_contention___024root___dump_triggers__nba(Vtb_contention___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_contention___024root___dump_triggers__act(Vtb_contention___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_contention___024root___eval(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_contention___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 20, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_contention___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/contention_test/tb/tb_contention.v", 20, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_contention___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_contention___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_contention___024root___eval_debug_assertions(Vtb_contention___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
