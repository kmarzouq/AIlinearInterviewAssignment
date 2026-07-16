// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_overvolt__Syms.h"


void Vtb_overvolt___024root__trace_chg_0_sub_0(Vtb_overvolt___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_overvolt___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root__trace_chg_0\n"); );
    // Init
    Vtb_overvolt___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_overvolt___024root*>(voidSelf);
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_overvolt___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_overvolt___024root__trace_chg_0_sub_0(Vtb_overvolt___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__nsamp),32);
        bufp->chgIData(oldp+1,(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__fd),32);
        bufp->chgIData(oldp+2,(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__code),32);
        bufp->chgIData(oldp+3,(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__ai),32);
        bufp->chgIData(oldp+4,(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__av),32);
        bufp->chgBit(oldp+5,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_ready));
        bufp->chgIData(oldp+6,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+7,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__timing_err_count),32);
        bufp->chgDouble(oldp+8,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__t_si_change));
        bufp->chgIData(oldp+10,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+11,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[7U]))) {
        bufp->chgCData(oldp+12,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[0]),8);
        bufp->chgCData(oldp+13,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[1]),8);
        bufp->chgCData(oldp+14,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[2]),8);
        bufp->chgCData(oldp+15,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[3]),8);
        bufp->chgCData(oldp+16,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[4]),8);
        bufp->chgCData(oldp+17,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[5]),8);
        bufp->chgCData(oldp+18,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[6]),8);
        bufp->chgCData(oldp+19,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[7]),8);
        bufp->chgCData(oldp+20,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[8]),8);
        bufp->chgCData(oldp+21,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[9]),8);
        bufp->chgCData(oldp+22,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[10]),8);
        bufp->chgCData(oldp+23,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[11]),8);
        bufp->chgCData(oldp+24,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[12]),8);
        bufp->chgCData(oldp+25,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[13]),8);
        bufp->chgCData(oldp+26,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[14]),8);
        bufp->chgCData(oldp+27,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__weights[15]),8);
        bufp->chgCData(oldp+28,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[0]),8);
        bufp->chgCData(oldp+29,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[1]),8);
        bufp->chgCData(oldp+30,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[2]),8);
        bufp->chgCData(oldp+31,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[3]),8);
        bufp->chgCData(oldp+32,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[4]),8);
        bufp->chgCData(oldp+33,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[5]),8);
        bufp->chgCData(oldp+34,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[6]),8);
        bufp->chgCData(oldp+35,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg[7]),8);
        bufp->chgBit(oldp+36,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_run));
        bufp->chgSData(oldp+37,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_len),16);
        bufp->chgSData(oldp+38,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_cnt),16);
        bufp->chgSData(oldp+39,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_sum),16);
        bufp->chgCData(oldp+40,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__coef_last),8);
        bufp->chgCData(oldp+41,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__len_idx),2);
        bufp->chgCData(oldp+42,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__rx),8);
        bufp->chgCData(oldp+43,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg_addr),3);
        bufp->chgIData(oldp+44,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__res),32);
        bufp->chgIData(oldp+45,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__proc_cycles),32);
        bufp->chgCData(oldp+46,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__olen),3);
        bufp->chgBit(oldp+47,((1U & (vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cfg
                                     [0U] >> 1U))));
        bufp->chgCData(oldp+48,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__rx),8);
        bufp->chgCData(oldp+49,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__new_sr),8);
        bufp->chgIData(oldp+50,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__waddr),24);
        bufp->chgCData(oldp+51,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[0]),8);
        bufp->chgCData(oldp+52,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[1]),8);
        bufp->chgCData(oldp+53,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[2]),8);
        bufp->chgCData(oldp+54,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[3]),8);
        bufp->chgCData(oldp+55,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[4]),8);
        bufp->chgCData(oldp+56,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[5]),8);
        bufp->chgCData(oldp+57,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[6]),8);
        bufp->chgCData(oldp+58,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg[7]),8);
        bufp->chgBit(oldp+59,((1U & vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
                               [0U])));
        bufp->chgBit(oldp+60,((1U & (vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg
                                     [0U] >> 2U))));
        bufp->chgIData(oldp+61,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__pcount),32);
        bufp->chgCData(oldp+62,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__wp_len),8);
        bufp->chgCData(oldp+63,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rx),8);
        bufp->chgCData(oldp+64,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cfg_addr),3);
        bufp->chgCData(oldp+65,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__olen),3);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[2U] 
                     | vlSelf->__Vm_traceActivity[3U]))) {
        bufp->chgBit(oldp+66,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_read));
        bufp->chgBit(oldp+67,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write));
        bufp->chgIData(oldp+68,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hed8d3454__0)
                                  ? (((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc 
                                       >> 2U) + (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer)) 
                                     << 2U) : (0xfffffffcU 
                                               & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1))),32);
        bufp->chgBit(oldp+69,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer));
        bufp->chgBit(oldp+70,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer));
        bufp->chgBit(oldp+71,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word));
        bufp->chgIData(oldp+72,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle),32);
        bufp->chgIData(oldp+73,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched),32);
        bufp->chgBit(oldp+74,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word));
        bufp->chgBit(oldp+75,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+76,(vlSelf->tb_overvolt__DOT__verdict_cell),32);
        bufp->chgBit(oldp+77,(vlSelf->tb_overvolt__DOT__cpu_trap));
        bufp->chgBit(oldp+78,(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid));
        bufp->chgBit(oldp+79,((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi) 
                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_afe)) 
                               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_sim))));
        bufp->chgCData(oldp+80,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb),4);
        bufp->chgIData(oldp+81,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr),32);
        bufp->chgIData(oldp+82,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata),32);
        bufp->chgIData(oldp+83,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi)
                                  ? vlSelf->tb_overvolt__DOT__dut__DOT__rd_spi
                                  : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_afe)
                                      ? vlSelf->tb_overvolt__DOT__dut__DOT__rd_afe
                                      : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_sim)
                                          ? vlSelf->tb_overvolt__DOT__dut__DOT__rd_sim
                                          : 0U)))),32);
        bufp->chgBit(oldp+84,(vlSelf->tb_overvolt__DOT__dut__DOT__afe_irq));
        bufp->chgBit(oldp+85,(vlSelf->tb_overvolt__DOT__dut__DOT__sck));
        bufp->chgCData(oldp+86,(vlSelf->tb_overvolt__DOT__dut__DOT__csb),4);
        bufp->chgBit(oldp+87,(vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi));
        bufp->chgBit(oldp+88,(vlSelf->tb_overvolt__DOT__dut__DOT__sel_afe));
        bufp->chgBit(oldp+89,(vlSelf->tb_overvolt__DOT__dut__DOT__sel_sim));
        bufp->chgBit(oldp+90,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__iomem_valid) 
                               & (6U == (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                         >> 0x18U)))));
        bufp->chgBit(oldp+91,(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi));
        bufp->chgBit(oldp+92,(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_afe));
        bufp->chgBit(oldp+93,(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_sim));
        bufp->chgIData(oldp+94,(vlSelf->tb_overvolt__DOT__dut__DOT__rd_spi),32);
        bufp->chgIData(oldp+95,(vlSelf->tb_overvolt__DOT__dut__DOT__rd_afe),32);
        bufp->chgIData(oldp+96,(vlSelf->tb_overvolt__DOT__dut__DOT__rd_sim),32);
        bufp->chgBit(oldp+97,(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__enabled));
        bufp->chgBit(oldp+98,(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__valid));
        bufp->chgSData(oldp+99,(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__cnt),16);
        bufp->chgIData(oldp+100,(vlSelf->tb_overvolt__DOT__dut__DOT__afe__DOT__idx),32);
        bufp->chgBit(oldp+101,((1U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                      >> 2U))));
        bufp->chgBit(oldp+102,((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb))));
        bufp->chgCData(oldp+103,((3U & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                        >> 2U))),2);
        bufp->chgIData(oldp+104,(vlSelf->tb_overvolt__DOT__dut__DOT__simc__DOT__step),32);
        bufp->chgBit(oldp+105,((1U & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern))));
        bufp->chgBit(oldp+106,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                 ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb)
                                 : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb))));
        bufp->chgBit(oldp+107,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                 ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)
                                 : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk))));
        bufp->chgBit(oldp+108,((1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe)
                                       : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe)))));
        bufp->chgBit(oldp+109,((1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe)
                                       : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                          >> 1U)))));
        bufp->chgBit(oldp+110,((1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe)
                                       : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                          >> 2U)))));
        bufp->chgBit(oldp+111,((1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe)
                                       : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                          >> 3U)))));
        bufp->chgBit(oldp+112,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_valid));
        bufp->chgBit(oldp+113,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_instr));
        bufp->chgBit(oldp+114,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_ready));
        bufp->chgIData(oldp+115,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_rdata),32);
        bufp->chgBit(oldp+116,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_ready));
        bufp->chgIData(oldp+117,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimem_rdata),32);
        bufp->chgBit(oldp+118,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_ready));
        bufp->chgIData(oldp+119,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__ram_rdata),32);
        bufp->chgBit(oldp+120,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel));
        bufp->chgIData(oldp+121,((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en) 
                                   << 0x1fU) | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr) 
                                                 << 0x16U) 
                                                | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi) 
                                                    << 0x15U) 
                                                   | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont) 
                                                       << 0x14U) 
                                                      | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy) 
                                                          << 0x10U) 
                                                         | ((0x800U 
                                                             & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                  ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe)
                                                                  : 
                                                                 ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                  >> 3U)) 
                                                                << 0xbU)) 
                                                            | ((0x400U 
                                                                & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                     ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe)
                                                                     : 
                                                                    ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                     >> 2U)) 
                                                                   << 0xaU)) 
                                                               | ((0x200U 
                                                                   & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                        ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe)
                                                                        : 
                                                                       ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                        >> 1U)) 
                                                                      << 9U)) 
                                                                  | ((0x100U 
                                                                      & (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                           ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe)
                                                                           : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe)) 
                                                                         << 8U)) 
                                                                     | ((((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                           ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb)
                                                                           : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb)) 
                                                                         << 5U) 
                                                                        | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                             ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)
                                                                             : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk)) 
                                                                           << 4U)))))))))))),32);
        bufp->chgBit(oldp+122,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel));
        bufp->chgIData(oldp+123,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider),32);
        bufp->chgBit(oldp+124,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel));
        bufp->chgIData(oldp+125,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid)
                                   ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_data)
                                   : 0xffffffffU)),32);
        bufp->chgBit(oldp+126,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we) 
                                & ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt)) 
                                   | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy)))));
        bufp->chgBit(oldp+127,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trap));
        bufp->chgIData(oldp+128,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata),32);
        bufp->chgCData(oldp+129,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb),4);
        bufp->chgBit(oldp+130,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_valid));
        bufp->chgIData(oldp+131,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_insn),32);
        bufp->chgIData(oldp+132,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1),32);
        bufp->chgIData(oldp+133,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2),32);
        bufp->chgIData(oldp+134,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__eoi),32);
        bufp->chgBit(oldp+135,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trace_valid));
        bufp->chgQData(oldp+136,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__trace_data),36);
        bufp->chgQData(oldp+138,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle),64);
        bufp->chgQData(oldp+140,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr),64);
        bufp->chgIData(oldp+142,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc),32);
        bufp->chgIData(oldp+143,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc),32);
        bufp->chgIData(oldp+144,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out),32);
        bufp->chgCData(oldp+145,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh),5);
        bufp->chgIData(oldp+146,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode),32);
        bufp->chgIData(oldp+147,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode),32);
        bufp->chgIData(oldp+148,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_addr),32);
        bufp->chgIData(oldp+149,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc),32);
        bufp->chgBit(oldp+150,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_delay));
        bufp->chgBit(oldp+151,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active));
        bufp->chgIData(oldp+152,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask),32);
        bufp->chgIData(oldp+153,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending),32);
        bufp->chgIData(oldp+154,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__timer),32);
        bufp->chgCData(oldp+155,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state),2);
        bufp->chgCData(oldp+156,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize),2);
        bufp->chgIData(oldp+157,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word),32);
        bufp->chgIData(oldp+158,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q),32);
        bufp->chgBit(oldp+159,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch));
        bufp->chgBit(oldp+160,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst));
        bufp->chgBit(oldp+161,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata));
        bufp->chgBit(oldp+162,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata));
        bufp->chgBit(oldp+163,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword));
        bufp->chgBit(oldp+164,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_reg));
        bufp->chgBit(oldp+165,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__last_mem_valid));
        bufp->chgBit(oldp+166,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword));
        bufp->chgBit(oldp+167,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word));
        bufp->chgSData(oldp+168,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer),16);
        bufp->chgBit(oldp+169,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
                                | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hb06275b1__0))));
        bufp->chgBit(oldp+170,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui));
        bufp->chgBit(oldp+171,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc));
        bufp->chgBit(oldp+172,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal));
        bufp->chgBit(oldp+173,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr));
        bufp->chgBit(oldp+174,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq));
        bufp->chgBit(oldp+175,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne));
        bufp->chgBit(oldp+176,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt));
        bufp->chgBit(oldp+177,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge));
        bufp->chgBit(oldp+178,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu));
        bufp->chgBit(oldp+179,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu));
        bufp->chgBit(oldp+180,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb));
        bufp->chgBit(oldp+181,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh));
        bufp->chgBit(oldp+182,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw));
        bufp->chgBit(oldp+183,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu));
        bufp->chgBit(oldp+184,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu));
        bufp->chgBit(oldp+185,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sb));
        bufp->chgBit(oldp+186,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sh));
        bufp->chgBit(oldp+187,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sw));
        bufp->chgBit(oldp+188,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi));
        bufp->chgBit(oldp+189,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti));
        bufp->chgBit(oldp+190,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu));
        bufp->chgBit(oldp+191,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori));
        bufp->chgBit(oldp+192,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori));
        bufp->chgBit(oldp+193,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi));
        bufp->chgBit(oldp+194,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli));
        bufp->chgBit(oldp+195,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli));
        bufp->chgBit(oldp+196,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai));
        bufp->chgBit(oldp+197,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add));
        bufp->chgBit(oldp+198,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub));
        bufp->chgBit(oldp+199,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll));
        bufp->chgBit(oldp+200,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt));
        bufp->chgBit(oldp+201,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu));
        bufp->chgBit(oldp+202,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor));
        bufp->chgBit(oldp+203,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl));
        bufp->chgBit(oldp+204,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra));
        bufp->chgBit(oldp+205,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or));
        bufp->chgBit(oldp+206,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and));
        bufp->chgBit(oldp+207,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle));
        bufp->chgBit(oldp+208,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh));
        bufp->chgBit(oldp+209,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr));
        bufp->chgBit(oldp+210,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh));
        bufp->chgBit(oldp+211,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ecall_ebreak));
        bufp->chgBit(oldp+212,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_fence));
        bufp->chgBit(oldp+213,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq));
        bufp->chgBit(oldp+214,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq));
        bufp->chgBit(oldp+215,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq));
        bufp->chgBit(oldp+216,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq));
        bufp->chgBit(oldp+217,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_waitirq));
        bufp->chgBit(oldp+218,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_timer));
        bufp->chgBit(oldp+219,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_trap));
        bufp->chgCData(oldp+220,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd),6);
        bufp->chgCData(oldp+221,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1),6);
        bufp->chgCData(oldp+222,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2),5);
        bufp->chgIData(oldp+223,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm),32);
        bufp->chgIData(oldp+224,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j),32);
        bufp->chgBit(oldp+225,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger));
        bufp->chgBit(oldp+226,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger_q));
        bufp->chgBit(oldp+227,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger));
        bufp->chgBit(oldp+228,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger_q));
        bufp->chgBit(oldp+229,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__compressed_instr));
        bufp->chgBit(oldp+230,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal));
        bufp->chgBit(oldp+231,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu));
        bufp->chgBit(oldp+232,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slli_srli_srai));
        bufp->chgBit(oldp+233,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi));
        bufp->chgBit(oldp+234,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw));
        bufp->chgBit(oldp+235,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sll_srl_sra));
        bufp->chgBit(oldp+236,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub));
        bufp->chgBit(oldp+237,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slti_blt_slt));
        bufp->chgBit(oldp+238,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sltiu_bltu_sltu));
        bufp->chgBit(oldp+239,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu));
        bufp->chgBit(oldp+240,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lbu_lhu_lw));
        bufp->chgBit(oldp+241,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm));
        bufp->chgBit(oldp+242,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg));
        bufp->chgBit(oldp+243,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_compare));
        bufp->chgBit(oldp+244,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh));
        bufp->chgQData(oldp+245,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr),64);
        bufp->chgQData(oldp+247,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr),64);
        bufp->chgIData(oldp+249,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm),32);
        bufp->chgCData(oldp+250,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1),5);
        bufp->chgCData(oldp+251,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2),5);
        bufp->chgCData(oldp+252,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd),5);
        bufp->chgIData(oldp+253,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val),32);
        bufp->chgIData(oldp+254,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val),32);
        bufp->chgBit(oldp+255,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid));
        bufp->chgBit(oldp+256,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val_valid));
        bufp->chgQData(oldp+257,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_ascii_instr),64);
        bufp->chgIData(oldp+259,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_imm),32);
        bufp->chgIData(oldp+260,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_opcode),32);
        bufp->chgCData(oldp+261,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs1),5);
        bufp->chgCData(oldp+262,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs2),5);
        bufp->chgCData(oldp+263,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rd),5);
        bufp->chgBit(oldp+264,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_next));
        bufp->chgBit(oldp+265,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__launch_next_insn));
        bufp->chgBit(oldp+266,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_valid_insn));
        bufp->chgQData(oldp+267,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_ascii_instr),64);
        bufp->chgIData(oldp+269,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_imm),32);
        bufp->chgIData(oldp+270,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_opcode),32);
        bufp->chgCData(oldp+271,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs1),5);
        bufp->chgCData(oldp+272,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs2),5);
        bufp->chgCData(oldp+273,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rd),5);
        bufp->chgCData(oldp+274,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state),8);
        bufp->chgCData(oldp+275,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state),2);
        bufp->chgWData(oldp+276,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state),128);
        bufp->chgBit(oldp+280,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rinst));
        bufp->chgBit(oldp+281,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rdata));
        bufp->chgBit(oldp+282,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_wdata));
        bufp->chgBit(oldp+283,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store));
        bufp->chgBit(oldp+284,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_stalu));
        bufp->chgBit(oldp+285,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch));
        bufp->chgBit(oldp+286,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr));
        bufp->chgBit(oldp+287,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_trace));
        bufp->chgBit(oldp+288,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu));
        bufp->chgBit(oldp+289,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh));
        bufp->chgBit(oldp+290,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb));
        bufp->chgCData(oldp+291,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd),6);
        bufp->chgIData(oldp+292,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc),32);
        bufp->chgBit(oldp+293,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_timeout));
        bufp->chgIData(oldp+294,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending),32);
        bufp->chgBit(oldp+295,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq));
        bufp->chgIData(oldp+296,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out),32);
        bufp->chgIData(oldp+297,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_q),32);
        bufp->chgBit(oldp+298,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0));
        bufp->chgBit(oldp+299,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0_q));
        bufp->chgBit(oldp+300,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_wait));
        bufp->chgBit(oldp+301,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_wait_2));
        bufp->chgIData(oldp+302,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub)
                                   ? (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                                      - vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2)
                                   : (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                                      + vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2))),32);
        bufp->chgIData(oldp+303,((vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                                  << (0x1fU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2))),32);
        bufp->chgIData(oldp+304,((IData)((0x1ffffffffULL 
                                          & VL_SHIFTRS_QQI(33,33,5, 
                                                           (((QData)((IData)(
                                                                             (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra) 
                                                                               | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai)) 
                                                                              & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                                                                                >> 0x1fU)))) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1))), 
                                                           (0x1fU 
                                                            & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2))))),32);
        bufp->chgBit(oldp+305,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_eq));
        bufp->chgBit(oldp+306,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_ltu));
        bufp->chgBit(oldp+307,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_lts));
        bufp->chgBit(oldp+308,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word_q));
        bufp->chgBit(oldp+309,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write));
        bufp->chgIData(oldp+310,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata),32);
        bufp->chgIData(oldp+311,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1),32);
        bufp->chgIData(oldp+312,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2),32);
        bufp->chgIData(oldp+313,(((0x23U >= (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1))
                                   ? vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs
                                  [vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1]
                                   : 0U)),32);
        bufp->chgIData(oldp+314,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs
                                 [vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2]),32);
        bufp->chgCData(oldp+315,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2),6);
        bufp->chgCData(oldp+316,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__memory__wen),4);
        bufp->chgIData(oldp+317,((0x3fffffU & (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                               >> 2U))),22);
        bufp->chgCData(oldp+318,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we),4);
        bufp->chgBit(oldp+319,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we));
        bufp->chgBit(oldp+320,(((~ (IData)((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)))) 
                                & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel))));
        bufp->chgCData(oldp+321,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state),4);
        bufp->chgIData(oldp+322,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt),32);
        bufp->chgCData(oldp+323,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_pattern),8);
        bufp->chgCData(oldp+324,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_data),8);
        bufp->chgBit(oldp+325,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid));
        bufp->chgSData(oldp+326,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern),10);
        bufp->chgCData(oldp+327,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt),4);
        bufp->chgIData(oldp+328,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt),32);
        bufp->chgBit(oldp+329,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy));
        bufp->chgBit(oldp+330,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid));
        bufp->chgIData(oldp+331,((0xffffffU & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr)),24);
        bufp->chgCData(oldp+332,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we),4);
        bufp->chgBit(oldp+333,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn));
        bufp->chgBit(oldp+334,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid));
        bufp->chgBit(oldp+335,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready));
        bufp->chgCData(oldp+336,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data),8);
        bufp->chgCData(oldp+337,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag),4);
        bufp->chgBit(oldp+338,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_cont));
        bufp->chgBit(oldp+339,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi));
        bufp->chgBit(oldp+340,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr));
        bufp->chgBit(oldp+341,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_rd));
        bufp->chgBit(oldp+342,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid));
        bufp->chgCData(oldp+343,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer),8);
        bufp->chgCData(oldp+344,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q),4);
        bufp->chgIData(oldp+345,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer),24);
        bufp->chgIData(oldp+346,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr),24);
        bufp->chgBit(oldp+347,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid));
        bufp->chgBit(oldp+348,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_wait));
        bufp->chgBit(oldp+349,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc));
        bufp->chgBit(oldp+350,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__jump));
        bufp->chgBit(oldp+351,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__softreset));
        bufp->chgBit(oldp+352,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en));
        bufp->chgBit(oldp+353,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr));
        bufp->chgBit(oldp+354,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi));
        bufp->chgBit(oldp+355,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont));
        bufp->chgCData(oldp+356,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy),4);
        bufp->chgCData(oldp+357,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe),4);
        bufp->chgBit(oldp+358,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb));
        bufp->chgBit(oldp+359,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk));
        bufp->chgCData(oldp+360,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do),4);
        bufp->chgBit(oldp+361,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb));
        bufp->chgBit(oldp+362,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk));
        bufp->chgBit(oldp+363,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe));
        bufp->chgBit(oldp+364,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe));
        bufp->chgBit(oldp+365,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe));
        bufp->chgBit(oldp+366,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe));
        bufp->chgBit(oldp+367,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do));
        bufp->chgBit(oldp+368,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do));
        bufp->chgBit(oldp+369,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do));
        bufp->chgBit(oldp+370,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do));
        bufp->chgBit(oldp+371,(((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi)) 
                                & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr))));
        bufp->chgBit(oldp+372,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr) 
                                & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi))));
        bufp->chgCData(oldp+373,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__state),4);
        bufp->chgCData(oldp+374,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer),8);
        bufp->chgCData(oldp+375,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count),4);
        bufp->chgCData(oldp+376,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count),4);
        bufp->chgBit(oldp+377,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_cont));
        bufp->chgBit(oldp+378,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi));
        bufp->chgBit(oldp+379,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi));
        bufp->chgBit(oldp+380,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr));
        bufp->chgBit(oldp+381,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr_q));
        bufp->chgBit(oldp+382,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd));
        bufp->chgCData(oldp+383,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag),4);
        bufp->chgCData(oldp+384,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer),8);
        bufp->chgCData(oldp+385,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer),8);
        bufp->chgCData(oldp+386,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count),4);
        bufp->chgBit(oldp+387,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__fetch));
        bufp->chgBit(oldp+388,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch));
        bufp->chgBit(oldp+389,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__last_fetch));
        bufp->chgBit(oldp+390,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__hold) 
                                | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi) 
                                   & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi)) 
                                      & ((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                             >> 2U)) 
                                         & ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)) 
                                            & (0xfU 
                                               != (0xfU 
                                                   & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata)))))))));
        bufp->chgCData(oldp+391,(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__state),2);
        bufp->chgCData(oldp+392,(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__bitcnt),4);
        bufp->chgCData(oldp+393,(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__rxreg),8);
        bufp->chgSData(oldp+394,(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__dc),16);
        bufp->chgBit(oldp+395,(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__hold));
        bufp->chgBit(oldp+396,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__sel_spi) 
                                & ((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__rdy_spi)) 
                                   & ((~ (vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_addr 
                                          >> 2U)) & 
                                      ((0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wstrb)) 
                                       & (0xfU != (0xfU 
                                                   & vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__mem_wdata))))))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgEvent(oldp+397,&(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__ev_twc));
        bufp->chgIData(oldp+398,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+399,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgCData(oldp+400,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_ln[0]),8);
        bufp->chgCData(oldp+401,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_ln[1]),8);
        bufp->chgCData(oldp+402,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_ln[2]),8);
        bufp->chgCData(oldp+403,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_ln[3]),8);
        bufp->chgIData(oldp+404,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+405,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__nbytes),32);
        bufp->chgIData(oldp+406,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__slot),32);
        bufp->chgCData(oldp+407,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_rx),8);
        bufp->chgCData(oldp+408,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_calc),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[6U])) {
        bufp->chgBit(oldp+409,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_90));
        bufp->chgBit(oldp+410,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_90));
        bufp->chgBit(oldp+411,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_90));
        bufp->chgBit(oldp+412,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_90));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[7U])) {
        bufp->chgCData(oldp+413,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[0]),8);
        bufp->chgCData(oldp+414,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[1]),8);
        bufp->chgCData(oldp+415,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[2]),8);
        bufp->chgCData(oldp+416,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[3]),8);
        bufp->chgCData(oldp+417,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[4]),8);
        bufp->chgCData(oldp+418,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[5]),8);
        bufp->chgCData(oldp+419,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[6]),8);
        bufp->chgCData(oldp+420,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__obuf[7]),8);
        bufp->chgEvent(oldp+421,&(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__ev_proc));
        bufp->chgCData(oldp+422,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[0]),8);
        bufp->chgCData(oldp+423,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[1]),8);
        bufp->chgCData(oldp+424,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[2]),8);
        bufp->chgCData(oldp+425,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[3]),8);
        bufp->chgCData(oldp+426,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[4]),8);
        bufp->chgCData(oldp+427,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[5]),8);
        bufp->chgCData(oldp+428,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[6]),8);
        bufp->chgCData(oldp+429,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__obuf[7]),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[8U])) {
        bufp->chgBit(oldp+430,((1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg) 
                                      >> 7U))));
        bufp->chgBit(oldp+431,(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n));
        bufp->chgBit(oldp+432,((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__aieng__cs_n)))));
        bufp->chgBit(oldp+433,(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n));
        bufp->chgBit(oldp+434,((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__eeprom__cs_n)))));
        bufp->chgCData(oldp+435,(vlSelf->tb_overvolt__DOT__dut__DOT__spim__DOT__shreg),8);
        bufp->chgBit(oldp+436,(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n));
        bufp->chgBit(oldp+437,((1U & (~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT____Vcellinp__wtx__cs_n)))));
    }
    bufp->chgBit(oldp+438,(vlSelf->tb_overvolt__DOT__clk));
    bufp->chgBit(oldp+439,(vlSelf->tb_overvolt__DOT__resetn));
    bufp->chgBit(oldp+440,(vlSelf->tb_overvolt__DOT__ov_pulse));
    bufp->chgIData(oldp+441,(vlSelf->tb_overvolt__DOT__SPAN),32);
    bufp->chgIData(oldp+442,(vlSelf->tb_overvolt__DOT__k),32);
    bufp->chgBit(oldp+443,(vlSelf->tb_overvolt__DOT__forced));
    bufp->chgIData(oldp+444,(vlSelf->tb_overvolt__DOT__i),32);
    bufp->chgBit(oldp+445,(vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq));
    bufp->chgBit(oldp+446,(vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq));
    bufp->chgBit(oldp+447,((1U & ((~ ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en0) 
                                      | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en1) 
                                         | (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en2)))) 
                                  | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en0) 
                                      & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_bit)) 
                                     | (((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en1) 
                                         & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_bit)) 
                                        | ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__so__en2) 
                                           & (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_bit))))))));
    bufp->chgBit(oldp+448,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_busy));
    bufp->chgBit(oldp+449,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_coeff));
    bufp->chgBit(oldp+450,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_anom));
    bufp->chgBit(oldp+451,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__f_err));
    bufp->chgCData(oldp+452,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__status),8);
    bufp->chgCData(oldp+453,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__phase),4);
    bufp->chgCData(oldp+454,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__bit_cnt),3);
    bufp->chgCData(oldp+455,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__cmd),8);
    bufp->chgCData(oldp+456,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__oidx),3);
    bufp->chgCData(oldp+457,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx),8);
    bufp->chgCData(oldp+458,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__tx_cnt),3);
    bufp->chgBit(oldp+459,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_oe));
    bufp->chgBit(oldp+460,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__so_bit));
    bufp->chgSData(oldp+461,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__nbytes),16);
    bufp->chgCData(oldp+462,(vlSelf->tb_overvolt__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__datasum),8);
    bufp->chgBit(oldp+463,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wip));
    bufp->chgBit(oldp+464,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wel));
    bufp->chgBit(oldp+465,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp0));
    bufp->chgBit(oldp+466,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bp1));
    bufp->chgBit(oldp+467,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wpen));
    bufp->chgCData(oldp+468,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__status),8);
    bufp->chgCData(oldp+469,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__phase),3);
    bufp->chgCData(oldp+470,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__bit_cnt),3);
    bufp->chgCData(oldp+471,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__cmd),8);
    bufp->chgIData(oldp+472,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr),24);
    bufp->chgCData(oldp+473,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__addr_idx),2);
    bufp->chgCData(oldp+474,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx),8);
    bufp->chgCData(oldp+475,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__tx_cnt),3);
    bufp->chgBit(oldp+476,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_oe));
    bufp->chgBit(oldp+477,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__so_bit));
    bufp->chgIData(oldp+478,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__wcount),32);
    bufp->chgIData(oldp+479,(vlSelf->tb_overvolt__DOT__dut__DOT__eeprom__DOT__unnamedblk2__DOT__i),32);
    bufp->chgBit(oldp+480,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__afe_irq) 
                            & (IData)(vlSelf->tb_overvolt__DOT__resetn))));
    bufp->chgBit(oldp+481,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__ai_irq) 
                            & (IData)(vlSelf->tb_overvolt__DOT__resetn))));
    bufp->chgBit(oldp+482,(((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wl_irq) 
                            & (IData)(vlSelf->tb_overvolt__DOT__resetn))));
    bufp->chgBit(oldp+483,((1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                   ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr)
                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_90)
                                       : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do))
                                   : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do)))));
    bufp->chgBit(oldp+484,((1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                   ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr)
                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_90)
                                       : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do))
                                   : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do) 
                                      >> 1U)))));
    bufp->chgBit(oldp+485,((1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                   ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr)
                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_90)
                                       : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do))
                                   : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do) 
                                      >> 2U)))));
    bufp->chgBit(oldp+486,((1U & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                   ? ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr)
                                       ? (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_90)
                                       : (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do))
                                   : ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do) 
                                      >> 3U)))));
    bufp->chgIData(oldp+487,(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__irq),32);
    bufp->chgBit(oldp+488,(((IData)(vlSelf->tb_overvolt__DOT__resetn) 
                            & ((IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write) 
                               & (0U != (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd))))));
    bufp->chgBit(oldp+489,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy));
    bufp->chgBit(oldp+490,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_done));
    bufp->chgBit(oldp+491,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_err));
    bufp->chgCData(oldp+492,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__rescode),8);
    bufp->chgBit(oldp+493,(((~ (IData)(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__f_busy)) 
                            & (0U == vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count))));
    bufp->chgCData(oldp+494,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__status),8);
    bufp->chgIData(oldp+495,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_head),32);
    bufp->chgIData(oldp+496,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__fifo_count),32);
    bufp->chgIData(oldp+497,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__air_count),32);
    bufp->chgCData(oldp+498,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__phase),4);
    bufp->chgCData(oldp+499,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__bit_cnt),3);
    bufp->chgCData(oldp+500,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__cmd),8);
    bufp->chgCData(oldp+501,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__oidx),3);
    bufp->chgCData(oldp+502,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx),8);
    bufp->chgCData(oldp+503,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__tx_cnt),3);
    bufp->chgBit(oldp+504,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_oe));
    bufp->chgBit(oldp+505,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__so_bit));
    bufp->chgIData(oldp+506,(vlSelf->tb_overvolt__DOT__dut__DOT__wtx__DOT__unnamedblk3__DOT__i),32);
}

void Vtb_overvolt___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_overvolt___024root__trace_cleanup\n"); );
    // Init
    Vtb_overvolt___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_overvolt___024root*>(voidSelf);
    Vtb_overvolt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
}
