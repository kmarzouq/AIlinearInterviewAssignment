// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_spi_eeprom.h for the primary calling header

#include "Vtb_spi_eeprom__pch.h"
#include "Vtb_spi_eeprom___024root.h"

VL_ATTR_COLD void Vtb_spi_eeprom___024root___eval_initial__TOP(Vtb_spi_eeprom___024root* vlSelf);
VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0(Vtb_spi_eeprom___024root* vlSelf);
VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__1(Vtb_spi_eeprom___024root* vlSelf);
VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__2(Vtb_spi_eeprom___024root* vlSelf);

void Vtb_spi_eeprom___024root___eval_initial(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial\n"); );
    // Body
    Vtb_spi_eeprom___024root___eval_initial__TOP(vlSelf);
    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_eeprom__DOT__cs_n__0 
        = vlSelf->tb_spi_eeprom__DOT__cs_n;
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_eeprom__DOT__sck__0 
        = vlSelf->tb_spi_eeprom__DOT__sck;
    vlSelf->__Vtrigprevexpr___TOP__tb_spi_eeprom__DOT__dut__DOT__wip__0 
        = vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip;
}

VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__0(Vtb_spi_eeprom___024root* vlSelf);
VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1(Vtb_spi_eeprom___024root* vlSelf);
VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__2(Vtb_spi_eeprom___024root* vlSelf);
VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__3(Vtb_spi_eeprom___024root* vlSelf);
VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__4(Vtb_spi_eeprom___024root* vlSelf);
VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__5(Vtb_spi_eeprom___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    co_await Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__0(vlSelf);
    co_await Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1(vlSelf);
    co_await Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__2(vlSelf);
    co_await Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__3(vlSelf);
    co_await Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__4(vlSelf);
    co_await Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__5(vlSelf);
}

VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1____Vfork_1__0(Vtb_spi_eeprom___024root* vlSelf);
VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1____Vfork_1__1(Vtb_spi_eeprom___024root* vlSelf);

VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1\n"); );
    // Init
    VlQueue<CData/*7:0*/> tb_spi_eeprom__DOT__rd;
    tb_spi_eeprom__DOT__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__140__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__140__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__140__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__140__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__140__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__140__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__146__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__146__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__146__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__146__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__148__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__148__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__148__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__148__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__149__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__149__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__150__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__150__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__152__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__152__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__152__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__152__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__153__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__153__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__153__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__153__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__155__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__155__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__155__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__155__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__155__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__155__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__155__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__155__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__155__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__156__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__156__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__156__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__156__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__156__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__158__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__158__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__159__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__159__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__160__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__160__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__161__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__161__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__162__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__162__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__162__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__162__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__164__cond;
    __Vtask_tb_spi_eeprom__DOT__check__164__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__164__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__167__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__167__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__169__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__169__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__169__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__169__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__169__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__169__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__169__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__169__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__169__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__169__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__171__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__171__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__172__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__172__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__173__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__173__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__174__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__174__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__175__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__175__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__175__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__175__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__177__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__177__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__177__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__177__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__178__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__178__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__179__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__179__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__181__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__181__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__181__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__181__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__182__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__182__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__182__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__182__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__184__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__184__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__184__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__184__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__184__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__184__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__184__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__184__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__184__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__185__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__185__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__185__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__185__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__185__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__187__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__187__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__188__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__188__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__189__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__189__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__190__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__190__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__191__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__191__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__191__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__191__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__193__cond;
    __Vtask_tb_spi_eeprom__DOT__check__193__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__193__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__194__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__195__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__195__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__195__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__198__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__198__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__209__cond;
    __Vtask_tb_spi_eeprom__DOT__check__209__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__209__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__210__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__210__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__211__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__211__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__213__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__213__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__213__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__213__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__214__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__214__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__214__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__214__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__216__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__216__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__216__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__216__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__216__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__216__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__216__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__216__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__216__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__217__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__217__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__217__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__217__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__217__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__219__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__219__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__220__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__220__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__221__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__221__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__222__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__222__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__223__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__223__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__223__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__223__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__225__cond;
    __Vtask_tb_spi_eeprom__DOT__check__225__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__225__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__226__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__227__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__227__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__227__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__230__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__230__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__232__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__232__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__232__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__232__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__232__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__232__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__232__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__232__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__232__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__232__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__234__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__234__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__235__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__235__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__236__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__236__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__237__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__237__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__238__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__238__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__238__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__238__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__240__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__240__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__240__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__240__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__241__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__241__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__242__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__242__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__244__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__244__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__244__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__244__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__245__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__245__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__245__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__245__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__249__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__249__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__251__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__251__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__251__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__251__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__251__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__251__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__251__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__251__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__251__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__251__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__253__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__253__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__254__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__254__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__255__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__255__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__256__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__256__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__257__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__257__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__257__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__257__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__259__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__259__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__259__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__259__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__260__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__260__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__261__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__261__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__263__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__263__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__263__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__263__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__264__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__264__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__264__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__264__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__266__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__266__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__266__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__266__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__266__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__266__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__266__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__266__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__266__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__266__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__268__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__268__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__269__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__269__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__270__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__270__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__271__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__271__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__272__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__272__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__272__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__272__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__274__cond;
    __Vtask_tb_spi_eeprom__DOT__check__274__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__274__msg;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__275__cond;
    __Vtask_tb_spi_eeprom__DOT__check__275__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__275__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__276__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__277__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__277__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__277__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__280__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__280__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__284__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__284__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__miso = 0;
    // Body
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso 
        = ((0xf7U & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso)) 
           | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
               & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
              << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso 
        = ((0xfbU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso)) 
           | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
               & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
              << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso 
        = ((0xfdU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso)) 
           | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
               & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
              << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso 
        = ((0xfeU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__145__miso)) 
           | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
              & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__140__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__140__i, vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__146__mosi 
            = vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__140__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__146__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__146__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__146__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__146__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__146__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__146__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__146__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__146__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__146__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__140__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__140__i);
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
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__148__a 
                                = vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__148__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__148__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__148__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__148__Vfuncout)))) 
         & VL_LTS_III(32, 0U, vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__140__unnamedblk1__DOT__base 
            = (vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__a 
               - VL_MODDIVS_III(32, vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__140__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__140__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__140__i, vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__140__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__140__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__140__i), (IData)(0x40U))))] 
                = vlSelf->__Vtask_tb_spi_eeprom__DOT__op_write__140__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__140__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__140__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__140__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__149__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__149__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__152__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__152__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__152__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__152__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__152__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__152__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__152__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__152__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__152__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__152__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__153__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__153__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__153__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__153__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__153__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__153__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__153__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__153__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__153__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__153__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__150__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__153__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__149__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__150__sr;
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__155__tag = 
        std::string{"T7-wrap"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__155__n = 0x40U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__155__a 
        = vlSelf->tb_spi_eeprom__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__n = __Vtask_tb_spi_eeprom__DOT__verify_region__155__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__a = __Vtask_tb_spi_eeprom__DOT__verify_region__155__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__156__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__158__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__158__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__158__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__b = __Vtask_tb_spi_eeprom__DOT__xfer__158__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__159__a = __Vtask_tb_spi_eeprom__DOT__op_read__156__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__159__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__160__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__160__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__159__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__161__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__161__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__156__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__156__i, __Vtask_tb_spi_eeprom__DOT__op_read__156__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__162__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__162__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__162__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__162__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__162__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__162__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__162__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__162__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__162__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__162__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__156__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__162__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__156__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__156__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__156__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__156__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__156__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    __Vtask_tb_spi_eeprom__DOT__verify_region__155__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__156__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__155__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__155__i, __Vtask_tb_spi_eeprom__DOT__verify_region__155__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__164__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__155__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__155__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__155__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__155__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__155__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__155__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__155__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__164__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__155__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__155__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__155__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__155__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__164__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__164__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__155__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__155__i);
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__167__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__167__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__167__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(0x44U);
    vlSelf->tb_spi_eeprom__DOT__i = 0U;
    while (VL_GTS_III(32, 0x44U, vlSelf->tb_spi_eeprom__DOT__i)) {
        vlSelf->tb_spi_eeprom__DOT__wd.at(vlSelf->tb_spi_eeprom__DOT__i) 
            = (0xffU & ((IData)(0xa0U) + vlSelf->tb_spi_eeprom__DOT__i));
        vlSelf->tb_spi_eeprom__DOT__i = ((IData)(1U) 
                                         + vlSelf->tb_spi_eeprom__DOT__i);
    }
    __Vtask_tb_spi_eeprom__DOT__op_write__169__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__169__a = 0xa00U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__171__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__171__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__171__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__172__a = __Vtask_tb_spi_eeprom__DOT__op_write__169__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__172__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__173__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__173__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__172__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__174__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__174__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__169__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__169__i, __Vtask_tb_spi_eeprom__DOT__op_write__169__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__175__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__169__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__169__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__175__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__175__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__175__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__175__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__175__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__175__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__175__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__175__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__175__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__169__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__169__i);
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
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__177__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__169__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__177__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__177__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__177__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__177__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__169__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__169__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__169__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__169__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__169__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__169__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__169__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__169__i, __Vtask_tb_spi_eeprom__DOT__op_write__169__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__169__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__169__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__169__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__169__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__169__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__169__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__169__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__178__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__178__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__181__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__181__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__181__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__181__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__181__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__181__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__181__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__181__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__181__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__181__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__182__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__182__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__182__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__182__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__182__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__182__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__182__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__182__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__182__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__182__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__179__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__182__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__178__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__179__sr;
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__184__tag = 
        std::string{"T7-overwrite"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__184__n = 0x40U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__184__a = 0xa00U;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__n = __Vtask_tb_spi_eeprom__DOT__verify_region__184__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__a = __Vtask_tb_spi_eeprom__DOT__verify_region__184__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__185__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__187__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__187__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__187__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__b = __Vtask_tb_spi_eeprom__DOT__xfer__187__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__188__a = __Vtask_tb_spi_eeprom__DOT__op_read__185__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__188__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__189__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__189__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__188__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__190__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__190__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__185__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__185__i, __Vtask_tb_spi_eeprom__DOT__op_read__185__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__191__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__191__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__191__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__191__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__191__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__191__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__191__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__191__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__191__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__191__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__185__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__191__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__185__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__185__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__185__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__185__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__185__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    __Vtask_tb_spi_eeprom__DOT__verify_region__184__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__185__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__184__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__184__i, __Vtask_tb_spi_eeprom__DOT__verify_region__184__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__193__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__184__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__184__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__184__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__184__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__184__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__184__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__184__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__193__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__184__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__184__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__184__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__184__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__193__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__193__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__184__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__184__i);
    }
    __Vtask_tb_spi_eeprom__DOT__test__194__name = std::string{"T8  self-timed write-cycle duration ~ TWC"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__194__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__195__nm = __Vtask_tb_spi_eeprom__DOT__test__194__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__195__Vfuncout = 1U;
            goto __Vlabel12;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__195__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__195__Vfuncout = 0U;
            goto __Vlabel12;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__195__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__195__Vfuncout = 0U;
            goto __Vlabel12;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__195__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__195__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel12: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__195__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__194__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__194__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__198__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__198__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__198__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(1U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0x3cU;
    vlSelf->__Vfork_1__sync.init(2U, nullptr);
    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1____Vfork_1__0(vlSelf);
    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__1____Vfork_1__1(vlSelf);
    co_await vlSelf->__Vfork_1__sync.join(nullptr, 
                                          "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                          273);
    __Vtask_tb_spi_eeprom__DOT__check__209__msg = VL_SFORMATF_NX("WIP high %.0f ns, expected ~20000 ns",
                                                                 64,
                                                                 vlSelf->tb_spi_eeprom__DOT__tdur) ;
    __Vtask_tb_spi_eeprom__DOT__check__209__cond = 
        ((vlSelf->tb_spi_eeprom__DOT__tdur >= 1.90000000000000000e+04) 
         & (vlSelf->tb_spi_eeprom__DOT__tdur <= 2.20000000000000000e+04));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__209__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__209__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__210__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__210__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__213__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__213__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__213__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__213__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__213__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__213__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__213__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__213__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__213__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__213__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__214__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__214__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__214__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__214__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__214__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__214__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__214__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__214__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__214__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__214__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__211__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__214__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__210__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__211__sr;
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__216__tag = 
        std::string{"T8"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__216__n = 1U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__216__a = 0x140U;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__n = __Vtask_tb_spi_eeprom__DOT__verify_region__216__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__a = __Vtask_tb_spi_eeprom__DOT__verify_region__216__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__217__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__219__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__219__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__219__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__b = __Vtask_tb_spi_eeprom__DOT__xfer__219__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__220__a = __Vtask_tb_spi_eeprom__DOT__op_read__217__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__220__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__221__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__221__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__220__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__222__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__222__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__217__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__217__i, __Vtask_tb_spi_eeprom__DOT__op_read__217__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__223__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__223__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__223__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__223__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__223__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__223__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__223__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__223__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__223__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__223__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__217__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__223__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__217__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__217__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__217__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__217__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__217__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    __Vtask_tb_spi_eeprom__DOT__verify_region__216__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__217__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__216__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__216__i, __Vtask_tb_spi_eeprom__DOT__verify_region__216__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__225__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__216__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__216__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__216__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__216__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__216__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__216__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__216__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__225__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__216__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__216__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__216__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__216__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__225__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__225__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__216__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__216__i);
    }
    __Vtask_tb_spi_eeprom__DOT__test__226__name = std::string{"T9  sequential read roll-over at top of array"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__226__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__227__nm = __Vtask_tb_spi_eeprom__DOT__test__226__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__227__Vfuncout = 1U;
            goto __Vlabel13;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__227__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__227__Vfuncout = 0U;
            goto __Vlabel13;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__227__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__227__Vfuncout = 0U;
            goto __Vlabel13;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__227__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__227__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel13: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__227__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__226__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__226__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__230__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__230__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__230__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(1U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0xe1U;
    __Vtask_tb_spi_eeprom__DOT__op_write__232__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__232__a = 0x7fffU;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__234__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__234__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__234__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__235__a = __Vtask_tb_spi_eeprom__DOT__op_write__232__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__235__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__236__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__236__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__235__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__237__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__237__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__232__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__232__i, __Vtask_tb_spi_eeprom__DOT__op_write__232__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__238__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__232__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__232__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__238__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__238__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__238__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__238__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__238__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__238__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__238__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__238__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__238__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__232__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__232__i);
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
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__240__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__232__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__240__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__240__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__240__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__240__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__232__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__232__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__232__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__232__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__232__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__232__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__232__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__232__i, __Vtask_tb_spi_eeprom__DOT__op_write__232__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__232__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__232__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__232__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__232__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__232__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__232__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__232__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__241__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__241__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__244__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__244__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__244__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__244__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__244__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__244__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__244__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__244__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__244__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__244__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__245__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__245__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__245__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__245__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__245__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__245__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__245__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__245__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__245__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__245__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__242__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__245__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__241__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__242__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__249__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__249__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__249__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(1U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0xe2U;
    __Vtask_tb_spi_eeprom__DOT__op_write__251__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__251__a = 0U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__253__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__253__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__253__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__254__a = __Vtask_tb_spi_eeprom__DOT__op_write__251__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__254__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__255__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__255__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__254__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__256__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__256__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__251__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__251__i, __Vtask_tb_spi_eeprom__DOT__op_write__251__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__257__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__251__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__251__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__257__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__257__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__257__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__257__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__257__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__257__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__257__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__257__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__257__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__251__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__251__i);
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
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__259__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__251__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__259__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__259__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__259__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__259__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__251__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__251__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__251__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__251__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__251__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__251__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__251__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__251__i, __Vtask_tb_spi_eeprom__DOT__op_write__251__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__251__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__251__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__251__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__251__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__251__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__251__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__251__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__260__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__260__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__263__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__263__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__263__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__263__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__263__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__263__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__263__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__263__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__263__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__263__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__264__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__264__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__264__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__264__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__264__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__264__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__264__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__264__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__264__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__264__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__261__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__264__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__260__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__261__sr;
    }
    __Vtask_tb_spi_eeprom__DOT__op_read__266__n = 2U;
    __Vtask_tb_spi_eeprom__DOT__op_read__266__a = 0x7fffU;
    __Vtask_tb_spi_eeprom__DOT__op_read__266__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__266__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__268__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__268__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__268__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__266__b = __Vtask_tb_spi_eeprom__DOT__xfer__268__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__269__a = __Vtask_tb_spi_eeprom__DOT__op_read__266__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__269__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__270__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__270__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__269__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__271__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__271__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__266__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__266__i, __Vtask_tb_spi_eeprom__DOT__op_read__266__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__272__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__272__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__272__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__272__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__272__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__272__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__272__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__272__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__272__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__272__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__266__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__272__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__266__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__266__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__266__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__266__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__266__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    tb_spi_eeprom__DOT__rd = __Vtask_tb_spi_eeprom__DOT__op_read__266__data;
    __Vtask_tb_spi_eeprom__DOT__check__274__msg = std::string{"rollover byte0"};
    __Vtask_tb_spi_eeprom__DOT__check__274__cond = 
        (tb_spi_eeprom__DOT__rd.at(0U) == vlSelf->tb_spi_eeprom__DOT__shadow
         [0x7fffU]);
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__274__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__274__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__check__275__msg = std::string{"rollover wrapped to addr 0"};
    __Vtask_tb_spi_eeprom__DOT__check__275__cond = 
        (tb_spi_eeprom__DOT__rd.at(1U) == vlSelf->tb_spi_eeprom__DOT__shadow
         [0U]);
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__275__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__275__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__test__276__name = std::string{"T10 block protection via WRSR (BP1:BP0)"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__276__name;
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__277__nm = __Vtask_tb_spi_eeprom__DOT__test__276__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__277__Vfuncout = 1U;
            goto __Vlabel14;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__277__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__277__Vfuncout = 0U;
            goto __Vlabel14;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__277__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__277__Vfuncout = 0U;
            goto __Vlabel14;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__277__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__277__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel14: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__277__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__276__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__276__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__280__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__280__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__280__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_wrsr__282__val = 8U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__284__mosi = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__284__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__284__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi 
        = vlSelf->__Vtask_tb_spi_eeprom__DOT__op_wrsr__282__val;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__285__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__285__miso 
        = ((0x7fU & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__285__miso)) 
           | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
               & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
              << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
}
