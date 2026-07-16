// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_afe__pch.h"

//============================================================
// Constructors

Vtb_afe::Vtb_afe(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_afe__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_afe::Vtb_afe(const char* _vcname__)
    : Vtb_afe(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_afe::~Vtb_afe() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_afe___024root___eval_debug_assertions(Vtb_afe___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_afe___024root___eval_static(Vtb_afe___024root* vlSelf);
void Vtb_afe___024root___eval_initial(Vtb_afe___024root* vlSelf);
void Vtb_afe___024root___eval_settle(Vtb_afe___024root* vlSelf);
void Vtb_afe___024root___eval(Vtb_afe___024root* vlSelf);

void Vtb_afe::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_afe::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_afe___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_afe___024root___eval_static(&(vlSymsp->TOP));
        Vtb_afe___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_afe___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_afe___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_afe::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_afe::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_afe::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_afe___024root___eval_final(Vtb_afe___024root* vlSelf);

VL_ATTR_COLD void Vtb_afe::final() {
    Vtb_afe___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_afe::hierName() const { return vlSymsp->name(); }
const char* Vtb_afe::modelName() const { return "Vtb_afe"; }
unsigned Vtb_afe::threads() const { return 1; }
void Vtb_afe::prepareClone() const { contextp()->prepareClone(); }
void Vtb_afe::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_afe::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_afe::trace()' called on model that was Verilated without --trace option");
}
