// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_iomem__Syms.h"


VL_ATTR_COLD void Vtb_iomem___024root__trace_init_sub__TOP__0(Vtb_iomem___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_iomem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_iomem___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_iomem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+513,0,"MEM_WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+514,0,"MW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+515,0,"VWD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+516,0,"S_DONE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"resetn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+82,0,"spi_rxreg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+83,0,"spi_csb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+84,0,"verdict",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+85,0,"inj_pulse",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+86,0,"cpu_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+14,0,"TARGET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+87,0,"injections",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+15,0,"ONLYBYTE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+88,0,"sdone_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+16,0,"MASK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+89,0,"armed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+17,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+513,0,"MEM_WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+517,0,"USE_BOOTROM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+518,0,"PROGADDR_RESET_P",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+90,0,"iomem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+91,0,"iomem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+92,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+93,0,"iomem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"iomem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"iomem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+96,0,"afe_irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+451,0,"ai_irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+452,0,"wl_irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+97,0,"sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"mosi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+98,0,"csb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+453,0,"miso",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+99,0,"sel_spi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"sel_afe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"sel_sim",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+102,0,"sel_boot",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+103,0,"rdy_spi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"rdy_afe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+105,0,"rdy_sim",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+106,0,"rd_spi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,0,"rd_afe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"rd_sim",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+519,0,"rdy_boot",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+518,0,"rd_boot",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("afe", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+520,0,"PERIOD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+514,0,"MAXSAMP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"iomem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+94,0,"iomem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+104,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+107,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+96,0,"irq",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"nsamp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+2,0,"fd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+3,0,"code",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+4,0,"ai",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+5,0,"av",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+521,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+109,0,"enabled",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+111,0,"cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+112,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+113,0,"is_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("aieng", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+522,0,"LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+524,0,"CYCLE_NS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+526,0,"DEVICE_ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+443,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+453,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+451,0,"irq",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+527,0,"NW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+528,0,"CMD_RDID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+529,0,"CMD_WRCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+530,0,"CMD_RDCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+531,0,"CMD_RDSTAT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+532,0,"CMD_LDCOEF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+533,0,"CMD_RDCOEF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+534,0,"CMD_PUSH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+535,0,"CMD_RDRES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+536,0,"CFG_CTRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+537,0,"CFG_THRESH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("weights", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+18+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("cfg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+34+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+6,0,"f_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+454,0,"f_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+455,0,"f_coeff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"f_run",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+456,0,"f_anom",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+457,0,"f_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+458,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+43,0,"coef_len",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+44,0,"coef_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+45,0,"coef_sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+46,0,"coef_last",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+47,0,"len_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+459,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+48,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+460,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+461,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+49,0,"cfg_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+50,0,"res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,0,"proc_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("obuf", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+425+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+52,0,"olen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+462,0,"oidx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+463,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+464,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+465,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+466,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declEvent(c+433,0,"ev_proc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::EVENT, false,-1);
    tracep->declBit(c+444,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+53,0,"ctrl_irq_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+7,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+467,0,"nbytes",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+468,0,"datasum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("eeprom", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+538,0,"MEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+539,0,"ADDR_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+540,0,"PAGE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declDouble(c+541,0,"TWC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+543,0,"TIMING_CHECKS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declDouble(c+544,0,"T_HI_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+544,0,"T_LO_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+524,0,"T_SU_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+544,0,"T_CSS_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+546,0,"T_CSH_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+97,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+445,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+453,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+548,0,"wp_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+548,0,"hold_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"timing_err_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+549,0,"CMD_READ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+530,0,"CMD_WRITE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+550,0,"CMD_WREN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+551,0,"CMD_WRDI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+531,0,"CMD_RDSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+529,0,"CMD_WRSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+552,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+469,0,"wip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+470,0,"wel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+471,0,"bp0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+472,0,"bp1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+473,0,"wpen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+474,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+475,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+54,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+476,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+477,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+478,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+479,0,"addr_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+55,0,"new_sr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+480,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+481,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+482,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+483,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+484,0,"wcount",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+56,0,"waddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declEvent(c+409,0,"ev_twc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::EVENT, false,-1);
    tracep->declBit(c+446,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declDouble(c+553,0,"t_cs_fall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+555,0,"t_sck_rise",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+557,0,"t_sck_fall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+9,0,"t_si_change",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+559,0,"first_sck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+11,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+485,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+410,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+411,0,"base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("simc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"iomem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+94,0,"iomem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+105,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+108,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+115,0,"regsel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+114,0,"wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+116,0,"step",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("soc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+90,0,"iomem_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+91,0,"iomem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+92,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+93,0,"iomem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"iomem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"iomem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+486,0,"irq_5",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+487,0,"irq_6",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+488,0,"irq_7",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+117,0,"ser_tx",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+548,0,"ser_rx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+118,0,"flash_csb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+119,0,"flash_clk",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"flash_io0_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"flash_io1_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"flash_io2_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"flash_io3_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+489,0,"flash_io0_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+490,0,"flash_io1_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+491,0,"flash_io2_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+492,0,"flash_io3_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io0_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io1_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io2_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io3_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+560,0,"BARREL_SHIFTER",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_DIV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_FAST_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"ENABLE_COMPRESSED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"ENABLE_COUNTERS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_COUNTERS64",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"ENABLE_IRQ_QREGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+513,0,"MEM_WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+562,0,"STACKADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+518,0,"PROGADDR_RESET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+563,0,"PROGADDR_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+493,0,"irq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+519,0,"irq_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"irq_uart",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+124,0,"mem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+125,0,"mem_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"mem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"mem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"mem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"mem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+127,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+128,0,"spimem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+129,0,"spimem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+130,0,"ram_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+131,0,"ram_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+132,0,"spimemio_cfgreg_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+133,0,"spimemio_cfgreg_do",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+134,0,"simpleuart_reg_div_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+135,0,"simpleuart_reg_div_do",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+136,0,"simpleuart_reg_dat_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+137,0,"simpleuart_reg_dat_do",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+138,0,"simpleuart_reg_dat_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("cpu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+561,0,"ENABLE_COUNTERS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_COUNTERS64",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"ENABLE_REGS_16_31",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"ENABLE_REGS_DUALPORT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"LATCHED_MEM_RDATA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"TWO_STAGE_SHIFT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"BARREL_SHIFTER",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"TWO_CYCLE_COMPARE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"TWO_CYCLE_ALU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"COMPRESSED_ISA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"CATCH_MISALIGN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"CATCH_ILLINSN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_PCPI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_FAST_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_DIV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"ENABLE_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"ENABLE_IRQ_QREGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+561,0,"ENABLE_IRQ_TIMER",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"ENABLE_TRACE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+560,0,"REGS_INIT_ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+518,0,"MASKED_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+564,0,"LATCHED_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+518,0,"PROGADDR_RESET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+563,0,"PROGADDR_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+562,0,"STACKADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+139,0,"trap",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+124,0,"mem_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+125,0,"mem_instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"mem_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"mem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"mem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"mem_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+127,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+72,0,"mem_la_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"mem_la_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+74,0,"mem_la_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+140,0,"mem_la_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+141,0,"mem_la_wstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+142,0,"pcpi_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"pcpi_insn",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+144,0,"pcpi_rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+145,0,"pcpi_rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+565,0,"pcpi_wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+566,0,"pcpi_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+567,0,"pcpi_wait",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+568,0,"pcpi_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+493,0,"irq",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+146,0,"eoi",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+147,0,"trace_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+148,0,"trace_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 35,0);
    tracep->declBus(c+517,0,"irq_timer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+569,0,"irq_ebreak",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+570,0,"irq_buserror",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+571,0,"irqregs_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+572,0,"regfile_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+573,0,"regindex_bits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+560,0,"WITH_PCPI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declQuad(c+574,0,"TRACE_BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 35,0);
    tracep->declQuad(c+576,0,"TRACE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 35,0);
    tracep->declQuad(c+578,0,"TRACE_IRQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 35,0);
    tracep->declQuad(c+150,0,"count_cycle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+152,0,"count_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+154,0,"reg_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+155,0,"reg_next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+144,0,"reg_op1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+145,0,"reg_op2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+156,0,"reg_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+157,0,"reg_sh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+158,0,"next_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+159,0,"dbg_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+160,0,"dbg_insn_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+124,0,"dbg_mem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+125,0,"dbg_mem_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"dbg_mem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"dbg_mem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"dbg_mem_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"dbg_mem_wstrb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+127,0,"dbg_mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+161,0,"next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+162,0,"irq_delay",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+163,0,"irq_active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+164,0,"irq_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+165,0,"irq_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+166,0,"timer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+519,0,"pcpi_mul_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+518,0,"pcpi_mul_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+519,0,"pcpi_mul_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"pcpi_mul_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"pcpi_div_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+518,0,"pcpi_div_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+519,0,"pcpi_div_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"pcpi_div_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"pcpi_int_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+518,0,"pcpi_int_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+519,0,"pcpi_int_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"pcpi_int_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+167,0,"mem_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+168,0,"mem_wordsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+169,0,"mem_rdata_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+170,0,"mem_rdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+171,0,"mem_do_prefetch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+172,0,"mem_do_rinst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+173,0,"mem_do_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+174,0,"mem_do_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"mem_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+175,0,"mem_la_secondword",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+176,0,"mem_la_firstword_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+177,0,"last_mem_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+178,0,"mem_la_firstword",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+76,0,"mem_la_firstword_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+179,0,"prefetched_high_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+77,0,"clear_prefetched_high_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+180,0,"mem_16bit_buffer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+78,0,"mem_rdata_latched_noshuffle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+79,0,"mem_rdata_latched",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+80,0,"mem_la_use_prefetched_high_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+181,0,"mem_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"mem_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+182,0,"instr_lui",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+183,0,"instr_auipc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+184,0,"instr_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+185,0,"instr_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+186,0,"instr_beq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+187,0,"instr_bne",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+188,0,"instr_blt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+189,0,"instr_bge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+190,0,"instr_bltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+191,0,"instr_bgeu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+192,0,"instr_lb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+193,0,"instr_lh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+194,0,"instr_lw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+195,0,"instr_lbu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+196,0,"instr_lhu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+197,0,"instr_sb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+198,0,"instr_sh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+199,0,"instr_sw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+200,0,"instr_addi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+201,0,"instr_slti",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+202,0,"instr_sltiu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+203,0,"instr_xori",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+204,0,"instr_ori",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+205,0,"instr_andi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+206,0,"instr_slli",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+207,0,"instr_srli",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+208,0,"instr_srai",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+209,0,"instr_add",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+210,0,"instr_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+211,0,"instr_sll",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+212,0,"instr_slt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+213,0,"instr_sltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+214,0,"instr_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+215,0,"instr_srl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+216,0,"instr_sra",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+217,0,"instr_or",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+218,0,"instr_and",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+219,0,"instr_rdcycle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+220,0,"instr_rdcycleh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+221,0,"instr_rdinstr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+222,0,"instr_rdinstrh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+223,0,"instr_ecall_ebreak",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+224,0,"instr_fence",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+225,0,"instr_getq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+226,0,"instr_setq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+227,0,"instr_retirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+228,0,"instr_maskirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+229,0,"instr_waitirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+230,0,"instr_timer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+231,0,"instr_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+232,0,"decoded_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+233,0,"decoded_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+234,0,"decoded_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+235,0,"decoded_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+236,0,"decoded_imm_j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+237,0,"decoder_trigger",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+238,0,"decoder_trigger_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+239,0,"decoder_pseudo_trigger",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+240,0,"decoder_pseudo_trigger_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+241,0,"compressed_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+242,0,"is_lui_auipc_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"is_lb_lh_lw_lbu_lhu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"is_slli_srli_srai",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+245,0,"is_jalr_addi_slti_sltiu_xori_ori_andi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+246,0,"is_sb_sh_sw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+247,0,"is_sll_srl_sra",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+248,0,"is_lui_auipc_jal_jalr_addi_add_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+249,0,"is_slti_blt_slt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+250,0,"is_sltiu_bltu_sltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+251,0,"is_beq_bne_blt_bge_bltu_bgeu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"is_lbu_lhu_lw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+253,0,"is_alu_reg_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+254,0,"is_alu_reg_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+255,0,"is_compare",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+256,0,"is_rdcycle_rdcycleh_rdinstr_rdinstrh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+257,0,"new_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+259,0,"dbg_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+261,0,"dbg_insn_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+262,0,"dbg_insn_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+263,0,"dbg_insn_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+264,0,"dbg_insn_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+265,0,"dbg_rs1val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+266,0,"dbg_rs2val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+267,0,"dbg_rs1val_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+268,0,"dbg_rs2val_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+269,0,"q_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+271,0,"q_insn_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+272,0,"q_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+273,0,"q_insn_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+274,0,"q_insn_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+275,0,"q_insn_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+276,0,"dbg_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+277,0,"launch_next_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+278,0,"dbg_valid_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+279,0,"cached_ascii_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+281,0,"cached_insn_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+282,0,"cached_insn_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+283,0,"cached_insn_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+284,0,"cached_insn_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+285,0,"cached_insn_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+580,0,"cpu_state_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+581,0,"cpu_state_fetch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+534,0,"cpu_state_ld_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+532,0,"cpu_state_ld_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+582,0,"cpu_state_exec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+551,0,"cpu_state_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+530,0,"cpu_state_stmem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+529,0,"cpu_state_ldmem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+286,0,"cpu_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+287,0,"irq_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declArray(c+288,0,"dbg_ascii_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+292,0,"set_mem_do_rinst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+293,0,"set_mem_do_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+294,0,"set_mem_do_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+295,0,"latched_store",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+296,0,"latched_stalu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+297,0,"latched_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+298,0,"latched_compr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+299,0,"latched_trace",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+300,0,"latched_is_lu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+301,0,"latched_is_lh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+302,0,"latched_is_lb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+303,0,"latched_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+304,0,"current_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+583,0,"pcpi_timeout_counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+305,0,"pcpi_timeout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+306,0,"next_irq_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+307,0,"do_waitirq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+308,0,"alu_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+309,0,"alu_out_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+310,0,"alu_out_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+311,0,"alu_out_0_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+312,0,"alu_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+313,0,"alu_wait_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+314,0,"alu_add_sub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+315,0,"alu_shl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+316,0,"alu_shr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+317,0,"alu_eq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+318,0,"alu_ltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+319,0,"alu_lts",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+320,0,"clear_prefetched_high_word_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+321,0,"cpuregs_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+322,0,"cpuregs_wrdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+323,0,"cpuregs_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+324,0,"cpuregs_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+584,0,"decoded_rs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+325,0,"cpuregs_rdata1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+326,0,"cpuregs_rdata2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+303,0,"cpuregs_waddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+233,0,"cpuregs_raddr1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+327,0,"cpuregs_raddr2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->pushPrefix("cpuregs", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+494,0,"wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+303,0,"waddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+233,0,"raddr1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+327,0,"raddr2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+322,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+325,0,"rdata1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+326,0,"rdata2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("memory", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+513,0,"WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+328,0,"wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+329,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+94,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+131,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("simpleuart", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+569,0,"DEFAULT_DIV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+117,0,"ser_tx",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+548,0,"ser_rx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+330,0,"reg_div_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+94,0,"reg_div_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+135,0,"reg_div_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+331,0,"reg_dat_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+332,0,"reg_dat_re",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+94,0,"reg_dat_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+137,0,"reg_dat_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+138,0,"reg_dat_wait",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+135,0,"cfg_divider",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+333,0,"recv_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+334,0,"recv_divcnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+335,0,"recv_pattern",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+336,0,"recv_buf_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+337,0,"recv_buf_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+338,0,"send_pattern",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+339,0,"send_bitcnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+340,0,"send_divcnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+341,0,"send_dummy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("spimemio", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+342,0,"valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+128,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+343,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+129,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+118,0,"flash_csb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+119,0,"flash_clk",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"flash_io0_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"flash_io1_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"flash_io2_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"flash_io3_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+489,0,"flash_io0_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+490,0,"flash_io1_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+491,0,"flash_io2_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+492,0,"flash_io3_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io0_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io1_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io2_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io3_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+344,0,"cfgreg_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+94,0,"cfgreg_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"cfgreg_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+345,0,"xfer_resetn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+346,0,"din_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+347,0,"din_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+348,0,"din_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+349,0,"din_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+350,0,"din_cont",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+351,0,"din_qspi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+352,0,"din_ddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+353,0,"din_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+354,0,"dout_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+355,0,"dout_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+356,0,"dout_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+357,0,"buffer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+358,0,"rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+359,0,"rd_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+360,0,"rd_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+361,0,"rd_inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+362,0,"jump",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+363,0,"softreset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+364,0,"config_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+365,0,"config_ddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+366,0,"config_qspi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+367,0,"config_cont",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+368,0,"config_dummy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+369,0,"config_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+370,0,"config_csb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+371,0,"config_clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+372,0,"config_do",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+373,0,"xfer_csb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+374,0,"xfer_clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+375,0,"xfer_io0_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+376,0,"xfer_io1_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+377,0,"xfer_io2_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+378,0,"xfer_io3_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+379,0,"xfer_io0_do",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+380,0,"xfer_io1_do",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+381,0,"xfer_io2_do",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+382,0,"xfer_io3_do",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+421,0,"xfer_io0_90",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+422,0,"xfer_io1_90",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+423,0,"xfer_io2_90",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+424,0,"xfer_io3_90",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+383,0,"xfer_dspi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+384,0,"xfer_ddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+385,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("xfer", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+345,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+346,0,"din_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+347,0,"din_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+348,0,"din_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+349,0,"din_tag",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+350,0,"din_cont",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+383,0,"din_dspi",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+351,0,"din_qspi",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+384,0,"din_ddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+353,0,"din_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+354,0,"dout_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+355,0,"dout_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+356,0,"dout_tag",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+373,0,"flash_csb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+374,0,"flash_clk",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+375,0,"flash_io0_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+376,0,"flash_io1_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+377,0,"flash_io2_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+378,0,"flash_io3_oe",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+379,0,"flash_io0_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+380,0,"flash_io1_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+381,0,"flash_io2_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+382,0,"flash_io3_do",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io0_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io1_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io2_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+519,0,"flash_io3_di",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+386,0,"obuffer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+355,0,"ibuffer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+387,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+388,0,"dummy_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+389,0,"xfer_cont",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+390,0,"xfer_dspi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+391,0,"xfer_qspi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+392,0,"xfer_ddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+393,0,"xfer_ddr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+394,0,"xfer_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+395,0,"xfer_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+356,0,"xfer_tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+396,0,"next_obuffer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+397,0,"next_ibuffer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+398,0,"next_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+399,0,"fetch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+400,0,"next_fetch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+401,0,"last_fetch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("spim", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+585,0,"DIV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+450,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"resetn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+99,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"iomem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"iomem_wstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+94,0,"iomem_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+103,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+106,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"sck",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"mosi",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+98,0,"csb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+453,0,"miso",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+402,0,"bus_req",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+548,0,"bus_gnt",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+586,0,"S_IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+587,0,"S_LOW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+588,0,"S_HIGH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+589,0,"S_DONE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+403,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+404,0,"bitcnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+447,0,"shreg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+405,0,"rxreg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+406,0,"dc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+407,0,"hold",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+113,0,"is_xfer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+408,0,"cs_assert_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("wtx", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+522,0,"T_AIR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+590,0,"FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+591,0,"MAXLEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+592,0,"DEVICE_ID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"sck",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+448,0,"cs_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"si",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+453,0,"so",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+452,0,"irq",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+528,0,"CMD_RDID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+531,0,"CMD_RDST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+529,0,"CMD_WRCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+530,0,"CMD_RDCFG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+581,0,"CMD_WRPKT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+593,0,"CMD_RDACK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+550,0,"RES_ACK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+594,0,"RES_NAK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+536,0,"CFG_CTRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+537,0,"CFG_FAULT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("cfg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+57+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+495,0,"f_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+496,0,"f_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+497,0,"f_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+498,0,"rescode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+65,0,"irq_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+66,0,"tx_hold",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+499,0,"f_idle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+500,0,"status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("fifo_ln", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+412+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+501,0,"fifo_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+502,0,"fifo_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+503,0,"air_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+67,0,"pcount",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+68,0,"wp_len",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+504,0,"phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+69,0,"rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+505,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+506,0,"cmd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+70,0,"cfg_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("obuf", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+434+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+71,0,"olen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+507,0,"oidx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+508,0,"tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+509,0,"tx_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+510,0,"so_oe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+511,0,"so_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+449,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+12,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+416,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+417,0,"nbytes",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+418,0,"slot",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+419,0,"crc_rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+420,0,"crc_calc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+512,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_iomem___024root__trace_init_top(Vtb_iomem___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_iomem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_iomem___024root__trace_init_top\n"); );
    // Body
    Vtb_iomem___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_iomem___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_iomem___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_iomem___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_iomem___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_iomem___024root__trace_register(Vtb_iomem___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_iomem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_iomem___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_iomem___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_iomem___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_iomem___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_iomem___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_iomem___024root__trace_const_0_sub_0(Vtb_iomem___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_iomem___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_iomem___024root__trace_const_0\n"); );
    // Init
    Vtb_iomem___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_iomem___024root*>(voidSelf);
    Vtb_iomem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_iomem___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_iomem___024root__trace_const_0_sub_0(Vtb_iomem___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_iomem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_iomem___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+513,(0x2000U),32);
    bufp->fullIData(oldp+514,(0x1000U),32);
    bufp->fullIData(oldp+515,(0x1001U),32);
    bufp->fullCData(oldp+516,(3U),2);
    bufp->fullIData(oldp+517,(0U),32);
    bufp->fullIData(oldp+518,(0U),32);
    bufp->fullBit(oldp+519,(0U));
    bufp->fullIData(oldp+520,(0x12cU),32);
    bufp->fullIData(oldp+521,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__i),32);
    bufp->fullDouble(oldp+522,(2.00000000000000000e+03));
    bufp->fullDouble(oldp+524,(10.0));
    bufp->fullIData(oldp+526,(0xa1e00001U),32);
    bufp->fullIData(oldp+527,(0x10U),32);
    bufp->fullCData(oldp+528,(0x9fU),8);
    bufp->fullCData(oldp+529,(1U),8);
    bufp->fullCData(oldp+530,(2U),8);
    bufp->fullCData(oldp+531,(5U),8);
    bufp->fullCData(oldp+532,(0x10U),8);
    bufp->fullCData(oldp+533,(0x11U),8);
    bufp->fullCData(oldp+534,(0x20U),8);
    bufp->fullCData(oldp+535,(0x30U),8);
    bufp->fullIData(oldp+536,(0U),32);
    bufp->fullIData(oldp+537,(1U),32);
    bufp->fullIData(oldp+538,(0x8000U),32);
    bufp->fullIData(oldp+539,(2U),32);
    bufp->fullIData(oldp+540,(0x40U),32);
    bufp->fullDouble(oldp+541,(2.00000000000000000e+04));
    bufp->fullBit(oldp+543,(0U));
    bufp->fullDouble(oldp+544,(50.0));
    bufp->fullDouble(oldp+546,(100.0));
    bufp->fullBit(oldp+548,(1U));
    bufp->fullCData(oldp+549,(3U),8);
    bufp->fullCData(oldp+550,(6U),8);
    bufp->fullCData(oldp+551,(4U),8);
    bufp->fullIData(oldp+552,(0xfU),32);
    bufp->fullDouble(oldp+553,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__t_cs_fall));
    bufp->fullDouble(oldp+555,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__t_sck_rise));
    bufp->fullDouble(oldp+557,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__t_sck_fall));
    bufp->fullBit(oldp+559,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__first_sck));
    bufp->fullBit(oldp+560,(0U));
    bufp->fullBit(oldp+561,(1U));
    bufp->fullIData(oldp+562,(0x8000U),32);
    bufp->fullIData(oldp+563,(0x10U),32);
    bufp->fullIData(oldp+564,(0xffffffffU),32);
    bufp->fullBit(oldp+565,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_wr));
    bufp->fullIData(oldp+566,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_rd),32);
    bufp->fullBit(oldp+567,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_wait));
    bufp->fullBit(oldp+568,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_ready));
    bufp->fullIData(oldp+569,(1U),32);
    bufp->fullIData(oldp+570,(2U),32);
    bufp->fullIData(oldp+571,(0x20U),32);
    bufp->fullIData(oldp+572,(0x24U),32);
    bufp->fullIData(oldp+573,(6U),32);
    bufp->fullQData(oldp+574,(0x100000000ULL),36);
    bufp->fullQData(oldp+576,(0x200000000ULL),36);
    bufp->fullQData(oldp+578,(0x800000000ULL),36);
    bufp->fullCData(oldp+580,(0x80U),8);
    bufp->fullCData(oldp+581,(0x40U),8);
    bufp->fullCData(oldp+582,(8U),8);
    bufp->fullCData(oldp+583,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_timeout_counter),4);
    bufp->fullCData(oldp+584,(0U),6);
    bufp->fullIData(oldp+585,(4U),32);
    bufp->fullIData(oldp+586,(0U),32);
    bufp->fullIData(oldp+587,(1U),32);
    bufp->fullIData(oldp+588,(2U),32);
    bufp->fullIData(oldp+589,(3U),32);
    bufp->fullIData(oldp+590,(4U),32);
    bufp->fullIData(oldp+591,(0x20U),32);
    bufp->fullIData(oldp+592,(0x57130001U),32);
    bufp->fullCData(oldp+593,(0x50U),8);
    bufp->fullCData(oldp+594,(0x15U),8);
}

VL_ATTR_COLD void Vtb_iomem___024root__trace_full_0_sub_0(Vtb_iomem___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_iomem___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_iomem___024root__trace_full_0\n"); );
    // Init
    Vtb_iomem___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_iomem___024root*>(voidSelf);
    Vtb_iomem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_iomem___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_iomem___024root__trace_full_0_sub_0(Vtb_iomem___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_iomem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_iomem___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__nsamp),32);
    bufp->fullIData(oldp+2,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__fd),32);
    bufp->fullIData(oldp+3,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__code),32);
    bufp->fullIData(oldp+4,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__ai),32);
    bufp->fullIData(oldp+5,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__av),32);
    bufp->fullBit(oldp+6,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__f_ready));
    bufp->fullIData(oldp+7,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+8,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__timing_err_count),32);
    bufp->fullDouble(oldp+9,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__t_si_change));
    bufp->fullIData(oldp+11,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+12,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+13,(vlSelf->tb_iomem__DOT__resetn));
    bufp->fullIData(oldp+14,(vlSelf->tb_iomem__DOT__TARGET),32);
    bufp->fullIData(oldp+15,(vlSelf->tb_iomem__DOT__ONLYBYTE),32);
    bufp->fullIData(oldp+16,(vlSelf->tb_iomem__DOT__MASK),32);
    bufp->fullIData(oldp+17,(vlSelf->tb_iomem__DOT__i),32);
    bufp->fullCData(oldp+18,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[0]),8);
    bufp->fullCData(oldp+19,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[1]),8);
    bufp->fullCData(oldp+20,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[2]),8);
    bufp->fullCData(oldp+21,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[3]),8);
    bufp->fullCData(oldp+22,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[4]),8);
    bufp->fullCData(oldp+23,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[5]),8);
    bufp->fullCData(oldp+24,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[6]),8);
    bufp->fullCData(oldp+25,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[7]),8);
    bufp->fullCData(oldp+26,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[8]),8);
    bufp->fullCData(oldp+27,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[9]),8);
    bufp->fullCData(oldp+28,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[10]),8);
    bufp->fullCData(oldp+29,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[11]),8);
    bufp->fullCData(oldp+30,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[12]),8);
    bufp->fullCData(oldp+31,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[13]),8);
    bufp->fullCData(oldp+32,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[14]),8);
    bufp->fullCData(oldp+33,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__weights[15]),8);
    bufp->fullCData(oldp+34,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg[0]),8);
    bufp->fullCData(oldp+35,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg[1]),8);
    bufp->fullCData(oldp+36,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg[2]),8);
    bufp->fullCData(oldp+37,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg[3]),8);
    bufp->fullCData(oldp+38,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg[4]),8);
    bufp->fullCData(oldp+39,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg[5]),8);
    bufp->fullCData(oldp+40,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg[6]),8);
    bufp->fullCData(oldp+41,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg[7]),8);
    bufp->fullBit(oldp+42,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__f_run));
    bufp->fullSData(oldp+43,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__coef_len),16);
    bufp->fullSData(oldp+44,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__coef_cnt),16);
    bufp->fullSData(oldp+45,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__coef_sum),16);
    bufp->fullCData(oldp+46,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__coef_last),8);
    bufp->fullCData(oldp+47,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__len_idx),2);
    bufp->fullCData(oldp+48,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__rx),8);
    bufp->fullCData(oldp+49,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg_addr),3);
    bufp->fullIData(oldp+50,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__res),32);
    bufp->fullIData(oldp+51,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__proc_cycles),32);
    bufp->fullCData(oldp+52,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__olen),3);
    bufp->fullBit(oldp+53,((1U & (vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cfg
                                  [0U] >> 1U))));
    bufp->fullCData(oldp+54,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__rx),8);
    bufp->fullCData(oldp+55,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__new_sr),8);
    bufp->fullIData(oldp+56,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__waddr),24);
    bufp->fullCData(oldp+57,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg[0]),8);
    bufp->fullCData(oldp+58,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg[1]),8);
    bufp->fullCData(oldp+59,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg[2]),8);
    bufp->fullCData(oldp+60,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg[3]),8);
    bufp->fullCData(oldp+61,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg[4]),8);
    bufp->fullCData(oldp+62,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg[5]),8);
    bufp->fullCData(oldp+63,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg[6]),8);
    bufp->fullCData(oldp+64,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg[7]),8);
    bufp->fullBit(oldp+65,((1U & vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg
                            [0U])));
    bufp->fullBit(oldp+66,((1U & (vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg
                                  [0U] >> 2U))));
    bufp->fullIData(oldp+67,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__pcount),32);
    bufp->fullCData(oldp+68,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__wp_len),8);
    bufp->fullCData(oldp+69,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__rx),8);
    bufp->fullCData(oldp+70,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cfg_addr),3);
    bufp->fullCData(oldp+71,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__olen),3);
    bufp->fullBit(oldp+72,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_read));
    bufp->fullBit(oldp+73,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_write));
    bufp->fullIData(oldp+74,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hed8d3454__0)
                               ? (((vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc 
                                    >> 2U) + (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer)) 
                                  << 2U) : (0xfffffffcU 
                                            & vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1))),32);
    bufp->fullBit(oldp+75,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_xfer));
    bufp->fullBit(oldp+76,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_xfer));
    bufp->fullBit(oldp+77,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word));
    bufp->fullIData(oldp+78,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched_noshuffle),32);
    bufp->fullIData(oldp+79,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_latched),32);
    bufp->fullBit(oldp+80,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_use_prefetched_high_word));
    bufp->fullBit(oldp+81,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_done));
    bufp->fullCData(oldp+82,(vlSelf->tb_iomem__DOT__spi_rxreg),8);
    bufp->fullCData(oldp+83,(vlSelf->tb_iomem__DOT__spi_csb),4);
    bufp->fullIData(oldp+84,(vlSelf->tb_iomem__DOT__verdict),32);
    bufp->fullBit(oldp+85,(vlSelf->tb_iomem__DOT__inj_pulse));
    bufp->fullBit(oldp+86,(vlSelf->tb_iomem__DOT__cpu_trap));
    bufp->fullIData(oldp+87,(vlSelf->tb_iomem__DOT__injections),32);
    bufp->fullIData(oldp+88,(vlSelf->tb_iomem__DOT__sdone_cnt),32);
    bufp->fullBit(oldp+89,(vlSelf->tb_iomem__DOT__armed));
    bufp->fullBit(oldp+90,(vlSelf->tb_iomem__DOT__dut__DOT__iomem_valid));
    bufp->fullBit(oldp+91,((((IData)(vlSelf->tb_iomem__DOT__dut__DOT__rdy_spi) 
                             | (IData)(vlSelf->tb_iomem__DOT__dut__DOT__rdy_afe)) 
                            | (IData)(vlSelf->tb_iomem__DOT__dut__DOT__rdy_sim))));
    bufp->fullCData(oldp+92,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_wstrb),4);
    bufp->fullIData(oldp+93,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_addr),32);
    bufp->fullIData(oldp+94,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_wdata),32);
    bufp->fullIData(oldp+95,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__sel_spi)
                               ? vlSelf->tb_iomem__DOT__dut__DOT__rd_spi
                               : ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__sel_afe)
                                   ? vlSelf->tb_iomem__DOT__dut__DOT__rd_afe
                                   : ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__sel_sim)
                                       ? vlSelf->tb_iomem__DOT__dut__DOT__rd_sim
                                       : 0U)))),32);
    bufp->fullBit(oldp+96,(vlSelf->tb_iomem__DOT__dut__DOT__afe_irq));
    bufp->fullBit(oldp+97,(vlSelf->tb_iomem__DOT__dut__DOT__sck));
    bufp->fullCData(oldp+98,(vlSelf->tb_iomem__DOT__dut__DOT__csb),4);
    bufp->fullBit(oldp+99,(vlSelf->tb_iomem__DOT__dut__DOT__sel_spi));
    bufp->fullBit(oldp+100,(vlSelf->tb_iomem__DOT__dut__DOT__sel_afe));
    bufp->fullBit(oldp+101,(vlSelf->tb_iomem__DOT__dut__DOT__sel_sim));
    bufp->fullBit(oldp+102,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__iomem_valid) 
                             & (6U == (vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_addr 
                                       >> 0x18U)))));
    bufp->fullBit(oldp+103,(vlSelf->tb_iomem__DOT__dut__DOT__rdy_spi));
    bufp->fullBit(oldp+104,(vlSelf->tb_iomem__DOT__dut__DOT__rdy_afe));
    bufp->fullBit(oldp+105,(vlSelf->tb_iomem__DOT__dut__DOT__rdy_sim));
    bufp->fullIData(oldp+106,(vlSelf->tb_iomem__DOT__dut__DOT__rd_spi),32);
    bufp->fullIData(oldp+107,(vlSelf->tb_iomem__DOT__dut__DOT__rd_afe),32);
    bufp->fullIData(oldp+108,(vlSelf->tb_iomem__DOT__dut__DOT__rd_sim),32);
    bufp->fullBit(oldp+109,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__enabled));
    bufp->fullBit(oldp+110,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__valid));
    bufp->fullSData(oldp+111,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__cnt),16);
    bufp->fullIData(oldp+112,(vlSelf->tb_iomem__DOT__dut__DOT__afe__DOT__idx),32);
    bufp->fullBit(oldp+113,((1U & (vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_addr 
                                   >> 2U))));
    bufp->fullBit(oldp+114,((0U != (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_wstrb))));
    bufp->fullCData(oldp+115,((3U & (vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_addr 
                                     >> 2U))),2);
    bufp->fullIData(oldp+116,(vlSelf->tb_iomem__DOT__dut__DOT__simc__DOT__step),32);
    bufp->fullBit(oldp+117,((1U & (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern))));
    bufp->fullBit(oldp+118,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                              ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb)
                              : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb))));
    bufp->fullBit(oldp+119,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                              ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)
                              : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk))));
    bufp->fullBit(oldp+120,((1U & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                    ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe)
                                    : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe)))));
    bufp->fullBit(oldp+121,((1U & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                    ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe)
                                    : ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                       >> 1U)))));
    bufp->fullBit(oldp+122,((1U & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                    ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe)
                                    : ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                       >> 2U)))));
    bufp->fullBit(oldp+123,((1U & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                    ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe)
                                    : ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                       >> 3U)))));
    bufp->fullBit(oldp+124,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_valid));
    bufp->fullBit(oldp+125,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_instr));
    bufp->fullBit(oldp+126,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_ready));
    bufp->fullIData(oldp+127,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_rdata),32);
    bufp->fullBit(oldp+128,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimem_ready));
    bufp->fullIData(oldp+129,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimem_rdata),32);
    bufp->fullBit(oldp+130,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__ram_ready));
    bufp->fullIData(oldp+131,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__ram_rdata),32);
    bufp->fullBit(oldp+132,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio_cfgreg_sel));
    bufp->fullIData(oldp+133,((((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en) 
                                << 0x1fU) | (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr) 
                                              << 0x16U) 
                                             | (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi) 
                                                 << 0x15U) 
                                                | (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont) 
                                                    << 0x14U) 
                                                   | (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy) 
                                                       << 0x10U) 
                                                      | ((0x800U 
                                                          & (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                               ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe)
                                                               : 
                                                              ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                               >> 3U)) 
                                                             << 0xbU)) 
                                                         | ((0x400U 
                                                             & (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                  ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe)
                                                                  : 
                                                                 ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                  >> 2U)) 
                                                                << 0xaU)) 
                                                            | ((0x200U 
                                                                & (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                     ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe)
                                                                     : 
                                                                    ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe) 
                                                                     >> 1U)) 
                                                                   << 9U)) 
                                                               | ((0x100U 
                                                                   & (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                        ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe)
                                                                        : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe)) 
                                                                      << 8U)) 
                                                                  | ((((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                        ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb)
                                                                        : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb)) 
                                                                      << 5U) 
                                                                     | (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                                                          ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk)
                                                                          : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk)) 
                                                                        << 4U)))))))))))),32);
    bufp->fullBit(oldp+134,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart_reg_div_sel));
    bufp->fullIData(oldp+135,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__cfg_divider),32);
    bufp->fullBit(oldp+136,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel));
    bufp->fullIData(oldp+137,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid)
                                ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_data)
                                : 0xffffffffU)),32);
    bufp->fullBit(oldp+138,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we) 
                             & ((0U != (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt)) 
                                | (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy)))));
    bufp->fullBit(oldp+139,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__trap));
    bufp->fullIData(oldp+140,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wdata),32);
    bufp->fullCData(oldp+141,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_wstrb),4);
    bufp->fullBit(oldp+142,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_valid));
    bufp->fullIData(oldp+143,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_insn),32);
    bufp->fullIData(oldp+144,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1),32);
    bufp->fullIData(oldp+145,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2),32);
    bufp->fullIData(oldp+146,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__eoi),32);
    bufp->fullBit(oldp+147,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__trace_valid));
    bufp->fullQData(oldp+148,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__trace_data),36);
    bufp->fullQData(oldp+150,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__count_cycle),64);
    bufp->fullQData(oldp+152,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__count_instr),64);
    bufp->fullIData(oldp+154,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_pc),32);
    bufp->fullIData(oldp+155,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_next_pc),32);
    bufp->fullIData(oldp+156,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_out),32);
    bufp->fullCData(oldp+157,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_sh),5);
    bufp->fullIData(oldp+158,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__next_insn_opcode),32);
    bufp->fullIData(oldp+159,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_opcode),32);
    bufp->fullIData(oldp+160,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_addr),32);
    bufp->fullIData(oldp+161,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__next_pc),32);
    bufp->fullBit(oldp+162,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_delay));
    bufp->fullBit(oldp+163,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_active));
    bufp->fullIData(oldp+164,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_mask),32);
    bufp->fullIData(oldp+165,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_pending),32);
    bufp->fullIData(oldp+166,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__timer),32);
    bufp->fullCData(oldp+167,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_state),2);
    bufp->fullCData(oldp+168,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_wordsize),2);
    bufp->fullIData(oldp+169,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_word),32);
    bufp->fullIData(oldp+170,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_rdata_q),32);
    bufp->fullBit(oldp+171,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch));
    bufp->fullBit(oldp+172,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rinst));
    bufp->fullBit(oldp+173,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_rdata));
    bufp->fullBit(oldp+174,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_wdata));
    bufp->fullBit(oldp+175,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_secondword));
    bufp->fullBit(oldp+176,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword_reg));
    bufp->fullBit(oldp+177,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__last_mem_valid));
    bufp->fullBit(oldp+178,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_la_firstword));
    bufp->fullBit(oldp+179,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__prefetched_high_word));
    bufp->fullSData(oldp+180,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_16bit_buffer),16);
    bufp->fullBit(oldp+181,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__mem_do_prefetch) 
                             | (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT____VdfgTmp_hb06275b1__0))));
    bufp->fullBit(oldp+182,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lui));
    bufp->fullBit(oldp+183,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_auipc));
    bufp->fullBit(oldp+184,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jal));
    bufp->fullBit(oldp+185,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_jalr));
    bufp->fullBit(oldp+186,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_beq));
    bufp->fullBit(oldp+187,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bne));
    bufp->fullBit(oldp+188,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_blt));
    bufp->fullBit(oldp+189,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bge));
    bufp->fullBit(oldp+190,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bltu));
    bufp->fullBit(oldp+191,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_bgeu));
    bufp->fullBit(oldp+192,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lb));
    bufp->fullBit(oldp+193,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lh));
    bufp->fullBit(oldp+194,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lw));
    bufp->fullBit(oldp+195,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lbu));
    bufp->fullBit(oldp+196,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_lhu));
    bufp->fullBit(oldp+197,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sb));
    bufp->fullBit(oldp+198,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sh));
    bufp->fullBit(oldp+199,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sw));
    bufp->fullBit(oldp+200,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_addi));
    bufp->fullBit(oldp+201,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slti));
    bufp->fullBit(oldp+202,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltiu));
    bufp->fullBit(oldp+203,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xori));
    bufp->fullBit(oldp+204,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ori));
    bufp->fullBit(oldp+205,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_andi));
    bufp->fullBit(oldp+206,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slli));
    bufp->fullBit(oldp+207,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srli));
    bufp->fullBit(oldp+208,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai));
    bufp->fullBit(oldp+209,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_add));
    bufp->fullBit(oldp+210,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub));
    bufp->fullBit(oldp+211,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sll));
    bufp->fullBit(oldp+212,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_slt));
    bufp->fullBit(oldp+213,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sltu));
    bufp->fullBit(oldp+214,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_xor));
    bufp->fullBit(oldp+215,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srl));
    bufp->fullBit(oldp+216,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra));
    bufp->fullBit(oldp+217,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_or));
    bufp->fullBit(oldp+218,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_and));
    bufp->fullBit(oldp+219,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycle));
    bufp->fullBit(oldp+220,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdcycleh));
    bufp->fullBit(oldp+221,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstr));
    bufp->fullBit(oldp+222,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_rdinstrh));
    bufp->fullBit(oldp+223,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_ecall_ebreak));
    bufp->fullBit(oldp+224,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_fence));
    bufp->fullBit(oldp+225,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_getq));
    bufp->fullBit(oldp+226,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_setq));
    bufp->fullBit(oldp+227,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_retirq));
    bufp->fullBit(oldp+228,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_maskirq));
    bufp->fullBit(oldp+229,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_waitirq));
    bufp->fullBit(oldp+230,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_timer));
    bufp->fullBit(oldp+231,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_trap));
    bufp->fullCData(oldp+232,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rd),6);
    bufp->fullCData(oldp+233,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1),6);
    bufp->fullCData(oldp+234,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2),5);
    bufp->fullIData(oldp+235,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm),32);
    bufp->fullIData(oldp+236,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_imm_j),32);
    bufp->fullBit(oldp+237,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger));
    bufp->fullBit(oldp+238,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_trigger_q));
    bufp->fullBit(oldp+239,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger));
    bufp->fullBit(oldp+240,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoder_pseudo_trigger_q));
    bufp->fullBit(oldp+241,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__compressed_instr));
    bufp->fullBit(oldp+242,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal));
    bufp->fullBit(oldp+243,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lb_lh_lw_lbu_lhu));
    bufp->fullBit(oldp+244,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slli_srli_srai));
    bufp->fullBit(oldp+245,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi));
    bufp->fullBit(oldp+246,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sb_sh_sw));
    bufp->fullBit(oldp+247,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sll_srl_sra));
    bufp->fullBit(oldp+248,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lui_auipc_jal_jalr_addi_add_sub));
    bufp->fullBit(oldp+249,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_slti_blt_slt));
    bufp->fullBit(oldp+250,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_sltiu_bltu_sltu));
    bufp->fullBit(oldp+251,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_beq_bne_blt_bge_bltu_bgeu));
    bufp->fullBit(oldp+252,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_lbu_lhu_lw));
    bufp->fullBit(oldp+253,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_imm));
    bufp->fullBit(oldp+254,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_alu_reg_reg));
    bufp->fullBit(oldp+255,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_compare));
    bufp->fullBit(oldp+256,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh));
    bufp->fullQData(oldp+257,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__new_ascii_instr),64);
    bufp->fullQData(oldp+259,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_instr),64);
    bufp->fullIData(oldp+261,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_imm),32);
    bufp->fullCData(oldp+262,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs1),5);
    bufp->fullCData(oldp+263,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rs2),5);
    bufp->fullCData(oldp+264,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_insn_rd),5);
    bufp->fullIData(oldp+265,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val),32);
    bufp->fullIData(oldp+266,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val),32);
    bufp->fullBit(oldp+267,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs1val_valid));
    bufp->fullBit(oldp+268,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_rs2val_valid));
    bufp->fullQData(oldp+269,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__q_ascii_instr),64);
    bufp->fullIData(oldp+271,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_imm),32);
    bufp->fullIData(oldp+272,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_opcode),32);
    bufp->fullCData(oldp+273,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs1),5);
    bufp->fullCData(oldp+274,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rs2),5);
    bufp->fullCData(oldp+275,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__q_insn_rd),5);
    bufp->fullBit(oldp+276,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_next));
    bufp->fullBit(oldp+277,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__launch_next_insn));
    bufp->fullBit(oldp+278,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_valid_insn));
    bufp->fullQData(oldp+279,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_ascii_instr),64);
    bufp->fullIData(oldp+281,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_imm),32);
    bufp->fullIData(oldp+282,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_opcode),32);
    bufp->fullCData(oldp+283,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs1),5);
    bufp->fullCData(oldp+284,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rs2),5);
    bufp->fullCData(oldp+285,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cached_insn_rd),5);
    bufp->fullCData(oldp+286,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cpu_state),8);
    bufp->fullCData(oldp+287,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__irq_state),2);
    bufp->fullWData(oldp+288,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__dbg_ascii_state),128);
    bufp->fullBit(oldp+292,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rinst));
    bufp->fullBit(oldp+293,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_rdata));
    bufp->fullBit(oldp+294,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__set_mem_do_wdata));
    bufp->fullBit(oldp+295,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_store));
    bufp->fullBit(oldp+296,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_stalu));
    bufp->fullBit(oldp+297,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_branch));
    bufp->fullBit(oldp+298,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_compr));
    bufp->fullBit(oldp+299,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_trace));
    bufp->fullBit(oldp+300,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lu));
    bufp->fullBit(oldp+301,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lh));
    bufp->fullBit(oldp+302,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_is_lb));
    bufp->fullCData(oldp+303,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd),6);
    bufp->fullIData(oldp+304,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__current_pc),32);
    bufp->fullBit(oldp+305,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__pcpi_timeout));
    bufp->fullIData(oldp+306,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__next_irq_pending),32);
    bufp->fullBit(oldp+307,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__do_waitirq));
    bufp->fullIData(oldp+308,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out),32);
    bufp->fullIData(oldp+309,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_q),32);
    bufp->fullBit(oldp+310,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0));
    bufp->fullBit(oldp+311,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_out_0_q));
    bufp->fullBit(oldp+312,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_wait));
    bufp->fullBit(oldp+313,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_wait_2));
    bufp->fullIData(oldp+314,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sub)
                                ? (vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                                   - vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2)
                                : (vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                                   + vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2))),32);
    bufp->fullIData(oldp+315,((vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                               << (0x1fU & vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2))),32);
    bufp->fullIData(oldp+316,((IData)((0x1ffffffffULL 
                                       & VL_SHIFTRS_QQI(33,33,5, 
                                                        (((QData)((IData)(
                                                                          (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_sra) 
                                                                            | (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__instr_srai)) 
                                                                           & (vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1 
                                                                              >> 0x1fU)))) 
                                                          << 0x20U) 
                                                         | (QData)((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op1))), 
                                                        (0x1fU 
                                                         & vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__reg_op2))))),32);
    bufp->fullBit(oldp+317,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_eq));
    bufp->fullBit(oldp+318,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_ltu));
    bufp->fullBit(oldp+319,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__alu_lts));
    bufp->fullBit(oldp+320,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__clear_prefetched_high_word_q));
    bufp->fullBit(oldp+321,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write));
    bufp->fullIData(oldp+322,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_wrdata),32);
    bufp->fullIData(oldp+323,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs1),32);
    bufp->fullIData(oldp+324,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_rs2),32);
    bufp->fullIData(oldp+325,(((0x23U >= (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1))
                                ? vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs
                               [vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs1]
                                : 0U)),32);
    bufp->fullIData(oldp+326,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs__DOT__regs
                              [vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2]),32);
    bufp->fullCData(oldp+327,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__decoded_rs2),6);
    bufp->fullCData(oldp+328,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT____Vcellinp__memory__wen),4);
    bufp->fullIData(oldp+329,((0x3fffffU & (vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_addr 
                                            >> 2U))),22);
    bufp->fullCData(oldp+330,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_div_we),4);
    bufp->fullBit(oldp+331,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT____Vcellinp__simpleuart__reg_dat_we));
    bufp->fullBit(oldp+332,(((~ (IData)((0U != (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_wstrb)))) 
                             & (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart_reg_dat_sel))));
    bufp->fullCData(oldp+333,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_state),4);
    bufp->fullIData(oldp+334,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_divcnt),32);
    bufp->fullCData(oldp+335,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_pattern),8);
    bufp->fullCData(oldp+336,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_data),8);
    bufp->fullBit(oldp+337,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__recv_buf_valid));
    bufp->fullSData(oldp+338,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_pattern),10);
    bufp->fullCData(oldp+339,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_bitcnt),4);
    bufp->fullIData(oldp+340,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_divcnt),32);
    bufp->fullBit(oldp+341,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__simpleuart__DOT__send_dummy));
    bufp->fullBit(oldp+342,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__valid));
    bufp->fullIData(oldp+343,((0xffffffU & vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_addr)),24);
    bufp->fullCData(oldp+344,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT____Vcellinp__spimemio__cfgreg_we),4);
    bufp->fullBit(oldp+345,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_resetn));
    bufp->fullBit(oldp+346,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_valid));
    bufp->fullBit(oldp+347,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ready));
    bufp->fullCData(oldp+348,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_data),8);
    bufp->fullCData(oldp+349,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_tag),4);
    bufp->fullBit(oldp+350,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_cont));
    bufp->fullBit(oldp+351,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi));
    bufp->fullBit(oldp+352,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr));
    bufp->fullBit(oldp+353,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_rd));
    bufp->fullBit(oldp+354,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__dout_valid));
    bufp->fullCData(oldp+355,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__ibuffer),8);
    bufp->fullCData(oldp+356,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag_q),4);
    bufp->fullIData(oldp+357,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__buffer),24);
    bufp->fullIData(oldp+358,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_addr),24);
    bufp->fullBit(oldp+359,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_valid));
    bufp->fullBit(oldp+360,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_wait));
    bufp->fullBit(oldp+361,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__rd_inc));
    bufp->fullBit(oldp+362,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__jump));
    bufp->fullBit(oldp+363,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__softreset));
    bufp->fullBit(oldp+364,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en));
    bufp->fullBit(oldp+365,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr));
    bufp->fullBit(oldp+366,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_qspi));
    bufp->fullBit(oldp+367,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_cont));
    bufp->fullCData(oldp+368,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_dummy),4);
    bufp->fullCData(oldp+369,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_oe),4);
    bufp->fullBit(oldp+370,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_csb));
    bufp->fullBit(oldp+371,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_clk));
    bufp->fullCData(oldp+372,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do),4);
    bufp->fullBit(oldp+373,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_csb));
    bufp->fullBit(oldp+374,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_clk));
    bufp->fullBit(oldp+375,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_oe));
    bufp->fullBit(oldp+376,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_oe));
    bufp->fullBit(oldp+377,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_oe));
    bufp->fullBit(oldp+378,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_oe));
    bufp->fullBit(oldp+379,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do));
    bufp->fullBit(oldp+380,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do));
    bufp->fullBit(oldp+381,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do));
    bufp->fullBit(oldp+382,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do));
    bufp->fullBit(oldp+383,(((~ (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi)) 
                             & (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr))));
    bufp->fullBit(oldp+384,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_ddr) 
                             & (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__din_qspi))));
    bufp->fullCData(oldp+385,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__state),4);
    bufp->fullCData(oldp+386,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__obuffer),8);
    bufp->fullCData(oldp+387,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__count),4);
    bufp->fullCData(oldp+388,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__dummy_count),4);
    bufp->fullBit(oldp+389,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_cont));
    bufp->fullBit(oldp+390,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_dspi));
    bufp->fullBit(oldp+391,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_qspi));
    bufp->fullBit(oldp+392,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr));
    bufp->fullBit(oldp+393,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_ddr_q));
    bufp->fullBit(oldp+394,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_rd));
    bufp->fullCData(oldp+395,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__xfer_tag),4);
    bufp->fullCData(oldp+396,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_obuffer),8);
    bufp->fullCData(oldp+397,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_ibuffer),8);
    bufp->fullCData(oldp+398,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_count),4);
    bufp->fullBit(oldp+399,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__fetch));
    bufp->fullBit(oldp+400,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__next_fetch));
    bufp->fullBit(oldp+401,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer__DOT__last_fetch));
    bufp->fullBit(oldp+402,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__spim__DOT__hold) 
                             | ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__sel_spi) 
                                & ((~ (IData)(vlSelf->tb_iomem__DOT__dut__DOT__rdy_spi)) 
                                   & ((~ (vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_addr 
                                          >> 2U)) & 
                                      ((0U != (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_wstrb)) 
                                       & (0xfU != (0xfU 
                                                   & vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_wdata)))))))));
    bufp->fullCData(oldp+403,(vlSelf->tb_iomem__DOT__dut__DOT__spim__DOT__state),2);
    bufp->fullCData(oldp+404,(vlSelf->tb_iomem__DOT__dut__DOT__spim__DOT__bitcnt),4);
    bufp->fullCData(oldp+405,(vlSelf->tb_iomem__DOT__dut__DOT__spim__DOT__rxreg),8);
    bufp->fullSData(oldp+406,(vlSelf->tb_iomem__DOT__dut__DOT__spim__DOT__dc),16);
    bufp->fullBit(oldp+407,(vlSelf->tb_iomem__DOT__dut__DOT__spim__DOT__hold));
    bufp->fullBit(oldp+408,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__sel_spi) 
                             & ((~ (IData)(vlSelf->tb_iomem__DOT__dut__DOT__rdy_spi)) 
                                & ((~ (vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_addr 
                                       >> 2U)) & ((0U 
                                                   != (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_wstrb)) 
                                                  & (0xfU 
                                                     != 
                                                     (0xfU 
                                                      & vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__mem_wdata))))))));
    bufp->fullEvent(oldp+409,&(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__ev_twc));
    bufp->fullIData(oldp+410,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+411,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__unnamedblk3__DOT__base),32);
    bufp->fullCData(oldp+412,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__fifo_ln[0]),8);
    bufp->fullCData(oldp+413,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__fifo_ln[1]),8);
    bufp->fullCData(oldp+414,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__fifo_ln[2]),8);
    bufp->fullCData(oldp+415,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__fifo_ln[3]),8);
    bufp->fullIData(oldp+416,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+417,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__nbytes),32);
    bufp->fullIData(oldp+418,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__slot),32);
    bufp->fullCData(oldp+419,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_rx),8);
    bufp->fullCData(oldp+420,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__unnamedblk2__DOT__crc_calc),8);
    bufp->fullBit(oldp+421,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_90));
    bufp->fullBit(oldp+422,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_90));
    bufp->fullBit(oldp+423,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_90));
    bufp->fullBit(oldp+424,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_90));
    bufp->fullCData(oldp+425,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__obuf[0]),8);
    bufp->fullCData(oldp+426,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__obuf[1]),8);
    bufp->fullCData(oldp+427,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__obuf[2]),8);
    bufp->fullCData(oldp+428,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__obuf[3]),8);
    bufp->fullCData(oldp+429,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__obuf[4]),8);
    bufp->fullCData(oldp+430,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__obuf[5]),8);
    bufp->fullCData(oldp+431,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__obuf[6]),8);
    bufp->fullCData(oldp+432,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__obuf[7]),8);
    bufp->fullEvent(oldp+433,&(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__ev_proc));
    bufp->fullCData(oldp+434,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__obuf[0]),8);
    bufp->fullCData(oldp+435,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__obuf[1]),8);
    bufp->fullCData(oldp+436,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__obuf[2]),8);
    bufp->fullCData(oldp+437,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__obuf[3]),8);
    bufp->fullCData(oldp+438,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__obuf[4]),8);
    bufp->fullCData(oldp+439,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__obuf[5]),8);
    bufp->fullCData(oldp+440,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__obuf[6]),8);
    bufp->fullCData(oldp+441,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__obuf[7]),8);
    bufp->fullBit(oldp+442,((1U & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__spim__DOT__shreg) 
                                   >> 7U))));
    bufp->fullBit(oldp+443,(vlSelf->tb_iomem__DOT__dut__DOT____Vcellinp__aieng__cs_n));
    bufp->fullBit(oldp+444,((1U & (~ (IData)(vlSelf->tb_iomem__DOT__dut__DOT____Vcellinp__aieng__cs_n)))));
    bufp->fullBit(oldp+445,(vlSelf->tb_iomem__DOT__dut__DOT____Vcellinp__eeprom__cs_n));
    bufp->fullBit(oldp+446,((1U & (~ (IData)(vlSelf->tb_iomem__DOT__dut__DOT____Vcellinp__eeprom__cs_n)))));
    bufp->fullCData(oldp+447,(vlSelf->tb_iomem__DOT__dut__DOT__spim__DOT__shreg),8);
    bufp->fullBit(oldp+448,(vlSelf->tb_iomem__DOT__dut__DOT____Vcellinp__wtx__cs_n));
    bufp->fullBit(oldp+449,((1U & (~ (IData)(vlSelf->tb_iomem__DOT__dut__DOT____Vcellinp__wtx__cs_n)))));
    bufp->fullBit(oldp+450,(vlSelf->tb_iomem__DOT__clk));
    bufp->fullBit(oldp+451,(vlSelf->tb_iomem__DOT__dut__DOT__ai_irq));
    bufp->fullBit(oldp+452,(vlSelf->tb_iomem__DOT__dut__DOT__wl_irq));
    bufp->fullBit(oldp+453,((1U & ((~ ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__so__en0) 
                                       | ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__so__en1) 
                                          | (IData)(vlSelf->tb_iomem__DOT__dut__DOT__so__en2)))) 
                                   | (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__so__en0) 
                                       & (IData)(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__so_bit)) 
                                      | (((IData)(vlSelf->tb_iomem__DOT__dut__DOT__so__en1) 
                                          & (IData)(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__so_bit)) 
                                         | ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__so__en2) 
                                            & (IData)(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__so_bit))))))));
    bufp->fullBit(oldp+454,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__f_busy));
    bufp->fullBit(oldp+455,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__f_coeff));
    bufp->fullBit(oldp+456,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__f_anom));
    bufp->fullBit(oldp+457,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__f_err));
    bufp->fullCData(oldp+458,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__status),8);
    bufp->fullCData(oldp+459,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__phase),4);
    bufp->fullCData(oldp+460,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__bit_cnt),3);
    bufp->fullCData(oldp+461,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__cmd),8);
    bufp->fullCData(oldp+462,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__oidx),3);
    bufp->fullCData(oldp+463,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__tx),8);
    bufp->fullCData(oldp+464,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__tx_cnt),3);
    bufp->fullBit(oldp+465,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__so_oe));
    bufp->fullBit(oldp+466,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__so_bit));
    bufp->fullSData(oldp+467,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__nbytes),16);
    bufp->fullCData(oldp+468,(vlSelf->tb_iomem__DOT__dut__DOT__aieng__DOT__unnamedblk2__DOT__datasum),8);
    bufp->fullBit(oldp+469,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__wip));
    bufp->fullBit(oldp+470,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__wel));
    bufp->fullBit(oldp+471,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__bp0));
    bufp->fullBit(oldp+472,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__bp1));
    bufp->fullBit(oldp+473,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__wpen));
    bufp->fullCData(oldp+474,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__status),8);
    bufp->fullCData(oldp+475,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__phase),3);
    bufp->fullCData(oldp+476,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__bit_cnt),3);
    bufp->fullCData(oldp+477,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__cmd),8);
    bufp->fullIData(oldp+478,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__addr),24);
    bufp->fullCData(oldp+479,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__addr_idx),2);
    bufp->fullCData(oldp+480,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__tx),8);
    bufp->fullCData(oldp+481,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__tx_cnt),3);
    bufp->fullBit(oldp+482,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__so_oe));
    bufp->fullBit(oldp+483,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__so_bit));
    bufp->fullIData(oldp+484,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__wcount),32);
    bufp->fullIData(oldp+485,(vlSelf->tb_iomem__DOT__dut__DOT__eeprom__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+486,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__afe_irq) 
                             & (IData)(vlSelf->tb_iomem__DOT__resetn))));
    bufp->fullBit(oldp+487,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__ai_irq) 
                             & (IData)(vlSelf->tb_iomem__DOT__resetn))));
    bufp->fullBit(oldp+488,(((IData)(vlSelf->tb_iomem__DOT__dut__DOT__wl_irq) 
                             & (IData)(vlSelf->tb_iomem__DOT__resetn))));
    bufp->fullBit(oldp+489,((1U & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                    ? ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr)
                                        ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_90)
                                        : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io0_do))
                                    : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do)))));
    bufp->fullBit(oldp+490,((1U & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                    ? ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr)
                                        ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_90)
                                        : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io1_do))
                                    : ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do) 
                                       >> 1U)))));
    bufp->fullBit(oldp+491,((1U & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                    ? ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr)
                                        ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_90)
                                        : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io2_do))
                                    : ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do) 
                                       >> 2U)))));
    bufp->fullBit(oldp+492,((1U & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_en)
                                    ? ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_ddr)
                                        ? (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_90)
                                        : (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__xfer_io3_do))
                                    : ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__spimemio__DOT__config_do) 
                                       >> 3U)))));
    bufp->fullIData(oldp+493,(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__irq),32);
    bufp->fullBit(oldp+494,(((IData)(vlSelf->tb_iomem__DOT__resetn) 
                             & ((IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__cpuregs_write) 
                                & (0U != (IData)(vlSelf->tb_iomem__DOT__dut__DOT__soc__DOT__cpu__DOT__latched_rd))))));
    bufp->fullBit(oldp+495,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__f_busy));
    bufp->fullBit(oldp+496,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__f_done));
    bufp->fullBit(oldp+497,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__f_err));
    bufp->fullCData(oldp+498,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__rescode),8);
    bufp->fullBit(oldp+499,(((~ (IData)(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__f_busy)) 
                             & (0U == vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__fifo_count))));
    bufp->fullCData(oldp+500,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__status),8);
    bufp->fullIData(oldp+501,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__fifo_head),32);
    bufp->fullIData(oldp+502,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__fifo_count),32);
    bufp->fullIData(oldp+503,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__air_count),32);
    bufp->fullCData(oldp+504,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__phase),4);
    bufp->fullCData(oldp+505,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__bit_cnt),3);
    bufp->fullCData(oldp+506,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__cmd),8);
    bufp->fullCData(oldp+507,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__oidx),3);
    bufp->fullCData(oldp+508,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__tx),8);
    bufp->fullCData(oldp+509,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__tx_cnt),3);
    bufp->fullBit(oldp+510,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__so_oe));
    bufp->fullBit(oldp+511,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__so_bit));
    bufp->fullIData(oldp+512,(vlSelf->tb_iomem__DOT__dut__DOT__wtx__DOT__unnamedblk3__DOT__i),32);
}
