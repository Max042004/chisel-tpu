// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTPUTestHarnessGen.h for the primary calling header

#include "VTPUTestHarnessGen__pch.h"
#include "VTPUTestHarnessGen___024root.h"

VL_INLINE_OPT void VTPUTestHarnessGen___024root___ico_sequent__TOP__0(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___ico_sequent__TOP__0\n"); );
    // Init
    SData/*9:0*/ TPUTestHarnessGen__DOT__control__DOT___addrC_T_6;
    TPUTestHarnessGen__DOT__control__DOT___addrC_T_6 = 0;
    CData/*0:0*/ TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5;
    TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5 = 0;
    CData/*7:0*/ TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0;
    TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0 = 0;
    // Body
    vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_MPORT_en 
        = ((IData)(vlSelf->io_bufA_wrEn) & (IData)(vlSelf->io_testMode));
    vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_MPORT_en 
        = ((IData)(vlSelf->io_bufB_wrEn) & (IData)(vlSelf->io_testMode));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_4 
        = ((IData)(vlSelf->io_start) ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC));
    if (vlSelf->io_testMode) {
        vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->io_bufA_addr;
        vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->io_bufB_addr;
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_MPORT_en 
            = vlSelf->io_bufC_wrEn;
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->io_bufC_addr;
    } else {
        vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA;
        vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB;
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_MPORT_en 
            = (3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state));
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC;
    }
    TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
            < (0x3ffU & (IData)(vlSelf->io_k))) & (0U 
                                                   < (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x3ffU & ((IData)(2U) + (IData)(vlSelf->io_k))));
    TPUTestHarnessGen__DOT__control__DOT___addrC_T_6 
        = (0x3ffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC) 
                     + (IData)(vlSelf->io_n)));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x3ffU & ((IData)(7U) + (IData)(vlSelf->io_k))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
            > (0x3ffU & ((IData)(1U) + (IData)(vlSelf->io_k)))) 
           | (1U >= (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)));
    TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol) 
           == (0x3ffU & ((IData)(vlSelf->io_n) - (IData)(1U))));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_12 
        = (0xffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA) 
                    + (IData)(TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0)));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_13 
        = (0xffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB) 
                    + (IData)(TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0)));
    if ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_40 
            = ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)) 
               | ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo)) 
                  & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0)));
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_41 
            = ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)) 
               | ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo)) 
                  & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0)));
    } else {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_40 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_41 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0;
    }
    if (vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd) {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_14 = 3U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___cnt_T_2 = 0U;
    } else {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_14 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__state;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___cnt_T_2 
            = (0xfffU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)));
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow 
        = (0x3ffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow) 
                     + (IData)(TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5)));
    if (TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5) {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile 
            = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow) 
               == (0x3ffU & ((IData)(vlSelf->io_m) 
                             - (IData)(1U))));
    } else {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol 
            = (0x3ffU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol)));
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile = 0U;
    }
    if ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
        if ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt))) {
            if (vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile) {
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 = 4U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 
                    = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA));
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 
                    = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB));
            } else {
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 = 1U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 
                    = (0xffU & (0xfffffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow) 
                                            * (0x3ffU 
                                               & (IData)(vlSelf->io_k)))));
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 
                    = (0xffU & (0xfffffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol) 
                                            * (0x3ffU 
                                               & (IData)(vlSelf->io_k)))));
            }
        } else {
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 
                = vlSelf->TPUTestHarnessGen__DOT__control__DOT__state;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 
                = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 
                = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 
                = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA));
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 
                = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB));
        }
    } else {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 
            = ((IData)(vlSelf->io_done) ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state));
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 
            = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA));
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 
            = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB));
    }
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_69 
        = ((1U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC)
            : ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))
                ? (0xffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd)
                             ? ((0x7fffffU & VL_SHIFTL_III(23,23,32, 
                                                           (0xfffffU 
                                                            & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow) 
                                                               * 
                                                               (0x3ffU 
                                                                & (IData)(vlSelf->io_n)))), 2U)) 
                                + (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol))
                             : (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC)))
                : ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))
                    ? ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt))
                        ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile)
                            ? (IData)(TPUTestHarnessGen__DOT__control__DOT___addrC_T_6)
                            : (0xffU & ((0x7fffffU 
                                         & VL_SHIFTL_III(23,23,32, 
                                                         (0xfffffU 
                                                          & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow) 
                                                             * 
                                                             (0x3ffU 
                                                              & (IData)(vlSelf->io_n)))), 2U)) 
                                        + (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol))))
                        : (IData)(TPUTestHarnessGen__DOT__control__DOT___addrC_T_6))
                    : (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC))));
}

void VTPUTestHarnessGen___024root___eval_ico(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VTPUTestHarnessGen___024root___ico_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void VTPUTestHarnessGen___024root___eval_triggers__ico(VTPUTestHarnessGen___024root* vlSelf);

bool VTPUTestHarnessGen___024root___eval_phase__ico(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VTPUTestHarnessGen___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VTPUTestHarnessGen___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VTPUTestHarnessGen___024root___eval_act(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_act\n"); );
}

VL_INLINE_OPT void VTPUTestHarnessGen___024root___nba_sequent__TOP__0(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftedValue_T_2 = 0;
    CData/*0:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___shiftedValue_T_2 = 0;
    CData/*0:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___shiftedValue_T_2 = 0;
    CData/*0:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___shiftedValue_T_2 = 0;
    CData/*0:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___shiftedValue_T_2 = 0;
    IData/*31:0*/ TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___shiftedValue_T_2;
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___shiftedValue_T_2 = 0;
    SData/*9:0*/ TPUTestHarnessGen__DOT__control__DOT___addrC_T_6;
    TPUTestHarnessGen__DOT__control__DOT___addrC_T_6 = 0;
    CData/*0:0*/ TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5;
    TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5 = 0;
    CData/*7:0*/ TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0;
    TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0 = 0;
    CData/*7:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 0;
    IData/*31:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 0;
    IData/*31:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 0;
    QData/*63:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0;
    __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 0;
    CData/*7:0*/ __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0;
    __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 0;
    CData/*0:0*/ __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr = 0;
    CData/*2:0*/ __Vdly__TPUTestHarnessGen__DOT__control__DOT__state;
    __Vdly__TPUTestHarnessGen__DOT__control__DOT__state = 0;
    VlWide<5>/*159:0*/ __Vtemp_69;
    VlWide<5>/*159:0*/ __Vtemp_70;
    VlWide<5>/*159:0*/ __Vtemp_81;
    VlWide<5>/*159:0*/ __Vtemp_82;
    VlWide<5>/*159:0*/ __Vtemp_93;
    VlWide<5>/*159:0*/ __Vtemp_94;
    VlWide<5>/*159:0*/ __Vtemp_105;
    VlWide<5>/*159:0*/ __Vtemp_107;
    VlWide<5>/*159:0*/ __Vtemp_111;
    VlWide<5>/*159:0*/ __Vtemp_112;
    VlWide<5>/*159:0*/ __Vtemp_117;
    VlWide<5>/*159:0*/ __Vtemp_119;
    VlWide<5>/*159:0*/ __Vtemp_123;
    VlWide<5>/*159:0*/ __Vtemp_124;
    VlWide<5>/*159:0*/ __Vtemp_129;
    VlWide<5>/*159:0*/ __Vtemp_130;
    VlWide<5>/*159:0*/ __Vtemp_141;
    VlWide<5>/*159:0*/ __Vtemp_143;
    VlWide<5>/*159:0*/ __Vtemp_147;
    VlWide<5>/*159:0*/ __Vtemp_148;
    VlWide<5>/*159:0*/ __Vtemp_153;
    VlWide<5>/*159:0*/ __Vtemp_154;
    VlWide<5>/*159:0*/ __Vtemp_165;
    VlWide<5>/*159:0*/ __Vtemp_166;
    VlWide<5>/*159:0*/ __Vtemp_177;
    VlWide<5>/*159:0*/ __Vtemp_179;
    VlWide<5>/*159:0*/ __Vtemp_183;
    VlWide<5>/*159:0*/ __Vtemp_184;
    VlWide<5>/*159:0*/ __Vtemp_189;
    VlWide<5>/*159:0*/ __Vtemp_190;
    VlWide<5>/*159:0*/ __Vtemp_201;
    VlWide<5>/*159:0*/ __Vtemp_202;
    VlWide<5>/*159:0*/ __Vtemp_213;
    VlWide<5>/*159:0*/ __Vtemp_214;
    VlWide<5>/*159:0*/ __Vtemp_225;
    VlWide<5>/*159:0*/ __Vtemp_226;
    VlWide<5>/*159:0*/ __Vtemp_237;
    VlWide<5>/*159:0*/ __Vtemp_239;
    VlWide<5>/*159:0*/ __Vtemp_243;
    VlWide<5>/*159:0*/ __Vtemp_244;
    VlWide<5>/*159:0*/ __Vtemp_249;
    VlWide<5>/*159:0*/ __Vtemp_251;
    VlWide<5>/*159:0*/ __Vtemp_255;
    VlWide<5>/*159:0*/ __Vtemp_256;
    VlWide<5>/*159:0*/ __Vtemp_261;
    VlWide<5>/*159:0*/ __Vtemp_262;
    VlWide<5>/*159:0*/ __Vtemp_273;
    VlWide<5>/*159:0*/ __Vtemp_274;
    VlWide<5>/*159:0*/ __Vtemp_285;
    VlWide<5>/*159:0*/ __Vtemp_287;
    VlWide<5>/*159:0*/ __Vtemp_291;
    VlWide<5>/*159:0*/ __Vtemp_292;
    VlWide<5>/*159:0*/ __Vtemp_297;
    VlWide<5>/*159:0*/ __Vtemp_299;
    VlWide<5>/*159:0*/ __Vtemp_303;
    VlWide<5>/*159:0*/ __Vtemp_304;
    VlWide<5>/*159:0*/ __Vtemp_309;
    VlWide<5>/*159:0*/ __Vtemp_311;
    VlWide<5>/*159:0*/ __Vtemp_315;
    VlWide<5>/*159:0*/ __Vtemp_316;
    VlWide<5>/*159:0*/ __Vtemp_321;
    VlWide<5>/*159:0*/ __Vtemp_323;
    VlWide<5>/*159:0*/ __Vtemp_327;
    VlWide<5>/*159:0*/ __Vtemp_328;
    VlWide<5>/*159:0*/ __Vtemp_333;
    VlWide<5>/*159:0*/ __Vtemp_334;
    VlWide<5>/*159:0*/ __Vtemp_345;
    VlWide<5>/*159:0*/ __Vtemp_346;
    VlWide<5>/*159:0*/ __Vtemp_357;
    VlWide<5>/*159:0*/ __Vtemp_358;
    VlWide<5>/*159:0*/ __Vtemp_369;
    VlWide<5>/*159:0*/ __Vtemp_370;
    VlWide<5>/*159:0*/ __Vtemp_381;
    VlWide<5>/*159:0*/ __Vtemp_383;
    VlWide<5>/*159:0*/ __Vtemp_387;
    VlWide<5>/*159:0*/ __Vtemp_388;
    VlWide<5>/*159:0*/ __Vtemp_393;
    VlWide<5>/*159:0*/ __Vtemp_395;
    VlWide<5>/*159:0*/ __Vtemp_399;
    VlWide<5>/*159:0*/ __Vtemp_400;
    VlWide<5>/*159:0*/ __Vtemp_405;
    VlWide<5>/*159:0*/ __Vtemp_407;
    VlWide<5>/*159:0*/ __Vtemp_411;
    VlWide<5>/*159:0*/ __Vtemp_412;
    VlWide<5>/*159:0*/ __Vtemp_417;
    VlWide<5>/*159:0*/ __Vtemp_419;
    VlWide<5>/*159:0*/ __Vtemp_423;
    VlWide<5>/*159:0*/ __Vtemp_424;
    VlWide<5>/*159:0*/ __Vtemp_429;
    VlWide<5>/*159:0*/ __Vtemp_431;
    VlWide<5>/*159:0*/ __Vtemp_435;
    VlWide<5>/*159:0*/ __Vtemp_436;
    VlWide<5>/*159:0*/ __Vtemp_441;
    VlWide<5>/*159:0*/ __Vtemp_443;
    VlWide<5>/*159:0*/ __Vtemp_447;
    VlWide<5>/*159:0*/ __Vtemp_448;
    // Body
    __Vdlyvset__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 0U;
    __Vdlyvset__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 0U;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 0U;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 0U;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 0U;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 0U;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 0U;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 0U;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 0U;
    __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 0U;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr;
    __Vdly__TPUTestHarnessGen__DOT__control__DOT__state 
        = vlSelf->TPUTestHarnessGen__DOT__control__DOT__state;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr;
    __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr 
        = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr;
    __Vdlyvset__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 0U;
    if (vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_MPORT_en) {
        __Vdlyvval__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 
            = ((IData)(vlSelf->io_testMode) ? vlSelf->io_bufB_wrData
                : 0U);
        __Vdlyvset__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr;
    }
    if (vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_MPORT_en) {
        __Vdlyvval__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 
            = ((IData)(vlSelf->io_testMode) ? vlSelf->io_bufA_wrData
                : 0U);
        __Vdlyvset__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr;
    }
    if (((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1))) {
        __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 
            = (vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
               >> 0x18U);
        __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr;
    }
    if (((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1))) {
        __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 
            = (0xffU & (vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                        >> 0x10U));
        __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr;
    }
    if (((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1))) {
        __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 
            = (0xffU & (vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                        >> 8U));
        __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr;
    }
    if (((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1))) {
        __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 
            = (0xffU & vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg);
        __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr;
    }
    if (((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1))) {
        __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 
            = (vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
               >> 0x18U);
        __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr;
    }
    if (((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1))) {
        __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 
            = (0xffU & (vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                        >> 0x10U));
        __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr;
    }
    if (((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1))) {
        __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 
            = (0xffU & (vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                        >> 8U));
        __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr;
    }
    if (((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
         & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1))) {
        __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 
            = (0xffU & vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg);
        __Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr;
    }
    if (vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_MPORT_en) {
        __Vdlyvval__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 
            = ((IData)(vlSelf->io_testMode) ? vlSelf->io_bufC_wrData
                : (((QData)((IData)(((((3U == (3U & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                        ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg
                                        : ((2U == (3U 
                                                   & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                            ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg
                                            : ((1U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg
                                                : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg))) 
                                      << 0x10U) | (0xffffU 
                                                   & ((3U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                       ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg
                                                       : 
                                                      ((2U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                        ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg
                                                        : 
                                                       ((1U 
                                                         == 
                                                         (3U 
                                                          & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                         ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg
                                                         : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg))))))) 
                    << 0x20U) | (QData)((IData)((((
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                    ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg
                                                    : 
                                                   ((2U 
                                                     == 
                                                     (3U 
                                                      & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                     ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg
                                                     : 
                                                    ((1U 
                                                      == 
                                                      (3U 
                                                       & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                      ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg
                                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg))) 
                                                  << 0x10U) 
                                                 | (0xffffU 
                                                    & ((3U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                        ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg
                                                        : 
                                                       ((2U 
                                                         == 
                                                         (3U 
                                                          & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                         ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg
                                                         : 
                                                        ((1U 
                                                          == 
                                                          (3U 
                                                           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                          ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg
                                                          : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg)))))))));
        __Vdlyvset__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 = 1U;
        __Vdlyvdim0__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0 
            = vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_rdDataReg_MPORT_addr;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0));
    if (vlSelf->reset) {
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr = 0U;
        __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr = 0U;
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg = 0ULL;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg = 0U;
        __Vdly__TPUTestHarnessGen__DOT__control__DOT__state = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0 = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1 = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2 = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3 = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0 = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1 = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2 = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3 = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg = 0U;
    } else {
        if (vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg) {
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr = 0U;
            __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg = 0U;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg = 0U;
        } else {
            if ((1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead)) 
                       & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead)) 
                       & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead)) 
                       & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead)) 
                       & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead)) 
                       & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead)) 
                       & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead)) 
                       & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___wrPtr_T_2));
            }
            if ((1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead)) 
                       & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_full))))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___wrPtr_T_2));
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___rdPtr_T_2));
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer
                    [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr];
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___rdPtr_T_2));
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer
                    [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr];
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___rdPtr_T_2));
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer
                    [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr];
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___rdPtr_T_2));
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer
                    [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr];
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___rdPtr_T_2));
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer
                    [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr];
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___rdPtr_T_2));
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer
                    [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr];
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___rdPtr_T_2));
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer
                    [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr];
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_empty)))) {
                __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr 
                    = ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr))
                        ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___rdPtr_T_2));
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer
                    [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr];
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3) 
                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_1;
            } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1) 
                        & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3)))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_3;
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3) 
                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_1;
            } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1) 
                        & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3)))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_3;
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3) 
                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_1;
            } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1) 
                        & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2)))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_3;
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3) 
                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_1;
            } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1) 
                        & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1)))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_3;
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3) 
                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_1;
            } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1) 
                        & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2)))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_3;
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3) 
                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_1;
            } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1) 
                        & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1)))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_3;
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3) 
                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_1;
            } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1) 
                        & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0)))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_3;
            }
            if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3) 
                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_1;
            } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1) 
                        & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0)))) {
                vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count 
                    = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_3;
            }
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[0U];
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0_io_interconnect_leftIn;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0_io_interconnect_leftIn;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0_io_interconnect_leftIn;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw;
            vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg 
                = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0_io_interconnect_leftIn;
        }
        if ((1U & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_MPORT_en)))) {
            vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg 
                = vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer
                [vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_rdDataReg_MPORT_addr];
        }
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC 
                = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_4));
            if (vlSelf->io_start) {
                __Vdly__TPUTestHarnessGen__DOT__control__DOT__state = 1U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt = 0U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA = 0U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB = 0U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow = 0U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol = 0U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt = 0U;
            }
        } else {
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC 
                = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_69));
            if ((1U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
                __Vdly__TPUTestHarnessGen__DOT__control__DOT__state = 2U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt = 1U;
            } else if ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
                __Vdly__TPUTestHarnessGen__DOT__control__DOT__state 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_14;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___cnt_T_2;
            } else {
                __Vdly__TPUTestHarnessGen__DOT__control__DOT__state 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34;
            }
            if ((1U != (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
                if ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
                    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA 
                        = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_12;
                    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB 
                        = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_13;
                } else {
                    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA 
                        = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37;
                    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB 
                        = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38;
                }
                if ((2U != (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
                    vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow 
                        = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35;
                    vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol 
                        = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36;
                    vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt 
                        = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_31;
                }
            }
        }
        if ((1U & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_MPORT_en)))) {
            vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                = vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer
                [vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr];
        }
        if ((1U & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_MPORT_en)))) {
            vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                = vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer
                [vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr];
        }
        if ((2U != (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0 = 0U;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1 = 0U;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2 = 0U;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3 = 0U;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0 = 0U;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1 = 0U;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2 = 0U;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3 = 0U;
        } else if ((0U != (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
            if ((1U != (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_40;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_42;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_44;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_46;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_41;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_43;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_45;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_47;
            }
        }
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr;
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr;
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr;
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr;
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr;
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr;
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr;
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr;
    if (__Vdlyvset__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__bufferC__DOT__buffer__v0;
    }
    if (__Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer__v0;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr;
    if (__Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer__v0;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr;
    if (__Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer__v0;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr;
    if (__Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer__v0;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr;
    if (__Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer__v0;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr;
    if (__Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer__v0;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr;
    if (__Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer__v0;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr;
    if (__Vdlyvset__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer__v0;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr 
        = __Vdly__TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr;
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)));
    vlSelf->io_bufC_rdData = vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg;
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_4 
        = ((IData)(vlSelf->io_start) ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC));
    TPUTestHarnessGen__DOT__control__DOT___addrC_T_6 
        = (0x3ffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC) 
                     + (IData)(vlSelf->io_n)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count)));
    if (vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T 
            = (0x7fU & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg;
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw = 0U;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count)));
    if (vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T 
            = (0x7fU & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg;
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw = 0U;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count)));
    if (vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T 
            = (0x7fU & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg;
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw = 0U;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count)));
    if (vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T 
            = (0x7fU & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg;
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw = 0U;
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count)));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3) 
           & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg) 
              >> 7U));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count)));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2) 
           & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg) 
              >> 7U));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count)));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1) 
           & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg) 
              >> 7U));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count)));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0) 
           & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg) 
              >> 7U));
    if (__Vdlyvset__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__bufferB__DOT__buffer__v0;
    }
    if (__Vdlyvset__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0) {
        vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer[__Vdlyvdim0__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0] 
            = __Vdlyvval__TPUTestHarnessGen__DOT__bufferA__DOT__buffer__v0;
    }
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__state 
        = __Vdly__TPUTestHarnessGen__DOT__control__DOT__state;
    if (vlSelf->io_testMode) {
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->io_bufC_addr;
        vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->io_bufA_addr;
        vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->io_bufB_addr;
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_MPORT_en 
            = vlSelf->io_bufC_wrEn;
    } else {
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC;
        vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA;
        vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB;
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_MPORT_en 
            = (3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state));
    }
    vlSelf->io_bufB_rdData = vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg;
    vlSelf->io_bufA_rdData = vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg;
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0));
    TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
            < (0x3ffU & (IData)(vlSelf->io_k))) & (0U 
                                                   < (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x3ffU & ((IData)(2U) + (IData)(vlSelf->io_k))));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x3ffU & ((IData)(7U) + (IData)(vlSelf->io_k))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
            > (0x3ffU & ((IData)(1U) + (IData)(vlSelf->io_k)))) 
           | (1U >= (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)));
    if ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_42 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_44 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_46 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_43 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_45 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_47 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_40 
            = ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)) 
               | ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo)) 
                  & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0)));
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_41 
            = ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)) 
               | ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo)) 
                  & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0)));
    } else {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_42 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_44 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_46 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_43 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_45 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_47 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_40 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_41 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0;
    }
    vlSelf->io_done = (4U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state));
    TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol) 
           == (0x3ffU & ((IData)(vlSelf->io_n) - (IData)(1U))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_12 
        = (0xffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA) 
                    + (IData)(TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0)));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_13 
        = (0xffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB) 
                    + (IData)(TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0)));
    if (vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd) {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_14 = 3U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___cnt_T_2 = 0U;
    } else {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_14 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__state;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___cnt_T_2 
            = (0xfffU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)));
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1 
        = (1U & ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_full)) 
                 & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead))));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow 
        = (0x3ffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow) 
                     + (IData)(TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5)));
    if (TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5) {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol = 0U;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile 
            = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow) 
               == (0x3ffU & ((IData)(vlSelf->io_m) 
                             - (IData)(1U))));
    } else {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol 
            = (0x3ffU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol)));
        vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile = 0U;
    }
    if ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))) {
        if ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt))) {
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_31 
                = (7U & 0U);
            if (vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile) {
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 = 4U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 
                    = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA));
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 
                    = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB));
            } else {
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 = 1U;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 
                    = vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol;
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 
                    = (0xffU & (0xfffffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow) 
                                            * (0x3ffU 
                                               & (IData)(vlSelf->io_k)))));
                vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 
                    = (0xffU & (0xfffffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol) 
                                            * (0x3ffU 
                                               & (IData)(vlSelf->io_k)))));
            }
        } else {
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_31 
                = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)));
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 
                = vlSelf->TPUTestHarnessGen__DOT__control__DOT__state;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 
                = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 
                = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol;
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 
                = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA));
            vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 
                = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB));
        }
    } else {
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_31 
            = (7U & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt));
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 
            = ((IData)(vlSelf->io_done) ? 0U : (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state));
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 
            = vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol;
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 
            = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA));
        vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 
            = (0xffU & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB));
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__clampedShift));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_69 
        = ((1U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC)
            : ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))
                ? (0xffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd)
                             ? ((0x7fffffU & VL_SHIFTL_III(23,23,32, 
                                                           (0xfffffU 
                                                            & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow) 
                                                               * 
                                                               (0x3ffU 
                                                                & (IData)(vlSelf->io_n)))), 2U)) 
                                + (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol))
                             : (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC)))
                : ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))
                    ? ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt))
                        ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile)
                            ? (IData)(TPUTestHarnessGen__DOT__control__DOT___addrC_T_6)
                            : (0xffU & ((0x7fffffU 
                                         & VL_SHIFTL_III(23,23,32, 
                                                         (0xfffffU 
                                                          & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow) 
                                                             * 
                                                             (0x3ffU 
                                                              & (IData)(vlSelf->io_n)))), 2U)) 
                                        + (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol))))
                        : (IData)(TPUTestHarnessGen__DOT__control__DOT___addrC_T_6))
                    : (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__clampedShift));
    __Vtemp_69[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__activationExt;
    __Vtemp_69[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_69[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_69[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_69[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_70, __Vtemp_69, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[0U] 
            = __Vtemp_70[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[1U] 
            = __Vtemp_70[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[2U] 
            = __Vtemp_70[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[3U] 
            = __Vtemp_70[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_70[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__clampedShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0_io_interconnect_leftIn 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3)
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg)
            : 0U);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0_io_interconnect_leftIn 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2)
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg)
            : 0U);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0_io_interconnect_leftIn 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1)
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg)
            : 0U);
    __Vtemp_81[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__activationExt;
    __Vtemp_81[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_81[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_81[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_81[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_82, __Vtemp_81, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[0U] 
            = __Vtemp_82[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[1U] 
            = __Vtemp_82[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[2U] 
            = __Vtemp_82[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[3U] 
            = __Vtemp_82[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_82[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__clampedShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0_io_interconnect_leftIn 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0)
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg)
            : 0U);
    __Vtemp_93[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__activationExt;
    __Vtemp_93[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_93[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_93[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_93[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_94, __Vtemp_93, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[0U] 
            = __Vtemp_94[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[1U] 
            = __Vtemp_94[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[2U] 
            = __Vtemp_94[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[3U] 
            = __Vtemp_94[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_94[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__activationExt 
        = (((- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0))) 
            << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0_io_interconnect_leftIn));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__activationExt 
        = (((- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0))) 
            << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0_io_interconnect_leftIn));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__activationExt 
        = (((- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0))) 
            << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0_io_interconnect_leftIn));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg));
    __Vtemp_105[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg;
    __Vtemp_105[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_105[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_105[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_105[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_107, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))) {
        __Vtemp_111[0U] = 0U;
        __Vtemp_111[1U] = 0U;
        __Vtemp_111[2U] = 0U;
        __Vtemp_111[3U] = 0U;
        __Vtemp_111[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))) {
        __Vtemp_111[0U] = __Vtemp_107[0U];
        __Vtemp_111[1U] = __Vtemp_107[1U];
        __Vtemp_111[2U] = __Vtemp_107[2U];
        __Vtemp_111[3U] = __Vtemp_107[3U];
        __Vtemp_111[4U] = __Vtemp_107[4U];
    } else {
        __Vtemp_111[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[0U];
        __Vtemp_111[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[1U];
        __Vtemp_111[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[2U];
        __Vtemp_111[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[3U];
        __Vtemp_111[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_112, __Vtemp_105, __Vtemp_111);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[0U] 
        = __Vtemp_112[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[1U] 
        = __Vtemp_112[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[2U] 
        = __Vtemp_112[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[3U] 
        = __Vtemp_112[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_112[4U]);
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__clampedShift));
    __Vtemp_117[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg;
    __Vtemp_117[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_117[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_117[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_117[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_119, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw))) {
        __Vtemp_123[0U] = 0U;
        __Vtemp_123[1U] = 0U;
        __Vtemp_123[2U] = 0U;
        __Vtemp_123[3U] = 0U;
        __Vtemp_123[4U] = 0U;
    } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) 
                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg) 
                   >> 7U))) {
        __Vtemp_123[0U] = __Vtemp_119[0U];
        __Vtemp_123[1U] = __Vtemp_119[1U];
        __Vtemp_123[2U] = __Vtemp_119[2U];
        __Vtemp_123[3U] = __Vtemp_119[3U];
        __Vtemp_123[4U] = __Vtemp_119[4U];
    } else {
        __Vtemp_123[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[0U];
        __Vtemp_123[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[1U];
        __Vtemp_123[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[2U];
        __Vtemp_123[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[3U];
        __Vtemp_123[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_124, __Vtemp_117, __Vtemp_123);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[0U] 
        = __Vtemp_124[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[1U] 
        = __Vtemp_124[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[2U] 
        = __Vtemp_124[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[3U] 
        = __Vtemp_124[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_124[4U]);
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__clampedShift));
    __Vtemp_129[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__activationExt;
    __Vtemp_129[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_129[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_129[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_129[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_130, __Vtemp_129, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[0U] 
            = __Vtemp_130[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[1U] 
            = __Vtemp_130[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[2U] 
            = __Vtemp_130[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[3U] 
            = __Vtemp_130[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_130[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__activationExt 
        = (((- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0))) 
            << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0_io_interconnect_leftIn));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg 
        = ((IData)(vlSelf->reset) | (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_81));
    __Vtemp_141[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg;
    __Vtemp_141[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_141[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_141[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_141[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_143, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))) {
        __Vtemp_147[0U] = 0U;
        __Vtemp_147[1U] = 0U;
        __Vtemp_147[2U] = 0U;
        __Vtemp_147[3U] = 0U;
        __Vtemp_147[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))) {
        __Vtemp_147[0U] = __Vtemp_143[0U];
        __Vtemp_147[1U] = __Vtemp_143[1U];
        __Vtemp_147[2U] = __Vtemp_143[2U];
        __Vtemp_147[3U] = __Vtemp_143[3U];
        __Vtemp_147[4U] = __Vtemp_143[4U];
    } else {
        __Vtemp_147[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[0U];
        __Vtemp_147[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[1U];
        __Vtemp_147[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[2U];
        __Vtemp_147[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[3U];
        __Vtemp_147[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_148, __Vtemp_141, __Vtemp_147);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[0U] 
        = __Vtemp_148[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[1U] 
        = __Vtemp_148[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[2U] 
        = __Vtemp_148[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[3U] 
        = __Vtemp_148[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_148[4U]);
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__clampedShift));
    __Vtemp_153[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__activationExt;
    __Vtemp_153[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_153[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_153[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_153[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_154, __Vtemp_153, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[0U] 
            = __Vtemp_154[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[1U] 
            = __Vtemp_154[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[2U] 
            = __Vtemp_154[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[3U] 
            = __Vtemp_154[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_154[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift));
    __Vtemp_165[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__activationExt;
    __Vtemp_165[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_165[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_165[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_165[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_166, __Vtemp_165, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[0U] 
            = __Vtemp_166[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[1U] 
            = __Vtemp_166[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[2U] 
            = __Vtemp_166[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[3U] 
            = __Vtemp_166[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_166[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift));
    __Vtemp_177[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg;
    __Vtemp_177[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_177[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_177[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_177[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_179, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw))) {
        __Vtemp_183[0U] = 0U;
        __Vtemp_183[1U] = 0U;
        __Vtemp_183[2U] = 0U;
        __Vtemp_183[3U] = 0U;
        __Vtemp_183[4U] = 0U;
    } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) 
                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg) 
                   >> 7U))) {
        __Vtemp_183[0U] = __Vtemp_179[0U];
        __Vtemp_183[1U] = __Vtemp_179[1U];
        __Vtemp_183[2U] = __Vtemp_179[2U];
        __Vtemp_183[3U] = __Vtemp_179[3U];
        __Vtemp_183[4U] = __Vtemp_179[4U];
    } else {
        __Vtemp_183[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[0U];
        __Vtemp_183[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[1U];
        __Vtemp_183[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[2U];
        __Vtemp_183[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[3U];
        __Vtemp_183[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_184, __Vtemp_177, __Vtemp_183);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[0U] 
        = __Vtemp_184[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[1U] 
        = __Vtemp_184[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[2U] 
        = __Vtemp_184[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[3U] 
        = __Vtemp_184[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_184[4U]);
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__clampedShift));
    __Vtemp_189[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__activationExt;
    __Vtemp_189[1U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_189[2U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_189[3U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_189[4U] = (0x7fffffffU & (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_190, __Vtemp_189, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[0U] 
            = __Vtemp_190[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[1U] 
            = __Vtemp_190[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[2U] 
            = __Vtemp_190[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[3U] 
            = __Vtemp_190[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_190[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    __Vtemp_201[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__activationExt;
    __Vtemp_201[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_201[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_201[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_201[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_202, __Vtemp_201, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[0U] 
            = __Vtemp_202[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[1U] 
            = __Vtemp_202[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[2U] 
            = __Vtemp_202[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[3U] 
            = __Vtemp_202[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_202[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    __Vtemp_213[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__activationExt;
    __Vtemp_213[1U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_213[2U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_213[3U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_213[4U] = (0x7fffffffU & (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_214, __Vtemp_213, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[0U] 
            = __Vtemp_214[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[1U] 
            = __Vtemp_214[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[2U] 
            = __Vtemp_214[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[3U] 
            = __Vtemp_214[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_214[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    __Vtemp_225[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__activationExt;
    __Vtemp_225[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_225[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_225[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_225[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_226, __Vtemp_225, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[0U] 
            = __Vtemp_226[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[1U] 
            = __Vtemp_226[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[2U] 
            = __Vtemp_226[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[3U] 
            = __Vtemp_226[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_226[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    __Vtemp_237[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg;
    __Vtemp_237[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_237[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_237[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_237[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_239, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))) {
        __Vtemp_243[0U] = 0U;
        __Vtemp_243[1U] = 0U;
        __Vtemp_243[2U] = 0U;
        __Vtemp_243[3U] = 0U;
        __Vtemp_243[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))) {
        __Vtemp_243[0U] = __Vtemp_239[0U];
        __Vtemp_243[1U] = __Vtemp_239[1U];
        __Vtemp_243[2U] = __Vtemp_239[2U];
        __Vtemp_243[3U] = __Vtemp_239[3U];
        __Vtemp_243[4U] = __Vtemp_239[4U];
    } else {
        __Vtemp_243[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[0U];
        __Vtemp_243[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[1U];
        __Vtemp_243[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[2U];
        __Vtemp_243[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[3U];
        __Vtemp_243[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_244, __Vtemp_237, __Vtemp_243);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[0U] 
        = __Vtemp_244[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[1U] 
        = __Vtemp_244[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[2U] 
        = __Vtemp_244[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[3U] 
        = __Vtemp_244[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_244[4U]);
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__clampedShift));
    __Vtemp_249[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg;
    __Vtemp_249[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_249[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_249[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_249[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_251, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))) {
        __Vtemp_255[0U] = 0U;
        __Vtemp_255[1U] = 0U;
        __Vtemp_255[2U] = 0U;
        __Vtemp_255[3U] = 0U;
        __Vtemp_255[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))) {
        __Vtemp_255[0U] = __Vtemp_251[0U];
        __Vtemp_255[1U] = __Vtemp_251[1U];
        __Vtemp_255[2U] = __Vtemp_251[2U];
        __Vtemp_255[3U] = __Vtemp_251[3U];
        __Vtemp_255[4U] = __Vtemp_251[4U];
    } else {
        __Vtemp_255[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[0U];
        __Vtemp_255[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[1U];
        __Vtemp_255[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[2U];
        __Vtemp_255[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[3U];
        __Vtemp_255[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_256, __Vtemp_249, __Vtemp_255);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[0U] 
        = __Vtemp_256[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[1U] 
        = __Vtemp_256[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[2U] 
        = __Vtemp_256[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[3U] 
        = __Vtemp_256[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_256[4U]);
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__clampedShift));
    __Vtemp_261[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__activationExt;
    __Vtemp_261[1U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_261[2U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_261[3U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_261[4U] = (0x7fffffffU & (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_262, __Vtemp_261, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[0U] 
            = __Vtemp_262[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[1U] 
            = __Vtemp_262[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[2U] 
            = __Vtemp_262[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[3U] 
            = __Vtemp_262[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_262[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    __Vtemp_273[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__activationExt;
    __Vtemp_273[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_273[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_273[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_273[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_274, __Vtemp_273, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[0U] 
            = __Vtemp_274[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[1U] 
            = __Vtemp_274[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[2U] 
            = __Vtemp_274[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[3U] 
            = __Vtemp_274[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_274[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_81 
        = ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)
            : ((1U != (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state)) 
               & ((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))
                   ? (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)
                   : ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))
                       ? ((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)) 
                          | (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg))
                       : (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)))));
    __Vtemp_285[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg;
    __Vtemp_285[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_285[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_285[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_285[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_287, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))) {
        __Vtemp_291[0U] = 0U;
        __Vtemp_291[1U] = 0U;
        __Vtemp_291[2U] = 0U;
        __Vtemp_291[3U] = 0U;
        __Vtemp_291[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))) {
        __Vtemp_291[0U] = __Vtemp_287[0U];
        __Vtemp_291[1U] = __Vtemp_287[1U];
        __Vtemp_291[2U] = __Vtemp_287[2U];
        __Vtemp_291[3U] = __Vtemp_287[3U];
        __Vtemp_291[4U] = __Vtemp_287[4U];
    } else {
        __Vtemp_291[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[0U];
        __Vtemp_291[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[1U];
        __Vtemp_291[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[2U];
        __Vtemp_291[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[3U];
        __Vtemp_291[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_292, __Vtemp_285, __Vtemp_291);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[0U] 
        = __Vtemp_292[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[1U] 
        = __Vtemp_292[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[2U] 
        = __Vtemp_292[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[3U] 
        = __Vtemp_292[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_292[4U]);
    __Vtemp_297[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg;
    __Vtemp_297[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_297[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_297[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_297[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_299, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))) {
        __Vtemp_303[0U] = 0U;
        __Vtemp_303[1U] = 0U;
        __Vtemp_303[2U] = 0U;
        __Vtemp_303[3U] = 0U;
        __Vtemp_303[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))) {
        __Vtemp_303[0U] = __Vtemp_299[0U];
        __Vtemp_303[1U] = __Vtemp_299[1U];
        __Vtemp_303[2U] = __Vtemp_299[2U];
        __Vtemp_303[3U] = __Vtemp_299[3U];
        __Vtemp_303[4U] = __Vtemp_299[4U];
    } else {
        __Vtemp_303[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[0U];
        __Vtemp_303[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[1U];
        __Vtemp_303[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[2U];
        __Vtemp_303[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[3U];
        __Vtemp_303[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_304, __Vtemp_297, __Vtemp_303);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[0U] 
        = __Vtemp_304[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[1U] 
        = __Vtemp_304[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[2U] 
        = __Vtemp_304[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[3U] 
        = __Vtemp_304[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_304[4U]);
    __Vtemp_309[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg;
    __Vtemp_309[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_309[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_309[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_309[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_311, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))) {
        __Vtemp_315[0U] = 0U;
        __Vtemp_315[1U] = 0U;
        __Vtemp_315[2U] = 0U;
        __Vtemp_315[3U] = 0U;
        __Vtemp_315[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))) {
        __Vtemp_315[0U] = __Vtemp_311[0U];
        __Vtemp_315[1U] = __Vtemp_311[1U];
        __Vtemp_315[2U] = __Vtemp_311[2U];
        __Vtemp_315[3U] = __Vtemp_311[3U];
        __Vtemp_315[4U] = __Vtemp_311[4U];
    } else {
        __Vtemp_315[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[0U];
        __Vtemp_315[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[1U];
        __Vtemp_315[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[2U];
        __Vtemp_315[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[3U];
        __Vtemp_315[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_316, __Vtemp_309, __Vtemp_315);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[0U] 
        = __Vtemp_316[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[1U] 
        = __Vtemp_316[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[2U] 
        = __Vtemp_316[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[3U] 
        = __Vtemp_316[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_316[4U]);
    __Vtemp_321[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg;
    __Vtemp_321[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_321[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_321[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_321[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_323, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))) {
        __Vtemp_327[0U] = 0U;
        __Vtemp_327[1U] = 0U;
        __Vtemp_327[2U] = 0U;
        __Vtemp_327[3U] = 0U;
        __Vtemp_327[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))) {
        __Vtemp_327[0U] = __Vtemp_323[0U];
        __Vtemp_327[1U] = __Vtemp_323[1U];
        __Vtemp_327[2U] = __Vtemp_323[2U];
        __Vtemp_327[3U] = __Vtemp_323[3U];
        __Vtemp_327[4U] = __Vtemp_323[4U];
    } else {
        __Vtemp_327[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[0U];
        __Vtemp_327[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[1U];
        __Vtemp_327[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[2U];
        __Vtemp_327[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[3U];
        __Vtemp_327[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_328, __Vtemp_321, __Vtemp_327);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[0U] 
        = __Vtemp_328[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[1U] 
        = __Vtemp_328[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[2U] 
        = __Vtemp_328[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[3U] 
        = __Vtemp_328[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_328[4U]);
    __Vtemp_333[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__activationExt;
    __Vtemp_333[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_333[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_333[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_333[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_334, __Vtemp_333, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[0U] 
            = __Vtemp_334[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[1U] 
            = __Vtemp_334[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[2U] 
            = __Vtemp_334[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[3U] 
            = __Vtemp_334[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_334[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    __Vtemp_345[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__activationExt;
    __Vtemp_345[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_345[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_345[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_345[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_346, __Vtemp_345, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[0U] 
            = __Vtemp_346[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[1U] 
            = __Vtemp_346[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[2U] 
            = __Vtemp_346[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[3U] 
            = __Vtemp_346[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_346[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    __Vtemp_357[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__activationExt;
    __Vtemp_357[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_357[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_357[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_357[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_358, __Vtemp_357, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[0U] 
            = __Vtemp_358[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[1U] 
            = __Vtemp_358[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[2U] 
            = __Vtemp_358[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[3U] 
            = __Vtemp_358[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_358[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    __Vtemp_369[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__activationExt;
    __Vtemp_369[1U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_369[2U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_369[3U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_369[4U] = (0x7fffffffU & (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_370, __Vtemp_369, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[0U] 
            = __Vtemp_370[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[1U] 
            = __Vtemp_370[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[2U] 
            = __Vtemp_370[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[3U] 
            = __Vtemp_370[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_370[4U]);
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[0U] 
            = TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___shiftedValue_T_2;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[1U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[2U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[3U] 
            = (- (IData)((TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___shiftedValue_T_2 
                          >> 0x1fU)));
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & (0x7fffffffU & (- (IData)(
                                                       (TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___shiftedValue_T_2 
                                                        >> 0x1fU)))));
    }
    __Vtemp_381[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg;
    __Vtemp_381[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_381[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_381[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_381[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_383, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw))) {
        __Vtemp_387[0U] = 0U;
        __Vtemp_387[1U] = 0U;
        __Vtemp_387[2U] = 0U;
        __Vtemp_387[3U] = 0U;
        __Vtemp_387[4U] = 0U;
    } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) 
                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg) 
                   >> 7U))) {
        __Vtemp_387[0U] = __Vtemp_383[0U];
        __Vtemp_387[1U] = __Vtemp_383[1U];
        __Vtemp_387[2U] = __Vtemp_383[2U];
        __Vtemp_387[3U] = __Vtemp_383[3U];
        __Vtemp_387[4U] = __Vtemp_383[4U];
    } else {
        __Vtemp_387[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[0U];
        __Vtemp_387[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[1U];
        __Vtemp_387[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[2U];
        __Vtemp_387[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[3U];
        __Vtemp_387[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_388, __Vtemp_381, __Vtemp_387);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[0U] 
        = __Vtemp_388[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[1U] 
        = __Vtemp_388[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[2U] 
        = __Vtemp_388[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[3U] 
        = __Vtemp_388[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_388[4U]);
    __Vtemp_393[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg;
    __Vtemp_393[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_393[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_393[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_393[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_395, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw))) {
        __Vtemp_399[0U] = 0U;
        __Vtemp_399[1U] = 0U;
        __Vtemp_399[2U] = 0U;
        __Vtemp_399[3U] = 0U;
        __Vtemp_399[4U] = 0U;
    } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) 
                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg) 
                   >> 7U))) {
        __Vtemp_399[0U] = __Vtemp_395[0U];
        __Vtemp_399[1U] = __Vtemp_395[1U];
        __Vtemp_399[2U] = __Vtemp_395[2U];
        __Vtemp_399[3U] = __Vtemp_395[3U];
        __Vtemp_399[4U] = __Vtemp_395[4U];
    } else {
        __Vtemp_399[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[0U];
        __Vtemp_399[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[1U];
        __Vtemp_399[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[2U];
        __Vtemp_399[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[3U];
        __Vtemp_399[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_400, __Vtemp_393, __Vtemp_399);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[0U] 
        = __Vtemp_400[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[1U] 
        = __Vtemp_400[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[2U] 
        = __Vtemp_400[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[3U] 
        = __Vtemp_400[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_400[4U]);
    __Vtemp_405[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg;
    __Vtemp_405[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_405[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_405[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_405[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_407, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))) {
        __Vtemp_411[0U] = 0U;
        __Vtemp_411[1U] = 0U;
        __Vtemp_411[2U] = 0U;
        __Vtemp_411[3U] = 0U;
        __Vtemp_411[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))) {
        __Vtemp_411[0U] = __Vtemp_407[0U];
        __Vtemp_411[1U] = __Vtemp_407[1U];
        __Vtemp_411[2U] = __Vtemp_407[2U];
        __Vtemp_411[3U] = __Vtemp_407[3U];
        __Vtemp_411[4U] = __Vtemp_407[4U];
    } else {
        __Vtemp_411[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[0U];
        __Vtemp_411[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[1U];
        __Vtemp_411[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[2U];
        __Vtemp_411[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[3U];
        __Vtemp_411[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_412, __Vtemp_405, __Vtemp_411);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[0U] 
        = __Vtemp_412[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[1U] 
        = __Vtemp_412[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[2U] 
        = __Vtemp_412[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[3U] 
        = __Vtemp_412[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_412[4U]);
    __Vtemp_417[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg;
    __Vtemp_417[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_417[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_417[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_417[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_419, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))) {
        __Vtemp_423[0U] = 0U;
        __Vtemp_423[1U] = 0U;
        __Vtemp_423[2U] = 0U;
        __Vtemp_423[3U] = 0U;
        __Vtemp_423[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))) {
        __Vtemp_423[0U] = __Vtemp_419[0U];
        __Vtemp_423[1U] = __Vtemp_419[1U];
        __Vtemp_423[2U] = __Vtemp_419[2U];
        __Vtemp_423[3U] = __Vtemp_419[3U];
        __Vtemp_423[4U] = __Vtemp_419[4U];
    } else {
        __Vtemp_423[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[0U];
        __Vtemp_423[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[1U];
        __Vtemp_423[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[2U];
        __Vtemp_423[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[3U];
        __Vtemp_423[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_424, __Vtemp_417, __Vtemp_423);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[0U] 
        = __Vtemp_424[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[1U] 
        = __Vtemp_424[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[2U] 
        = __Vtemp_424[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[3U] 
        = __Vtemp_424[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_424[4U]);
    __Vtemp_429[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg;
    __Vtemp_429[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_429[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_429[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_429[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_431, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))) {
        __Vtemp_435[0U] = 0U;
        __Vtemp_435[1U] = 0U;
        __Vtemp_435[2U] = 0U;
        __Vtemp_435[3U] = 0U;
        __Vtemp_435[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))) {
        __Vtemp_435[0U] = __Vtemp_431[0U];
        __Vtemp_435[1U] = __Vtemp_431[1U];
        __Vtemp_435[2U] = __Vtemp_431[2U];
        __Vtemp_435[3U] = __Vtemp_431[3U];
        __Vtemp_435[4U] = __Vtemp_431[4U];
    } else {
        __Vtemp_435[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[0U];
        __Vtemp_435[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[1U];
        __Vtemp_435[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[2U];
        __Vtemp_435[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[3U];
        __Vtemp_435[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_436, __Vtemp_429, __Vtemp_435);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[0U] 
        = __Vtemp_436[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[1U] 
        = __Vtemp_436[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[2U] 
        = __Vtemp_436[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[3U] 
        = __Vtemp_436[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_436[4U]);
    __Vtemp_441[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg;
    __Vtemp_441[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_441[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_441[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_441[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_443, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))) {
        __Vtemp_447[0U] = 0U;
        __Vtemp_447[1U] = 0U;
        __Vtemp_447[2U] = 0U;
        __Vtemp_447[3U] = 0U;
        __Vtemp_447[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))) {
        __Vtemp_447[0U] = __Vtemp_443[0U];
        __Vtemp_447[1U] = __Vtemp_443[1U];
        __Vtemp_447[2U] = __Vtemp_443[2U];
        __Vtemp_447[3U] = __Vtemp_443[3U];
        __Vtemp_447[4U] = __Vtemp_443[4U];
    } else {
        __Vtemp_447[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[0U];
        __Vtemp_447[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[1U];
        __Vtemp_447[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[2U];
        __Vtemp_447[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[3U];
        __Vtemp_447[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_448, __Vtemp_441, __Vtemp_447);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[0U] 
        = __Vtemp_448[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[1U] 
        = __Vtemp_448[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[2U] 
        = __Vtemp_448[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[3U] 
        = __Vtemp_448[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_448[4U]);
}

void VTPUTestHarnessGen___024root___eval_nba(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTPUTestHarnessGen___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
}

void VTPUTestHarnessGen___024root___eval_triggers__act(VTPUTestHarnessGen___024root* vlSelf);

bool VTPUTestHarnessGen___024root___eval_phase__act(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VTPUTestHarnessGen___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VTPUTestHarnessGen___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VTPUTestHarnessGen___024root___eval_phase__nba(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VTPUTestHarnessGen___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__ico(VTPUTestHarnessGen___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__nba(VTPUTestHarnessGen___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__act(VTPUTestHarnessGen___024root* vlSelf);
#endif  // VL_DEBUG

void VTPUTestHarnessGen___024root___eval(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            VTPUTestHarnessGen___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../generated_testharness_po2_8bit/TPUTestHarnessGen.v", 1621, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VTPUTestHarnessGen___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VTPUTestHarnessGen___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../generated_testharness_po2_8bit/TPUTestHarnessGen.v", 1621, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VTPUTestHarnessGen___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../generated_testharness_po2_8bit/TPUTestHarnessGen.v", 1621, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VTPUTestHarnessGen___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VTPUTestHarnessGen___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VTPUTestHarnessGen___024root___eval_debug_assertions(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->io_start & 0xfeU))) {
        Verilated::overWidthError("io_start");}
    if (VL_UNLIKELY((vlSelf->io_testMode & 0xfeU))) {
        Verilated::overWidthError("io_testMode");}
    if (VL_UNLIKELY((vlSelf->io_bufA_wrEn & 0xfeU))) {
        Verilated::overWidthError("io_bufA_wrEn");}
    if (VL_UNLIKELY((vlSelf->io_bufB_wrEn & 0xfeU))) {
        Verilated::overWidthError("io_bufB_wrEn");}
    if (VL_UNLIKELY((vlSelf->io_bufC_wrEn & 0xfeU))) {
        Verilated::overWidthError("io_bufC_wrEn");}
}
#endif  // VL_DEBUG
