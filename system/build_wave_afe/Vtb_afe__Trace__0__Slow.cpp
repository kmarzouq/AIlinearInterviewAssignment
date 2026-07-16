// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_afe__Syms.h"


VL_ATTR_COLD void Vtb_afe___024root__trace_init_sub__TOP__0(Vtb_afe___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_afe", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+39,0,"PERIOD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+40,0,"NSAMP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+41,0,"AFE_DATA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+42,0,"AFE_CTRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+36,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"resetn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"iomem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+10,0,"iomem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+29,0,"ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+30,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+31,0,"irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+11,0,"checks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+12,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+13,0,"cur_test",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+37,0,"irq_pulses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+38,0,"irq_wide",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("expect_seq", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 6; ++i) {
        tracep->declBus(c+14+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+20,0,"v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+21,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declDouble(c+22,0,"t_prev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+24,0,"t_now",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+39,0,"PERIOD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+43,0,"MAXSAMP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+36,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"iomem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+10,0,"iomem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+29,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+30,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+31,0,"irq",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"nsamp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+2,0,"fd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+3,0,"code",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+4,0,"ai",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+5,0,"av",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+44,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+32,0,"enabled",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+34,0,"cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+35,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+26,0,"is_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("stopcheck", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+28,0,"p0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_afe___024root__trace_init_top(Vtb_afe___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_init_top\n"); );
    // Body
    Vtb_afe___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_afe___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_afe___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_afe___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_afe___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_afe___024root__trace_register(Vtb_afe___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_afe___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_afe___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_afe___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_afe___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_afe___024root__trace_const_0_sub_0(Vtb_afe___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_afe___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_const_0\n"); );
    // Init
    Vtb_afe___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_afe___024root*>(voidSelf);
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_afe___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_afe___024root__trace_const_0_sub_0(Vtb_afe___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+39,(0x12cU),32);
    bufp->fullIData(oldp+40,(6U),32);
    bufp->fullIData(oldp+41,(0x4000000U),32);
    bufp->fullIData(oldp+42,(0x4000004U),32);
    bufp->fullIData(oldp+43,(0x1000U),32);
    bufp->fullIData(oldp+44,(vlSelf->tb_afe__DOT__dut__DOT__i),32);
}

VL_ATTR_COLD void Vtb_afe___024root__trace_full_0_sub_0(Vtb_afe___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_afe___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_full_0\n"); );
    // Init
    Vtb_afe___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_afe___024root*>(voidSelf);
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_afe___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_afe___024root__trace_full_0_sub_0(Vtb_afe___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_afe__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_afe___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_afe__DOT__dut__DOT__nsamp),32);
    bufp->fullIData(oldp+2,(vlSelf->tb_afe__DOT__dut__DOT__fd),32);
    bufp->fullIData(oldp+3,(vlSelf->tb_afe__DOT__dut__DOT__code),32);
    bufp->fullIData(oldp+4,(vlSelf->tb_afe__DOT__dut__DOT__ai),32);
    bufp->fullIData(oldp+5,(vlSelf->tb_afe__DOT__dut__DOT__av),32);
    bufp->fullBit(oldp+6,(vlSelf->tb_afe__DOT__resetn));
    bufp->fullBit(oldp+7,(vlSelf->tb_afe__DOT__sel));
    bufp->fullIData(oldp+8,(vlSelf->tb_afe__DOT__iomem_addr),32);
    bufp->fullCData(oldp+9,(vlSelf->tb_afe__DOT__iomem_wstrb),4);
    bufp->fullIData(oldp+10,(vlSelf->tb_afe__DOT__iomem_wdata),32);
    bufp->fullIData(oldp+11,(vlSelf->tb_afe__DOT__checks),32);
    bufp->fullIData(oldp+12,(vlSelf->tb_afe__DOT__errors),32);
    bufp->fullIData(oldp+13,(vlSelf->tb_afe__DOT__cur_test),32);
    bufp->fullCData(oldp+14,(vlSelf->tb_afe__DOT__expect_seq[0]),8);
    bufp->fullCData(oldp+15,(vlSelf->tb_afe__DOT__expect_seq[1]),8);
    bufp->fullCData(oldp+16,(vlSelf->tb_afe__DOT__expect_seq[2]),8);
    bufp->fullCData(oldp+17,(vlSelf->tb_afe__DOT__expect_seq[3]),8);
    bufp->fullCData(oldp+18,(vlSelf->tb_afe__DOT__expect_seq[4]),8);
    bufp->fullCData(oldp+19,(vlSelf->tb_afe__DOT__expect_seq[5]),8);
    bufp->fullIData(oldp+20,(vlSelf->tb_afe__DOT__v),32);
    bufp->fullIData(oldp+21,(vlSelf->tb_afe__DOT__s),32);
    bufp->fullDouble(oldp+22,(vlSelf->tb_afe__DOT__t_prev));
    bufp->fullDouble(oldp+24,(vlSelf->tb_afe__DOT__t_now));
    bufp->fullBit(oldp+26,((1U & (vlSelf->tb_afe__DOT__iomem_addr 
                                  >> 2U))));
    bufp->fullBit(oldp+27,((0U != (IData)(vlSelf->tb_afe__DOT__iomem_wstrb))));
    bufp->fullIData(oldp+28,(vlSelf->tb_afe__DOT__stopcheck__DOT__p0),32);
    bufp->fullBit(oldp+29,(vlSelf->tb_afe__DOT__ready));
    bufp->fullIData(oldp+30,(vlSelf->tb_afe__DOT__rdata),32);
    bufp->fullBit(oldp+31,(vlSelf->tb_afe__DOT__irq));
    bufp->fullBit(oldp+32,(vlSelf->tb_afe__DOT__dut__DOT__enabled));
    bufp->fullBit(oldp+33,(vlSelf->tb_afe__DOT__dut__DOT__valid));
    bufp->fullSData(oldp+34,(vlSelf->tb_afe__DOT__dut__DOT__cnt),16);
    bufp->fullIData(oldp+35,(vlSelf->tb_afe__DOT__dut__DOT__idx),32);
    bufp->fullBit(oldp+36,(vlSelf->tb_afe__DOT__clk));
    bufp->fullIData(oldp+37,(vlSelf->tb_afe__DOT__irq_pulses),32);
    bufp->fullIData(oldp+38,(vlSelf->tb_afe__DOT__irq_wide),32);
}
