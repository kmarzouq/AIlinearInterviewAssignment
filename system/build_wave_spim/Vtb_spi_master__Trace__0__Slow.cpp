// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_spi_master__Syms.h"


VL_ATTR_COLD void Vtb_spi_master___024root__trace_init_sub__TOP__0(Vtb_spi_master___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_spi_master", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+76,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"resetn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"iomem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+10,0,"iomem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+41,0,"ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+43,0,"sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+70,0,"mosi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+44,0,"csb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+77,0,"miso",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+11,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+12,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+13,0,"cur_test",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+14,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+15,0,"st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+16,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+17,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+18,0,"b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+19,0,"b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+20,0,"id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+116,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("eep", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+117,0,"MEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+118,0,"ADDR_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+119,0,"PAGE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declDouble(c+120,0,"TWC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+122,0,"TIMING_CHECKS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declDouble(c+123,0,"T_HI_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+123,0,"T_LO_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+125,0,"T_SU_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+123,0,"T_CSS_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+127,0,"T_CSH_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+43,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+71,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+70,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+77,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+129,0,"wp_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+129,0,"hold_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"timing_err_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+130,0,"CMD_READ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+131,0,"CMD_WRITE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+132,0,"CMD_WREN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+133,0,"CMD_WRDI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+134,0,"CMD_RDSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+135,0,"CMD_WRSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+136,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+78,0,"wip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"wel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"bp0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"bp1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"wpen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+83,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+84,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+23,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+85,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+86,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+87,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+88,0,"addr_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+24,0,"new_sr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+89,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+90,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+91,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"wcount",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+25,0,"waddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declEvent(c+50,0,"ev_twc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::EVENT, false,-1);
    tracep->declBit(c+72,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declDouble(c+137,0,"t_cs_fall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+139,0,"t_sck_rise",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+141,0,"t_sck_fall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+2,0,"t_si_change",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+143,0,"first_sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+4,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+94,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+51,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+52,0,"base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("spim", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+144,0,"DIV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+76,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"iomem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+10,0,"iomem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+41,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+43,0,"sck",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+70,0,"mosi",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+44,0,"csb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+77,0,"miso",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"bus_req",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+129,0,"bus_gnt",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+145,0,"S_IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+146,0,"S_LOW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"S_HIGH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"S_DONE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+46,0,"bitcnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+73,0,"shreg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+47,0,"rxreg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+48,0,"dc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+49,0,"hold",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"is_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"cs_assert_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("wl", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+120,0,"T_AIR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+149,0,"FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+150,0,"MAXLEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+151,0,"DEVICE_ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+43,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+74,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+70,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+77,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+97,0,"irq",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+152,0,"CMD_RDID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+134,0,"CMD_RDST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+135,0,"CMD_WRCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+131,0,"CMD_RDCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+153,0,"CMD_WRPKT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+154,0,"CMD_RDACK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+132,0,"RES_ACK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+155,0,"RES_NAK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+156,0,"CFG_CTRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+157,0,"CFG_FAULT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("cfg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+26+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+98,0,"f_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+99,0,"f_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"f_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+101,0,"rescode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+34,0,"irq_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"tx_hold",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+102,0,"f_idle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+103,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("fifo_ln", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+53+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+104,0,"fifo_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+105,0,"fifo_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+106,0,"air_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+36,0,"pcount",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+37,0,"wp_len",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+107,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+38,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+108,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+109,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+39,0,"cfg_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("obuf", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+62+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+40,0,"olen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+110,0,"oidx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+111,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+112,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+113,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+5,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+57,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+58,0,"nbytes",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+59,0,"slot",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+60,0,"crc_rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+61,0,"crc_calc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+115,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_spi_master___024root__trace_init_top(Vtb_spi_master___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_init_top\n"); );
    // Body
    Vtb_spi_master___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_spi_master___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_spi_master___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_spi_master___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_spi_master___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_spi_master___024root__trace_register(Vtb_spi_master___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_spi_master___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_spi_master___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_spi_master___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_spi_master___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_spi_master___024root__trace_const_0_sub_0(Vtb_spi_master___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_spi_master___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_const_0\n"); );
    // Init
    Vtb_spi_master___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_spi_master___024root*>(voidSelf);
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_spi_master___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_spi_master___024root__trace_const_0_sub_0(Vtb_spi_master___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+116,(vlSelf->tb_spi_master__DOT__i),32);
    bufp->fullIData(oldp+117,(0x8000U),32);
    bufp->fullIData(oldp+118,(2U),32);
    bufp->fullIData(oldp+119,(0x40U),32);
    bufp->fullDouble(oldp+120,(2.00000000000000000e+04));
    bufp->fullBit(oldp+122,(0U));
    bufp->fullDouble(oldp+123,(50.0));
    bufp->fullDouble(oldp+125,(10.0));
    bufp->fullDouble(oldp+127,(100.0));
    bufp->fullBit(oldp+129,(1U));
    bufp->fullCData(oldp+130,(3U),8);
    bufp->fullCData(oldp+131,(2U),8);
    bufp->fullCData(oldp+132,(6U),8);
    bufp->fullCData(oldp+133,(4U),8);
    bufp->fullCData(oldp+134,(5U),8);
    bufp->fullCData(oldp+135,(1U),8);
    bufp->fullIData(oldp+136,(0xfU),32);
    bufp->fullDouble(oldp+137,(vlSelf->tb_spi_master__DOT__eep__DOT__t_cs_fall));
    bufp->fullDouble(oldp+139,(vlSelf->tb_spi_master__DOT__eep__DOT__t_sck_rise));
    bufp->fullDouble(oldp+141,(vlSelf->tb_spi_master__DOT__eep__DOT__t_sck_fall));
    bufp->fullBit(oldp+143,(vlSelf->tb_spi_master__DOT__eep__DOT__first_sck));
    bufp->fullIData(oldp+144,(4U),32);
    bufp->fullIData(oldp+145,(0U),32);
    bufp->fullIData(oldp+146,(1U),32);
    bufp->fullIData(oldp+147,(2U),32);
    bufp->fullIData(oldp+148,(3U),32);
    bufp->fullIData(oldp+149,(4U),32);
    bufp->fullIData(oldp+150,(0x20U),32);
    bufp->fullIData(oldp+151,(0x57130001U),32);
    bufp->fullCData(oldp+152,(0x9fU),8);
    bufp->fullCData(oldp+153,(0x40U),8);
    bufp->fullCData(oldp+154,(0x50U),8);
    bufp->fullCData(oldp+155,(0x15U),8);
    bufp->fullIData(oldp+156,(0U),32);
    bufp->fullIData(oldp+157,(1U),32);
}

VL_ATTR_COLD void Vtb_spi_master___024root__trace_full_0_sub_0(Vtb_spi_master___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_spi_master___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_full_0\n"); );
    // Init
    Vtb_spi_master___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_spi_master___024root*>(voidSelf);
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_spi_master___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_spi_master___024root__trace_full_0_sub_0(Vtb_spi_master___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_master__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_master___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_spi_master__DOT__eep__DOT__timing_err_count),32);
    bufp->fullDouble(oldp+2,(vlSelf->tb_spi_master__DOT__eep__DOT__t_si_change));
    bufp->fullIData(oldp+4,(vlSelf->tb_spi_master__DOT__eep__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+5,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+6,(vlSelf->tb_spi_master__DOT__resetn));
    bufp->fullBit(oldp+7,(vlSelf->tb_spi_master__DOT__sel));
    bufp->fullIData(oldp+8,(vlSelf->tb_spi_master__DOT__iomem_addr),32);
    bufp->fullCData(oldp+9,(vlSelf->tb_spi_master__DOT__iomem_wstrb),4);
    bufp->fullIData(oldp+10,(vlSelf->tb_spi_master__DOT__iomem_wdata),32);
    bufp->fullIData(oldp+11,(vlSelf->tb_spi_master__DOT__checks),32);
    bufp->fullIData(oldp+12,(vlSelf->tb_spi_master__DOT__errors),32);
    bufp->fullIData(oldp+13,(vlSelf->tb_spi_master__DOT__cur_test),32);
    bufp->fullCData(oldp+14,(vlSelf->tb_spi_master__DOT__j),8);
    bufp->fullCData(oldp+15,(vlSelf->tb_spi_master__DOT__st),8);
    bufp->fullCData(oldp+16,(vlSelf->tb_spi_master__DOT__b0),8);
    bufp->fullCData(oldp+17,(vlSelf->tb_spi_master__DOT__b1),8);
    bufp->fullCData(oldp+18,(vlSelf->tb_spi_master__DOT__b2),8);
    bufp->fullCData(oldp+19,(vlSelf->tb_spi_master__DOT__b3),8);
    bufp->fullIData(oldp+20,(vlSelf->tb_spi_master__DOT__id),32);
    bufp->fullBit(oldp+21,((1U & (vlSelf->tb_spi_master__DOT__iomem_addr 
                                  >> 2U))));
    bufp->fullBit(oldp+22,((0U != (IData)(vlSelf->tb_spi_master__DOT__iomem_wstrb))));
    bufp->fullCData(oldp+23,(vlSelf->tb_spi_master__DOT__eep__DOT__rx),8);
    bufp->fullCData(oldp+24,(vlSelf->tb_spi_master__DOT__eep__DOT__new_sr),8);
    bufp->fullIData(oldp+25,(vlSelf->tb_spi_master__DOT__eep__DOT__waddr),24);
    bufp->fullCData(oldp+26,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[0]),8);
    bufp->fullCData(oldp+27,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[1]),8);
    bufp->fullCData(oldp+28,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[2]),8);
    bufp->fullCData(oldp+29,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[3]),8);
    bufp->fullCData(oldp+30,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[4]),8);
    bufp->fullCData(oldp+31,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[5]),8);
    bufp->fullCData(oldp+32,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[6]),8);
    bufp->fullCData(oldp+33,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg[7]),8);
    bufp->fullBit(oldp+34,((1U & vlSelf->tb_spi_master__DOT__wl__DOT__cfg
                            [0U])));
    bufp->fullBit(oldp+35,((1U & (vlSelf->tb_spi_master__DOT__wl__DOT__cfg
                                  [0U] >> 2U))));
    bufp->fullIData(oldp+36,(vlSelf->tb_spi_master__DOT__wl__DOT__pcount),32);
    bufp->fullCData(oldp+37,(vlSelf->tb_spi_master__DOT__wl__DOT__wp_len),8);
    bufp->fullCData(oldp+38,(vlSelf->tb_spi_master__DOT__wl__DOT__rx),8);
    bufp->fullCData(oldp+39,(vlSelf->tb_spi_master__DOT__wl__DOT__cfg_addr),3);
    bufp->fullCData(oldp+40,(vlSelf->tb_spi_master__DOT__wl__DOT__olen),3);
    bufp->fullBit(oldp+41,(vlSelf->tb_spi_master__DOT__ready));
    bufp->fullIData(oldp+42,(vlSelf->tb_spi_master__DOT__rdata),32);
    bufp->fullBit(oldp+43,(vlSelf->tb_spi_master__DOT__sck));
    bufp->fullCData(oldp+44,(vlSelf->tb_spi_master__DOT__csb),4);
    bufp->fullCData(oldp+45,(vlSelf->tb_spi_master__DOT__spim__DOT__state),2);
    bufp->fullCData(oldp+46,(vlSelf->tb_spi_master__DOT__spim__DOT__bitcnt),4);
    bufp->fullCData(oldp+47,(vlSelf->tb_spi_master__DOT__spim__DOT__rxreg),8);
    bufp->fullSData(oldp+48,(vlSelf->tb_spi_master__DOT__spim__DOT__dc),16);
    bufp->fullBit(oldp+49,(vlSelf->tb_spi_master__DOT__spim__DOT__hold));
    bufp->fullEvent(oldp+50,&(vlSelf->tb_spi_master__DOT__eep__DOT__ev_twc));
    bufp->fullIData(oldp+51,(vlSelf->tb_spi_master__DOT__eep__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+52,(vlSelf->tb_spi_master__DOT__eep__DOT__unnamedblk3__DOT__base),32);
    bufp->fullCData(oldp+53,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_ln[0]),8);
    bufp->fullCData(oldp+54,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_ln[1]),8);
    bufp->fullCData(oldp+55,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_ln[2]),8);
    bufp->fullCData(oldp+56,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_ln[3]),8);
    bufp->fullIData(oldp+57,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+58,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__nbytes),32);
    bufp->fullIData(oldp+59,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__slot),32);
    bufp->fullCData(oldp+60,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__crc_rx),8);
    bufp->fullCData(oldp+61,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk2__DOT__crc_calc),8);
    bufp->fullCData(oldp+62,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[0]),8);
    bufp->fullCData(oldp+63,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[1]),8);
    bufp->fullCData(oldp+64,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[2]),8);
    bufp->fullCData(oldp+65,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[3]),8);
    bufp->fullCData(oldp+66,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[4]),8);
    bufp->fullCData(oldp+67,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[5]),8);
    bufp->fullCData(oldp+68,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[6]),8);
    bufp->fullCData(oldp+69,(vlSelf->tb_spi_master__DOT__wl__DOT__obuf[7]),8);
    bufp->fullBit(oldp+70,((1U & ((IData)(vlSelf->tb_spi_master__DOT__spim__DOT__shreg) 
                                  >> 7U))));
    bufp->fullBit(oldp+71,(vlSelf->tb_spi_master__DOT____Vcellinp__eep__cs_n));
    bufp->fullBit(oldp+72,((1U & (~ (IData)(vlSelf->tb_spi_master__DOT____Vcellinp__eep__cs_n)))));
    bufp->fullCData(oldp+73,(vlSelf->tb_spi_master__DOT__spim__DOT__shreg),8);
    bufp->fullBit(oldp+74,(vlSelf->tb_spi_master__DOT____Vcellinp__wl__cs_n));
    bufp->fullBit(oldp+75,((1U & (~ (IData)(vlSelf->tb_spi_master__DOT____Vcellinp__wl__cs_n)))));
    bufp->fullBit(oldp+76,(vlSelf->tb_spi_master__DOT__clk));
    bufp->fullBit(oldp+77,((1U & ((~ ((IData)(vlSelf->tb_spi_master__DOT__so__en0) 
                                      | (IData)(vlSelf->tb_spi_master__DOT__so__en1))) 
                                  | (((IData)(vlSelf->tb_spi_master__DOT__so__en0) 
                                      & (IData)(vlSelf->tb_spi_master__DOT__eep__DOT__so_bit)) 
                                     | ((IData)(vlSelf->tb_spi_master__DOT__so__en1) 
                                        & (IData)(vlSelf->tb_spi_master__DOT__wl__DOT__so_bit)))))));
    bufp->fullBit(oldp+78,(vlSelf->tb_spi_master__DOT__eep__DOT__wip));
    bufp->fullBit(oldp+79,(vlSelf->tb_spi_master__DOT__eep__DOT__wel));
    bufp->fullBit(oldp+80,(vlSelf->tb_spi_master__DOT__eep__DOT__bp0));
    bufp->fullBit(oldp+81,(vlSelf->tb_spi_master__DOT__eep__DOT__bp1));
    bufp->fullBit(oldp+82,(vlSelf->tb_spi_master__DOT__eep__DOT__wpen));
    bufp->fullCData(oldp+83,(vlSelf->tb_spi_master__DOT__eep__DOT__status),8);
    bufp->fullCData(oldp+84,(vlSelf->tb_spi_master__DOT__eep__DOT__phase),3);
    bufp->fullCData(oldp+85,(vlSelf->tb_spi_master__DOT__eep__DOT__bit_cnt),3);
    bufp->fullCData(oldp+86,(vlSelf->tb_spi_master__DOT__eep__DOT__cmd),8);
    bufp->fullIData(oldp+87,(vlSelf->tb_spi_master__DOT__eep__DOT__addr),24);
    bufp->fullCData(oldp+88,(vlSelf->tb_spi_master__DOT__eep__DOT__addr_idx),2);
    bufp->fullCData(oldp+89,(vlSelf->tb_spi_master__DOT__eep__DOT__tx),8);
    bufp->fullCData(oldp+90,(vlSelf->tb_spi_master__DOT__eep__DOT__tx_cnt),3);
    bufp->fullBit(oldp+91,(vlSelf->tb_spi_master__DOT__eep__DOT__so_oe));
    bufp->fullBit(oldp+92,(vlSelf->tb_spi_master__DOT__eep__DOT__so_bit));
    bufp->fullIData(oldp+93,(vlSelf->tb_spi_master__DOT__eep__DOT__wcount),32);
    bufp->fullIData(oldp+94,(vlSelf->tb_spi_master__DOT__eep__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+95,(((IData)(vlSelf->tb_spi_master__DOT__spim__DOT__hold) 
                            | ((IData)(vlSelf->tb_spi_master__DOT__sel) 
                               & ((~ (IData)(vlSelf->tb_spi_master__DOT__ready)) 
                                  & ((~ (vlSelf->tb_spi_master__DOT__iomem_addr 
                                         >> 2U)) & 
                                     ((0U != (IData)(vlSelf->tb_spi_master__DOT__iomem_wstrb)) 
                                      & (0xfU != (0xfU 
                                                  & vlSelf->tb_spi_master__DOT__iomem_wdata)))))))));
    bufp->fullBit(oldp+96,(((IData)(vlSelf->tb_spi_master__DOT__sel) 
                            & ((~ (IData)(vlSelf->tb_spi_master__DOT__ready)) 
                               & ((~ (vlSelf->tb_spi_master__DOT__iomem_addr 
                                      >> 2U)) & ((0U 
                                                  != (IData)(vlSelf->tb_spi_master__DOT__iomem_wstrb)) 
                                                 & (0xfU 
                                                    != 
                                                    (0xfU 
                                                     & vlSelf->tb_spi_master__DOT__iomem_wdata))))))));
    bufp->fullBit(oldp+97,(vlSelf->tb_spi_master__DOT__wl__DOT__irq));
    bufp->fullBit(oldp+98,(vlSelf->tb_spi_master__DOT__wl__DOT__f_busy));
    bufp->fullBit(oldp+99,(vlSelf->tb_spi_master__DOT__wl__DOT__f_done));
    bufp->fullBit(oldp+100,(vlSelf->tb_spi_master__DOT__wl__DOT__f_err));
    bufp->fullCData(oldp+101,(vlSelf->tb_spi_master__DOT__wl__DOT__rescode),8);
    bufp->fullBit(oldp+102,(((~ (IData)(vlSelf->tb_spi_master__DOT__wl__DOT__f_busy)) 
                             & (0U == vlSelf->tb_spi_master__DOT__wl__DOT__fifo_count))));
    bufp->fullCData(oldp+103,(vlSelf->tb_spi_master__DOT__wl__DOT__status),8);
    bufp->fullIData(oldp+104,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_head),32);
    bufp->fullIData(oldp+105,(vlSelf->tb_spi_master__DOT__wl__DOT__fifo_count),32);
    bufp->fullIData(oldp+106,(vlSelf->tb_spi_master__DOT__wl__DOT__air_count),32);
    bufp->fullCData(oldp+107,(vlSelf->tb_spi_master__DOT__wl__DOT__phase),4);
    bufp->fullCData(oldp+108,(vlSelf->tb_spi_master__DOT__wl__DOT__bit_cnt),3);
    bufp->fullCData(oldp+109,(vlSelf->tb_spi_master__DOT__wl__DOT__cmd),8);
    bufp->fullCData(oldp+110,(vlSelf->tb_spi_master__DOT__wl__DOT__oidx),3);
    bufp->fullCData(oldp+111,(vlSelf->tb_spi_master__DOT__wl__DOT__tx),8);
    bufp->fullCData(oldp+112,(vlSelf->tb_spi_master__DOT__wl__DOT__tx_cnt),3);
    bufp->fullBit(oldp+113,(vlSelf->tb_spi_master__DOT__wl__DOT__so_oe));
    bufp->fullBit(oldp+114,(vlSelf->tb_spi_master__DOT__wl__DOT__so_bit));
    bufp->fullIData(oldp+115,(vlSelf->tb_spi_master__DOT__wl__DOT__unnamedblk3__DOT__i),32);
}
