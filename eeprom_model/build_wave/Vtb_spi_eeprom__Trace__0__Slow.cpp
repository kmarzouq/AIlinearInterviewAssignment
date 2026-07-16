// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_spi_eeprom__Syms.h"


VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_init_sub__TOP__0(Vtb_spi_eeprom___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_spi_eeprom", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+67,0,"MEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+68,0,"ADDR_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+69,0,"PAGE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declDouble(c+70,0,"TWC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+72,0,"TCK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+72,0,"TCSS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+74,0,"TCSH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+16,0,"sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"cs_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"si",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"so",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"wp_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"hold_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+20,0,"tec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+21,0,"s_wel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+22,0,"s_bp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1, 1,0);
    tracep->declBus(c+23,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+24,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+25,0,"t_prev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+26,0,"cur_test",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+27,0,"TSEL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+28,0,"sr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+29,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+30,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+31,0,"base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+6,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+7,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declDouble(c+32,0,"t0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+34,0,"tdur",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->pushPrefix("bad_timing", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+9,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+10,0,"tec_before",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+67,0,"MEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+68,0,"ADDR_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+69,0,"PAGE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declDouble(c+70,0,"TWC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+76,0,"TIMING_CHECKS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declDouble(c+77,0,"T_HI_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+77,0,"T_LO_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+79,0,"T_SU_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+77,0,"T_CSS_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+81,0,"T_CSH_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+16,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"wp_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"hold_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+20,0,"timing_err_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"CMD_READ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+84,0,"CMD_WRITE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+85,0,"CMD_WREN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+86,0,"CMD_WRDI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+87,0,"CMD_RDSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+88,0,"CMD_WRSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+89,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+36,0,"wip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"wel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"bp0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"bp1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"wpen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+41,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+42,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+43,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+44,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+45,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+46,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+47,0,"addr_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+48,0,"new_sr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+49,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+50,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+51,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+53,0,"wcount",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+54,0,"waddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declEvent(c+13,0,"ev_twc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::EVENT, false,-1);
    tracep->declBit(c+55,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declDouble(c+56,0,"t_cs_fall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+58,0,"t_sck_rise",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+60,0,"t_sck_fall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+62,0,"t_si_change",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+64,0,"first_sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+65,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+66,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+14,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+15,0,"base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("hold_read", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+2,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+3,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+4,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+8,0,"jj",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+11,0,"jj",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+12,0,"jj",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_init_top(Vtb_spi_eeprom___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_init_top\n"); );
    // Body
    Vtb_spi_eeprom___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_spi_eeprom___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_spi_eeprom___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_register(Vtb_spi_eeprom___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_spi_eeprom___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_spi_eeprom___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_spi_eeprom___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_spi_eeprom___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_const_0_sub_0(Vtb_spi_eeprom___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_const_0\n"); );
    // Init
    Vtb_spi_eeprom___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_spi_eeprom___024root*>(voidSelf);
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_spi_eeprom___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_const_0_sub_0(Vtb_spi_eeprom___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+67,(0x8000U),32);
    bufp->fullIData(oldp+68,(2U),32);
    bufp->fullIData(oldp+69,(0x40U),32);
    bufp->fullDouble(oldp+70,(2.00000000000000000e+04));
    bufp->fullDouble(oldp+72,(200.0));
    bufp->fullDouble(oldp+74,(300.0));
    bufp->fullBit(oldp+76,(1U));
    bufp->fullDouble(oldp+77,(50.0));
    bufp->fullDouble(oldp+79,(10.0));
    bufp->fullDouble(oldp+81,(100.0));
    bufp->fullCData(oldp+83,(3U),8);
    bufp->fullCData(oldp+84,(2U),8);
    bufp->fullCData(oldp+85,(6U),8);
    bufp->fullCData(oldp+86,(4U),8);
    bufp->fullCData(oldp+87,(5U),8);
    bufp->fullCData(oldp+88,(1U),8);
    bufp->fullIData(oldp+89,(0xfU),32);
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_full_0_sub_0(Vtb_spi_eeprom___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_full_0\n"); );
    // Init
    Vtb_spi_eeprom___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_spi_eeprom___024root*>(voidSelf);
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_spi_eeprom___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_spi_eeprom___024root__trace_full_0_sub_0(Vtb_spi_eeprom___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->tb_spi_eeprom__DOT__hold_n));
    bufp->fullCData(oldp+2,(vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b0),8);
    bufp->fullCData(oldp+3,(vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b1),8);
    bufp->fullCData(oldp+4,(vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__j),8);
    bufp->fullBit(oldp+5,(vlSelf->tb_spi_eeprom__DOT__wp_n));
    bufp->fullIData(oldp+6,(vlSelf->tb_spi_eeprom__DOT__a),32);
    bufp->fullIData(oldp+7,(vlSelf->tb_spi_eeprom__DOT__n),32);
    bufp->fullCData(oldp+8,(vlSelf->tb_spi_eeprom__DOT__unnamedblk2__DOT__jj),8);
    bufp->fullIData(oldp+9,(vlSelf->tb_spi_eeprom__DOT__bad_timing__DOT__b),32);
    bufp->fullIData(oldp+10,(vlSelf->tb_spi_eeprom__DOT__bad_timing__DOT__tec_before),32);
    bufp->fullCData(oldp+11,(vlSelf->tb_spi_eeprom__DOT__unnamedblk3__DOT__jj),8);
    bufp->fullCData(oldp+12,(vlSelf->tb_spi_eeprom__DOT__unnamedblk4__DOT__jj),8);
    bufp->fullEvent(oldp+13,&(vlSelf->tb_spi_eeprom__DOT__dut__DOT__ev_twc));
    bufp->fullIData(oldp+14,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+15,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base),32);
    bufp->fullBit(oldp+16,(vlSelf->tb_spi_eeprom__DOT__sck));
    bufp->fullBit(oldp+17,(vlSelf->tb_spi_eeprom__DOT__cs_n));
    bufp->fullBit(oldp+18,(vlSelf->tb_spi_eeprom__DOT__si));
    bufp->fullBit(oldp+19,(((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                            & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit))));
    bufp->fullIData(oldp+20,(vlSelf->tb_spi_eeprom__DOT__tec),32);
    bufp->fullBit(oldp+21,(vlSelf->tb_spi_eeprom__DOT__s_wel));
    bufp->fullCData(oldp+22,(vlSelf->tb_spi_eeprom__DOT__s_bp),2);
    bufp->fullIData(oldp+23,(vlSelf->tb_spi_eeprom__DOT__errors),32);
    bufp->fullIData(oldp+24,(vlSelf->tb_spi_eeprom__DOT__checks),32);
    bufp->fullIData(oldp+25,(vlSelf->tb_spi_eeprom__DOT__t_prev),32);
    bufp->fullIData(oldp+26,(vlSelf->tb_spi_eeprom__DOT__cur_test),32);
    bufp->fullBit(oldp+27,(vlSelf->tb_spi_eeprom__DOT__TSEL));
    bufp->fullCData(oldp+28,(vlSelf->tb_spi_eeprom__DOT__sr),8);
    bufp->fullIData(oldp+29,(vlSelf->tb_spi_eeprom__DOT__i),32);
    bufp->fullIData(oldp+30,(vlSelf->tb_spi_eeprom__DOT__k),32);
    bufp->fullIData(oldp+31,(vlSelf->tb_spi_eeprom__DOT__base),32);
    bufp->fullDouble(oldp+32,(vlSelf->tb_spi_eeprom__DOT__t0));
    bufp->fullDouble(oldp+34,(vlSelf->tb_spi_eeprom__DOT__tdur));
    bufp->fullBit(oldp+36,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip));
    bufp->fullBit(oldp+37,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel));
    bufp->fullBit(oldp+38,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0));
    bufp->fullBit(oldp+39,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1));
    bufp->fullBit(oldp+40,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wpen));
    bufp->fullCData(oldp+41,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__status),8);
    bufp->fullCData(oldp+42,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase),3);
    bufp->fullCData(oldp+43,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__rx),8);
    bufp->fullCData(oldp+44,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt),3);
    bufp->fullCData(oldp+45,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd),8);
    bufp->fullIData(oldp+46,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr),24);
    bufp->fullCData(oldp+47,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx),2);
    bufp->fullCData(oldp+48,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__new_sr),8);
    bufp->fullCData(oldp+49,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx),8);
    bufp->fullCData(oldp+50,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt),3);
    bufp->fullBit(oldp+51,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe));
    bufp->fullBit(oldp+52,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit));
    bufp->fullIData(oldp+53,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount),32);
    bufp->fullIData(oldp+54,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr),24);
    bufp->fullBit(oldp+55,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__active));
    bufp->fullDouble(oldp+56,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_cs_fall));
    bufp->fullDouble(oldp+58,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_rise));
    bufp->fullDouble(oldp+60,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_fall));
    bufp->fullDouble(oldp+62,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_si_change));
    bufp->fullBit(oldp+64,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__first_sck));
    bufp->fullIData(oldp+65,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+66,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk2__DOT__i),32);
}
