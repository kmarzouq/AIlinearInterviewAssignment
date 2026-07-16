// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cov.h for the primary calling header

#include "Vtb_cov__pch.h"
#include "Vtb_cov__Syms.h"
#include "Vtb_cov___024root.h"

void Vtb_cov___024root___ctor_var_reset(Vtb_cov___024root* vlSelf);

Vtb_cov___024root::Vtb_cov___024root(Vtb_cov__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_cov___024root___ctor_var_reset(this);
}

void Vtb_cov___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_cov___024root::~Vtb_cov___024root() {
}
