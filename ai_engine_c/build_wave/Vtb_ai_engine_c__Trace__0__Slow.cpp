// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_ai_engine_c__Syms.h"


VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_init_sub__TOP__0(Vtb_ai_engine_c___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_ai_engine_c", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+122,0,"LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+124,0,"DEVICE_ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declDouble(c+125,0,"TCK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+125,0,"TCSS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+127,0,"TCSH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+129,0,"B_READY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+130,0,"B_BUSY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+131,0,"B_COEFF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+132,0,"B_RUN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+133,0,"B_ANOM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+134,0,"B_ERR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+135,0,"BIAS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+134,0,"SHIFT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+136,0,"NW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+79,0,"sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"cs_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"si",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"so",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+83,0,"irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+84,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+85,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+86,0,"t_prev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+87,0,"cur_test",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+88,0,"TSEL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->pushPrefix("g_w", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+37+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+89,0,"g_slen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+90,0,"g_th",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+91,0,"g_found",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+92,0,"g_osamp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+93,0,"g_oidx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+94,0,"id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+96,0,"d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+97,0,"code",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+98,0,"samp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+99,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+137,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+53,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+100,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+101,0,"iter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+122,0,"LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+138,0,"CYCLE_NS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+124,0,"DEVICE_ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+79,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+83,0,"irq",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+136,0,"NW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+140,0,"CMD_RDID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+141,0,"CMD_WRCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+142,0,"CMD_RDCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+143,0,"CMD_RDSTAT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+144,0,"CMD_LDCOEF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+145,0,"CMD_RDCOEF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+146,0,"CMD_PUSH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+147,0,"CMD_RDRES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+129,0,"CFG_CTRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+130,0,"CFG_THRESH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("weights", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("cfg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+17+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+102,0,"f_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+103,0,"f_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"f_coeff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"f_run",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+105,0,"f_anom",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+106,0,"f_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+107,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+26,0,"coef_len",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+27,0,"coef_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+28,0,"coef_sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+29,0,"coef_last",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+30,0,"len_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+108,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+31,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+109,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+110,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+32,0,"cfg_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+33,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"proc_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("obuf", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+70+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+35,0,"olen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+111,0,"oidx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+112,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+113,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+114,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+115,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declEvent(c+78,0,"ev_proc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::EVENT, false,-1);
    tracep->declBit(c+116,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"ctrl_irq_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+117,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+118,0,"nbytes",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+119,0,"datasum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("t19", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+120,0,"wv",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("wexp", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+54+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+121,0,"q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_init_top(Vtb_ai_engine_c___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_init_top\n"); );
    // Body
    Vtb_ai_engine_c___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_ai_engine_c___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_ai_engine_c___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_register(Vtb_ai_engine_c___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_ai_engine_c___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_ai_engine_c___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_ai_engine_c___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_ai_engine_c___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_const_0_sub_0(Vtb_ai_engine_c___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_const_0\n"); );
    // Init
    Vtb_ai_engine_c___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_ai_engine_c___024root*>(voidSelf);
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_ai_engine_c___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_const_0_sub_0(Vtb_ai_engine_c___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullDouble(oldp+122,(2.00000000000000000e+03));
    bufp->fullIData(oldp+124,(0xa1e00001U),32);
    bufp->fullDouble(oldp+125,(200.0));
    bufp->fullDouble(oldp+127,(300.0));
    bufp->fullIData(oldp+129,(0U),32);
    bufp->fullIData(oldp+130,(1U),32);
    bufp->fullIData(oldp+131,(2U),32);
    bufp->fullIData(oldp+132,(3U),32);
    bufp->fullIData(oldp+133,(4U),32);
    bufp->fullIData(oldp+134,(5U),32);
    bufp->fullIData(oldp+135,(0x40U),32);
    bufp->fullIData(oldp+136,(0x10U),32);
    bufp->fullIData(oldp+137,(vlSelf->tb_ai_engine_c__DOT__i),32);
    bufp->fullDouble(oldp+138,(10.0));
    bufp->fullCData(oldp+140,(0x9fU),8);
    bufp->fullCData(oldp+141,(1U),8);
    bufp->fullCData(oldp+142,(2U),8);
    bufp->fullCData(oldp+143,(5U),8);
    bufp->fullCData(oldp+144,(0x10U),8);
    bufp->fullCData(oldp+145,(0x11U),8);
    bufp->fullCData(oldp+146,(0x20U),8);
    bufp->fullCData(oldp+147,(0x30U),8);
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_full_0_sub_0(Vtb_ai_engine_c___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_full_0\n"); );
    // Init
    Vtb_ai_engine_c___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_ai_engine_c___024root*>(voidSelf);
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_ai_engine_c___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_ai_engine_c___024root__trace_full_0_sub_0(Vtb_ai_engine_c___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_ai_engine_c__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ai_engine_c___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[0]),8);
    bufp->fullCData(oldp+2,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[1]),8);
    bufp->fullCData(oldp+3,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[2]),8);
    bufp->fullCData(oldp+4,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[3]),8);
    bufp->fullCData(oldp+5,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[4]),8);
    bufp->fullCData(oldp+6,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[5]),8);
    bufp->fullCData(oldp+7,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[6]),8);
    bufp->fullCData(oldp+8,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[7]),8);
    bufp->fullCData(oldp+9,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[8]),8);
    bufp->fullCData(oldp+10,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[9]),8);
    bufp->fullCData(oldp+11,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[10]),8);
    bufp->fullCData(oldp+12,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[11]),8);
    bufp->fullCData(oldp+13,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[12]),8);
    bufp->fullCData(oldp+14,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[13]),8);
    bufp->fullCData(oldp+15,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[14]),8);
    bufp->fullCData(oldp+16,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__weights[15]),8);
    bufp->fullCData(oldp+17,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[0]),8);
    bufp->fullCData(oldp+18,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[1]),8);
    bufp->fullCData(oldp+19,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[2]),8);
    bufp->fullCData(oldp+20,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[3]),8);
    bufp->fullCData(oldp+21,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[4]),8);
    bufp->fullCData(oldp+22,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[5]),8);
    bufp->fullCData(oldp+23,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[6]),8);
    bufp->fullCData(oldp+24,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg[7]),8);
    bufp->fullBit(oldp+25,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_run));
    bufp->fullSData(oldp+26,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_len),16);
    bufp->fullSData(oldp+27,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_cnt),16);
    bufp->fullSData(oldp+28,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_sum),16);
    bufp->fullCData(oldp+29,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__coef_last),8);
    bufp->fullCData(oldp+30,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__len_idx),2);
    bufp->fullCData(oldp+31,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__rx),8);
    bufp->fullCData(oldp+32,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg_addr),3);
    bufp->fullIData(oldp+33,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__res),32);
    bufp->fullIData(oldp+34,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__proc_cycles),32);
    bufp->fullCData(oldp+35,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__olen),3);
    bufp->fullBit(oldp+36,((1U & (vlSelf->tb_ai_engine_c__DOT__dut__DOT__cfg
                                  [0U] >> 1U))));
    bufp->fullCData(oldp+37,(vlSelf->tb_ai_engine_c__DOT__g_w[0]),8);
    bufp->fullCData(oldp+38,(vlSelf->tb_ai_engine_c__DOT__g_w[1]),8);
    bufp->fullCData(oldp+39,(vlSelf->tb_ai_engine_c__DOT__g_w[2]),8);
    bufp->fullCData(oldp+40,(vlSelf->tb_ai_engine_c__DOT__g_w[3]),8);
    bufp->fullCData(oldp+41,(vlSelf->tb_ai_engine_c__DOT__g_w[4]),8);
    bufp->fullCData(oldp+42,(vlSelf->tb_ai_engine_c__DOT__g_w[5]),8);
    bufp->fullCData(oldp+43,(vlSelf->tb_ai_engine_c__DOT__g_w[6]),8);
    bufp->fullCData(oldp+44,(vlSelf->tb_ai_engine_c__DOT__g_w[7]),8);
    bufp->fullCData(oldp+45,(vlSelf->tb_ai_engine_c__DOT__g_w[8]),8);
    bufp->fullCData(oldp+46,(vlSelf->tb_ai_engine_c__DOT__g_w[9]),8);
    bufp->fullCData(oldp+47,(vlSelf->tb_ai_engine_c__DOT__g_w[10]),8);
    bufp->fullCData(oldp+48,(vlSelf->tb_ai_engine_c__DOT__g_w[11]),8);
    bufp->fullCData(oldp+49,(vlSelf->tb_ai_engine_c__DOT__g_w[12]),8);
    bufp->fullCData(oldp+50,(vlSelf->tb_ai_engine_c__DOT__g_w[13]),8);
    bufp->fullCData(oldp+51,(vlSelf->tb_ai_engine_c__DOT__g_w[14]),8);
    bufp->fullCData(oldp+52,(vlSelf->tb_ai_engine_c__DOT__g_w[15]),8);
    bufp->fullIData(oldp+53,(vlSelf->tb_ai_engine_c__DOT__k),32);
    bufp->fullCData(oldp+54,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[0]),8);
    bufp->fullCData(oldp+55,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[1]),8);
    bufp->fullCData(oldp+56,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[2]),8);
    bufp->fullCData(oldp+57,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[3]),8);
    bufp->fullCData(oldp+58,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[4]),8);
    bufp->fullCData(oldp+59,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[5]),8);
    bufp->fullCData(oldp+60,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[6]),8);
    bufp->fullCData(oldp+61,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[7]),8);
    bufp->fullCData(oldp+62,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[8]),8);
    bufp->fullCData(oldp+63,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[9]),8);
    bufp->fullCData(oldp+64,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[10]),8);
    bufp->fullCData(oldp+65,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[11]),8);
    bufp->fullCData(oldp+66,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[12]),8);
    bufp->fullCData(oldp+67,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[13]),8);
    bufp->fullCData(oldp+68,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[14]),8);
    bufp->fullCData(oldp+69,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wexp[15]),8);
    bufp->fullCData(oldp+70,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[0]),8);
    bufp->fullCData(oldp+71,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[1]),8);
    bufp->fullCData(oldp+72,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[2]),8);
    bufp->fullCData(oldp+73,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[3]),8);
    bufp->fullCData(oldp+74,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[4]),8);
    bufp->fullCData(oldp+75,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[5]),8);
    bufp->fullCData(oldp+76,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[6]),8);
    bufp->fullCData(oldp+77,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__obuf[7]),8);
    bufp->fullEvent(oldp+78,&(vlSelf->tb_ai_engine_c__DOT__dut__DOT__ev_proc));
    bufp->fullBit(oldp+79,(vlSelf->tb_ai_engine_c__DOT__sck));
    bufp->fullBit(oldp+80,(vlSelf->tb_ai_engine_c__DOT__cs_n));
    bufp->fullBit(oldp+81,(vlSelf->tb_ai_engine_c__DOT__si));
    bufp->fullBit(oldp+82,(((IData)(vlSelf->tb_ai_engine_c__DOT__so__en0) 
                            & (IData)(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit))));
    bufp->fullBit(oldp+83,(vlSelf->tb_ai_engine_c__DOT__irq));
    bufp->fullIData(oldp+84,(vlSelf->tb_ai_engine_c__DOT__errors),32);
    bufp->fullIData(oldp+85,(vlSelf->tb_ai_engine_c__DOT__checks),32);
    bufp->fullIData(oldp+86,(vlSelf->tb_ai_engine_c__DOT__t_prev),32);
    bufp->fullIData(oldp+87,(vlSelf->tb_ai_engine_c__DOT__cur_test),32);
    bufp->fullBit(oldp+88,(vlSelf->tb_ai_engine_c__DOT__TSEL));
    bufp->fullIData(oldp+89,(vlSelf->tb_ai_engine_c__DOT__g_slen),32);
    bufp->fullCData(oldp+90,(vlSelf->tb_ai_engine_c__DOT__g_th),8);
    bufp->fullBit(oldp+91,(vlSelf->tb_ai_engine_c__DOT__g_found));
    bufp->fullCData(oldp+92,(vlSelf->tb_ai_engine_c__DOT__g_osamp),8);
    bufp->fullSData(oldp+93,(vlSelf->tb_ai_engine_c__DOT__g_oidx),16);
    bufp->fullIData(oldp+94,(vlSelf->tb_ai_engine_c__DOT__id),32);
    bufp->fullCData(oldp+95,(vlSelf->tb_ai_engine_c__DOT__s),8);
    bufp->fullCData(oldp+96,(vlSelf->tb_ai_engine_c__DOT__d),8);
    bufp->fullCData(oldp+97,(vlSelf->tb_ai_engine_c__DOT__code),8);
    bufp->fullCData(oldp+98,(vlSelf->tb_ai_engine_c__DOT__samp),8);
    bufp->fullSData(oldp+99,(vlSelf->tb_ai_engine_c__DOT__idx),16);
    bufp->fullIData(oldp+100,(vlSelf->tb_ai_engine_c__DOT__n),32);
    bufp->fullIData(oldp+101,(vlSelf->tb_ai_engine_c__DOT__iter),32);
    bufp->fullBit(oldp+102,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_ready));
    bufp->fullBit(oldp+103,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_busy));
    bufp->fullBit(oldp+104,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_coeff));
    bufp->fullBit(oldp+105,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_anom));
    bufp->fullBit(oldp+106,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__f_err));
    bufp->fullCData(oldp+107,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__status),8);
    bufp->fullCData(oldp+108,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__phase),4);
    bufp->fullCData(oldp+109,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__bit_cnt),3);
    bufp->fullCData(oldp+110,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__cmd),8);
    bufp->fullCData(oldp+111,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__oidx),3);
    bufp->fullCData(oldp+112,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx),8);
    bufp->fullCData(oldp+113,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__tx_cnt),3);
    bufp->fullBit(oldp+114,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_oe));
    bufp->fullBit(oldp+115,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__so_bit));
    bufp->fullBit(oldp+116,((1U & (~ (IData)(vlSelf->tb_ai_engine_c__DOT__cs_n)))));
    bufp->fullIData(oldp+117,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+118,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__nbytes),16);
    bufp->fullCData(oldp+119,(vlSelf->tb_ai_engine_c__DOT__dut__DOT__unnamedblk2__DOT__datasum),8);
    bufp->fullCData(oldp+120,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__wv),8);
    bufp->fullIData(oldp+121,(vlSelf->tb_ai_engine_c__DOT__unnamedblk1__DOT__t19__DOT__q),32);
}
