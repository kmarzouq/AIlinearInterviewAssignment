// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_spi_eeprom.h for the primary calling header

#include "Vtb_spi_eeprom__pch.h"
#include "Vtb_spi_eeprom___024root.h"

VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__4(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__4\n"); );
    // Init
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__555__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__555__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__555__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__555__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__556__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__556__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__560__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__561__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__561__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__562__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__562__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__562__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__562__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__564__cond;
    __Vtask_tb_spi_eeprom__DOT__check__564__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__564__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__567__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__567__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__569__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__569__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__569__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__569__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__569__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__569__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__569__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__569__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__569__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__569__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__571__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__571__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__572__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__572__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__573__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__573__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__574__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__574__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__575__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__575__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__575__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__575__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__577__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__577__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__577__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__577__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__578__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__578__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__580__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__580__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__581__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__581__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__583__cond;
    __Vtask_tb_spi_eeprom__DOT__check__583__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__583__msg;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__584__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__584__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__584__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__584__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__584__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__584__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__584__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__584__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__584__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__585__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__585__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__585__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__585__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__585__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__587__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__587__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__588__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__588__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__589__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__589__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__590__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__590__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__591__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__591__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__591__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__591__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__593__cond;
    __Vtask_tb_spi_eeprom__DOT__check__593__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__593__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__596__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__596__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_wrsr__598__val;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__598__val = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__600__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__600__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__601__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__601__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__603__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__603__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__604__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__604__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__606__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__606__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__606__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__606__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__607__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__607__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__607__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__607__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__611__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__611__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__613__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__613__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__613__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__613__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__613__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__613__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__613__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__613__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__613__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__613__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__615__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__615__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__616__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__616__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__617__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__617__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__618__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__618__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__619__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__619__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__619__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__619__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__621__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__621__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__621__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__621__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__622__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__622__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__624__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__624__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__625__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__625__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__627__cond;
    __Vtask_tb_spi_eeprom__DOT__check__627__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__627__msg;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__628__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__628__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__628__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__628__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__628__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__628__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__628__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__628__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__628__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__629__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__629__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__629__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__629__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__629__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__631__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__631__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__632__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__632__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__633__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__633__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__634__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__634__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__635__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__635__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__635__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__635__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__637__cond;
    __Vtask_tb_spi_eeprom__DOT__check__637__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__637__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__640__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__640__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_wrsr__642__val;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__642__val = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__644__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__644__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__645__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__645__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__647__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__647__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__648__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__648__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__650__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__650__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__650__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__650__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__651__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__651__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__651__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__651__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__653__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__653__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__655__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__655__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__656__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__656__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__658__cond;
    __Vtask_tb_spi_eeprom__DOT__check__658__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__658__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__659__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__660__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__660__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__660__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__663__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__663__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__665__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__665__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__665__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__665__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__665__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__665__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__665__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__665__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__665__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__665__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__667__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__667__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__668__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__668__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__669__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__669__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__670__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__670__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__671__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__671__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__671__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__671__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__673__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__673__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__673__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__673__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__674__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__674__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__675__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__675__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__677__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__677__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__677__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__677__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__678__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__678__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__678__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__678__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__682__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__682__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__684__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__684__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__684__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__684__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__684__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__684__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__684__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__684__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__684__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__684__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__686__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__686__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__687__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__687__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__688__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__688__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__689__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__689__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__690__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__690__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__690__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__690__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__692__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__692__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__692__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__692__a = 0;
    // Body
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__560__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__560__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__560__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__560__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__560__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__mosi = (0xffU 
                                                   & vlSelf->__Vtask_tb_spi_eeprom__DOT__send_addr__559__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__561__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__561__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__556__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__556__i, vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__562__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__562__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__562__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__562__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__562__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__562__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__562__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__562__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__562__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__562__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__562__miso;
        vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__556__i) 
            = vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__556__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__556__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    __Vtask_tb_spi_eeprom__DOT__verify_region__555__rd 
        = vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__555__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__555__i, vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__564__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__tag),
                             32,VL_MODDIVS_III(32, 
                                               (vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__555__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__555__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__555__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__555__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__564__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__555__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__555__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__555__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__564__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__564__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__555__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__555__i);
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__567__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__567__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__567__miso)) 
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
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0x32U;
    __Vtask_tb_spi_eeprom__DOT__op_write__569__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__569__a = 0x6000U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__571__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__571__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__571__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__572__a = __Vtask_tb_spi_eeprom__DOT__op_write__569__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__572__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__573__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__573__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__572__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__574__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__574__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__569__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__569__i, __Vtask_tb_spi_eeprom__DOT__op_write__569__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__575__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__569__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__569__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__575__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__575__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__575__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__575__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__575__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__575__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__575__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__575__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__575__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__569__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__569__i);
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
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__577__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__569__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__577__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__577__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__577__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__577__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__569__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__569__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__569__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__569__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__569__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__569__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__569__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__569__i, __Vtask_tb_spi_eeprom__DOT__op_write__569__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__569__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__569__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__569__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__569__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__569__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__569__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__569__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__580__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__580__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__580__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__581__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__581__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__578__sr = __Vtask_tb_spi_eeprom__DOT__xfer__581__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__578__sr;
    __Vtask_tb_spi_eeprom__DOT__check__583__msg = std::string{"BP=01 boundary write started a cycle"};
    __Vtask_tb_spi_eeprom__DOT__check__583__cond = 
        (1U & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__sr)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__583__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__583__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__584__tag = 
        std::string{"T14-BP01-at"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__584__n = 1U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__584__a = 0x6000U;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__n = __Vtask_tb_spi_eeprom__DOT__verify_region__584__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__a = __Vtask_tb_spi_eeprom__DOT__verify_region__584__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__585__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__587__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__587__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__587__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__b = __Vtask_tb_spi_eeprom__DOT__xfer__587__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__588__a = __Vtask_tb_spi_eeprom__DOT__op_read__585__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__588__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__589__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__589__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__588__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__590__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__590__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__585__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__585__i, __Vtask_tb_spi_eeprom__DOT__op_read__585__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__591__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__591__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__591__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__591__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__591__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__591__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__591__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__591__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__591__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__591__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__585__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__591__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__585__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__585__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__585__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__585__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__585__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    __Vtask_tb_spi_eeprom__DOT__verify_region__584__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__585__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__584__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__584__i, __Vtask_tb_spi_eeprom__DOT__verify_region__584__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__593__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__584__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__584__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__584__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__584__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__584__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__584__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__584__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__593__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__584__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__584__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__584__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__584__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__593__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__593__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__584__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__584__i);
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__596__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__596__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__596__miso)) 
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
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__598__val = 0xcU;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__600__mosi = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__600__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__600__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__mosi = __Vtask_tb_spi_eeprom__DOT__op_wrsr__598__val;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__601__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__601__miso)) 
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
    __Vtask_tb_spi_eeprom__DOT__wait_wip__603__sr = 1U;
    if (vlSelf->tb_spi_eeprom__DOT__s_wel) {
        vlSelf->tb_spi_eeprom__DOT__s_bp = (3U & ((IData)(__Vtask_tb_spi_eeprom__DOT__op_wrsr__598__val) 
                                                  >> 2U));
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__603__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__606__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__606__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__606__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__606__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__606__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__606__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__606__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__606__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__606__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__606__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__607__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__607__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__607__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__607__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__607__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__607__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__607__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__607__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__607__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__607__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__604__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__607__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__603__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__604__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__611__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__611__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__611__miso)) 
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
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0x33U;
    __Vtask_tb_spi_eeprom__DOT__op_write__613__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__613__a = 0U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__615__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__615__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__615__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__616__a = __Vtask_tb_spi_eeprom__DOT__op_write__613__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__616__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__617__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__617__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__616__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__618__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__618__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__613__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__613__i, __Vtask_tb_spi_eeprom__DOT__op_write__613__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__619__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__613__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__613__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__619__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__619__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__619__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__619__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__619__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__619__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__619__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__619__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__619__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__613__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__613__i);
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
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__621__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__613__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__621__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__621__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__621__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__621__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__613__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__613__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__613__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__613__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__613__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__613__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__613__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__613__i, __Vtask_tb_spi_eeprom__DOT__op_write__613__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__613__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__613__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__613__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__613__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__613__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__613__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__613__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__624__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__624__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__624__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__625__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__625__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__622__sr = __Vtask_tb_spi_eeprom__DOT__xfer__625__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__622__sr;
    __Vtask_tb_spi_eeprom__DOT__check__627__msg = std::string{"BP=11 addr0 write started a cycle"};
    __Vtask_tb_spi_eeprom__DOT__check__627__cond = 
        (1U & (~ (IData)(vlSelf->tb_spi_eeprom__DOT__sr)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__627__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__627__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__verify_region__628__tag = 
        std::string{"T14-BP11-addr0"};
    __Vtask_tb_spi_eeprom__DOT__verify_region__628__n = 1U;
    __Vtask_tb_spi_eeprom__DOT__verify_region__628__a = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__n = __Vtask_tb_spi_eeprom__DOT__verify_region__628__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__a = __Vtask_tb_spi_eeprom__DOT__verify_region__628__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__629__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__631__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__631__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__631__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__b = __Vtask_tb_spi_eeprom__DOT__xfer__631__miso;
    __Vtask_tb_spi_eeprom__DOT__send_addr__632__a = __Vtask_tb_spi_eeprom__DOT__op_read__629__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__632__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__633__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__633__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__632__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__634__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__634__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_read__629__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__629__i, __Vtask_tb_spi_eeprom__DOT__op_read__629__n)) {
        __Vtask_tb_spi_eeprom__DOT__xfer__635__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__635__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__635__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__635__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__635__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__635__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__635__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__635__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__635__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__635__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__629__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__635__miso;
        __Vtask_tb_spi_eeprom__DOT__op_read__629__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__629__i) 
            = __Vtask_tb_spi_eeprom__DOT__op_read__629__b;
        __Vtask_tb_spi_eeprom__DOT__op_read__629__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__629__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    __Vtask_tb_spi_eeprom__DOT__verify_region__628__rd 
        = __Vtask_tb_spi_eeprom__DOT__op_read__629__data;
    __Vtask_tb_spi_eeprom__DOT__verify_region__628__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__628__i, __Vtask_tb_spi_eeprom__DOT__verify_region__628__n)) {
        __Vtask_tb_spi_eeprom__DOT__check__637__msg 
            = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                             -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__628__tag),
                             32,VL_MODDIVS_III(32, 
                                               (__Vtask_tb_spi_eeprom__DOT__verify_region__628__a 
                                                + __Vtask_tb_spi_eeprom__DOT__verify_region__628__i), (IData)(0x8000U)),
                             8,vlSelf->tb_spi_eeprom__DOT__shadow
                             [(0x7fffU & VL_MODDIVS_III(32, 
                                                        (__Vtask_tb_spi_eeprom__DOT__verify_region__628__a 
                                                         + __Vtask_tb_spi_eeprom__DOT__verify_region__628__i), (IData)(0x8000U)))],
                             8,__Vtask_tb_spi_eeprom__DOT__verify_region__628__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__628__i)) ;
        __Vtask_tb_spi_eeprom__DOT__check__637__cond 
            = (__Vtask_tb_spi_eeprom__DOT__verify_region__628__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__628__i) 
               == vlSelf->tb_spi_eeprom__DOT__shadow
               [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__628__a 
                                               + __Vtask_tb_spi_eeprom__DOT__verify_region__628__i), (IData)(0x8000U)))]);
        if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
            vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__checks);
            if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__637__cond))))) {
                vlSelf->tb_spi_eeprom__DOT__errors 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__637__msg));
            }
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__628__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__628__i);
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__640__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__640__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__640__miso)) 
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
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__642__val = 0U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__644__mosi = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__644__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__644__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__mosi = __Vtask_tb_spi_eeprom__DOT__op_wrsr__642__val;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__645__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__645__miso)) 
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
    if (vlSelf->tb_spi_eeprom__DOT__s_wel) {
        vlSelf->tb_spi_eeprom__DOT__s_bp = (3U & ((IData)(__Vtask_tb_spi_eeprom__DOT__op_wrsr__642__val) 
                                                  >> 2U));
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__647__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__647__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__650__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__650__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__650__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__650__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__650__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__650__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__650__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__650__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__650__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__650__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__651__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__651__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__651__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__651__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__651__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__651__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__651__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__651__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__651__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__651__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__648__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__651__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__647__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__648__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__655__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__655__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__655__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__656__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__656__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__653__sr = __Vtask_tb_spi_eeprom__DOT__xfer__656__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__653__sr;
    __Vtask_tb_spi_eeprom__DOT__check__658__msg = std::string{"BP not cleared after T14"};
    __Vtask_tb_spi_eeprom__DOT__check__658__cond = 
        (0U == (3U & ((IData)(vlSelf->tb_spi_eeprom__DOT__sr) 
                      >> 2U)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__658__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__658__msg));
        }
    }
    __Vtask_tb_spi_eeprom__DOT__test__659__name = std::string{"T15 sequential READ crosses pages (reads do NOT page-wrap)"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__659__name;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_spi_eeprom__DOT__test__659__name))) {
        vlSelf->tb_spi_eeprom__DOT__cur_test = VL_ATOI_N(
                                                         VL_SUBSTR_N(__Vtask_tb_spi_eeprom__DOT__test__659__name,1U,2U), 10);
    }
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__660__nm = __Vtask_tb_spi_eeprom__DOT__test__659__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__660__Vfuncout = 1U;
            goto __Vlabel19;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__660__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__660__Vfuncout = 0U;
            goto __Vlabel19;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__660__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__660__Vfuncout = 0U;
            goto __Vlabel19;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__660__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__660__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel19: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__660__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__659__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__659__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__663__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__663__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__663__miso)) 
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
    vlSelf->tb_spi_eeprom__DOT__wd.renew(4U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0x90U;
    vlSelf->tb_spi_eeprom__DOT__i = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(1U) = 0x91U;
    vlSelf->tb_spi_eeprom__DOT__i = 2U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(2U) = 0x92U;
    vlSelf->tb_spi_eeprom__DOT__i = 3U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(3U) = 0x93U;
    vlSelf->tb_spi_eeprom__DOT__i = 4U;
    __Vtask_tb_spi_eeprom__DOT__op_write__665__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__665__a = 0xbfcU;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__667__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__667__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__667__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__668__a = __Vtask_tb_spi_eeprom__DOT__op_write__665__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__668__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__669__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__669__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__668__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__670__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__670__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__665__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__665__i, __Vtask_tb_spi_eeprom__DOT__op_write__665__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__671__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__665__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__665__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__671__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__671__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__671__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__671__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__671__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__671__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__671__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__671__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__671__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__665__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__665__i);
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
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__673__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__665__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__673__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__673__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__673__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__673__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__665__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__665__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__665__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__665__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__665__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__665__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__665__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__665__i, __Vtask_tb_spi_eeprom__DOT__op_write__665__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__665__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__665__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__665__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__665__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__665__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__665__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__665__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__674__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__674__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        __Vtask_tb_spi_eeprom__DOT__xfer__677__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__677__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__677__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__677__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__677__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__677__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__677__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__677__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__677__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__677__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__678__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__678__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__678__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__678__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__678__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__678__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__678__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__678__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__678__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__678__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__675__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__678__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        __Vtask_tb_spi_eeprom__DOT__wait_wip__674__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__675__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__682__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__682__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__682__miso)) 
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
    vlSelf->tb_spi_eeprom__DOT__wd.renew(4U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0xb0U;
    vlSelf->tb_spi_eeprom__DOT__i = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(1U) = 0xb1U;
    vlSelf->tb_spi_eeprom__DOT__i = 2U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(2U) = 0xb2U;
    vlSelf->tb_spi_eeprom__DOT__i = 3U;
    vlSelf->tb_spi_eeprom__DOT__wd.at(3U) = 0xb3U;
    vlSelf->tb_spi_eeprom__DOT__i = 4U;
    __Vtask_tb_spi_eeprom__DOT__op_write__684__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__684__a = 0xc00U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    __Vtask_tb_spi_eeprom__DOT__xfer__686__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__686__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__686__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__687__a = __Vtask_tb_spi_eeprom__DOT__op_write__684__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__687__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__688__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__688__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__687__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__689__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__689__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__684__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__684__i, __Vtask_tb_spi_eeprom__DOT__op_write__684__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__690__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__684__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__684__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__690__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__690__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__690__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__690__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__690__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__690__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__690__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__690__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__690__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__684__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__684__i);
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
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__692__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__684__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__692__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__692__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__692__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__692__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__684__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__684__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__684__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__684__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__684__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__684__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__684__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__684__i, __Vtask_tb_spi_eeprom__DOT__op_write__684__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__684__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__684__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__684__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__684__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__684__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__684__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__684__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    vlSelf->__Vtask_tb_spi_eeprom__DOT__wait_wip__693__sr = 1U;
}
