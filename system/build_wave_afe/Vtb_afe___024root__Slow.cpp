// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_afe.h for the primary calling header

#include "Vtb_afe__pch.h"
#include "Vtb_afe__Syms.h"
#include "Vtb_afe___024root.h"

void Vtb_afe___024root___ctor_var_reset(Vtb_afe___024root* vlSelf);

Vtb_afe___024root::Vtb_afe___024root(Vtb_afe__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_afe___024root___ctor_var_reset(this);
}

void Vtb_afe___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_afe___024root::~Vtb_afe___024root() {
}
