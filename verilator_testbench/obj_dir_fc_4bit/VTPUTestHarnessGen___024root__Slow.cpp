// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTPUTestHarnessGen.h for the primary calling header

#include "VTPUTestHarnessGen__pch.h"

void VTPUTestHarnessGen___024root___ctor_var_reset(VTPUTestHarnessGen___024root* vlSelf);

VTPUTestHarnessGen___024root::VTPUTestHarnessGen___024root(VTPUTestHarnessGen__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    VTPUTestHarnessGen___024root___ctor_var_reset(this);
}

void VTPUTestHarnessGen___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

VTPUTestHarnessGen___024root::~VTPUTestHarnessGen___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
