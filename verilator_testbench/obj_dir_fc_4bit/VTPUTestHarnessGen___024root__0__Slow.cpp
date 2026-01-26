// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTPUTestHarnessGen.h for the primary calling header

#include "VTPUTestHarnessGen__pch.h"

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_static(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_static\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clock__0 = vlSelfRef.clock;
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_initial(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_initial\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_final(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_final\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VTPUTestHarnessGen___024root___eval_phase__stl(VTPUTestHarnessGen___024root* vlSelf);

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_settle(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_settle\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            VTPUTestHarnessGen___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../generated_testharness/TPUTestHarnessGen.v", 1608, "", "Settle region did not converge after 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
    } while (VTPUTestHarnessGen___024root___eval_phase__stl(vlSelf));
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_triggers__stl(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_triggers__stl\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VTPUTestHarnessGen___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
}

VL_ATTR_COLD bool VTPUTestHarnessGen___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(VTPUTestHarnessGen___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool VTPUTestHarnessGen___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root___stl_sequent__TOP__0(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___stl_sequent__TOP__0\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*9:0*/ TPUTestHarnessGen__DOT__control__DOT___addrC_T_6;
    TPUTestHarnessGen__DOT__control__DOT___addrC_T_6 = 0;
    CData/*0:0*/ TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5;
    TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5 = 0;
    CData/*7:0*/ TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10;
    TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10 = 0;
    // Body
    vlSelfRef.io_done = (4U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count)));
    vlSelfRef.io_bufA_rdData = vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg;
    vlSelfRef.io_bufB_rdData = vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg;
    vlSelfRef.io_bufC_rdData = vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg;
    if (vlSelfRef.io_testMode) {
        vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_wrEn 
            = vlSelfRef.io_bufA_wrEn;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_wrEn 
            = vlSelfRef.io_bufB_wrEn;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr 
            = vlSelfRef.io_bufA_addr;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr 
            = vlSelfRef.io_bufB_addr;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn 
            = vlSelfRef.io_bufC_wrEn;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr 
            = vlSelfRef.io_bufC_addr;
    } else {
        vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_wrEn = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_wrEn = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn 
            = (3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state));
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_81 
        = ((0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)
            : ((1U != (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state)) 
               & ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                   ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)
                   : ((3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                       ? ((3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)) 
                          | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg))
                       : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_upIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_leftIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__io_interconnect_upIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__io_interconnect_upIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__io_interconnect_upIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__io_interconnect_leftIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__io_interconnect_leftIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__io_interconnect_leftIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg)
            : 0U);
    TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
            < (0x000003ffU & (IData)(vlSelfRef.io_k))) 
           & (0U < (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__stopFifo 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x000003ffU & ((IData)(2U) + (IData)(vlSelfRef.io_k))));
    if ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_42 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_43 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_44 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_45 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_46 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_47 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_40 
            = ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)) 
               | ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__stopFifo)) 
                  & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0)));
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_41 
            = ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)) 
               | ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__stopFifo)) 
                  & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0)));
    } else {
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_42 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_43 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_44 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_45 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_46 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_47 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_40 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_41 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0;
    }
    TPUTestHarnessGen__DOT__control__DOT___addrC_T_6 
        = (0x000003ffU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC) 
                          + (IData)(vlSelfRef.io_n)));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cntEnd 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x000003ffU & ((IData)(7U) + (IData)(vlSelfRef.io_k))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
            > (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.io_k)))) 
           | (1U >= (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)));
    TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol) 
           == (0x000003ffU & ((IData)(vlSelfRef.io_n) 
                              - (IData)(1U))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_upIn))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_leftIn)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__io_interconnect_upIn))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__io_interconnect_upIn))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__io_interconnect_upIn))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__io_interconnect_leftIn)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__io_interconnect_leftIn)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__io_interconnect_leftIn)))));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_12 
        = (0x000000ffU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA) 
                          + (IData)(TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10)));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_13 
        = (0x000000ffU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB) 
                          + (IData)(TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10)));
    if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cntEnd) {
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___cnt_T_2 = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_14 = 3U;
    } else {
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___cnt_T_2 
            = (0x00000fffU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)));
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_14 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1 
        = (1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_full)) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1 
        = (1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_full)) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1 
        = (1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_full)) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1 
        = (1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_full)) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1 
        = (1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_full)) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1 
        = (1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_full)) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1 
        = (1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_full)) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1 
        = (1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_full)) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileRow 
        = (0x000003ffU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow) 
                          + (IData)(TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5)));
    if (TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5) {
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileCol = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__lastTile 
            = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow) 
               == (0x000003ffU & ((IData)(vlSelfRef.io_m) 
                                  - (IData)(1U))));
    } else {
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileCol 
            = (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol)));
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__lastTile = 0U;
    }
    if ((3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
        if ((3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt))) {
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_31 
                = (7U & 0U);
            if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__lastTile) {
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_34 = 4U;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_35 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_36 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_37 
                    = (0x000000ffU & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA));
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_38 
                    = (0x000000ffU & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB));
            } else {
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_34 = 1U;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_35 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileRow;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_36 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileCol;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_37 
                    = (0x000000ffU & (0x000fffffU & 
                                      ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileRow) 
                                       * (0x000003ffU 
                                          & (IData)(vlSelfRef.io_k)))));
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_38 
                    = (0x000000ffU & (0x000fffffU & 
                                      ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileCol) 
                                       * (0x000003ffU 
                                          & (IData)(vlSelfRef.io_k)))));
            }
        } else {
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_31 
                = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)));
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_34 
                = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_35 
                = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_36 
                = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_37 
                = (0x000000ffU & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA));
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_38 
                = (0x000000ffU & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB));
        }
    } else {
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_31 
            = (7U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt));
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_34 
            = ((4U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state));
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_35 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_36 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_37 
            = (0x000000ffU & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA));
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_38 
            = (0x000000ffU & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB));
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_123 
        = ((IData)(vlSelfRef.reset) ? 0U : ((0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                                             ? ((IData)(vlSelfRef.io_start)
                                                 ? 0U
                                                 : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC))
                                             : ((1U 
                                                 == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                                                 ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC)
                                                 : 
                                                ((2U 
                                                  == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                                                  ? 
                                                 (0x000000ffU 
                                                  & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cntEnd)
                                                      ? 
                                                     ((0x007fffffU 
                                                       & VL_SHIFTL_III(23,23,32, 
                                                                       (0x000fffffU 
                                                                        & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow) 
                                                                           * 
                                                                           (0x000003ffU 
                                                                            & (IData)(vlSelfRef.io_n)))), 2U)) 
                                                      + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol))
                                                      : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC)))
                                                  : 
                                                 ((3U 
                                                   == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                                                   ? 
                                                  ((3U 
                                                    == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt))
                                                    ? 
                                                   ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__lastTile)
                                                     ? (IData)(TPUTestHarnessGen__DOT__control__DOT___addrC_T_6)
                                                     : 
                                                    (0x000000ffU 
                                                     & ((0x007fffffU 
                                                         & VL_SHIFTL_III(23,23,32, 
                                                                         (0x000fffffU 
                                                                          & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileRow) 
                                                                             * 
                                                                             (0x000003ffU 
                                                                              & (IData)(vlSelfRef.io_n)))), 2U)) 
                                                        + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileCol))))
                                                    : (IData)(TPUTestHarnessGen__DOT__control__DOT___addrC_T_6))
                                                   : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC))))));
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root____Vm_traceActivitySetAll(VTPUTestHarnessGen___024root* vlSelf);

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_stl(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_stl\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        VTPUTestHarnessGen___024root___stl_sequent__TOP__0(vlSelf);
        VTPUTestHarnessGen___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool VTPUTestHarnessGen___024root___eval_phase__stl(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_phase__stl\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    VTPUTestHarnessGen___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = VTPUTestHarnessGen___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        VTPUTestHarnessGen___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool VTPUTestHarnessGen___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(VTPUTestHarnessGen___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool VTPUTestHarnessGen___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(VTPUTestHarnessGen___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VTPUTestHarnessGen___024root____Vm_traceActivitySetAll(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root____Vm_traceActivitySetAll\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root___ctor_var_reset(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___ctor_var_reset\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clock = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5452235342940299466ull);
    vlSelf->reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9928399931838511862ull);
    vlSelf->io_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9567792102730658101ull);
    vlSelf->io_m = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16509174373641511225ull);
    vlSelf->io_k = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16583812360939872569ull);
    vlSelf->io_n = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9778635313580634496ull);
    vlSelf->io_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3995589108428058558ull);
    vlSelf->io_testMode = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9201337880859581858ull);
    vlSelf->io_bufA_wrEn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8864725764120118442ull);
    vlSelf->io_bufA_addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10079978529448732622ull);
    vlSelf->io_bufA_wrData = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11856930751171879075ull);
    vlSelf->io_bufA_rdData = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2620078269316924436ull);
    vlSelf->io_bufB_wrEn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18111688496503597299ull);
    vlSelf->io_bufB_addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4963709034786965526ull);
    vlSelf->io_bufB_wrData = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5381312580880540354ull);
    vlSelf->io_bufB_rdData = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3785281597484736556ull);
    vlSelf->io_bufC_wrEn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12218221779558803323ull);
    vlSelf->io_bufC_addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11898338260965004708ull);
    vlSelf->io_bufC_wrData = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 10848354031118634864ull);
    vlSelf->io_bufC_rdData = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7870444089660850383ull);
    vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__io_wrEn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 957905142434159897ull);
    vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__io_addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4483531492522956564ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2422274068373033205ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6886327116899984091ull);
    vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__io_wrEn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17827736616147566433ull);
    vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__io_addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6758187970730711553ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16504515208494839237ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6623610207271553179ull);
    vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2752821531528397482ull);
    vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__io_addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7347384739078435989ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 17573616552484271594ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 8435067635057554494ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5491588330576502517ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 37847954347811670ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1425754430384401025ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13475603049671070765ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15188421238134618289ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7914282083311118723ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4827991046798774168ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1327559472262391886ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15349527401315971314ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11805786658817201807ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9980618091898513379ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5832669290650649059ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2811242115026610331ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4348753510209583740ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6739223768269035675ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9118960264036626859ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4633198257163881754ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___wrPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13908684363509395330ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4597935861554482900ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___rdPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9633177716644789902ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13969872932615113009ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4936003431609400742ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6151187179659346302ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 71558947199823839ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15656047546265742544ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12298543378653907735ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14553769731743770979ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12963312272109137957ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1214486946551800477ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 62941426944352593ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___wrPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10605453838812891627ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17283447716612338692ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___rdPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5790464220867718708ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 670391853742848939ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17042428866729266333ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17685892258355036875ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13414245873164732895ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6231433660973601978ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6119031902296968557ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8595797009941919659ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14798795247932434425ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9449325134750050159ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12315452651820023276ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___wrPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6143144538889206690ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10071789631903806670ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___rdPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7581511321539461718ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10712183561020624290ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12137067196890073303ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5928020770561647463ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18188740679621646861ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 996696173721141828ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 484895387104147473ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3575311317479400318ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 290752079234687214ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10185646292467503975ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12089254888928644530ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___wrPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4221045830779959152ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16899080958485651958ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___rdPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4198877753902764180ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11766024427300095330ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14095118409231280239ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5264858843223189987ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6563571383210522757ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15419949071399380214ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 685276148270084308ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8736488254150571240ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2946351651411063312ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11758453494653078002ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14241196083671769137ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___wrPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8408592601687569343ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12813664469227837790ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___rdPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4917085111358251783ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14053845140469742915ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14354507404176197459ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12541590885532797743ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11036022065647260016ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5010264872619597298ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10785460856582469719ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2917908192137696169ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8215715716436417501ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6593279835876072134ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1115430949208319970ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___wrPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13245590295966142515ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9656405449349885663ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___rdPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 802093090172521510ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7821674984629435298ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17344967216231073225ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9036993272480386188ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4709938472904549749ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2773274300502001137ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17474592109322127825ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11349252484277306529ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5250464652886953322ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13783652028253812498ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6392871386195386018ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___wrPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1703389223729397754ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4274310386223047028ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___rdPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1800014930520613889ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 89484612215561269ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 66449768977410078ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10467191322608202718ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13134621758495141452ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5919478099063571692ull);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17030777237209176176ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11206430220749929597ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4117607785638256260ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12014036357042640402ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17945907192020013780ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___wrPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15722894562784899661ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4517987267080051703ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___rdPtr_T_2 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1391321466147433912ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13948437498365135723ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9479724188394607574ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_upIn = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 467770722877407215ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_leftIn = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3650196581616652545ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17448751462866499889ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2158023783724068390ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 3706450555847362339ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17570086624714098946ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 17921272565551049797ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__io_interconnect_upIn = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12810063433711942711ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16315923500536897650ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12254959004822212493ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 4165281396082527927ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6878869778947564133ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 15356323214919053132ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__io_interconnect_upIn = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12347854000569834231ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17946635220610456681ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2890193013707282850ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 5844396062287065397ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14296212837469635387ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 12403012231586578081ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__io_interconnect_upIn = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7393772782604753924ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17755685379953501456ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18164544188338195825ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 11412916130275518520ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2462913133468796482ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 16462086753607428092ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__io_interconnect_leftIn = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16495859939145750795ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3266693009154401043ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9309201207129219488ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 11396259861264153892ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11123202369196771210ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 14599354163761080497ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2319111172193512613ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11044686512391146887ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 3830558298687120867ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12021989338646423113ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 5891902726748342617ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13512761108158652638ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10410057188078992608ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 5446249594894709753ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15923653706852130516ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 12966225930486389175ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17621391788175502994ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12748734675774295595ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 11859089461400196914ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13951622178889198659ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 7597158197455527854ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__io_interconnect_leftIn = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17937547405763825087ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17140174682198578304ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14165039009710036419ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 18159102793760235083ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13783601170402115568ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 15563772300353448086ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5201499734909282419ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2239494000238352278ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 6798623365936424047ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7886539409035246587ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 14076130458853934028ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7244075161064426849ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4807748682634586317ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 15624319680502560072ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5137817821303303556ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 7587414907546416771ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13810037942672702468ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13943909379300327280ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 9180356615786628276ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3222350690686995112ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 5676341073975708674ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__io_interconnect_leftIn = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9672070914837354977ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17855775609824335378ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11890557194454013722ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 13097216676775085279ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10828009131726071306ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 16129678255301410037ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15488679149185027542ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3137791602240312319ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 15540890878954376131ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7972789456535355367ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 6540763106459804706ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8713992211206047580ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 855192734844903945ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 6979678424363999831ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 210062919630244134ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 13648147680017642721ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17990568618988237656ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12783773059704036852ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 8532405525125612035ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13042712056958250447ull);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2 = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 5477406822660847837ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2349088102548601076ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 15025511267179237346ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1698239630887354898ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7278993060350096862ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10303584840886751119ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 15054156058917444545ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 4148431753640188945ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14835101260942413369ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3884733035047925330ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2024453618806118035ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9601014425078668826ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 476257014854080348ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15099845694608483302ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9556079016682363304ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 205861089711272017ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6549537364905374774ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10894974935660721106ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5522711005317510003ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12555296085587769389ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___cnt_T_2 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 9683220665347868072ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4923841457045104991ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14982143142979639252ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_14 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7993261388156971066ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7330192456190489237ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 12035684817627183889ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 1566330037426546578ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_31 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17212813318414251270ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 18104299799367238855ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 15721953242109458396ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 10066503039578882282ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12231577529490557598ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16515160510099891368ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_40 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12294360080975577601ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_41 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3246764670504934626ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_42 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14777285111067085574ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_43 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5530339370600247772ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_44 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3073329522708498709ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_45 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14923981889314980253ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_46 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17025772237298707492ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_47 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18250673806375526895ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_81 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4138691826713773983ull);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_123 = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 13311336366264650998ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
