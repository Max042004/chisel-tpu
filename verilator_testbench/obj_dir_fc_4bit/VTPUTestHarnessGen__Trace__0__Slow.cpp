// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "VTPUTestHarnessGen__Syms.h"


VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_init_sub__TOP__0(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_init_sub__TOP__0\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->pushPrefix("$rootio", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+275,0,"io_start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+276,0,"io_m",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+277,0,"io_k",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+278,0,"io_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+279,0,"io_done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+280,0,"io_testMode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+281,0,"io_bufA_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+282,0,"io_bufA_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+283,0,"io_bufA_wrData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+284,0,"io_bufA_rdData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+285,0,"io_bufB_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+286,0,"io_bufB_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+287,0,"io_bufB_wrData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+288,0,"io_bufB_rdData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+289,0,"io_bufC_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+290,0,"io_bufC_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+291,0,"io_bufC_wrData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+293,0,"io_bufC_rdData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->popPrefix();
    tracep->pushPrefix("TPUTestHarnessGen", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+275,0,"io_start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+276,0,"io_m",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+277,0,"io_k",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+278,0,"io_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+279,0,"io_done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+280,0,"io_testMode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+281,0,"io_bufA_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+282,0,"io_bufA_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+283,0,"io_bufA_wrData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+284,0,"io_bufA_rdData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+285,0,"io_bufB_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+286,0,"io_bufB_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+287,0,"io_bufB_wrData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+288,0,"io_bufB_rdData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+289,0,"io_bufC_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+290,0,"io_bufC_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+291,0,"io_bufC_wrData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+293,0,"io_bufC_rdData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+273,0,"bufferA_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"bufferA_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"bufferA_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"bufferA_io_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+295,0,"bufferA_io_wrData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"bufferA_io_rdData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+273,0,"bufferB_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"bufferB_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"bufferB_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"bufferB_io_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+296,0,"bufferB_io_wrData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"bufferB_io_rdData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+273,0,"bufferC_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"bufferC_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"bufferC_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"bufferC_io_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+297,0,"bufferC_io_wrData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+31,0,"bufferC_io_rdData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+273,0,"systolicArray_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"systolicArray_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"systolicArray_io_matrixAData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"systolicArray_io_matrixBData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+9,0,"systolicArray_io_stopRead",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"systolicArray_io_rdEnA_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"systolicArray_io_rdEnA_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"systolicArray_io_rdEnA_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"systolicArray_io_rdEnA_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"systolicArray_io_rdEnB_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"systolicArray_io_rdEnB_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"systolicArray_io_rdEnB_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"systolicArray_io_rdEnB_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"systolicArray_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"systolicArray_io_matOut_0_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+43,0,"systolicArray_io_matOut_0_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+44,0,"systolicArray_io_matOut_0_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+45,0,"systolicArray_io_matOut_0_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+46,0,"systolicArray_io_matOut_1_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+47,0,"systolicArray_io_matOut_1_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+48,0,"systolicArray_io_matOut_1_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+49,0,"systolicArray_io_matOut_1_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+50,0,"systolicArray_io_matOut_2_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+51,0,"systolicArray_io_matOut_2_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+52,0,"systolicArray_io_matOut_2_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+53,0,"systolicArray_io_matOut_2_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+54,0,"systolicArray_io_matOut_3_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+55,0,"systolicArray_io_matOut_3_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+56,0,"systolicArray_io_matOut_3_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+57,0,"systolicArray_io_matOut_3_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+273,0,"control_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"control_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+275,0,"control_io_start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+299,0,"control_io_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+300,0,"control_io_k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+301,0,"control_io_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+58,0,"control_io_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"control_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"control_io_stopRead",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"control_io_rdEnA_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"control_io_rdEnA_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"control_io_rdEnA_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"control_io_rdEnA_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"control_io_rdEnB_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"control_io_rdEnB_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"control_io_rdEnB_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"control_io_rdEnB_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+59,0,"control_io_bufA_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+60,0,"control_io_bufB_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+61,0,"control_io_bufC_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+62,0,"control_io_bufC_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+63,0,"control_io_bufC_wrData",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+42,0,"control_io_matOut_0_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+43,0,"control_io_matOut_0_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+44,0,"control_io_matOut_0_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+45,0,"control_io_matOut_0_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+46,0,"control_io_matOut_1_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+47,0,"control_io_matOut_1_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+48,0,"control_io_matOut_1_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+49,0,"control_io_matOut_1_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+50,0,"control_io_matOut_2_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+51,0,"control_io_matOut_2_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+52,0,"control_io_matOut_2_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+53,0,"control_io_matOut_2_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+54,0,"control_io_matOut_3_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+55,0,"control_io_matOut_3_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+56,0,"control_io_matOut_3_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+57,0,"control_io_matOut_3_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->pushPrefix("bufferA", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"io_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+295,0,"io_wrData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"io_rdData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+3,0,"buffer_rdDataReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"buffer_rdDataReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+10,0,"buffer_rdDataReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+295,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"rdDataReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("bufferB", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"io_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+296,0,"io_wrData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"io_rdData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"buffer_rdDataReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"buffer_rdDataReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+11,0,"buffer_rdDataReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+296,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+30,0,"rdDataReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("bufferC", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"io_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+297,0,"io_wrData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+31,0,"io_rdData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+12,0,"buffer_rdDataReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"buffer_rdDataReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+13,0,"buffer_rdDataReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+297,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+8,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+31,0,"rdDataReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->popPrefix();
    tracep->pushPrefix("control", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+275,0,"io_start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+299,0,"io_m",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+300,0,"io_k",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+301,0,"io_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+58,0,"io_done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"io_stopRead",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"io_rdEnA_0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"io_rdEnA_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"io_rdEnA_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"io_rdEnA_3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"io_rdEnB_0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"io_rdEnB_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"io_rdEnB_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"io_rdEnB_3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+59,0,"io_bufA_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+60,0,"io_bufB_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+61,0,"io_bufC_wrEn",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+62,0,"io_bufC_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+63,0,"io_bufC_wrData",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+42,0,"io_matOut_0_0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+43,0,"io_matOut_0_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+44,0,"io_matOut_0_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+45,0,"io_matOut_0_3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+46,0,"io_matOut_1_0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+47,0,"io_matOut_1_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+48,0,"io_matOut_1_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+49,0,"io_matOut_1_3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+50,0,"io_matOut_2_0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+51,0,"io_matOut_2_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+52,0,"io_matOut_2_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+53,0,"io_matOut_2_3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+54,0,"io_matOut_3_0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+55,0,"io_matOut_3_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+56,0,"io_matOut_3_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+57,0,"io_matOut_3_3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+65,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+66,0,"cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+59,0,"addrA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+60,0,"addrB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+62,0,"addrC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+67,0,"tileRow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+68,0,"tileCol",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+69,0,"writeCnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+70,0,"startFifo",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"stopFifo",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+16,0,"cntEnd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"rdEnAReg_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"rdEnAReg_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"rdEnAReg_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rdEnAReg_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"rdEnBReg_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"rdEnBReg_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"rdEnBReg_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"rdEnBReg_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"sysResetReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"lastTile",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+18,0,"nextTileRow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+19,0,"nextTileCol",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+71,0,"packedRow_lo",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+72,0,"packedRow_hi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("systolicArray", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"io_matrixAData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"io_matrixBData",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+9,0,"io_stopRead",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"io_rdEnA_0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"io_rdEnA_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"io_rdEnA_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"io_rdEnA_3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"io_rdEnB_0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"io_rdEnB_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"io_rdEnB_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"io_rdEnB_3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"io_matOut_0_0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+43,0,"io_matOut_0_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+44,0,"io_matOut_0_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+45,0,"io_matOut_0_3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+46,0,"io_matOut_1_0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+47,0,"io_matOut_1_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+48,0,"io_matOut_1_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+49,0,"io_matOut_1_3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+50,0,"io_matOut_2_0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+51,0,"io_matOut_2_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+52,0,"io_matOut_2_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+53,0,"io_matOut_2_3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+54,0,"io_matOut_3_0",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+55,0,"io_matOut_3_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+56,0,"io_matOut_3_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+57,0,"io_matOut_3_3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+273,0,"SyncFIFO_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"SyncFIFO_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"SyncFIFO_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"SyncFIFO_io_rdEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+73,0,"SyncFIFO_io_dataIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+74,0,"SyncFIFO_io_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+75,0,"SyncFIFO_io_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+76,0,"SyncFIFO_io_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"SyncFIFO_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"SyncFIFO_1_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"SyncFIFO_1_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"SyncFIFO_1_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"SyncFIFO_1_io_rdEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+77,0,"SyncFIFO_1_io_dataIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+78,0,"SyncFIFO_1_io_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+79,0,"SyncFIFO_1_io_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"SyncFIFO_1_io_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"SyncFIFO_1_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"SyncFIFO_2_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"SyncFIFO_2_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"SyncFIFO_2_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"SyncFIFO_2_io_rdEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+81,0,"SyncFIFO_2_io_dataIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+82,0,"SyncFIFO_2_io_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+83,0,"SyncFIFO_2_io_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+84,0,"SyncFIFO_2_io_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"SyncFIFO_2_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"SyncFIFO_3_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"SyncFIFO_3_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"SyncFIFO_3_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"SyncFIFO_3_io_rdEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"SyncFIFO_3_io_dataIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+86,0,"SyncFIFO_3_io_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+87,0,"SyncFIFO_3_io_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"SyncFIFO_3_io_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"SyncFIFO_3_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"SyncFIFO_4_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"SyncFIFO_4_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"SyncFIFO_4_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"SyncFIFO_4_io_rdEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+89,0,"SyncFIFO_4_io_dataIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+90,0,"SyncFIFO_4_io_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+91,0,"SyncFIFO_4_io_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"SyncFIFO_4_io_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"SyncFIFO_4_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"SyncFIFO_5_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"SyncFIFO_5_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"SyncFIFO_5_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"SyncFIFO_5_io_rdEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"SyncFIFO_5_io_dataIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+94,0,"SyncFIFO_5_io_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+95,0,"SyncFIFO_5_io_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"SyncFIFO_5_io_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"SyncFIFO_5_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"SyncFIFO_6_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"SyncFIFO_6_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"SyncFIFO_6_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"SyncFIFO_6_io_rdEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+97,0,"SyncFIFO_6_io_dataIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+98,0,"SyncFIFO_6_io_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+99,0,"SyncFIFO_6_io_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"SyncFIFO_6_io_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"SyncFIFO_6_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"SyncFIFO_7_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"SyncFIFO_7_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"SyncFIFO_7_io_wrEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"SyncFIFO_7_io_rdEn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+101,0,"SyncFIFO_7_io_dataIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+102,0,"SyncFIFO_7_io_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+103,0,"SyncFIFO_7_io_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"SyncFIFO_7_io_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"SyncFIFO_7_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_0_0_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_0_0_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+105,0,"macGrid_0_0_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+106,0,"macGrid_0_0_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+107,0,"macGrid_0_0_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+108,0,"macGrid_0_0_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+42,0,"macGrid_0_0_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_0_0_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_0_1_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_0_1_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+109,0,"macGrid_0_1_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+108,0,"macGrid_0_1_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+110,0,"macGrid_0_1_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+111,0,"macGrid_0_1_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+43,0,"macGrid_0_1_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_0_1_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_0_2_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_0_2_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+112,0,"macGrid_0_2_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+111,0,"macGrid_0_2_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+113,0,"macGrid_0_2_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+114,0,"macGrid_0_2_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+44,0,"macGrid_0_2_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_0_2_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_0_3_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_0_3_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+115,0,"macGrid_0_3_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+114,0,"macGrid_0_3_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+116,0,"macGrid_0_3_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+117,0,"macGrid_0_3_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+45,0,"macGrid_0_3_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_0_3_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_1_0_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_1_0_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+107,0,"macGrid_1_0_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+118,0,"macGrid_1_0_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+119,0,"macGrid_1_0_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+120,0,"macGrid_1_0_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+46,0,"macGrid_1_0_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_1_0_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_1_1_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_1_1_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+110,0,"macGrid_1_1_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+120,0,"macGrid_1_1_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+121,0,"macGrid_1_1_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+122,0,"macGrid_1_1_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+47,0,"macGrid_1_1_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_1_1_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_1_2_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_1_2_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+113,0,"macGrid_1_2_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+122,0,"macGrid_1_2_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+123,0,"macGrid_1_2_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+124,0,"macGrid_1_2_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+48,0,"macGrid_1_2_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_1_2_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_1_3_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_1_3_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+116,0,"macGrid_1_3_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+124,0,"macGrid_1_3_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+125,0,"macGrid_1_3_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+126,0,"macGrid_1_3_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+49,0,"macGrid_1_3_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_1_3_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_2_0_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_2_0_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+119,0,"macGrid_2_0_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+127,0,"macGrid_2_0_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+128,0,"macGrid_2_0_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+129,0,"macGrid_2_0_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+50,0,"macGrid_2_0_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_2_0_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_2_1_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_2_1_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+121,0,"macGrid_2_1_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+129,0,"macGrid_2_1_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+130,0,"macGrid_2_1_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+131,0,"macGrid_2_1_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+51,0,"macGrid_2_1_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_2_1_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_2_2_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_2_2_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"macGrid_2_2_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+131,0,"macGrid_2_2_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+132,0,"macGrid_2_2_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+133,0,"macGrid_2_2_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+52,0,"macGrid_2_2_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_2_2_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_2_3_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_2_3_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+125,0,"macGrid_2_3_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+133,0,"macGrid_2_3_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+134,0,"macGrid_2_3_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+135,0,"macGrid_2_3_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+53,0,"macGrid_2_3_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_2_3_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_3_0_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_3_0_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+128,0,"macGrid_3_0_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+136,0,"macGrid_3_0_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+137,0,"macGrid_3_0_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+138,0,"macGrid_3_0_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+54,0,"macGrid_3_0_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_3_0_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_3_1_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_3_1_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+130,0,"macGrid_3_1_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+138,0,"macGrid_3_1_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+139,0,"macGrid_3_1_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+140,0,"macGrid_3_1_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+55,0,"macGrid_3_1_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_3_1_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_3_2_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_3_2_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+132,0,"macGrid_3_2_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+140,0,"macGrid_3_2_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+141,0,"macGrid_3_2_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+142,0,"macGrid_3_2_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+56,0,"macGrid_3_2_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_3_2_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"macGrid_3_3_clock",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"macGrid_3_3_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+134,0,"macGrid_3_3_io_interconnect_upIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+142,0,"macGrid_3_3_io_interconnect_leftIn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+143,0,"macGrid_3_3_io_interconnect_upOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+144,0,"macGrid_3_3_io_interconnect_leftOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+57,0,"macGrid_3_3_io_matOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"macGrid_3_3_io_sysReset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+145,0,"rdEnADelayed_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+146,0,"rdEnADelayed_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+147,0,"rdEnADelayed_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+148,0,"rdEnADelayed_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+149,0,"rdEnBDelayed_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"rdEnBDelayed_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+151,0,"rdEnBDelayed_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+152,0,"rdEnBDelayed_3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"fifosB_0_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+94,0,"fifosB_1_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+98,0,"fifosB_2_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+102,0,"fifosB_3_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+74,0,"fifosA_0_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+78,0,"fifosA_1_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+82,0,"fifosA_2_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+86,0,"fifosA_3_dataOut",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("SyncFIFO", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"io_rdEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+73,0,"io_dataIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+74,0,"io_dataOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+75,0,"io_empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+76,0,"io_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buffer", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+153+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+161,0,"buffer_dataOutReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+162,0,"buffer_dataOutReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+163,0,"buffer_dataOutReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+73,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+164,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+164,0,"wrPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+162,0,"rdPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+165,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+74,0,"dataOutReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("SyncFIFO_1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"io_rdEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+77,0,"io_dataIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+78,0,"io_dataOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+79,0,"io_empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"io_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buffer", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+166+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+174,0,"buffer_dataOutReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+175,0,"buffer_dataOutReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+176,0,"buffer_dataOutReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+77,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+177,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+177,0,"wrPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+175,0,"rdPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+178,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+78,0,"dataOutReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("SyncFIFO_2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"io_rdEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+81,0,"io_dataIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+82,0,"io_dataOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+83,0,"io_empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+84,0,"io_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buffer", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+179+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+187,0,"buffer_dataOutReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+188,0,"buffer_dataOutReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+189,0,"buffer_dataOutReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+81,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+190,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+190,0,"wrPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+188,0,"rdPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+191,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+82,0,"dataOutReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("SyncFIFO_3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"io_rdEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"io_dataIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+86,0,"io_dataOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+87,0,"io_empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"io_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buffer", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+192+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+200,0,"buffer_dataOutReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+201,0,"buffer_dataOutReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+202,0,"buffer_dataOutReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+85,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+203,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+203,0,"wrPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+201,0,"rdPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+204,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+86,0,"dataOutReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("SyncFIFO_4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"io_rdEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+89,0,"io_dataIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+90,0,"io_dataOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+91,0,"io_empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"io_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buffer", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+205+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+213,0,"buffer_dataOutReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+214,0,"buffer_dataOutReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+215,0,"buffer_dataOutReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+89,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+216,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+216,0,"wrPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+214,0,"rdPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+217,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+90,0,"dataOutReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("SyncFIFO_5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"io_rdEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"io_dataIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+94,0,"io_dataOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+95,0,"io_empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"io_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buffer", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+218+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+226,0,"buffer_dataOutReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+227,0,"buffer_dataOutReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+228,0,"buffer_dataOutReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+93,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+229,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+229,0,"wrPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+227,0,"rdPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+230,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+94,0,"dataOutReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("SyncFIFO_6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"io_rdEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+97,0,"io_dataIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+98,0,"io_dataOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+99,0,"io_empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"io_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buffer", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+231+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+239,0,"buffer_dataOutReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+240,0,"buffer_dataOutReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+241,0,"buffer_dataOutReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+97,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+242,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+242,0,"wrPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+240,0,"rdPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+243,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+98,0,"dataOutReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("SyncFIFO_7", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"io_wrEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"io_rdEn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+101,0,"io_dataIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+102,0,"io_dataOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+103,0,"io_empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"io_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buffer", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+244+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+252,0,"buffer_dataOutReg_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+253,0,"buffer_dataOutReg_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+254,0,"buffer_dataOutReg_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+101,0,"buffer_MPORT_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+255,0,"buffer_MPORT_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+302,0,"buffer_MPORT_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+28,0,"buffer_MPORT_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+255,0,"wrPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+253,0,"rdPtr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+256,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+102,0,"dataOutReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_0_0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+105,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+106,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+107,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+108,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+42,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+107,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+108,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+42,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+257,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_0_1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+109,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+108,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+110,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+111,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+43,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+110,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+111,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+43,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+258,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_0_2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+112,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+111,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+113,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+114,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+44,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+113,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+114,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+44,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+259,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_0_3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+115,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+114,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+116,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+117,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+45,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+116,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+117,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+45,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+260,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_1_0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+107,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+118,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+119,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+120,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+46,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+119,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+120,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+46,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+261,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_1_1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+110,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+120,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+121,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+122,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+47,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+121,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+122,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+47,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+262,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_1_2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+113,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+122,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+123,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+124,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+48,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+124,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+48,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+263,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_1_3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+116,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+124,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+125,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+126,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+49,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+125,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+126,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+49,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+264,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_2_0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+119,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+127,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+128,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+129,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+50,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+128,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+129,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+50,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+265,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_2_1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+121,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+129,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+130,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+131,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+51,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+130,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+131,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+51,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+266,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_2_2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+131,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+132,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+133,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+52,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+132,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+133,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+52,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+267,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_2_3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+125,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+133,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+134,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+135,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+53,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+134,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+135,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+53,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+268,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_3_0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+128,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+136,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+137,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+138,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+54,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+137,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+138,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+54,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+269,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_3_1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+130,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+138,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+139,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+140,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+55,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+139,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+140,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+55,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+270,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_3_2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+132,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+140,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+141,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+142,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+56,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+141,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+142,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+56,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+271,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("macGrid_3_3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+273,0,"clock",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+134,0,"io_interconnect_upIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+142,0,"io_interconnect_leftIn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+143,0,"io_interconnect_upOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+144,0,"io_interconnect_leftOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+57,0,"io_matOut",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBit(c+41,0,"io_sysReset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"upReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+144,0,"leftReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+57,0,"accReg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 20,0);
    tracep->declBus(c+272,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_init_top(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_init_top\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VTPUTestHarnessGen___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VTPUTestHarnessGen___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VTPUTestHarnessGen___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_register(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_register\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&VTPUTestHarnessGen___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&VTPUTestHarnessGen___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&VTPUTestHarnessGen___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&VTPUTestHarnessGen___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_const_0_sub_0(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_const_0\n"); );
    // Body
    VTPUTestHarnessGen___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTPUTestHarnessGen___024root*>(voidSelf);
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VTPUTestHarnessGen___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_const_0_sub_0(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_const_0_sub_0\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+302,(1U));
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_full_0_sub_0(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_full_0\n"); );
    // Body
    VTPUTestHarnessGen___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTPUTestHarnessGen___024root*>(voidSelf);
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VTPUTestHarnessGen___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root__trace_full_0_sub_0(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_full_0_sub_0\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+1,(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_wrEn));
    bufp->fullBit(oldp+2,(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_wrEn));
    bufp->fullBit(oldp+3,((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_wrEn)))));
    bufp->fullBit(oldp+4,((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_wrEn)))));
    bufp->fullCData(oldp+5,(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr),8);
    bufp->fullCData(oldp+6,(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr),8);
    bufp->fullBit(oldp+7,(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn));
    bufp->fullCData(oldp+8,(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr),8);
    bufp->fullBit(oldp+9,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead));
    bufp->fullIData(oldp+10,(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__buffer
                             [vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr]),32);
    bufp->fullIData(oldp+11,(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__buffer
                             [vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr]),32);
    bufp->fullBit(oldp+12,((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn)))));
    bufp->fullQData(oldp+13,(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__buffer
                             [vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr]),64);
    bufp->fullBit(oldp+15,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__stopFifo));
    bufp->fullBit(oldp+16,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cntEnd));
    bufp->fullBit(oldp+17,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__lastTile));
    bufp->fullSData(oldp+18,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileRow),10);
    bufp->fullSData(oldp+19,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileCol),10);
    bufp->fullBit(oldp+20,((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)))));
    bufp->fullBit(oldp+21,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1))));
    bufp->fullBit(oldp+22,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1))));
    bufp->fullBit(oldp+23,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1))));
    bufp->fullBit(oldp+24,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1))));
    bufp->fullBit(oldp+25,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1))));
    bufp->fullBit(oldp+26,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1))));
    bufp->fullBit(oldp+27,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1))));
    bufp->fullBit(oldp+28,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1))));
    bufp->fullIData(oldp+29,(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg),32);
    bufp->fullIData(oldp+30,(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg),32);
    bufp->fullQData(oldp+31,(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg),64);
    bufp->fullBit(oldp+33,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0));
    bufp->fullBit(oldp+34,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1));
    bufp->fullBit(oldp+35,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2));
    bufp->fullBit(oldp+36,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3));
    bufp->fullBit(oldp+37,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0));
    bufp->fullBit(oldp+38,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1));
    bufp->fullBit(oldp+39,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2));
    bufp->fullBit(oldp+40,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3));
    bufp->fullBit(oldp+41,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg));
    bufp->fullIData(oldp+42,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg),21);
    bufp->fullIData(oldp+43,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg),21);
    bufp->fullIData(oldp+44,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg),21);
    bufp->fullIData(oldp+45,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg),21);
    bufp->fullIData(oldp+46,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg),21);
    bufp->fullIData(oldp+47,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg),21);
    bufp->fullIData(oldp+48,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg),21);
    bufp->fullIData(oldp+49,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg),21);
    bufp->fullIData(oldp+50,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg),21);
    bufp->fullIData(oldp+51,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg),21);
    bufp->fullIData(oldp+52,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg),21);
    bufp->fullIData(oldp+53,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg),21);
    bufp->fullIData(oldp+54,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg),21);
    bufp->fullIData(oldp+55,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg),21);
    bufp->fullIData(oldp+56,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg),21);
    bufp->fullIData(oldp+57,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg),21);
    bufp->fullBit(oldp+58,((4U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))));
    bufp->fullCData(oldp+59,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA),8);
    bufp->fullCData(oldp+60,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB),8);
    bufp->fullBit(oldp+61,((3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))));
    bufp->fullCData(oldp+62,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC),8);
    bufp->fullQData(oldp+63,((((QData)((IData)(((((3U 
                                                   == 
                                                   (3U 
                                                    & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                   ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg
                                                   : 
                                                  ((2U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                    ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg
                                                    : 
                                                   ((1U 
                                                     == 
                                                     (3U 
                                                      & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                     ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg
                                                     : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg))) 
                                                 << 0x00000010U) 
                                                | (0x0000ffffU 
                                                   & ((3U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                       ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg
                                                       : 
                                                      ((2U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                        ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg
                                                        : 
                                                       ((1U 
                                                         == 
                                                         (3U 
                                                          & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                         ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg
                                                         : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg))))))) 
                               << 0x00000020U) | (QData)((IData)(
                                                                 ((((3U 
                                                                     == 
                                                                     (3U 
                                                                      & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                                     ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg
                                                                     : 
                                                                    ((2U 
                                                                      == 
                                                                      (3U 
                                                                       & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                                      ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg
                                                                      : 
                                                                     ((1U 
                                                                       == 
                                                                       (3U 
                                                                        & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                                       ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg
                                                                       : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg))) 
                                                                   << 0x00000010U) 
                                                                  | (0x0000ffffU 
                                                                     & ((3U 
                                                                         == 
                                                                         (3U 
                                                                          & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                                         ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg
                                                                         : 
                                                                        ((2U 
                                                                          == 
                                                                          (3U 
                                                                           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                                          ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg
                                                                          : 
                                                                         ((1U 
                                                                           == 
                                                                           (3U 
                                                                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                                           ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg
                                                                           : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg))))))))),64);
    bufp->fullCData(oldp+65,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state),3);
    bufp->fullSData(oldp+66,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt),12);
    bufp->fullSData(oldp+67,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow),10);
    bufp->fullSData(oldp+68,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol),10);
    bufp->fullCData(oldp+69,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt),3);
    bufp->fullBit(oldp+70,((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt))));
    bufp->fullIData(oldp+71,(((((3U == (3U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                 ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg
                                 : ((2U == (3U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                     ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg
                                     : ((1U == (3U 
                                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                         ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg
                                         : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg))) 
                               << 0x00000010U) | (0x0000ffffU 
                                                  & ((3U 
                                                      == 
                                                      (3U 
                                                       & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                      ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg
                                                      : 
                                                     ((2U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                       ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg
                                                       : 
                                                      ((1U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                        ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg
                                                        : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg)))))),32);
    bufp->fullIData(oldp+72,(((((3U == (3U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                 ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg
                                 : ((2U == (3U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                     ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg
                                     : ((1U == (3U 
                                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                         ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg
                                         : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg))) 
                               << 0x00000010U) | (0x0000ffffU 
                                                  & ((3U 
                                                      == 
                                                      (3U 
                                                       & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                      ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg
                                                      : 
                                                     ((2U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                       ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg
                                                       : 
                                                      ((1U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                        ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg
                                                        : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg)))))),32);
    bufp->fullCData(oldp+73,((0x000000ffU & vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg)),8);
    bufp->fullCData(oldp+74,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg),8);
    bufp->fullBit(oldp+75,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_empty));
    bufp->fullBit(oldp+76,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_full));
    bufp->fullCData(oldp+77,((0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                                             >> 8U))),8);
    bufp->fullCData(oldp+78,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg),8);
    bufp->fullBit(oldp+79,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_empty));
    bufp->fullBit(oldp+80,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_full));
    bufp->fullCData(oldp+81,((0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                                             >> 0x00000010U))),8);
    bufp->fullCData(oldp+82,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg),8);
    bufp->fullBit(oldp+83,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_empty));
    bufp->fullBit(oldp+84,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_full));
    bufp->fullCData(oldp+85,((vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                              >> 0x00000018U)),8);
    bufp->fullCData(oldp+86,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg),8);
    bufp->fullBit(oldp+87,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_empty));
    bufp->fullBit(oldp+88,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_full));
    bufp->fullCData(oldp+89,((0x000000ffU & vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg)),8);
    bufp->fullCData(oldp+90,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg),8);
    bufp->fullBit(oldp+91,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_empty));
    bufp->fullBit(oldp+92,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_full));
    bufp->fullCData(oldp+93,((0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                                             >> 8U))),8);
    bufp->fullCData(oldp+94,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg),8);
    bufp->fullBit(oldp+95,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_empty));
    bufp->fullBit(oldp+96,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_full));
    bufp->fullCData(oldp+97,((0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                                             >> 0x00000010U))),8);
    bufp->fullCData(oldp+98,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg),8);
    bufp->fullBit(oldp+99,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_empty));
    bufp->fullBit(oldp+100,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_full));
    bufp->fullCData(oldp+101,((vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                               >> 0x00000018U)),8);
    bufp->fullCData(oldp+102,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg),8);
    bufp->fullBit(oldp+103,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_empty));
    bufp->fullBit(oldp+104,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_full));
    bufp->fullCData(oldp+105,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_upIn),8);
    bufp->fullCData(oldp+106,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_leftIn),8);
    bufp->fullCData(oldp+107,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg),8);
    bufp->fullCData(oldp+108,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg),8);
    bufp->fullCData(oldp+109,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__io_interconnect_upIn),8);
    bufp->fullCData(oldp+110,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg),8);
    bufp->fullCData(oldp+111,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg),8);
    bufp->fullCData(oldp+112,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__io_interconnect_upIn),8);
    bufp->fullCData(oldp+113,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg),8);
    bufp->fullCData(oldp+114,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg),8);
    bufp->fullCData(oldp+115,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__io_interconnect_upIn),8);
    bufp->fullCData(oldp+116,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg),8);
    bufp->fullCData(oldp+117,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg),8);
    bufp->fullCData(oldp+118,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__io_interconnect_leftIn),8);
    bufp->fullCData(oldp+119,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg),8);
    bufp->fullCData(oldp+120,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg),8);
    bufp->fullCData(oldp+121,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg),8);
    bufp->fullCData(oldp+122,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg),8);
    bufp->fullCData(oldp+123,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg),8);
    bufp->fullCData(oldp+124,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg),8);
    bufp->fullCData(oldp+125,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg),8);
    bufp->fullCData(oldp+126,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg),8);
    bufp->fullCData(oldp+127,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__io_interconnect_leftIn),8);
    bufp->fullCData(oldp+128,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg),8);
    bufp->fullCData(oldp+129,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg),8);
    bufp->fullCData(oldp+130,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg),8);
    bufp->fullCData(oldp+131,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg),8);
    bufp->fullCData(oldp+132,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg),8);
    bufp->fullCData(oldp+133,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg),8);
    bufp->fullCData(oldp+134,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg),8);
    bufp->fullCData(oldp+135,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg),8);
    bufp->fullCData(oldp+136,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__io_interconnect_leftIn),8);
    bufp->fullCData(oldp+137,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg),8);
    bufp->fullCData(oldp+138,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg),8);
    bufp->fullCData(oldp+139,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg),8);
    bufp->fullCData(oldp+140,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg),8);
    bufp->fullCData(oldp+141,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg),8);
    bufp->fullCData(oldp+142,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg),8);
    bufp->fullCData(oldp+143,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg),8);
    bufp->fullCData(oldp+144,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg),8);
    bufp->fullBit(oldp+145,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0));
    bufp->fullBit(oldp+146,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1));
    bufp->fullBit(oldp+147,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2));
    bufp->fullBit(oldp+148,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3));
    bufp->fullBit(oldp+149,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0));
    bufp->fullBit(oldp+150,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1));
    bufp->fullBit(oldp+151,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2));
    bufp->fullBit(oldp+152,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3));
    bufp->fullCData(oldp+153,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[0]),8);
    bufp->fullCData(oldp+154,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[1]),8);
    bufp->fullCData(oldp+155,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[2]),8);
    bufp->fullCData(oldp+156,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[3]),8);
    bufp->fullCData(oldp+157,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[4]),8);
    bufp->fullCData(oldp+158,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[5]),8);
    bufp->fullCData(oldp+159,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[6]),8);
    bufp->fullCData(oldp+160,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[7]),8);
    bufp->fullBit(oldp+161,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                             & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3))));
    bufp->fullCData(oldp+162,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr),3);
    bufp->fullCData(oldp+163,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer
                              [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr]),8);
    bufp->fullCData(oldp+164,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr),3);
    bufp->fullCData(oldp+165,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count),4);
    bufp->fullCData(oldp+166,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[0]),8);
    bufp->fullCData(oldp+167,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[1]),8);
    bufp->fullCData(oldp+168,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[2]),8);
    bufp->fullCData(oldp+169,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[3]),8);
    bufp->fullCData(oldp+170,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[4]),8);
    bufp->fullCData(oldp+171,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[5]),8);
    bufp->fullCData(oldp+172,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[6]),8);
    bufp->fullCData(oldp+173,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[7]),8);
    bufp->fullBit(oldp+174,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                             & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3))));
    bufp->fullCData(oldp+175,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr),3);
    bufp->fullCData(oldp+176,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer
                              [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr]),8);
    bufp->fullCData(oldp+177,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr),3);
    bufp->fullCData(oldp+178,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count),4);
    bufp->fullCData(oldp+179,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[0]),8);
    bufp->fullCData(oldp+180,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[1]),8);
    bufp->fullCData(oldp+181,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[2]),8);
    bufp->fullCData(oldp+182,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[3]),8);
    bufp->fullCData(oldp+183,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[4]),8);
    bufp->fullCData(oldp+184,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[5]),8);
    bufp->fullCData(oldp+185,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[6]),8);
    bufp->fullCData(oldp+186,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[7]),8);
    bufp->fullBit(oldp+187,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                             & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3))));
    bufp->fullCData(oldp+188,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr),3);
    bufp->fullCData(oldp+189,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer
                              [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr]),8);
    bufp->fullCData(oldp+190,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr),3);
    bufp->fullCData(oldp+191,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count),4);
    bufp->fullCData(oldp+192,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[0]),8);
    bufp->fullCData(oldp+193,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[1]),8);
    bufp->fullCData(oldp+194,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[2]),8);
    bufp->fullCData(oldp+195,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[3]),8);
    bufp->fullCData(oldp+196,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[4]),8);
    bufp->fullCData(oldp+197,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[5]),8);
    bufp->fullCData(oldp+198,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[6]),8);
    bufp->fullCData(oldp+199,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[7]),8);
    bufp->fullBit(oldp+200,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                             & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3))));
    bufp->fullCData(oldp+201,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr),3);
    bufp->fullCData(oldp+202,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer
                              [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr]),8);
    bufp->fullCData(oldp+203,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr),3);
    bufp->fullCData(oldp+204,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count),4);
    bufp->fullCData(oldp+205,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[0]),8);
    bufp->fullCData(oldp+206,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[1]),8);
    bufp->fullCData(oldp+207,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[2]),8);
    bufp->fullCData(oldp+208,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[3]),8);
    bufp->fullCData(oldp+209,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[4]),8);
    bufp->fullCData(oldp+210,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[5]),8);
    bufp->fullCData(oldp+211,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[6]),8);
    bufp->fullCData(oldp+212,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[7]),8);
    bufp->fullBit(oldp+213,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                             & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3))));
    bufp->fullCData(oldp+214,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr),3);
    bufp->fullCData(oldp+215,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer
                              [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr]),8);
    bufp->fullCData(oldp+216,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr),3);
    bufp->fullCData(oldp+217,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count),4);
    bufp->fullCData(oldp+218,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[0]),8);
    bufp->fullCData(oldp+219,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[1]),8);
    bufp->fullCData(oldp+220,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[2]),8);
    bufp->fullCData(oldp+221,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[3]),8);
    bufp->fullCData(oldp+222,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[4]),8);
    bufp->fullCData(oldp+223,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[5]),8);
    bufp->fullCData(oldp+224,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[6]),8);
    bufp->fullCData(oldp+225,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[7]),8);
    bufp->fullBit(oldp+226,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                             & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3))));
    bufp->fullCData(oldp+227,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr),3);
    bufp->fullCData(oldp+228,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer
                              [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr]),8);
    bufp->fullCData(oldp+229,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr),3);
    bufp->fullCData(oldp+230,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count),4);
    bufp->fullCData(oldp+231,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[0]),8);
    bufp->fullCData(oldp+232,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[1]),8);
    bufp->fullCData(oldp+233,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[2]),8);
    bufp->fullCData(oldp+234,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[3]),8);
    bufp->fullCData(oldp+235,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[4]),8);
    bufp->fullCData(oldp+236,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[5]),8);
    bufp->fullCData(oldp+237,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[6]),8);
    bufp->fullCData(oldp+238,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[7]),8);
    bufp->fullBit(oldp+239,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                             & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3))));
    bufp->fullCData(oldp+240,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr),3);
    bufp->fullCData(oldp+241,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer
                              [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr]),8);
    bufp->fullCData(oldp+242,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr),3);
    bufp->fullCData(oldp+243,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count),4);
    bufp->fullCData(oldp+244,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[0]),8);
    bufp->fullCData(oldp+245,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[1]),8);
    bufp->fullCData(oldp+246,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[2]),8);
    bufp->fullCData(oldp+247,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[3]),8);
    bufp->fullCData(oldp+248,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[4]),8);
    bufp->fullCData(oldp+249,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[5]),8);
    bufp->fullCData(oldp+250,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[6]),8);
    bufp->fullCData(oldp+251,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[7]),8);
    bufp->fullBit(oldp+252,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                             & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3))));
    bufp->fullCData(oldp+253,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr),3);
    bufp->fullCData(oldp+254,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer
                              [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr]),8);
    bufp->fullCData(oldp+255,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr),3);
    bufp->fullCData(oldp+256,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count),4);
    bufp->fullSData(oldp+257,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__product),16);
    bufp->fullSData(oldp+258,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__product),16);
    bufp->fullSData(oldp+259,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__product),16);
    bufp->fullSData(oldp+260,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__product),16);
    bufp->fullSData(oldp+261,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__product),16);
    bufp->fullSData(oldp+262,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__product),16);
    bufp->fullSData(oldp+263,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__product),16);
    bufp->fullSData(oldp+264,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__product),16);
    bufp->fullSData(oldp+265,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__product),16);
    bufp->fullSData(oldp+266,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__product),16);
    bufp->fullSData(oldp+267,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__product),16);
    bufp->fullSData(oldp+268,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__product),16);
    bufp->fullSData(oldp+269,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__product),16);
    bufp->fullSData(oldp+270,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__product),16);
    bufp->fullSData(oldp+271,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__product),16);
    bufp->fullSData(oldp+272,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__product),16);
    bufp->fullBit(oldp+273,(vlSelfRef.clock));
    bufp->fullBit(oldp+274,(vlSelfRef.reset));
    bufp->fullBit(oldp+275,(vlSelfRef.io_start));
    bufp->fullSData(oldp+276,(vlSelfRef.io_m),16);
    bufp->fullSData(oldp+277,(vlSelfRef.io_k),16);
    bufp->fullSData(oldp+278,(vlSelfRef.io_n),16);
    bufp->fullBit(oldp+279,(vlSelfRef.io_done));
    bufp->fullBit(oldp+280,(vlSelfRef.io_testMode));
    bufp->fullBit(oldp+281,(vlSelfRef.io_bufA_wrEn));
    bufp->fullCData(oldp+282,(vlSelfRef.io_bufA_addr),8);
    bufp->fullIData(oldp+283,(vlSelfRef.io_bufA_wrData),32);
    bufp->fullIData(oldp+284,(vlSelfRef.io_bufA_rdData),32);
    bufp->fullBit(oldp+285,(vlSelfRef.io_bufB_wrEn));
    bufp->fullCData(oldp+286,(vlSelfRef.io_bufB_addr),8);
    bufp->fullIData(oldp+287,(vlSelfRef.io_bufB_wrData),32);
    bufp->fullIData(oldp+288,(vlSelfRef.io_bufB_rdData),32);
    bufp->fullBit(oldp+289,(vlSelfRef.io_bufC_wrEn));
    bufp->fullCData(oldp+290,(vlSelfRef.io_bufC_addr),8);
    bufp->fullQData(oldp+291,(vlSelfRef.io_bufC_wrData),64);
    bufp->fullQData(oldp+293,(vlSelfRef.io_bufC_rdData),64);
    bufp->fullIData(oldp+295,(((IData)(vlSelfRef.io_testMode)
                                ? vlSelfRef.io_bufA_wrData
                                : 0U)),32);
    bufp->fullIData(oldp+296,(((IData)(vlSelfRef.io_testMode)
                                ? vlSelfRef.io_bufB_wrData
                                : 0U)),32);
    bufp->fullQData(oldp+297,(((IData)(vlSelfRef.io_testMode)
                                ? vlSelfRef.io_bufC_wrData
                                : (((QData)((IData)(
                                                    ((((3U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                        ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg
                                                        : 
                                                       ((2U 
                                                         == 
                                                         (3U 
                                                          & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                         ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg
                                                         : 
                                                        ((1U 
                                                          == 
                                                          (3U 
                                                           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                          ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg
                                                          : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg))) 
                                                      << 0x00000010U) 
                                                     | (0x0000ffffU 
                                                        & ((3U 
                                                            == 
                                                            (3U 
                                                             & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                            ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg
                                                            : 
                                                           ((2U 
                                                             == 
                                                             (3U 
                                                              & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                             ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg
                                                             : 
                                                            ((1U 
                                                              == 
                                                              (3U 
                                                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                              ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg
                                                              : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg))))))) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(
                                                     ((((3U 
                                                         == 
                                                         (3U 
                                                          & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                         ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg
                                                         : 
                                                        ((2U 
                                                          == 
                                                          (3U 
                                                           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                          ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg
                                                          : 
                                                         ((1U 
                                                           == 
                                                           (3U 
                                                            & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                           ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg
                                                           : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg))) 
                                                       << 0x00000010U) 
                                                      | (0x0000ffffU 
                                                         & ((3U 
                                                             == 
                                                             (3U 
                                                              & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                             ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg
                                                             : 
                                                            ((2U 
                                                              == 
                                                              (3U 
                                                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                              ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg
                                                              : 
                                                             ((1U 
                                                               == 
                                                               (3U 
                                                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                               ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg
                                                               : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg)))))))))),64);
    bufp->fullSData(oldp+299,((0x000003ffU & (IData)(vlSelfRef.io_m))),10);
    bufp->fullSData(oldp+300,((0x000003ffU & (IData)(vlSelfRef.io_k))),10);
    bufp->fullSData(oldp+301,((0x000003ffU & (IData)(vlSelfRef.io_n))),10);
}
