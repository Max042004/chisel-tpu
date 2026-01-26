// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTPUTestHarnessGen.h for the primary calling header

#include "VTPUTestHarnessGen__pch.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void VTPUTestHarnessGen___024root___eval_triggers__ico(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_triggers__ico\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
    vlSelfRef.__VicoFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VTPUTestHarnessGen___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
}

bool VTPUTestHarnessGen___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___trigger_anySet__ico\n"); );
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

void VTPUTestHarnessGen___024root___ico_sequent__TOP__0(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___ico_sequent__TOP__0\n"); );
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
    TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
            < (0x000003ffU & (IData)(vlSelfRef.io_k))) 
           & (0U < (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__stopFifo 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x000003ffU & ((IData)(2U) + (IData)(vlSelfRef.io_k))));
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
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_12 
        = (0x000000ffU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA) 
                          + (IData)(TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10)));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_13 
        = (0x000000ffU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB) 
                          + (IData)(TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10)));
    if ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_40 
            = ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)) 
               | ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__stopFifo)) 
                  & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0)));
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_41 
            = ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)) 
               | ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__stopFifo)) 
                  & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0)));
    } else {
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_40 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_41 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0;
    }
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

void VTPUTestHarnessGen___024root___eval_ico(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_ico\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
        VTPUTestHarnessGen___024root___ico_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
}

bool VTPUTestHarnessGen___024root___eval_phase__ico(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_phase__ico\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    VTPUTestHarnessGen___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = VTPUTestHarnessGen___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        VTPUTestHarnessGen___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void VTPUTestHarnessGen___024root___eval_triggers__act(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_triggers__act\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((IData)(vlSelfRef.clock) 
                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clock__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__clock__0 = vlSelfRef.clock;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VTPUTestHarnessGen___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
}

bool VTPUTestHarnessGen___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___trigger_anySet__act\n"); );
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

void VTPUTestHarnessGen___024root___nba_sequent__TOP__0(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___nba_sequent__TOP__0\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*9:0*/ TPUTestHarnessGen__DOT__control__DOT___addrC_T_6;
    TPUTestHarnessGen__DOT__control__DOT___addrC_T_6 = 0;
    CData/*0:0*/ TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5;
    TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5 = 0;
    CData/*7:0*/ TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10;
    TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10 = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__control__DOT__state;
    __Vdly__TPUTestHarnessGen__DOT__control__DOT__state = 0;
    IData/*31:0*/ __VdlyVal__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 0;
    IData/*31:0*/ __VdlyVal__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 0;
    QData/*63:0*/ __VdlyVal__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 0;
    CData/*2:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 0;
    CData/*2:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 0;
    CData/*2:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 0;
    CData/*2:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 0;
    CData/*2:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 0;
    CData/*2:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 0;
    CData/*2:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0;
    __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 0;
    CData/*2:0*/ __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0;
    __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 0;
    // Body
    __VdlySet__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 0U;
    __VdlySet__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 0U;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 0U;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 0U;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 0U;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 0U;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 0U;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 0U;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 0U;
    __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 0U;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__control__DOT__state 
        = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr 
        = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr;
    __VdlySet__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 0U;
    if (vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_wrEn) {
        __VdlyVal__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 
            = ((IData)(vlSelfRef.io_testMode) ? vlSelfRef.io_bufA_wrData
                : 0U);
        __VdlyDim0__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr;
        __VdlySet__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 1U;
    }
    if (vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_wrEn) {
        __VdlyVal__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 
            = ((IData)(vlSelfRef.io_testMode) ? vlSelfRef.io_bufB_wrData
                : 0U);
        __VdlyDim0__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr;
        __VdlySet__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 1U;
    }
    if (((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1))) {
        __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 
            = (0x000000ffU & vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg);
        __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr;
        __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 1U;
    }
    if (((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1))) {
        __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 
            = (0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                              >> 8U));
        __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr;
        __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 1U;
    }
    if (((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1))) {
        __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 
            = (0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                              >> 0x00000010U));
        __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr;
        __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 1U;
    }
    if (((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1))) {
        __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 
            = (vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
               >> 0x00000018U);
        __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr;
        __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 1U;
    }
    if (((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1))) {
        __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 
            = (0x000000ffU & vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg);
        __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr;
        __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 1U;
    }
    if (((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1))) {
        __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 
            = (0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                              >> 8U));
        __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr;
        __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 1U;
    }
    if (((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1))) {
        __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 
            = (0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                              >> 0x00000010U));
        __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr;
        __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 1U;
    }
    if (((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1))) {
        __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 
            = (vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
               >> 0x00000018U);
        __VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr;
        __VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 1U;
    }
    if (vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn) {
        __VdlyVal__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 
            = ((IData)(vlSelfRef.io_testMode) ? vlSelfRef.io_bufC_wrData
                : (((QData)((IData)(((((3U == (3U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                        ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg
                                        : ((2U == (3U 
                                                   & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                            ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg
                                            : ((1U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg
                                                : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg))) 
                                      << 0x00000010U) 
                                     | (0x0000ffffU 
                                        & ((3U == (3U 
                                                   & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                            ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg
                                            : ((2U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg
                                                : (
                                                   (1U 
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
                                                                : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg)))))))));
        __VdlyDim0__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 
            = vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr;
        __VdlySet__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 1U;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC 
        = (0x000000ffU & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_123));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0));
    if (vlSelfRef.reset) {
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg = 0ULL;
    } else {
        if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr = 0U;
        } else {
            if ((1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)) 
                       & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)) 
                       & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)) 
                       & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)) 
                       & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)) 
                       & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)) 
                       & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)) 
                       & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)) 
                       & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___wrPtr_T_2));
            }
            if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___rdPtr_T_2));
            }
            if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___rdPtr_T_2));
            }
            if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___rdPtr_T_2));
            }
            if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___rdPtr_T_2));
            }
            if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___rdPtr_T_2));
            }
            if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___rdPtr_T_2));
            }
            if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___rdPtr_T_2));
            }
            if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0) 
                 & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr 
                    = ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr))
                        ? 0U : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___rdPtr_T_2));
            }
        }
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr 
            = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr;
        if ((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn)))) {
            vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__buffer
                [vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr];
        }
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0;
    }
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_empty)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer
            [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr];
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr;
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_empty)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer
            [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr];
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr;
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_empty)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer
            [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr];
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr;
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_empty)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer
            [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr];
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr;
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_empty)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer
            [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr];
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr;
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_empty)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer
            [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr];
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr;
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_empty)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer
            [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr];
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr;
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_empty)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer
            [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr];
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr;
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)));
    TPUTestHarnessGen__DOT__control__DOT___addrC_T_6 
        = (0x000003ffU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC) 
                          + (IData)(vlSelfRef.io_n)));
    vlSelfRef.io_bufC_rdData = vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg;
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr))) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)) 
              & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr))));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3) 
                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_1;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_3;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count)));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3) 
                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_1;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_3;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count)));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3) 
                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_1;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_3;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count)));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3) 
                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_1;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_3;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count)));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3) 
                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_1;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_3;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count)));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3) 
                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_1;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_3;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count)));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3) 
                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_1;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_3;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count)));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count = 0U;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3) 
                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_1;
    } else if (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1) 
                & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_3;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_1 
        = (0x0000000fU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count) 
                          - (IData)(1U)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_3 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count)));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_empty 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr) 
            == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)) 
           & (0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count)));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg = 0U;
    } else {
        if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg = 0U;
        } else {
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg;
        }
        if ((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_wrEn)))) {
            vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__buffer
                [vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr];
        }
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0;
    }
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_wrEn)))) {
        vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__buffer
            [vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr];
    }
    if (__VdlySet__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0) {
        vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__buffer[__VdlyDim0__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0] 
            = __VdlyVal__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0;
    }
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg = 0U;
        __Vdly__TPUTestHarnessGen__DOT__control__DOT__state = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0 = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1 = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2 = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3 = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0 = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1 = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2 = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3 = 0U;
    } else {
        if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg = 0U;
        } else {
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2;
        }
        if ((0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
            if (vlSelfRef.io_start) {
                __Vdly__TPUTestHarnessGen__DOT__control__DOT__state = 1U;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt = 0U;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA = 0U;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB = 0U;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow = 0U;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol = 0U;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt = 0U;
            }
        } else {
            if ((1U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
                __Vdly__TPUTestHarnessGen__DOT__control__DOT__state = 2U;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt = 1U;
            } else if ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
                __Vdly__TPUTestHarnessGen__DOT__control__DOT__state 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_14;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___cnt_T_2;
            } else {
                __Vdly__TPUTestHarnessGen__DOT__control__DOT__state 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_34;
            }
            if ((1U != (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
                if ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
                    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA 
                        = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_12;
                    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB 
                        = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_13;
                } else {
                    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA 
                        = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_37;
                    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB 
                        = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_38;
                }
                if ((2U != (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
                    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow 
                        = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_35;
                    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol 
                        = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_36;
                    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt 
                        = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_31;
                }
            }
        }
        if ((2U != (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0 = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1 = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2 = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3 = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0 = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1 = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2 = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3 = 0U;
        } else if ((0U != (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
            if ((1U != (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))) {
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_40;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_42;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_44;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_46;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_41;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_43;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_45;
                vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3 
                    = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_47;
            }
        }
    }
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state 
        = __Vdly__TPUTestHarnessGen__DOT__control__DOT__state;
    if (vlSelfRef.io_testMode) {
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr 
            = vlSelfRef.io_bufC_addr;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr 
            = vlSelfRef.io_bufA_addr;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr 
            = vlSelfRef.io_bufB_addr;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn 
            = vlSelfRef.io_bufC_wrEn;
    } else {
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr 
            = vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB;
        vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn 
            = (3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state));
    }
    vlSelfRef.io_bufA_rdData = vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg;
    vlSelfRef.io_bufB_rdData = vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg;
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3 
        = ((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_empty)) 
           & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0));
    TPUTestHarnessGen__DOT__control__DOT____VdfgRegularize_hdbcb270a_0_10 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
            < (0x000003ffU & (IData)(vlSelfRef.io_k))) 
           & (0U < (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__stopFifo 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x000003ffU & ((IData)(2U) + (IData)(vlSelfRef.io_k))));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cntEnd 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x000003ffU & ((IData)(7U) + (IData)(vlSelfRef.io_k))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead 
        = (((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt) 
            > (0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.io_k)))) 
           | (1U >= (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt)));
    vlSelfRef.io_done = (4U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state));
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
    TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol) 
           == (0x000003ffU & ((IData)(vlSelfRef.io_n) 
                              - (IData)(1U))));
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg = 0U;
    } else if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg = 0U;
    } else {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg 
            = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg;
    }
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg)))));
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
    if (vlSelfRef.reset) {
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_123 = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg = 0U;
        vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg = 0U;
    } else {
        if (vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg = 0U;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg = 0U;
        } else {
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_leftIn;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__io_interconnect_leftIn;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__io_interconnect_leftIn;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_upIn;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__io_interconnect_upIn;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__io_interconnect_upIn;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__io_interconnect_upIn;
            vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg 
                = vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__io_interconnect_leftIn;
        }
        vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_123 
            = ((0U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                ? ((IData)(vlSelfRef.io_start) ? 0U
                    : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC))
                : ((1U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                    ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC)
                    : ((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                        ? (0x000000ffU & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cntEnd)
                                           ? ((0x007fffffU 
                                               & VL_SHIFTL_III(23,23,32, 
                                                               (0x000fffffU 
                                                                & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow) 
                                                                   * 
                                                                   (0x000003ffU 
                                                                    & (IData)(vlSelfRef.io_n)))), 2U)) 
                                              + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol))
                                           : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC)))
                        : ((3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))
                            ? ((3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt))
                                ? ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__lastTile)
                                    ? (IData)(TPUTestHarnessGen__DOT__control__DOT___addrC_T_6)
                                    : (0x000000ffU 
                                       & ((0x007fffffU 
                                           & VL_SHIFTL_III(23,23,32, 
                                                           (0x000fffffU 
                                                            & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileRow) 
                                                               * 
                                                               (0x000003ffU 
                                                                & (IData)(vlSelfRef.io_n)))), 2U)) 
                                          + (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileCol))))
                                : (IData)(TPUTestHarnessGen__DOT__control__DOT___addrC_T_6))
                            : (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC)))));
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
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__product))));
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
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_leftIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__io_interconnect_leftIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__io_interconnect_leftIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_upIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__io_interconnect_upIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__io_interconnect_upIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__io_interconnect_upIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__io_interconnect_leftIn 
        = ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3)
            ? (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg)
            : 0U);
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__io_interconnect_leftIn)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_upIn))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_leftIn)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__io_interconnect_leftIn)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__io_interconnect_upIn))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__io_interconnect_upIn))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__io_interconnect_upIn))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__io_interconnect_leftIn)))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg)))));
    vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg 
        = ((IData)(vlSelfRef.reset) | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT___GEN_81));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__product))));
    vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2 
        = (0x001fffffU & (vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                          + ((0x001f0000U & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__product) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                             | (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__product))));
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
}

void VTPUTestHarnessGen___024root___eval_nba(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_nba\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        VTPUTestHarnessGen___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
}

void VTPUTestHarnessGen___024root___trigger_orInto__act(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___trigger_orInto__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool VTPUTestHarnessGen___024root___eval_phase__act(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_phase__act\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VTPUTestHarnessGen___024root___eval_triggers__act(vlSelf);
    VTPUTestHarnessGen___024root___trigger_orInto__act(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void VTPUTestHarnessGen___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool VTPUTestHarnessGen___024root___eval_phase__nba(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_phase__nba\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = VTPUTestHarnessGen___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        VTPUTestHarnessGen___024root___eval_nba(vlSelf);
        VTPUTestHarnessGen___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void VTPUTestHarnessGen___024root___eval(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            VTPUTestHarnessGen___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("../generated_testharness/TPUTestHarnessGen.v", 1608, "", "Input combinational region did not converge after 100 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
    } while (VTPUTestHarnessGen___024root___eval_phase__ico(vlSelf));
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            VTPUTestHarnessGen___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("../generated_testharness/TPUTestHarnessGen.v", 1608, "", "NBA region did not converge after 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                VTPUTestHarnessGen___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("../generated_testharness/TPUTestHarnessGen.v", 1608, "", "Active region did not converge after 100 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
        } while (VTPUTestHarnessGen___024root___eval_phase__act(vlSelf));
    } while (VTPUTestHarnessGen___024root___eval_phase__nba(vlSelf));
}

#ifdef VL_DEBUG
void VTPUTestHarnessGen___024root___eval_debug_assertions(VTPUTestHarnessGen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_debug_assertions\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clock & 0xfeU)))) {
        Verilated::overWidthError("clock");
    }
    if (VL_UNLIKELY(((vlSelfRef.reset & 0xfeU)))) {
        Verilated::overWidthError("reset");
    }
    if (VL_UNLIKELY(((vlSelfRef.io_start & 0xfeU)))) {
        Verilated::overWidthError("io_start");
    }
    if (VL_UNLIKELY(((vlSelfRef.io_testMode & 0xfeU)))) {
        Verilated::overWidthError("io_testMode");
    }
    if (VL_UNLIKELY(((vlSelfRef.io_bufA_wrEn & 0xfeU)))) {
        Verilated::overWidthError("io_bufA_wrEn");
    }
    if (VL_UNLIKELY(((vlSelfRef.io_bufB_wrEn & 0xfeU)))) {
        Verilated::overWidthError("io_bufB_wrEn");
    }
    if (VL_UNLIKELY(((vlSelfRef.io_bufC_wrEn & 0xfeU)))) {
        Verilated::overWidthError("io_bufC_wrEn");
    }
}
#endif  // VL_DEBUG
