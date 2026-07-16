// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_spi_eeprom.h for the primary calling header

#include "Vtb_spi_eeprom__pch.h"
#include "Vtb_spi_eeprom___024root.h"

VlCoroutine Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__3(Vtb_spi_eeprom___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root___eval_initial__TOP__Vtiming__0__3\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__413__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__413__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__413__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__413__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__415__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__415__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__415__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__415__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__415__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__415__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__415__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__415__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__415__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__415__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__417__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__417__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__417__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__417__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__418__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__418__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__419__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__419__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__419__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__419__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__420__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__420__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__420__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__420__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__421__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__421__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__421__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__421__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__423__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__423__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__423__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__423__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__424__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__424__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__425__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__425__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__427__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__427__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__427__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__427__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__428__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__428__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__428__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__428__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__430__a;
    __Vtask_tb_spi_eeprom__DOT__verify_region__430__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__430__n;
    __Vtask_tb_spi_eeprom__DOT__verify_region__430__n = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__verify_region__430__tag;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__verify_region__430__rd;
    __Vtask_tb_spi_eeprom__DOT__verify_region__430__rd.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__verify_region__430__i;
    __Vtask_tb_spi_eeprom__DOT__verify_region__430__i = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__431__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__431__a = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__431__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__431__n = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_read__431__data;
    __Vtask_tb_spi_eeprom__DOT__op_read__431__data.atDefault() = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__431__b;
    __Vtask_tb_spi_eeprom__DOT__op_read__431__b = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__431__i;
    __Vtask_tb_spi_eeprom__DOT__op_read__431__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__433__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__433__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__433__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__433__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__434__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__434__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__435__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__435__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__435__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__435__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__436__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__436__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__436__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__436__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__437__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__437__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__437__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__437__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__439__cond;
    __Vtask_tb_spi_eeprom__DOT__check__439__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__439__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__440__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__441__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__441__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__441__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__444__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__444__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_wrsr__446__val;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__446__val = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__448__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__448__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__449__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__449__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__451__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__451__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__452__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__452__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__454__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__454__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__454__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__454__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__455__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__455__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__455__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__455__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__457__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__457__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__459__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__459__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__460__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__460__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__462__cond;
    __Vtask_tb_spi_eeprom__DOT__check__462__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__462__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__465__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__465__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__468__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__468__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__469__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__469__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__471__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__471__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__473__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__473__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__474__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__474__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__476__cond;
    __Vtask_tb_spi_eeprom__DOT__check__476__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__476__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__479__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__479__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_wrsr__481__val;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__481__val = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__483__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__483__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__484__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__484__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__486__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__486__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__487__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__487__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__489__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__489__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__489__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__489__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__490__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__490__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__490__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__490__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__492__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__492__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__494__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__494__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__495__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__495__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__497__cond;
    __Vtask_tb_spi_eeprom__DOT__check__497__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__497__msg;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__500__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__500__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_wrsr__502__val;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__502__val = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__504__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__504__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__505__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__505__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__507__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__507__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__508__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__508__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__510__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__510__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__510__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__510__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__511__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__511__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__511__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__511__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__513__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__513__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__515__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__515__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__516__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__516__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__miso = 0;
    CData/*0:0*/ __Vtask_tb_spi_eeprom__DOT__check__518__cond;
    __Vtask_tb_spi_eeprom__DOT__check__518__cond = 0;
    std::string __Vtask_tb_spi_eeprom__DOT__check__518__msg;
    std::string __Vtask_tb_spi_eeprom__DOT__test__519__name;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__tmatch__520__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__520__Vfuncout = 0;
    std::string __Vfunc_tb_spi_eeprom__DOT__tmatch__520__nm;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__523__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__523__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_wrsr__525__val;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__525__val = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__527__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__527__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__528__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__528__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__530__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__530__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__531__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__531__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__533__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__533__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__533__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__533__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__534__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__534__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__534__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__534__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__538__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__538__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__540__a;
    __Vtask_tb_spi_eeprom__DOT__op_write__540__a = 0;
    VlQueue<CData/*7:0*/> __Vtask_tb_spi_eeprom__DOT__op_write__540__data;
    __Vtask_tb_spi_eeprom__DOT__op_write__540__data.atDefault() = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__540__unnamedblk1__DOT__base;
    __Vtask_tb_spi_eeprom__DOT__op_write__540__unnamedblk1__DOT__base = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__540__unnamedblk1__DOT__off;
    __Vtask_tb_spi_eeprom__DOT__op_write__540__unnamedblk1__DOT__off = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_write__540__i;
    __Vtask_tb_spi_eeprom__DOT__op_write__540__i = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__542__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__542__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__send_addr__543__a;
    __Vtask_tb_spi_eeprom__DOT__send_addr__543__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__544__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__544__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__545__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__545__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__546__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__546__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__546__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__546__miso = 0;
    CData/*0:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__548__Vfuncout;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__548__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_spi_eeprom__DOT__shadow_protected__548__a;
    __Vfunc_tb_spi_eeprom__DOT__shadow_protected__548__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__wait_wip__549__sr;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__549__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__op_rdsr__550__sr;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__550__sr = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__552__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__552__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__552__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__552__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__553__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__553__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__553__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__553__miso = 0;
    IData/*31:0*/ __Vtask_tb_spi_eeprom__DOT__op_read__556__a;
    __Vtask_tb_spi_eeprom__DOT__op_read__556__a = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__558__mosi;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__mosi = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__558__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__miso = 0;
    CData/*7:0*/ __Vtask_tb_spi_eeprom__DOT__xfer__560__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = 0;
    // Body
    while (VL_GTS_III(32, 0x3cU, vlSelf->tb_spi_eeprom__DOT__k)) {
        vlSelf->tb_spi_eeprom__DOT__a = VL_MODDIVS_III(32, (IData)(
                                                                   VL_RANDOM_I()), (IData)(0x8000U));
        if (VL_GTS_III(32, 0U, vlSelf->tb_spi_eeprom__DOT__a)) {
            vlSelf->tb_spi_eeprom__DOT__a = (- vlSelf->tb_spi_eeprom__DOT__a);
        }
        vlSelf->tb_spi_eeprom__DOT__a = VL_MODDIVS_III(32, vlSelf->tb_spi_eeprom__DOT__a, (IData)(0x8000U));
        vlSelf->tb_spi_eeprom__DOT__n = ((IData)(1U) 
                                         + (IData)(
                                                   (7U 
                                                    & VL_RANDOM_I())));
        if (VL_LTS_III(32, 0x40U, (VL_MODDIVS_III(32, vlSelf->tb_spi_eeprom__DOT__a, (IData)(0x40U)) 
                                   + vlSelf->tb_spi_eeprom__DOT__n))) {
            vlSelf->tb_spi_eeprom__DOT__n = ((IData)(0x40U) 
                                             - VL_MODDIVS_III(32, vlSelf->tb_spi_eeprom__DOT__a, (IData)(0x40U)));
        }
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__413__mosi = 6U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__413__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__413__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__413__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__413__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__413__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__413__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__413__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__413__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__413__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
        vlSelf->tb_spi_eeprom__DOT__wd.renew(vlSelf->tb_spi_eeprom__DOT__n);
        vlSelf->tb_spi_eeprom__DOT__i = 0U;
        while (VL_LTS_III(32, vlSelf->tb_spi_eeprom__DOT__i, vlSelf->tb_spi_eeprom__DOT__n)) {
            vlSelf->tb_spi_eeprom__DOT__wd.at(vlSelf->tb_spi_eeprom__DOT__i) 
                = (0xffU & VL_RANDOM_I());
            vlSelf->tb_spi_eeprom__DOT__i = ((IData)(1U) 
                                             + vlSelf->tb_spi_eeprom__DOT__i);
        }
        __Vtask_tb_spi_eeprom__DOT__op_write__415__data 
            = vlSelf->tb_spi_eeprom__DOT__wd;
        __Vtask_tb_spi_eeprom__DOT__op_write__415__a 
            = vlSelf->tb_spi_eeprom__DOT__a;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__417__mosi = 2U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__417__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__417__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__417__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__417__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__417__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__417__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__417__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__417__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__417__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__send_addr__418__a 
            = __Vtask_tb_spi_eeprom__DOT__op_write__415__a;
        __Vtask_tb_spi_eeprom__DOT__xfer__419__mosi 
            = (0xffU & (__Vtask_tb_spi_eeprom__DOT__send_addr__418__a 
                        >> 8U));
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__419__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__419__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__419__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__419__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__419__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__419__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__419__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__419__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__419__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__420__mosi 
            = (0xffU & __Vtask_tb_spi_eeprom__DOT__send_addr__418__a);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__420__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__420__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__420__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__420__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__420__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__420__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__420__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__420__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__420__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__415__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__415__i, __Vtask_tb_spi_eeprom__DOT__op_write__415__data.size())) {
            __Vtask_tb_spi_eeprom__DOT__xfer__421__mosi 
                = __Vtask_tb_spi_eeprom__DOT__op_write__415__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__415__i);
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__mosi) 
                                               >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__421__miso 
                = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__mosi) 
                                               >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__421__miso 
                = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__mosi) 
                                               >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__421__miso 
                = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__mosi) 
                                               >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__421__miso 
                = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__mosi) 
                                               >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__421__miso 
                = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__mosi) 
                                               >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__421__miso 
                = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__mosi) 
                                               >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__421__miso 
                = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__421__miso 
                = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__421__miso)) 
                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            __Vtask_tb_spi_eeprom__DOT__op_write__415__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__415__i);
        }
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        if ((((IData)(vlSelf->tb_spi_eeprom__DOT__s_wel) 
              & (~ ([&]() {
                                __Vfunc_tb_spi_eeprom__DOT__shadow_protected__423__a 
                                    = __Vtask_tb_spi_eeprom__DOT__op_write__415__a;
                                __Vfunc_tb_spi_eeprom__DOT__shadow_protected__423__Vfuncout 
                                    = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                        ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                           || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__423__a))
                                        : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                           && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__423__a)));
                            }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__423__Vfuncout)))) 
             & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__415__data.size()))) {
            __Vtask_tb_spi_eeprom__DOT__op_write__415__unnamedblk1__DOT__base 
                = (__Vtask_tb_spi_eeprom__DOT__op_write__415__a 
                   - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__415__a, (IData)(0x40U)));
            __Vtask_tb_spi_eeprom__DOT__op_write__415__unnamedblk1__DOT__off 
                = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__415__a, (IData)(0x40U));
            __Vtask_tb_spi_eeprom__DOT__op_write__415__i = 0U;
            while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__415__i, __Vtask_tb_spi_eeprom__DOT__op_write__415__data.size())) {
                vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                    & (__Vtask_tb_spi_eeprom__DOT__op_write__415__unnamedblk1__DOT__base 
                                                       + 
                                                       VL_MODDIVS_III(32, 
                                                                      (__Vtask_tb_spi_eeprom__DOT__op_write__415__unnamedblk1__DOT__off 
                                                                       + __Vtask_tb_spi_eeprom__DOT__op_write__415__i), (IData)(0x40U))))] 
                    = __Vtask_tb_spi_eeprom__DOT__op_write__415__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__415__i);
                __Vtask_tb_spi_eeprom__DOT__op_write__415__i 
                    = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__415__i);
            }
            vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
        }
        __Vtask_tb_spi_eeprom__DOT__wait_wip__424__sr = 1U;
        while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__424__sr))) {
            vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               67);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__427__mosi = 5U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__mosi) 
                                               >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__427__miso 
                = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__mosi) 
                                               >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__427__miso 
                = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__mosi) 
                                               >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__427__miso 
                = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__mosi) 
                                               >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__427__miso 
                = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__mosi) 
                                               >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__427__miso 
                = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__mosi) 
                                               >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__427__miso 
                = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__mosi) 
                                               >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__427__miso 
                = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__427__miso 
                = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__427__miso)) 
                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            __Vtask_tb_spi_eeprom__DOT__xfer__428__mosi = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__mosi) 
                                               >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__428__miso 
                = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__mosi) 
                                               >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__428__miso 
                = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__mosi) 
                                               >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__428__miso 
                = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__mosi) 
                                               >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__428__miso 
                = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__mosi) 
                                               >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__428__miso 
                = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__mosi) 
                                               >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__428__miso 
                = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__mosi) 
                                               >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__428__miso 
                = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__428__miso 
                = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__428__miso)) 
                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            __Vtask_tb_spi_eeprom__DOT__op_rdsr__425__sr 
                = __Vtask_tb_spi_eeprom__DOT__xfer__428__miso;
            co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               68);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
            co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               68);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            __Vtask_tb_spi_eeprom__DOT__wait_wip__424__sr 
                = __Vtask_tb_spi_eeprom__DOT__op_rdsr__425__sr;
        }
        __Vtask_tb_spi_eeprom__DOT__verify_region__430__tag 
            = VL_SFORMATF_NX("T12[%0d]",32,vlSelf->tb_spi_eeprom__DOT__k) ;
        __Vtask_tb_spi_eeprom__DOT__verify_region__430__n 
            = vlSelf->tb_spi_eeprom__DOT__n;
        __Vtask_tb_spi_eeprom__DOT__verify_region__430__a 
            = vlSelf->tb_spi_eeprom__DOT__a;
        __Vtask_tb_spi_eeprom__DOT__op_read__431__n 
            = __Vtask_tb_spi_eeprom__DOT__verify_region__430__n;
        __Vtask_tb_spi_eeprom__DOT__op_read__431__a 
            = __Vtask_tb_spi_eeprom__DOT__verify_region__430__a;
        __Vtask_tb_spi_eeprom__DOT__op_read__431__data.renew(__Vtask_tb_spi_eeprom__DOT__op_read__431__n);
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__433__mosi = 3U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__433__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__433__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__433__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__433__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__433__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__433__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__433__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__433__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__433__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__431__b 
            = __Vtask_tb_spi_eeprom__DOT__xfer__433__miso;
        __Vtask_tb_spi_eeprom__DOT__send_addr__434__a 
            = __Vtask_tb_spi_eeprom__DOT__op_read__431__a;
        __Vtask_tb_spi_eeprom__DOT__xfer__435__mosi 
            = (0xffU & (__Vtask_tb_spi_eeprom__DOT__send_addr__434__a 
                        >> 8U));
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__435__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__435__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__435__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__435__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__435__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__435__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__435__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__435__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__435__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__436__mosi 
            = (0xffU & __Vtask_tb_spi_eeprom__DOT__send_addr__434__a);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__436__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__436__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__436__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__436__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__436__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__436__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__436__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__436__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__436__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_read__431__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_read__431__i, __Vtask_tb_spi_eeprom__DOT__op_read__431__n)) {
            __Vtask_tb_spi_eeprom__DOT__xfer__437__mosi = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__mosi) 
                                               >> 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__437__miso 
                = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 7U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__mosi) 
                                               >> 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__437__miso 
                = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 6U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__mosi) 
                                               >> 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__437__miso 
                = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 5U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__mosi) 
                                               >> 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__437__miso 
                = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 4U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__mosi) 
                                               >> 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__437__miso 
                = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 3U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__mosi) 
                                               >> 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__437__miso 
                = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 2U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & 
                                              ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__mosi) 
                                               >> 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__437__miso 
                = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__miso)) 
                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                      << 1U));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__mosi));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               59);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 1U;
            __Vtask_tb_spi_eeprom__DOT__xfer__437__miso 
                = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__437__miso)) 
                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
            co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                               nullptr, 
                                               "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                               62);
            vlSelf->__Vm_traceActivity[2U] = 1U;
            vlSelf->tb_spi_eeprom__DOT__sck = 0U;
            __Vtask_tb_spi_eeprom__DOT__op_read__431__b 
                = __Vtask_tb_spi_eeprom__DOT__xfer__437__miso;
            __Vtask_tb_spi_eeprom__DOT__op_read__431__data.at(__Vtask_tb_spi_eeprom__DOT__op_read__431__i) 
                = __Vtask_tb_spi_eeprom__DOT__op_read__431__b;
            __Vtask_tb_spi_eeprom__DOT__op_read__431__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_read__431__i);
        }
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__verify_region__430__rd 
            = __Vtask_tb_spi_eeprom__DOT__op_read__431__data;
        __Vtask_tb_spi_eeprom__DOT__verify_region__430__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__verify_region__430__i, __Vtask_tb_spi_eeprom__DOT__verify_region__430__n)) {
            __Vtask_tb_spi_eeprom__DOT__check__439__msg 
                = VL_SFORMATF_NX("%@: addr %0d exp %02x got %02x",
                                 -1,&(__Vtask_tb_spi_eeprom__DOT__verify_region__430__tag),
                                 32,VL_MODDIVS_III(32, 
                                                   (__Vtask_tb_spi_eeprom__DOT__verify_region__430__a 
                                                    + __Vtask_tb_spi_eeprom__DOT__verify_region__430__i), (IData)(0x8000U)),
                                 8,vlSelf->tb_spi_eeprom__DOT__shadow
                                 [(0x7fffU & VL_MODDIVS_III(32, 
                                                            (__Vtask_tb_spi_eeprom__DOT__verify_region__430__a 
                                                             + __Vtask_tb_spi_eeprom__DOT__verify_region__430__i), (IData)(0x8000U)))],
                                 8,__Vtask_tb_spi_eeprom__DOT__verify_region__430__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__430__i)) ;
            __Vtask_tb_spi_eeprom__DOT__check__439__cond 
                = (__Vtask_tb_spi_eeprom__DOT__verify_region__430__rd.at(__Vtask_tb_spi_eeprom__DOT__verify_region__430__i) 
                   == vlSelf->tb_spi_eeprom__DOT__shadow
                   [(0x7fffU & VL_MODDIVS_III(32, (__Vtask_tb_spi_eeprom__DOT__verify_region__430__a 
                                                   + __Vtask_tb_spi_eeprom__DOT__verify_region__430__i), (IData)(0x8000U)))]);
            if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
                vlSelf->tb_spi_eeprom__DOT__checks 
                    = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__checks);
                if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__439__cond))))) {
                    vlSelf->tb_spi_eeprom__DOT__errors 
                        = ((IData)(1U) + vlSelf->tb_spi_eeprom__DOT__errors);
                    VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__439__msg));
                }
            }
            __Vtask_tb_spi_eeprom__DOT__verify_region__430__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__verify_region__430__i);
        }
        vlSelf->tb_spi_eeprom__DOT__k = ((IData)(1U) 
                                         + vlSelf->tb_spi_eeprom__DOT__k);
    }
    __Vtask_tb_spi_eeprom__DOT__test__440__name = std::string{"T13 WPEN + WP status-register protection"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__440__name;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_spi_eeprom__DOT__test__440__name))) {
        vlSelf->tb_spi_eeprom__DOT__cur_test = VL_ATOI_N(
                                                         VL_SUBSTR_N(__Vtask_tb_spi_eeprom__DOT__test__440__name,1U,2U), 10);
    }
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__441__nm = __Vtask_tb_spi_eeprom__DOT__test__440__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__441__Vfuncout = 1U;
            goto __Vlabel17;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__441__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__441__Vfuncout = 0U;
            goto __Vlabel17;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__441__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__441__Vfuncout = 0U;
            goto __Vlabel17;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__441__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__441__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel17: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__441__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__440__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__440__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__444__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__444__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__446__val = 0x80U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__mosi = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__448__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__448__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__mosi = __Vtask_tb_spi_eeprom__DOT__op_wrsr__446__val;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__449__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__449__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__451__sr = 1U;
    if (vlSelf->tb_spi_eeprom__DOT__s_wel) {
        vlSelf->tb_spi_eeprom__DOT__s_bp = (3U & ((IData)(__Vtask_tb_spi_eeprom__DOT__op_wrsr__446__val) 
                                                  >> 2U));
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__451__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__454__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__454__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__454__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__454__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__454__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__454__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__454__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__454__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__454__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__454__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__455__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__455__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__455__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__455__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__455__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__455__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__455__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__455__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__455__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__455__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__452__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__455__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__wait_wip__451__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__452__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__459__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__459__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__460__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__460__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__457__sr = __Vtask_tb_spi_eeprom__DOT__xfer__460__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__457__sr;
    __Vtask_tb_spi_eeprom__DOT__check__462__msg = std::string{"WPEN not set"};
    __Vtask_tb_spi_eeprom__DOT__check__462__cond = 
        (1U & ((IData)(vlSelf->tb_spi_eeprom__DOT__sr) 
               >> 7U));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__462__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__462__msg));
        }
    }
    vlSelf->tb_spi_eeprom__DOT__wp_n = 0U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__465__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__465__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__mosi = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__468__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__468__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__unnamedblk2__DOT__jj 
        = __Vtask_tb_spi_eeprom__DOT__xfer__468__miso;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__mosi = 8U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__469__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__469__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__unnamedblk2__DOT__jj 
        = __Vtask_tb_spi_eeprom__DOT__xfer__469__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__473__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__473__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__474__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__474__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__471__sr = __Vtask_tb_spi_eeprom__DOT__xfer__474__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__471__sr;
    __Vtask_tb_spi_eeprom__DOT__check__476__msg = std::string{"WRSR must be BLOCKED with WPEN & WP-low"};
    __Vtask_tb_spi_eeprom__DOT__check__476__cond = 
        (0U == (3U & ((IData)(vlSelf->tb_spi_eeprom__DOT__sr) 
                      >> 2U)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__476__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__476__msg));
        }
    }
    vlSelf->tb_spi_eeprom__DOT__wp_n = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__479__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__479__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__481__val = 8U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__mosi = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__483__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__483__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__mosi = __Vtask_tb_spi_eeprom__DOT__op_wrsr__481__val;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__484__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__484__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__486__sr = 1U;
    if (vlSelf->tb_spi_eeprom__DOT__s_wel) {
        vlSelf->tb_spi_eeprom__DOT__s_bp = (3U & ((IData)(__Vtask_tb_spi_eeprom__DOT__op_wrsr__481__val) 
                                                  >> 2U));
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__486__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__489__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__489__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__489__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__489__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__489__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__489__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__489__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__489__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__489__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__489__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__490__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__490__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__490__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__490__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__490__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__490__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__490__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__490__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__490__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__490__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__487__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__490__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__wait_wip__486__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__487__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__494__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__494__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__495__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__495__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__492__sr = __Vtask_tb_spi_eeprom__DOT__xfer__495__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__492__sr;
    __Vtask_tb_spi_eeprom__DOT__check__497__msg = std::string{"WRSR must be ALLOWED with WP high"};
    __Vtask_tb_spi_eeprom__DOT__check__497__cond = 
        (2U == (3U & ((IData)(vlSelf->tb_spi_eeprom__DOT__sr) 
                      >> 2U)));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__497__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__497__msg));
        }
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__500__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__500__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__502__val = 0U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__mosi = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__504__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__504__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__mosi = __Vtask_tb_spi_eeprom__DOT__op_wrsr__502__val;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__505__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__505__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__507__sr = 1U;
    if (vlSelf->tb_spi_eeprom__DOT__s_wel) {
        vlSelf->tb_spi_eeprom__DOT__s_bp = (3U & ((IData)(__Vtask_tb_spi_eeprom__DOT__op_wrsr__502__val) 
                                                  >> 2U));
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__507__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__510__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__510__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__510__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__510__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__510__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__510__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__510__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__510__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__510__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__510__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__511__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__511__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__511__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__511__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__511__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__511__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__511__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__511__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__511__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__511__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__508__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__511__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__wait_wip__507__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__508__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__mosi = 5U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__515__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__515__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__mosi = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__516__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__516__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_rdsr__513__sr = __Vtask_tb_spi_eeprom__DOT__xfer__516__miso;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sr = __Vtask_tb_spi_eeprom__DOT__op_rdsr__513__sr;
    __Vtask_tb_spi_eeprom__DOT__check__518__msg = std::string{"WPEN/BP not cleared"};
    __Vtask_tb_spi_eeprom__DOT__check__518__cond = (IData)(
                                                           (0U 
                                                            == 
                                                            (0x8cU 
                                                             & (IData)(vlSelf->tb_spi_eeprom__DOT__sr))));
    if (vlSelf->tb_spi_eeprom__DOT__TSEL) {
        vlSelf->tb_spi_eeprom__DOT__checks = ((IData)(1U) 
                                              + vlSelf->tb_spi_eeprom__DOT__checks);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_spi_eeprom__DOT__check__518__cond))))) {
            vlSelf->tb_spi_eeprom__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_spi_eeprom__DOT__errors);
            VL_WRITEF("  [FAIL] %@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__check__518__msg));
        }
    }
    vlSelf->tb_spi_eeprom__DOT__s_bp = 0U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    __Vtask_tb_spi_eeprom__DOT__test__519__name = std::string{"T14 all BP combinations protect the right boundary"};
    if (VL_UNLIKELY(((std::string{""} != vlSelf->tb_spi_eeprom__DOT__t_name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("      ^-- %0d checks\n",32,(vlSelf->tb_spi_eeprom__DOT__checks 
                                               - vlSelf->tb_spi_eeprom__DOT__t_prev));
    }
    vlSelf->tb_spi_eeprom__DOT__t_name = __Vtask_tb_spi_eeprom__DOT__test__519__name;
    if (VL_LTS_III(32, 2U, VL_LEN_IN(__Vtask_tb_spi_eeprom__DOT__test__519__name))) {
        vlSelf->tb_spi_eeprom__DOT__cur_test = VL_ATOI_N(
                                                         VL_SUBSTR_N(__Vtask_tb_spi_eeprom__DOT__test__519__name,1U,2U), 10);
    }
    vlSelf->tb_spi_eeprom__DOT__t_prev = vlSelf->tb_spi_eeprom__DOT__checks;
    __Vfunc_tb_spi_eeprom__DOT__tmatch__520__nm = __Vtask_tb_spi_eeprom__DOT__test__519__name;
    {
        if ((std::string{""} == vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__520__Vfuncout = 1U;
            goto __Vlabel18;
        }
        if (VL_LTS_III(32, VL_LEN_IN(__Vfunc_tb_spi_eeprom__DOT__tmatch__520__nm), 
                       ((IData)(1U) + VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)))) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__520__Vfuncout = 0U;
            goto __Vlabel18;
        }
        if ((VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__520__nm,0U,
                         (VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT) 
                          - (IData)(1U))) != vlSelf->tb_spi_eeprom__DOT__TESTFILT)) {
            __Vfunc_tb_spi_eeprom__DOT__tmatch__520__Vfuncout = 0U;
            goto __Vlabel18;
        }
        __Vfunc_tb_spi_eeprom__DOT__tmatch__520__Vfuncout 
            = (std::string{" "} == VL_SUBSTR_N(__Vfunc_tb_spi_eeprom__DOT__tmatch__520__nm,
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT),
                                               VL_LEN_IN(vlSelf->tb_spi_eeprom__DOT__TESTFILT)));
        __Vlabel18: ;
    }
    vlSelf->tb_spi_eeprom__DOT__TSEL = __Vfunc_tb_spi_eeprom__DOT__tmatch__520__Vfuncout;
    if (VL_UNLIKELY(((std::string{""} != __Vtask_tb_spi_eeprom__DOT__test__519__name) 
                     & (IData)(vlSelf->tb_spi_eeprom__DOT__TSEL)))) {
        VL_WRITEF("%@\n",-1,&(__Vtask_tb_spi_eeprom__DOT__test__519__name));
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__523__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__523__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    __Vtask_tb_spi_eeprom__DOT__op_wrsr__525__val = 4U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__mosi = 1U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__527__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__527__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__mosi = __Vtask_tb_spi_eeprom__DOT__op_wrsr__525__val;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__528__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__528__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    if (vlSelf->tb_spi_eeprom__DOT__s_wel) {
        vlSelf->tb_spi_eeprom__DOT__s_bp = (3U & ((IData)(__Vtask_tb_spi_eeprom__DOT__op_wrsr__525__val) 
                                                  >> 2U));
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__wait_wip__530__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__530__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__533__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__533__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__533__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__533__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__533__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__533__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__533__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__533__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__533__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__533__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__534__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__534__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__534__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__534__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__534__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__534__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__534__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__534__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__534__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__534__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__531__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__534__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__wait_wip__530__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__531__sr;
    }
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__mosi = 6U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__538__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__538__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__s_wel = 1U;
    vlSelf->tb_spi_eeprom__DOT__wd.renew(1U);
    vlSelf->tb_spi_eeprom__DOT__wd.at(0U) = 0x31U;
    __Vtask_tb_spi_eeprom__DOT__op_write__540__data 
        = vlSelf->tb_spi_eeprom__DOT__wd;
    __Vtask_tb_spi_eeprom__DOT__op_write__540__a = 0x5fffU;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__mosi = 2U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__542__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__542__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__send_addr__543__a = __Vtask_tb_spi_eeprom__DOT__op_write__540__a;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__mosi = (0xffU 
                                                   & (__Vtask_tb_spi_eeprom__DOT__send_addr__543__a 
                                                      >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__544__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__544__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__mosi = (0xffU 
                                                   & __Vtask_tb_spi_eeprom__DOT__send_addr__543__a);
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__545__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__545__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    __Vtask_tb_spi_eeprom__DOT__op_write__540__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__540__i, __Vtask_tb_spi_eeprom__DOT__op_write__540__data.size())) {
        __Vtask_tb_spi_eeprom__DOT__xfer__546__mosi 
            = __Vtask_tb_spi_eeprom__DOT__op_write__540__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__540__i);
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__546__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__546__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__546__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__546__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__546__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__546__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__546__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__546__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__546__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_write__540__i 
            = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__540__i);
    }
    co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if ((((IData)(vlSelf->tb_spi_eeprom__DOT__s_wel) 
          & (~ ([&]() {
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__548__a 
                                = __Vtask_tb_spi_eeprom__DOT__op_write__540__a;
                            __Vfunc_tb_spi_eeprom__DOT__shadow_protected__548__Vfuncout 
                                = ((2U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp))
                                    ? ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       || VL_LTES_III(32, 0x4000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__548__a))
                                    : ((1U & (IData)(vlSelf->tb_spi_eeprom__DOT__s_bp)) 
                                       && VL_LTES_III(32, 0x6000U, __Vfunc_tb_spi_eeprom__DOT__shadow_protected__548__a)));
                        }(), (IData)(__Vfunc_tb_spi_eeprom__DOT__shadow_protected__548__Vfuncout)))) 
         & VL_LTS_III(32, 0U, __Vtask_tb_spi_eeprom__DOT__op_write__540__data.size()))) {
        __Vtask_tb_spi_eeprom__DOT__op_write__540__unnamedblk1__DOT__base 
            = (__Vtask_tb_spi_eeprom__DOT__op_write__540__a 
               - VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__540__a, (IData)(0x40U)));
        __Vtask_tb_spi_eeprom__DOT__op_write__540__unnamedblk1__DOT__off 
            = VL_MODDIVS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__540__a, (IData)(0x40U));
        __Vtask_tb_spi_eeprom__DOT__op_write__540__i = 0U;
        while (VL_LTS_III(32, __Vtask_tb_spi_eeprom__DOT__op_write__540__i, __Vtask_tb_spi_eeprom__DOT__op_write__540__data.size())) {
            vlSelf->tb_spi_eeprom__DOT__shadow[(0x7fffU 
                                                & (__Vtask_tb_spi_eeprom__DOT__op_write__540__unnamedblk1__DOT__base 
                                                   + 
                                                   VL_MODDIVS_III(32, 
                                                                  (__Vtask_tb_spi_eeprom__DOT__op_write__540__unnamedblk1__DOT__off 
                                                                   + __Vtask_tb_spi_eeprom__DOT__op_write__540__i), (IData)(0x40U))))] 
                = __Vtask_tb_spi_eeprom__DOT__op_write__540__data.at(__Vtask_tb_spi_eeprom__DOT__op_write__540__i);
            __Vtask_tb_spi_eeprom__DOT__op_write__540__i 
                = ((IData)(1U) + __Vtask_tb_spi_eeprom__DOT__op_write__540__i);
        }
        vlSelf->tb_spi_eeprom__DOT__s_wel = 0U;
    }
    __Vtask_tb_spi_eeprom__DOT__wait_wip__549__sr = 1U;
    while ((1U & (IData)(__Vtask_tb_spi_eeprom__DOT__wait_wip__549__sr))) {
        vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           67);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__552__mosi = 5U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__552__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__552__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__552__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__552__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__552__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__552__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__552__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__552__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__552__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__xfer__553__mosi = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__mosi) 
                                                >> 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__553__miso 
            = ((0x7fU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 7U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__mosi) 
                                                >> 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__553__miso 
            = ((0xbfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 6U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__mosi) 
                                                >> 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__553__miso 
            = ((0xdfU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 5U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__mosi) 
                                                >> 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__553__miso 
            = ((0xefU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 4U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__mosi) 
                                                >> 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__553__miso 
            = ((0xf7U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 3U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__mosi) 
                                                >> 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__553__miso 
            = ((0xfbU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 2U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__mosi) 
                                                >> 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__553__miso 
            = ((0xfdU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__miso)) 
               | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                   & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                  << 1U));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__mosi));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           59);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 1U;
        __Vtask_tb_spi_eeprom__DOT__xfer__553__miso 
            = ((0xfeU & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__553__miso)) 
               | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                  & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
        co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           62);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__sck = 0U;
        __Vtask_tb_spi_eeprom__DOT__op_rdsr__550__sr 
            = __Vtask_tb_spi_eeprom__DOT__xfer__553__miso;
        co_await vlSelf->__VdlySched.delay(0x493e0ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_spi_eeprom__DOT__cs_n = 1U;
        co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                           nullptr, 
                                           "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                           68);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_spi_eeprom__DOT__wait_wip__549__sr 
            = __Vtask_tb_spi_eeprom__DOT__op_rdsr__550__sr;
    }
    vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__tag = 
        std::string{"T14-BP01-below"};
    vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__n = 1U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__a = 0x5fffU;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__n 
        = vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__n;
    __Vtask_tb_spi_eeprom__DOT__op_read__556__a = vlSelf->__Vtask_tb_spi_eeprom__DOT__verify_region__555__a;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__data.renew(vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__n);
    vlSelf->tb_spi_eeprom__DOT__cs_n = 0U;
    co_await vlSelf->__VdlySched.delay(0x30d40ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__mosi = 3U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__mosi) 
                                            >> 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__miso = (
                                                   (0xefU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 4U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__mosi) 
                                            >> 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__miso = (
                                                   (0xf7U 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 3U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__mosi) 
                                            >> 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__miso = (
                                                   (0xfbU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 2U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__mosi) 
                                            >> 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__miso = (
                                                   (0xfdU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 1U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__mosi));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__558__miso = (
                                                   (0xfeU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__558__miso)) 
                                                   | ((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                      & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__op_read__556__b 
        = __Vtask_tb_spi_eeprom__DOT__xfer__558__miso;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__send_addr__559__a 
        = __Vtask_tb_spi_eeprom__DOT__op_read__556__a;
    vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi 
        = (0xffU & (vlSelf->__Vtask_tb_spi_eeprom__DOT__send_addr__559__a 
                    >> 8U));
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi) 
                                            >> 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = (
                                                   (0x7fU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__560__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 7U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi) 
                                            >> 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = (
                                                   (0xbfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__560__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 6U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi) 
                                            >> 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 1U;
    __Vtask_tb_spi_eeprom__DOT__xfer__560__miso = (
                                                   (0xdfU 
                                                    & (IData)(__Vtask_tb_spi_eeprom__DOT__xfer__560__miso)) 
                                                   | (((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                                                       & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit)) 
                                                      << 5U));
    co_await vlSelf->__VdlySched.delay(0x186a0ULL, 
                                       nullptr, "/mnt/c/Users/School/Documents/PersonalProj/AIlinearInterviewAssignment/eeprom_model/tb/tb_spi_eeprom.sv", 
                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_spi_eeprom__DOT__sck = 0U;
    vlSelf->tb_spi_eeprom__DOT__si = (1U & ((IData)(vlSelf->__Vtask_tb_spi_eeprom__DOT__xfer__560__mosi) 
                                            >> 4U));
    vlSelf->__Vm_traceActivity[2U] = 1U;
}
