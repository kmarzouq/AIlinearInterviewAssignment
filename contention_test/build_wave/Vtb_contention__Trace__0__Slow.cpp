// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_contention__Syms.h"


VL_ATTR_COLD void Vtb_contention___024root__trace_init_sub__TOP__0(Vtb_contention___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_contention", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"resetn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"sel0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"sel1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+13,0,"addr0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+14,0,"addr1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,0,"wd0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+16,0,"wd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+17,0,"wstrb0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+18,0,"wstrb1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+42,0,"rdy0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+43,0,"rdy1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+44,0,"rd0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"rd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+46,0,"sck0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"mosi0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"sck1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+49,0,"mosi1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"csb0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+51,0,"csb1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+98,0,"miso0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+98,0,"miso1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+99,0,"req0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"req1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"gnt0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+53,0,"gnt1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+54,0,"lock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+55,0,"bus_sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"bus_mosi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+56,0,"bus_csb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+98,0,"bus_miso",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+57,0,"both_granted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+58,0,"m1_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+59,0,"contended",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+7,0,"cur_test",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+8,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+9,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+19,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+101,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+102,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+103,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+104,0,"b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+105,0,"b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+10,0,"id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declDouble(c+106,0,"t_m0_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+108,0,"t_m1_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->pushPrefix("arb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+99,0,"m0_req",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"m0_gnt",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"m0_sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"m0_mosi",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"m0_csb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+98,0,"m0_miso",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"m1_req",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+53,0,"m1_gnt",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"m1_sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+49,0,"m1_mosi",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"m1_csb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+98,0,"m1_miso",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"bus_sck",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"bus_mosi",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+56,0,"bus_csb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+98,0,"bus_miso",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+54,0,"lock_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+54,0,"lock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->popPrefix();
    tracep->pushPrefix("eep", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+148,0,"MEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+149,0,"ADDR_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+150,0,"PAGE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declDouble(c+151,0,"TWC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+153,0,"TIMING_CHECKS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declDouble(c+154,0,"T_HI_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+154,0,"T_LO_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+156,0,"T_SU_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+154,0,"T_CSS_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+158,0,"T_CSH_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+55,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+98,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+160,0,"wp_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+160,0,"hold_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"timing_err_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+161,0,"CMD_READ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+162,0,"CMD_WRITE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+163,0,"CMD_WREN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+164,0,"CMD_WRDI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+165,0,"CMD_RDSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+166,0,"CMD_WRSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+167,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+110,0,"wip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+111,0,"wel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+112,0,"bp0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+113,0,"bp1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"wpen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+115,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+116,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+24,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+117,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+118,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+119,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+120,0,"addr_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+25,0,"new_sr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+121,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+122,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+123,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+124,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+125,0,"wcount",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+26,0,"waddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declEvent(c+72,0,"ev_twc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::EVENT, false,-1);
    tracep->declBit(c+94,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declDouble(c+168,0,"t_cs_fall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+170,0,"t_sck_rise",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+172,0,"t_sck_fall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+2,0,"t_si_change",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+174,0,"first_sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+4,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+126,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+73,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+74,0,"base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("m0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+175,0,"DIV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+13,0,"iomem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+17,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+15,0,"iomem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+42,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+44,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+46,0,"sck",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"mosi",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"csb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+98,0,"miso",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+99,0,"bus_req",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"bus_gnt",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+176,0,"S_IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,0,"S_LOW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+178,0,"S_HIGH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+179,0,"S_DONE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+61,0,"bitcnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+62,0,"shreg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+63,0,"rxreg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+64,0,"dc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+65,0,"hold",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"is_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+127,0,"cs_assert_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("m1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+175,0,"DIV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+14,0,"iomem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+18,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+16,0,"iomem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+43,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+45,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+48,0,"sck",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+49,0,"mosi",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"csb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+98,0,"miso",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"bus_req",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+53,0,"bus_gnt",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+176,0,"S_IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,0,"S_LOW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+178,0,"S_HIGH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+179,0,"S_DONE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+67,0,"bitcnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+68,0,"shreg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+69,0,"rxreg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+70,0,"dc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+71,0,"hold",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"is_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+128,0,"cs_assert_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("wl", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+151,0,"T_AIR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+180,0,"FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+181,0,"MAXLEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+182,0,"DEVICE_ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+55,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+98,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+129,0,"irq",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+183,0,"CMD_RDID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+165,0,"CMD_RDST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+166,0,"CMD_WRCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+162,0,"CMD_RDCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+184,0,"CMD_WRPKT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+185,0,"CMD_RDACK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+163,0,"RES_ACK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+186,0,"RES_NAK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+187,0,"CFG_CTRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+188,0,"CFG_FAULT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("cfg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+27+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+130,0,"f_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+131,0,"f_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"f_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+133,0,"rescode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+35,0,"irq_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"tx_hold",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+134,0,"f_idle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+135,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("fifo_ln", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+75+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+136,0,"fifo_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+137,0,"fifo_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+138,0,"air_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+37,0,"pcount",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+38,0,"wp_len",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+139,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+39,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+140,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+141,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+40,0,"cfg_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("obuf", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+84+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+41,0,"olen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+142,0,"oidx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+143,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+144,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+145,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+146,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+5,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+79,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+80,0,"nbytes",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+81,0,"slot",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+82,0,"crc_rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+83,0,"crc_calc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+147,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_contention___024root__trace_init_top(Vtb_contention___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_init_top\n"); );
    // Body
    Vtb_contention___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_contention___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_contention___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_contention___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_contention___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_contention___024root__trace_register(Vtb_contention___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_contention___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_contention___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_contention___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_contention___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_contention___024root__trace_const_0_sub_0(Vtb_contention___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_contention___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_const_0\n"); );
    // Init
    Vtb_contention___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_contention___024root*>(voidSelf);
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_contention___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_contention___024root__trace_const_0_sub_0(Vtb_contention___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+148,(0x8000U),32);
    bufp->fullIData(oldp+149,(2U),32);
    bufp->fullIData(oldp+150,(0x40U),32);
    bufp->fullDouble(oldp+151,(2.00000000000000000e+04));
    bufp->fullBit(oldp+153,(0U));
    bufp->fullDouble(oldp+154,(50.0));
    bufp->fullDouble(oldp+156,(10.0));
    bufp->fullDouble(oldp+158,(100.0));
    bufp->fullBit(oldp+160,(1U));
    bufp->fullCData(oldp+161,(3U),8);
    bufp->fullCData(oldp+162,(2U),8);
    bufp->fullCData(oldp+163,(6U),8);
    bufp->fullCData(oldp+164,(4U),8);
    bufp->fullCData(oldp+165,(5U),8);
    bufp->fullCData(oldp+166,(1U),8);
    bufp->fullIData(oldp+167,(0xfU),32);
    bufp->fullDouble(oldp+168,(vlSelf->tb_contention__DOT__eep__DOT__t_cs_fall));
    bufp->fullDouble(oldp+170,(vlSelf->tb_contention__DOT__eep__DOT__t_sck_rise));
    bufp->fullDouble(oldp+172,(vlSelf->tb_contention__DOT__eep__DOT__t_sck_fall));
    bufp->fullBit(oldp+174,(vlSelf->tb_contention__DOT__eep__DOT__first_sck));
    bufp->fullIData(oldp+175,(4U),32);
    bufp->fullIData(oldp+176,(0U),32);
    bufp->fullIData(oldp+177,(1U),32);
    bufp->fullIData(oldp+178,(2U),32);
    bufp->fullIData(oldp+179,(3U),32);
    bufp->fullIData(oldp+180,(4U),32);
    bufp->fullIData(oldp+181,(0x20U),32);
    bufp->fullIData(oldp+182,(0x57130001U),32);
    bufp->fullCData(oldp+183,(0x9fU),8);
    bufp->fullCData(oldp+184,(0x40U),8);
    bufp->fullCData(oldp+185,(0x50U),8);
    bufp->fullCData(oldp+186,(0x15U),8);
    bufp->fullIData(oldp+187,(0U),32);
    bufp->fullIData(oldp+188,(1U),32);
}

VL_ATTR_COLD void Vtb_contention___024root__trace_full_0_sub_0(Vtb_contention___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_contention___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_full_0\n"); );
    // Init
    Vtb_contention___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_contention___024root*>(voidSelf);
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_contention___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_contention___024root__trace_full_0_sub_0(Vtb_contention___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_contention__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_contention___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_contention__DOT__eep__DOT__timing_err_count),32);
    bufp->fullDouble(oldp+2,(vlSelf->tb_contention__DOT__eep__DOT__t_si_change));
    bufp->fullIData(oldp+4,(vlSelf->tb_contention__DOT__eep__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+5,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+6,(vlSelf->tb_contention__DOT__resetn));
    bufp->fullIData(oldp+7,(vlSelf->tb_contention__DOT__cur_test),32);
    bufp->fullIData(oldp+8,(vlSelf->tb_contention__DOT__checks),32);
    bufp->fullIData(oldp+9,(vlSelf->tb_contention__DOT__errors),32);
    bufp->fullIData(oldp+10,(vlSelf->tb_contention__DOT__id),32);
    bufp->fullBit(oldp+11,(vlSelf->tb_contention__DOT__sel0));
    bufp->fullBit(oldp+12,(vlSelf->tb_contention__DOT__sel1));
    bufp->fullIData(oldp+13,(vlSelf->tb_contention__DOT__addr0),32);
    bufp->fullIData(oldp+14,(vlSelf->tb_contention__DOT__addr1),32);
    bufp->fullIData(oldp+15,(vlSelf->tb_contention__DOT__wd0),32);
    bufp->fullIData(oldp+16,(vlSelf->tb_contention__DOT__wd1),32);
    bufp->fullCData(oldp+17,(vlSelf->tb_contention__DOT__wstrb0),4);
    bufp->fullCData(oldp+18,(vlSelf->tb_contention__DOT__wstrb1),4);
    bufp->fullCData(oldp+19,(vlSelf->tb_contention__DOT__j),8);
    bufp->fullBit(oldp+20,((1U & (vlSelf->tb_contention__DOT__addr0 
                                  >> 2U))));
    bufp->fullBit(oldp+21,((0U != (IData)(vlSelf->tb_contention__DOT__wstrb0))));
    bufp->fullBit(oldp+22,((1U & (vlSelf->tb_contention__DOT__addr1 
                                  >> 2U))));
    bufp->fullBit(oldp+23,((0U != (IData)(vlSelf->tb_contention__DOT__wstrb1))));
    bufp->fullCData(oldp+24,(vlSelf->tb_contention__DOT__eep__DOT__rx),8);
    bufp->fullCData(oldp+25,(vlSelf->tb_contention__DOT__eep__DOT__new_sr),8);
    bufp->fullIData(oldp+26,(vlSelf->tb_contention__DOT__eep__DOT__waddr),24);
    bufp->fullCData(oldp+27,(vlSelf->tb_contention__DOT__wl__DOT__cfg[0]),8);
    bufp->fullCData(oldp+28,(vlSelf->tb_contention__DOT__wl__DOT__cfg[1]),8);
    bufp->fullCData(oldp+29,(vlSelf->tb_contention__DOT__wl__DOT__cfg[2]),8);
    bufp->fullCData(oldp+30,(vlSelf->tb_contention__DOT__wl__DOT__cfg[3]),8);
    bufp->fullCData(oldp+31,(vlSelf->tb_contention__DOT__wl__DOT__cfg[4]),8);
    bufp->fullCData(oldp+32,(vlSelf->tb_contention__DOT__wl__DOT__cfg[5]),8);
    bufp->fullCData(oldp+33,(vlSelf->tb_contention__DOT__wl__DOT__cfg[6]),8);
    bufp->fullCData(oldp+34,(vlSelf->tb_contention__DOT__wl__DOT__cfg[7]),8);
    bufp->fullBit(oldp+35,((1U & vlSelf->tb_contention__DOT__wl__DOT__cfg
                            [0U])));
    bufp->fullBit(oldp+36,((1U & (vlSelf->tb_contention__DOT__wl__DOT__cfg
                                  [0U] >> 2U))));
    bufp->fullIData(oldp+37,(vlSelf->tb_contention__DOT__wl__DOT__pcount),32);
    bufp->fullCData(oldp+38,(vlSelf->tb_contention__DOT__wl__DOT__wp_len),8);
    bufp->fullCData(oldp+39,(vlSelf->tb_contention__DOT__wl__DOT__rx),8);
    bufp->fullCData(oldp+40,(vlSelf->tb_contention__DOT__wl__DOT__cfg_addr),3);
    bufp->fullCData(oldp+41,(vlSelf->tb_contention__DOT__wl__DOT__olen),3);
    bufp->fullBit(oldp+42,(vlSelf->tb_contention__DOT__rdy0));
    bufp->fullBit(oldp+43,(vlSelf->tb_contention__DOT__rdy1));
    bufp->fullIData(oldp+44,(vlSelf->tb_contention__DOT__rd0),32);
    bufp->fullIData(oldp+45,(vlSelf->tb_contention__DOT__rd1),32);
    bufp->fullBit(oldp+46,(((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                            & (2U == (IData)(vlSelf->tb_contention__DOT__m0__DOT__state)))));
    bufp->fullBit(oldp+47,((1U & ((IData)(vlSelf->tb_contention__DOT__m0__DOT__shreg) 
                                  >> 7U))));
    bufp->fullBit(oldp+48,((((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                             >> 1U) & (2U == (IData)(vlSelf->tb_contention__DOT__m1__DOT__state)))));
    bufp->fullBit(oldp+49,((1U & ((IData)(vlSelf->tb_contention__DOT__m1__DOT__shreg) 
                                  >> 7U))));
    bufp->fullCData(oldp+50,(vlSelf->tb_contention__DOT__csb0),4);
    bufp->fullCData(oldp+51,(vlSelf->tb_contention__DOT__csb1),4);
    bufp->fullBit(oldp+52,((1U & (IData)(vlSelf->tb_contention__DOT__arb__DOT__lock))));
    bufp->fullBit(oldp+53,((1U & ((IData)(vlSelf->tb_contention__DOT__arb__DOT__lock) 
                                  >> 1U))));
    bufp->fullCData(oldp+54,(vlSelf->tb_contention__DOT__arb__DOT__lock),2);
    bufp->fullBit(oldp+55,(vlSelf->tb_contention__DOT__bus_sck));
    bufp->fullCData(oldp+56,(vlSelf->tb_contention__DOT__bus_csb),4);
    bufp->fullIData(oldp+57,(vlSelf->tb_contention__DOT__both_granted),32);
    bufp->fullIData(oldp+58,(vlSelf->tb_contention__DOT__m1_stall),32);
    bufp->fullIData(oldp+59,(vlSelf->tb_contention__DOT__contended),32);
    bufp->fullCData(oldp+60,(vlSelf->tb_contention__DOT__m0__DOT__state),2);
    bufp->fullCData(oldp+61,(vlSelf->tb_contention__DOT__m0__DOT__bitcnt),4);
    bufp->fullCData(oldp+62,(vlSelf->tb_contention__DOT__m0__DOT__shreg),8);
    bufp->fullCData(oldp+63,(vlSelf->tb_contention__DOT__m0__DOT__rxreg),8);
    bufp->fullSData(oldp+64,(vlSelf->tb_contention__DOT__m0__DOT__dc),16);
    bufp->fullBit(oldp+65,(vlSelf->tb_contention__DOT__m0__DOT__hold));
    bufp->fullCData(oldp+66,(vlSelf->tb_contention__DOT__m1__DOT__state),2);
    bufp->fullCData(oldp+67,(vlSelf->tb_contention__DOT__m1__DOT__bitcnt),4);
    bufp->fullCData(oldp+68,(vlSelf->tb_contention__DOT__m1__DOT__shreg),8);
    bufp->fullCData(oldp+69,(vlSelf->tb_contention__DOT__m1__DOT__rxreg),8);
    bufp->fullSData(oldp+70,(vlSelf->tb_contention__DOT__m1__DOT__dc),16);
    bufp->fullBit(oldp+71,(vlSelf->tb_contention__DOT__m1__DOT__hold));
    bufp->fullEvent(oldp+72,&(vlSelf->tb_contention__DOT__eep__DOT__ev_twc));
    bufp->fullIData(oldp+73,(vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+74,(vlSelf->tb_contention__DOT__eep__DOT__unnamedblk3__DOT__base),32);
    bufp->fullCData(oldp+75,(vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[0]),8);
    bufp->fullCData(oldp+76,(vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[1]),8);
    bufp->fullCData(oldp+77,(vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[2]),8);
    bufp->fullCData(oldp+78,(vlSelf->tb_contention__DOT__wl__DOT__fifo_ln[3]),8);
    bufp->fullIData(oldp+79,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+80,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__nbytes),32);
    bufp->fullIData(oldp+81,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__slot),32);
    bufp->fullCData(oldp+82,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_rx),8);
    bufp->fullCData(oldp+83,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk2__DOT__crc_calc),8);
    bufp->fullCData(oldp+84,(vlSelf->tb_contention__DOT__wl__DOT__obuf[0]),8);
    bufp->fullCData(oldp+85,(vlSelf->tb_contention__DOT__wl__DOT__obuf[1]),8);
    bufp->fullCData(oldp+86,(vlSelf->tb_contention__DOT__wl__DOT__obuf[2]),8);
    bufp->fullCData(oldp+87,(vlSelf->tb_contention__DOT__wl__DOT__obuf[3]),8);
    bufp->fullCData(oldp+88,(vlSelf->tb_contention__DOT__wl__DOT__obuf[4]),8);
    bufp->fullCData(oldp+89,(vlSelf->tb_contention__DOT__wl__DOT__obuf[5]),8);
    bufp->fullCData(oldp+90,(vlSelf->tb_contention__DOT__wl__DOT__obuf[6]),8);
    bufp->fullCData(oldp+91,(vlSelf->tb_contention__DOT__wl__DOT__obuf[7]),8);
    bufp->fullBit(oldp+92,(vlSelf->tb_contention__DOT__bus_mosi));
    bufp->fullBit(oldp+93,(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n));
    bufp->fullBit(oldp+94,((1U & (~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__eep__cs_n)))));
    bufp->fullBit(oldp+95,(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n));
    bufp->fullBit(oldp+96,((1U & (~ (IData)(vlSelf->tb_contention__DOT____Vcellinp__wl__cs_n)))));
    bufp->fullBit(oldp+97,(vlSelf->tb_contention__DOT__clk));
    bufp->fullBit(oldp+98,(vlSelf->tb_contention__DOT__miso0));
    bufp->fullBit(oldp+99,(vlSelf->tb_contention__DOT__req0));
    bufp->fullBit(oldp+100,(vlSelf->tb_contention__DOT__req1));
    bufp->fullCData(oldp+101,(vlSelf->tb_contention__DOT__st),8);
    bufp->fullCData(oldp+102,(vlSelf->tb_contention__DOT__b0),8);
    bufp->fullCData(oldp+103,(vlSelf->tb_contention__DOT__b1),8);
    bufp->fullCData(oldp+104,(vlSelf->tb_contention__DOT__b2),8);
    bufp->fullCData(oldp+105,(vlSelf->tb_contention__DOT__b3),8);
    bufp->fullDouble(oldp+106,(vlSelf->tb_contention__DOT__t_m0_done));
    bufp->fullDouble(oldp+108,(vlSelf->tb_contention__DOT__t_m1_done));
    bufp->fullBit(oldp+110,(vlSelf->tb_contention__DOT__eep__DOT__wip));
    bufp->fullBit(oldp+111,(vlSelf->tb_contention__DOT__eep__DOT__wel));
    bufp->fullBit(oldp+112,(vlSelf->tb_contention__DOT__eep__DOT__bp0));
    bufp->fullBit(oldp+113,(vlSelf->tb_contention__DOT__eep__DOT__bp1));
    bufp->fullBit(oldp+114,(vlSelf->tb_contention__DOT__eep__DOT__wpen));
    bufp->fullCData(oldp+115,(vlSelf->tb_contention__DOT__eep__DOT__status),8);
    bufp->fullCData(oldp+116,(vlSelf->tb_contention__DOT__eep__DOT__phase),3);
    bufp->fullCData(oldp+117,(vlSelf->tb_contention__DOT__eep__DOT__bit_cnt),3);
    bufp->fullCData(oldp+118,(vlSelf->tb_contention__DOT__eep__DOT__cmd),8);
    bufp->fullIData(oldp+119,(vlSelf->tb_contention__DOT__eep__DOT__addr),24);
    bufp->fullCData(oldp+120,(vlSelf->tb_contention__DOT__eep__DOT__addr_idx),2);
    bufp->fullCData(oldp+121,(vlSelf->tb_contention__DOT__eep__DOT__tx),8);
    bufp->fullCData(oldp+122,(vlSelf->tb_contention__DOT__eep__DOT__tx_cnt),3);
    bufp->fullBit(oldp+123,(vlSelf->tb_contention__DOT__eep__DOT__so_oe));
    bufp->fullBit(oldp+124,(vlSelf->tb_contention__DOT__eep__DOT__so_bit));
    bufp->fullIData(oldp+125,(vlSelf->tb_contention__DOT__eep__DOT__wcount),32);
    bufp->fullIData(oldp+126,(vlSelf->tb_contention__DOT__eep__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+127,(((IData)(vlSelf->tb_contention__DOT__sel0) 
                             & ((~ (IData)(vlSelf->tb_contention__DOT__rdy0)) 
                                & ((~ (vlSelf->tb_contention__DOT__addr0 
                                       >> 2U)) & ((0U 
                                                   != (IData)(vlSelf->tb_contention__DOT__wstrb0)) 
                                                  & (0xfU 
                                                     != 
                                                     (0xfU 
                                                      & vlSelf->tb_contention__DOT__wd0))))))));
    bufp->fullBit(oldp+128,(((IData)(vlSelf->tb_contention__DOT__sel1) 
                             & ((~ (IData)(vlSelf->tb_contention__DOT__rdy1)) 
                                & ((~ (vlSelf->tb_contention__DOT__addr1 
                                       >> 2U)) & ((0U 
                                                   != (IData)(vlSelf->tb_contention__DOT__wstrb1)) 
                                                  & (0xfU 
                                                     != 
                                                     (0xfU 
                                                      & vlSelf->tb_contention__DOT__wd1))))))));
    bufp->fullBit(oldp+129,(vlSelf->tb_contention__DOT__wl__DOT__irq));
    bufp->fullBit(oldp+130,(vlSelf->tb_contention__DOT__wl__DOT__f_busy));
    bufp->fullBit(oldp+131,(vlSelf->tb_contention__DOT__wl__DOT__f_done));
    bufp->fullBit(oldp+132,(vlSelf->tb_contention__DOT__wl__DOT__f_err));
    bufp->fullCData(oldp+133,(vlSelf->tb_contention__DOT__wl__DOT__rescode),8);
    bufp->fullBit(oldp+134,(((~ (IData)(vlSelf->tb_contention__DOT__wl__DOT__f_busy)) 
                             & (0U == vlSelf->tb_contention__DOT__wl__DOT__fifo_count))));
    bufp->fullCData(oldp+135,(vlSelf->tb_contention__DOT__wl__DOT__status),8);
    bufp->fullIData(oldp+136,(vlSelf->tb_contention__DOT__wl__DOT__fifo_head),32);
    bufp->fullIData(oldp+137,(vlSelf->tb_contention__DOT__wl__DOT__fifo_count),32);
    bufp->fullIData(oldp+138,(vlSelf->tb_contention__DOT__wl__DOT__air_count),32);
    bufp->fullCData(oldp+139,(vlSelf->tb_contention__DOT__wl__DOT__phase),4);
    bufp->fullCData(oldp+140,(vlSelf->tb_contention__DOT__wl__DOT__bit_cnt),3);
    bufp->fullCData(oldp+141,(vlSelf->tb_contention__DOT__wl__DOT__cmd),8);
    bufp->fullCData(oldp+142,(vlSelf->tb_contention__DOT__wl__DOT__oidx),3);
    bufp->fullCData(oldp+143,(vlSelf->tb_contention__DOT__wl__DOT__tx),8);
    bufp->fullCData(oldp+144,(vlSelf->tb_contention__DOT__wl__DOT__tx_cnt),3);
    bufp->fullBit(oldp+145,(vlSelf->tb_contention__DOT__wl__DOT__so_oe));
    bufp->fullBit(oldp+146,(vlSelf->tb_contention__DOT__wl__DOT__so_bit));
    bufp->fullIData(oldp+147,(vlSelf->tb_contention__DOT__wl__DOT__unnamedblk3__DOT__i),32);
}
