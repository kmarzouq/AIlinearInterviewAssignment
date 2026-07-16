// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_wireless_tx__Syms.h"


VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_init_sub__TOP__0(Vtb_wireless_tx___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_wireless_tx", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+77,0,"T_AIR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+79,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+80,0,"MAXLEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+81,0,"DEVICE_ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declDouble(c+82,0,"TCK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+82,0,"TCSS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+84,0,"TCSH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+86,0,"B_IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+87,0,"B_BUSY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+88,0,"B_DONE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+89,0,"B_ERR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+33,0,"sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"cs_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"si",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"so",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+38,0,"g_air_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+39,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+40,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+41,0,"t_prev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+42,0,"cur_test",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+43,0,"TSEL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+44,0,"id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+46,0,"d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+47,0,"rc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+48,0,"aircnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+49,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+50,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declDouble(c+51,0,"t0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+53,0,"tdur",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+77,0,"T_AIR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+79,0,"FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+80,0,"MAXLEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+81,0,"DEVICE_ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+33,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"irq",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"CMD_RDID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+91,0,"CMD_RDST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+92,0,"CMD_WRCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+93,0,"CMD_RDCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+94,0,"CMD_WRPKT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+95,0,"CMD_RDACK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+96,0,"RES_ACK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+97,0,"RES_NAK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+86,0,"CFG_CTRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+87,0,"CFG_FAULT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("cfg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+55,0,"f_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+56,0,"f_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"f_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+58,0,"rescode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+9,0,"irq_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+10,0,"tx_hold",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+59,0,"f_idle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+60,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("fifo_ln", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+16+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+61,0,"fifo_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+62,0,"fifo_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+63,0,"air_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+11,0,"pcount",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+12,0,"wp_len",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+64,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+13,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+65,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+66,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+14,0,"cfg_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("obuf", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+25+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+15,0,"olen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+67,0,"oidx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+68,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+69,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+70,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+71,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+72,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+73,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+20,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+21,0,"nbytes",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+22,0,"slot",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+23,0,"crc_rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+24,0,"crc_calc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+74,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+75,0,"len",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+76,0,"good",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_init_top(Vtb_wireless_tx___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_init_top\n"); );
    // Body
    Vtb_wireless_tx___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_wireless_tx___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_wireless_tx___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_register(Vtb_wireless_tx___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_wireless_tx___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_wireless_tx___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_wireless_tx___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_wireless_tx___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_const_0_sub_0(Vtb_wireless_tx___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_const_0\n"); );
    // Init
    Vtb_wireless_tx___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_wireless_tx___024root*>(voidSelf);
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_wireless_tx___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_const_0_sub_0(Vtb_wireless_tx___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullDouble(oldp+77,(1.50000000000000000e+04));
    bufp->fullIData(oldp+79,(4U),32);
    bufp->fullIData(oldp+80,(0x20U),32);
    bufp->fullIData(oldp+81,(0x57130001U),32);
    bufp->fullDouble(oldp+82,(200.0));
    bufp->fullDouble(oldp+84,(300.0));
    bufp->fullIData(oldp+86,(0U),32);
    bufp->fullIData(oldp+87,(1U),32);
    bufp->fullIData(oldp+88,(2U),32);
    bufp->fullIData(oldp+89,(3U),32);
    bufp->fullCData(oldp+90,(0x9fU),8);
    bufp->fullCData(oldp+91,(5U),8);
    bufp->fullCData(oldp+92,(1U),8);
    bufp->fullCData(oldp+93,(2U),8);
    bufp->fullCData(oldp+94,(0x40U),8);
    bufp->fullCData(oldp+95,(0x50U),8);
    bufp->fullCData(oldp+96,(6U),8);
    bufp->fullCData(oldp+97,(0x15U),8);
}

VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_full_0_sub_0(Vtb_wireless_tx___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_full_0\n"); );
    // Init
    Vtb_wireless_tx___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_wireless_tx___024root*>(voidSelf);
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_wireless_tx___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_wireless_tx___024root__trace_full_0_sub_0(Vtb_wireless_tx___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_wireless_tx__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_wireless_tx___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[0]),8);
    bufp->fullCData(oldp+2,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[1]),8);
    bufp->fullCData(oldp+3,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[2]),8);
    bufp->fullCData(oldp+4,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[3]),8);
    bufp->fullCData(oldp+5,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[4]),8);
    bufp->fullCData(oldp+6,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[5]),8);
    bufp->fullCData(oldp+7,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[6]),8);
    bufp->fullCData(oldp+8,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg[7]),8);
    bufp->fullBit(oldp+9,((1U & vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                           [0U])));
    bufp->fullBit(oldp+10,((1U & (vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg
                                  [0U] >> 2U))));
    bufp->fullIData(oldp+11,(vlSelf->tb_wireless_tx__DOT__dut__DOT__pcount),32);
    bufp->fullCData(oldp+12,(vlSelf->tb_wireless_tx__DOT__dut__DOT__wp_len),8);
    bufp->fullCData(oldp+13,(vlSelf->tb_wireless_tx__DOT__dut__DOT__rx),8);
    bufp->fullCData(oldp+14,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cfg_addr),3);
    bufp->fullCData(oldp+15,(vlSelf->tb_wireless_tx__DOT__dut__DOT__olen),3);
    bufp->fullCData(oldp+16,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[0]),8);
    bufp->fullCData(oldp+17,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[1]),8);
    bufp->fullCData(oldp+18,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[2]),8);
    bufp->fullCData(oldp+19,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_ln[3]),8);
    bufp->fullIData(oldp+20,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+21,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__nbytes),32);
    bufp->fullIData(oldp+22,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__slot),32);
    bufp->fullCData(oldp+23,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_rx),8);
    bufp->fullCData(oldp+24,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk2__DOT__crc_calc),8);
    bufp->fullCData(oldp+25,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[0]),8);
    bufp->fullCData(oldp+26,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[1]),8);
    bufp->fullCData(oldp+27,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[2]),8);
    bufp->fullCData(oldp+28,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[3]),8);
    bufp->fullCData(oldp+29,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[4]),8);
    bufp->fullCData(oldp+30,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[5]),8);
    bufp->fullCData(oldp+31,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[6]),8);
    bufp->fullCData(oldp+32,(vlSelf->tb_wireless_tx__DOT__dut__DOT__obuf[7]),8);
    bufp->fullBit(oldp+33,(vlSelf->tb_wireless_tx__DOT__sck));
    bufp->fullBit(oldp+34,(vlSelf->tb_wireless_tx__DOT__cs_n));
    bufp->fullBit(oldp+35,(vlSelf->tb_wireless_tx__DOT__si));
    bufp->fullBit(oldp+36,(((IData)(vlSelf->tb_wireless_tx__DOT__so__en0) 
                            & (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit))));
    bufp->fullBit(oldp+37,(vlSelf->tb_wireless_tx__DOT__irq));
    bufp->fullIData(oldp+38,(vlSelf->tb_wireless_tx__DOT__g_air_count),32);
    bufp->fullIData(oldp+39,(vlSelf->tb_wireless_tx__DOT__errors),32);
    bufp->fullIData(oldp+40,(vlSelf->tb_wireless_tx__DOT__checks),32);
    bufp->fullIData(oldp+41,(vlSelf->tb_wireless_tx__DOT__t_prev),32);
    bufp->fullIData(oldp+42,(vlSelf->tb_wireless_tx__DOT__cur_test),32);
    bufp->fullBit(oldp+43,(vlSelf->tb_wireless_tx__DOT__TSEL));
    bufp->fullIData(oldp+44,(vlSelf->tb_wireless_tx__DOT__id),32);
    bufp->fullCData(oldp+45,(vlSelf->tb_wireless_tx__DOT__s),8);
    bufp->fullCData(oldp+46,(vlSelf->tb_wireless_tx__DOT__d),8);
    bufp->fullCData(oldp+47,(vlSelf->tb_wireless_tx__DOT__rc),8);
    bufp->fullCData(oldp+48,(vlSelf->tb_wireless_tx__DOT__aircnt),8);
    bufp->fullIData(oldp+49,(vlSelf->tb_wireless_tx__DOT__i),32);
    bufp->fullIData(oldp+50,(vlSelf->tb_wireless_tx__DOT__k),32);
    bufp->fullDouble(oldp+51,(vlSelf->tb_wireless_tx__DOT__t0));
    bufp->fullDouble(oldp+53,(vlSelf->tb_wireless_tx__DOT__tdur));
    bufp->fullBit(oldp+55,(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy));
    bufp->fullBit(oldp+56,(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_done));
    bufp->fullBit(oldp+57,(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_err));
    bufp->fullCData(oldp+58,(vlSelf->tb_wireless_tx__DOT__dut__DOT__rescode),8);
    bufp->fullBit(oldp+59,(((~ (IData)(vlSelf->tb_wireless_tx__DOT__dut__DOT__f_busy)) 
                            & (0U == vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count))));
    bufp->fullCData(oldp+60,(vlSelf->tb_wireless_tx__DOT__dut__DOT__status),8);
    bufp->fullIData(oldp+61,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_head),32);
    bufp->fullIData(oldp+62,(vlSelf->tb_wireless_tx__DOT__dut__DOT__fifo_count),32);
    bufp->fullIData(oldp+63,(vlSelf->tb_wireless_tx__DOT__dut__DOT__air_count),32);
    bufp->fullCData(oldp+64,(vlSelf->tb_wireless_tx__DOT__dut__DOT__phase),4);
    bufp->fullCData(oldp+65,(vlSelf->tb_wireless_tx__DOT__dut__DOT__bit_cnt),3);
    bufp->fullCData(oldp+66,(vlSelf->tb_wireless_tx__DOT__dut__DOT__cmd),8);
    bufp->fullCData(oldp+67,(vlSelf->tb_wireless_tx__DOT__dut__DOT__oidx),3);
    bufp->fullCData(oldp+68,(vlSelf->tb_wireless_tx__DOT__dut__DOT__tx),8);
    bufp->fullCData(oldp+69,(vlSelf->tb_wireless_tx__DOT__dut__DOT__tx_cnt),3);
    bufp->fullBit(oldp+70,(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_oe));
    bufp->fullBit(oldp+71,(vlSelf->tb_wireless_tx__DOT__dut__DOT__so_bit));
    bufp->fullBit(oldp+72,((1U & (~ (IData)(vlSelf->tb_wireless_tx__DOT__cs_n)))));
    bufp->fullIData(oldp+73,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+74,(vlSelf->tb_wireless_tx__DOT__dut__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+75,(vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__len),32);
    bufp->fullBit(oldp+76,(vlSelf->tb_wireless_tx__DOT__unnamedblk1__DOT__good));
}
