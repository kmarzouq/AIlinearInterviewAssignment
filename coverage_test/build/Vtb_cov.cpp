// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_cov__pch.h"

//============================================================
// Constructors

Vtb_cov::Vtb_cov(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_cov__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_cov::Vtb_cov(const char* _vcname__)
    : Vtb_cov(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_cov::~Vtb_cov() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_cov___024root___eval_debug_assertions(Vtb_cov___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_cov___024root___eval_static(Vtb_cov___024root* vlSelf);
void Vtb_cov___024root___eval_initial(Vtb_cov___024root* vlSelf);
void Vtb_cov___024root___eval_settle(Vtb_cov___024root* vlSelf);
void Vtb_cov___024root___eval(Vtb_cov___024root* vlSelf);

void Vtb_cov::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_cov::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_cov___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->clearTriggeredEvents();
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_cov___024root___eval_static(&(vlSymsp->TOP));
        Vtb_cov___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_cov___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_cov___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_cov::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_cov::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_cov::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_cov___024root___eval_final(Vtb_cov___024root* vlSelf);

VL_ATTR_COLD void Vtb_cov::final() {
    Vtb_cov___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_cov::hierName() const { return vlSymsp->name(); }
const char* Vtb_cov::modelName() const { return "Vtb_cov"; }
unsigned Vtb_cov::threads() const { return 1; }
void Vtb_cov::prepareClone() const { contextp()->prepareClone(); }
void Vtb_cov::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_cov::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_cov::trace()' called on model that was Verilated without --trace option");
}
