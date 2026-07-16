// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_spi_eeprom__Syms.h"


void Vtb_spi_eeprom___024root__trace_chg_0_sub_0(Vtb_spi_eeprom___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_spi_eeprom___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_chg_0\n"); );
    // Init
    Vtb_spi_eeprom___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_spi_eeprom___024root*>(voidSelf);
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_spi_eeprom___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_spi_eeprom___024root__trace_chg_0_sub_0(Vtb_spi_eeprom___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelf->tb_spi_eeprom__DOT__hold_n));
        bufp->chgCData(oldp+1,(vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b0),8);
        bufp->chgCData(oldp+2,(vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__b1),8);
        bufp->chgCData(oldp+3,(vlSelf->tb_spi_eeprom__DOT__hold_read__DOT__j),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+4,(vlSelf->tb_spi_eeprom__DOT__wp_n));
        bufp->chgIData(oldp+5,(vlSelf->tb_spi_eeprom__DOT__a),32);
        bufp->chgIData(oldp+6,(vlSelf->tb_spi_eeprom__DOT__n),32);
        bufp->chgCData(oldp+7,(vlSelf->tb_spi_eeprom__DOT__unnamedblk2__DOT__jj),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+8,(vlSelf->tb_spi_eeprom__DOT__bad_timing__DOT__b),32);
        bufp->chgIData(oldp+9,(vlSelf->tb_spi_eeprom__DOT__bad_timing__DOT__tec_before),32);
        bufp->chgCData(oldp+10,(vlSelf->tb_spi_eeprom__DOT__unnamedblk3__DOT__jj),8);
        bufp->chgCData(oldp+11,(vlSelf->tb_spi_eeprom__DOT__unnamedblk4__DOT__jj),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgEvent(oldp+12,&(vlSelf->tb_spi_eeprom__DOT__dut__DOT__ev_twc));
        bufp->chgIData(oldp+13,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+14,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk3__DOT__base),32);
    }
    bufp->chgBit(oldp+15,(vlSelf->tb_spi_eeprom__DOT__sck));
    bufp->chgBit(oldp+16,(vlSelf->tb_spi_eeprom__DOT__cs_n));
    bufp->chgBit(oldp+17,(vlSelf->tb_spi_eeprom__DOT__si));
    bufp->chgBit(oldp+18,(((IData)(vlSelf->tb_spi_eeprom__DOT__so__en0) 
                           & (IData)(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit))));
    bufp->chgIData(oldp+19,(vlSelf->tb_spi_eeprom__DOT__tec),32);
    bufp->chgBit(oldp+20,(vlSelf->tb_spi_eeprom__DOT__s_wel));
    bufp->chgCData(oldp+21,(vlSelf->tb_spi_eeprom__DOT__s_bp),2);
    bufp->chgIData(oldp+22,(vlSelf->tb_spi_eeprom__DOT__errors),32);
    bufp->chgIData(oldp+23,(vlSelf->tb_spi_eeprom__DOT__checks),32);
    bufp->chgIData(oldp+24,(vlSelf->tb_spi_eeprom__DOT__t_prev),32);
    bufp->chgIData(oldp+25,(vlSelf->tb_spi_eeprom__DOT__cur_test),32);
    bufp->chgBit(oldp+26,(vlSelf->tb_spi_eeprom__DOT__TSEL));
    bufp->chgCData(oldp+27,(vlSelf->tb_spi_eeprom__DOT__sr),8);
    bufp->chgIData(oldp+28,(vlSelf->tb_spi_eeprom__DOT__i),32);
    bufp->chgIData(oldp+29,(vlSelf->tb_spi_eeprom__DOT__k),32);
    bufp->chgIData(oldp+30,(vlSelf->tb_spi_eeprom__DOT__base),32);
    bufp->chgDouble(oldp+31,(vlSelf->tb_spi_eeprom__DOT__t0));
    bufp->chgDouble(oldp+33,(vlSelf->tb_spi_eeprom__DOT__tdur));
    bufp->chgBit(oldp+35,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wip));
    bufp->chgBit(oldp+36,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wel));
    bufp->chgBit(oldp+37,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp0));
    bufp->chgBit(oldp+38,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bp1));
    bufp->chgBit(oldp+39,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wpen));
    bufp->chgCData(oldp+40,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__status),8);
    bufp->chgCData(oldp+41,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__phase),3);
    bufp->chgCData(oldp+42,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__rx),8);
    bufp->chgCData(oldp+43,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__bit_cnt),3);
    bufp->chgCData(oldp+44,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__cmd),8);
    bufp->chgIData(oldp+45,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr),24);
    bufp->chgCData(oldp+46,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__addr_idx),2);
    bufp->chgCData(oldp+47,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__new_sr),8);
    bufp->chgCData(oldp+48,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx),8);
    bufp->chgCData(oldp+49,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__tx_cnt),3);
    bufp->chgBit(oldp+50,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_oe));
    bufp->chgBit(oldp+51,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__so_bit));
    bufp->chgIData(oldp+52,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__wcount),32);
    bufp->chgIData(oldp+53,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__waddr),24);
    bufp->chgBit(oldp+54,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__active));
    bufp->chgDouble(oldp+55,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_cs_fall));
    bufp->chgDouble(oldp+57,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_rise));
    bufp->chgDouble(oldp+59,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_sck_fall));
    bufp->chgDouble(oldp+61,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__t_si_change));
    bufp->chgBit(oldp+63,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__first_sck));
    bufp->chgIData(oldp+64,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk1__DOT__i),32);
    bufp->chgIData(oldp+65,(vlSelf->tb_spi_eeprom__DOT__dut__DOT__unnamedblk2__DOT__i),32);
}

void Vtb_spi_eeprom___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_spi_eeprom___024root__trace_cleanup\n"); );
    // Init
    Vtb_spi_eeprom___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_spi_eeprom___024root*>(voidSelf);
    Vtb_spi_eeprom__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
}
