// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "VTPUTestHarnessGen__Syms.h"


void VTPUTestHarnessGen___024root__trace_chg_0_sub_0(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VTPUTestHarnessGen___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_chg_0\n"); );
    // Body
    VTPUTestHarnessGen___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTPUTestHarnessGen___024root*>(voidSelf);
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    VTPUTestHarnessGen___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void VTPUTestHarnessGen___024root__trace_chg_0_sub_0(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_chg_0_sub_0\n"); );
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_wrEn));
        bufp->chgBit(oldp+1,(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_wrEn));
        bufp->chgBit(oldp+2,((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_wrEn)))));
        bufp->chgBit(oldp+3,((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_wrEn)))));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgCData(oldp+4,(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr),8);
        bufp->chgCData(oldp+5,(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr),8);
        bufp->chgBit(oldp+6,(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn));
        bufp->chgCData(oldp+7,(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr),8);
        bufp->chgBit(oldp+8,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead));
        bufp->chgIData(oldp+9,(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__buffer
                               [vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__io_addr]),32);
        bufp->chgIData(oldp+10,(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__buffer
                                [vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__io_addr]),32);
        bufp->chgBit(oldp+11,((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_wrEn)))));
        bufp->chgQData(oldp+12,(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__buffer
                                [vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__io_addr]),64);
        bufp->chgBit(oldp+14,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__stopFifo));
        bufp->chgBit(oldp+15,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cntEnd));
        bufp->chgBit(oldp+16,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__lastTile));
        bufp->chgSData(oldp+17,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileRow),10);
        bufp->chgSData(oldp+18,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__nextTileCol),10);
        bufp->chgBit(oldp+19,((1U & (~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__io_stopRead)))));
        bufp->chgBit(oldp+20,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1))));
        bufp->chgBit(oldp+21,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1))));
        bufp->chgBit(oldp+22,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1))));
        bufp->chgBit(oldp+23,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1))));
        bufp->chgBit(oldp+24,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1))));
        bufp->chgBit(oldp+25,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1))));
        bufp->chgBit(oldp+26,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1))));
        bufp->chgBit(oldp+27,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1))));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+28,(vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg),32);
        bufp->chgIData(oldp+29,(vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg),32);
        bufp->chgQData(oldp+30,(vlSelfRef.TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg),64);
        bufp->chgBit(oldp+32,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0));
        bufp->chgBit(oldp+33,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1));
        bufp->chgBit(oldp+34,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2));
        bufp->chgBit(oldp+35,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3));
        bufp->chgBit(oldp+36,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0));
        bufp->chgBit(oldp+37,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1));
        bufp->chgBit(oldp+38,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2));
        bufp->chgBit(oldp+39,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3));
        bufp->chgBit(oldp+40,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg));
        bufp->chgIData(oldp+41,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg),21);
        bufp->chgIData(oldp+42,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg),21);
        bufp->chgIData(oldp+43,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg),21);
        bufp->chgIData(oldp+44,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg),21);
        bufp->chgIData(oldp+45,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg),21);
        bufp->chgIData(oldp+46,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg),21);
        bufp->chgIData(oldp+47,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg),21);
        bufp->chgIData(oldp+48,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg),21);
        bufp->chgIData(oldp+49,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg),21);
        bufp->chgIData(oldp+50,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg),21);
        bufp->chgIData(oldp+51,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg),21);
        bufp->chgIData(oldp+52,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg),21);
        bufp->chgIData(oldp+53,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg),21);
        bufp->chgIData(oldp+54,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg),21);
        bufp->chgIData(oldp+55,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg),21);
        bufp->chgIData(oldp+56,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg),21);
        bufp->chgBit(oldp+57,((4U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))));
        bufp->chgCData(oldp+58,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrA),8);
        bufp->chgCData(oldp+59,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrB),8);
        bufp->chgBit(oldp+60,((3U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state))));
        bufp->chgCData(oldp+61,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__addrC),8);
        bufp->chgQData(oldp+62,((((QData)((IData)((
                                                   (((3U 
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
        bufp->chgCData(oldp+64,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__state),3);
        bufp->chgSData(oldp+65,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt),12);
        bufp->chgSData(oldp+66,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileRow),10);
        bufp->chgSData(oldp+67,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__tileCol),10);
        bufp->chgCData(oldp+68,(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt),3);
        bufp->chgBit(oldp+69,((2U == (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__cnt))));
        bufp->chgIData(oldp+70,(((((3U == (3U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                    ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg
                                    : ((2U == (3U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                        ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg
                                        : ((1U == (3U 
                                                   & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                            ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg
                                            : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg))) 
                                  << 0x00000010U) | 
                                 (0x0000ffffU & ((3U 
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
        bufp->chgIData(oldp+71,(((((3U == (3U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                    ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg
                                    : ((2U == (3U & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                        ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg
                                        : ((1U == (3U 
                                                   & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                            ? vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg
                                            : vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg))) 
                                  << 0x00000010U) | 
                                 (0x0000ffffU & ((3U 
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
        bufp->chgCData(oldp+72,((0x000000ffU & vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg)),8);
        bufp->chgCData(oldp+73,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg),8);
        bufp->chgBit(oldp+74,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_empty));
        bufp->chgBit(oldp+75,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__io_full));
        bufp->chgCData(oldp+76,((0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                                                >> 8U))),8);
        bufp->chgCData(oldp+77,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg),8);
        bufp->chgBit(oldp+78,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_empty));
        bufp->chgBit(oldp+79,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__io_full));
        bufp->chgCData(oldp+80,((0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                                                >> 0x00000010U))),8);
        bufp->chgCData(oldp+81,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg),8);
        bufp->chgBit(oldp+82,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_empty));
        bufp->chgBit(oldp+83,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__io_full));
        bufp->chgCData(oldp+84,((vlSelfRef.TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                                 >> 0x00000018U)),8);
        bufp->chgCData(oldp+85,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg),8);
        bufp->chgBit(oldp+86,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_empty));
        bufp->chgBit(oldp+87,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__io_full));
        bufp->chgCData(oldp+88,((0x000000ffU & vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg)),8);
        bufp->chgCData(oldp+89,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg),8);
        bufp->chgBit(oldp+90,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_empty));
        bufp->chgBit(oldp+91,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__io_full));
        bufp->chgCData(oldp+92,((0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                                                >> 8U))),8);
        bufp->chgCData(oldp+93,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg),8);
        bufp->chgBit(oldp+94,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_empty));
        bufp->chgBit(oldp+95,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__io_full));
        bufp->chgCData(oldp+96,((0x000000ffU & (vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                                                >> 0x00000010U))),8);
        bufp->chgCData(oldp+97,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg),8);
        bufp->chgBit(oldp+98,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_empty));
        bufp->chgBit(oldp+99,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__io_full));
        bufp->chgCData(oldp+100,((vlSelfRef.TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                                  >> 0x00000018U)),8);
        bufp->chgCData(oldp+101,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg),8);
        bufp->chgBit(oldp+102,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_empty));
        bufp->chgBit(oldp+103,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__io_full));
        bufp->chgCData(oldp+104,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_upIn),8);
        bufp->chgCData(oldp+105,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__io_interconnect_leftIn),8);
        bufp->chgCData(oldp+106,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg),8);
        bufp->chgCData(oldp+107,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg),8);
        bufp->chgCData(oldp+108,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__io_interconnect_upIn),8);
        bufp->chgCData(oldp+109,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg),8);
        bufp->chgCData(oldp+110,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg),8);
        bufp->chgCData(oldp+111,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__io_interconnect_upIn),8);
        bufp->chgCData(oldp+112,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg),8);
        bufp->chgCData(oldp+113,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg),8);
        bufp->chgCData(oldp+114,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__io_interconnect_upIn),8);
        bufp->chgCData(oldp+115,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg),8);
        bufp->chgCData(oldp+116,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg),8);
        bufp->chgCData(oldp+117,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__io_interconnect_leftIn),8);
        bufp->chgCData(oldp+118,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg),8);
        bufp->chgCData(oldp+119,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg),8);
        bufp->chgCData(oldp+120,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg),8);
        bufp->chgCData(oldp+121,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg),8);
        bufp->chgCData(oldp+122,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg),8);
        bufp->chgCData(oldp+123,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg),8);
        bufp->chgCData(oldp+124,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg),8);
        bufp->chgCData(oldp+125,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg),8);
        bufp->chgCData(oldp+126,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__io_interconnect_leftIn),8);
        bufp->chgCData(oldp+127,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg),8);
        bufp->chgCData(oldp+128,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg),8);
        bufp->chgCData(oldp+129,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg),8);
        bufp->chgCData(oldp+130,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg),8);
        bufp->chgCData(oldp+131,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg),8);
        bufp->chgCData(oldp+132,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg),8);
        bufp->chgCData(oldp+133,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg),8);
        bufp->chgCData(oldp+134,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg),8);
        bufp->chgCData(oldp+135,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__io_interconnect_leftIn),8);
        bufp->chgCData(oldp+136,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg),8);
        bufp->chgCData(oldp+137,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg),8);
        bufp->chgCData(oldp+138,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg),8);
        bufp->chgCData(oldp+139,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg),8);
        bufp->chgCData(oldp+140,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg),8);
        bufp->chgCData(oldp+141,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg),8);
        bufp->chgCData(oldp+142,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg),8);
        bufp->chgCData(oldp+143,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg),8);
        bufp->chgBit(oldp+144,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0));
        bufp->chgBit(oldp+145,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1));
        bufp->chgBit(oldp+146,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2));
        bufp->chgBit(oldp+147,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3));
        bufp->chgBit(oldp+148,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0));
        bufp->chgBit(oldp+149,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1));
        bufp->chgBit(oldp+150,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2));
        bufp->chgBit(oldp+151,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3));
        bufp->chgCData(oldp+152,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[0]),8);
        bufp->chgCData(oldp+153,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[1]),8);
        bufp->chgCData(oldp+154,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[2]),8);
        bufp->chgCData(oldp+155,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[3]),8);
        bufp->chgCData(oldp+156,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[4]),8);
        bufp->chgCData(oldp+157,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[5]),8);
        bufp->chgCData(oldp+158,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[6]),8);
        bufp->chgCData(oldp+159,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[7]),8);
        bufp->chgBit(oldp+160,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3))));
        bufp->chgCData(oldp+161,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr),3);
        bufp->chgCData(oldp+162,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer
                                 [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr]),8);
        bufp->chgCData(oldp+163,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr),3);
        bufp->chgCData(oldp+164,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count),4);
        bufp->chgCData(oldp+165,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[0]),8);
        bufp->chgCData(oldp+166,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[1]),8);
        bufp->chgCData(oldp+167,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[2]),8);
        bufp->chgCData(oldp+168,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[3]),8);
        bufp->chgCData(oldp+169,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[4]),8);
        bufp->chgCData(oldp+170,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[5]),8);
        bufp->chgCData(oldp+171,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[6]),8);
        bufp->chgCData(oldp+172,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[7]),8);
        bufp->chgBit(oldp+173,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3))));
        bufp->chgCData(oldp+174,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr),3);
        bufp->chgCData(oldp+175,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer
                                 [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr]),8);
        bufp->chgCData(oldp+176,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr),3);
        bufp->chgCData(oldp+177,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count),4);
        bufp->chgCData(oldp+178,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[0]),8);
        bufp->chgCData(oldp+179,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[1]),8);
        bufp->chgCData(oldp+180,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[2]),8);
        bufp->chgCData(oldp+181,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[3]),8);
        bufp->chgCData(oldp+182,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[4]),8);
        bufp->chgCData(oldp+183,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[5]),8);
        bufp->chgCData(oldp+184,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[6]),8);
        bufp->chgCData(oldp+185,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[7]),8);
        bufp->chgBit(oldp+186,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3))));
        bufp->chgCData(oldp+187,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr),3);
        bufp->chgCData(oldp+188,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer
                                 [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr]),8);
        bufp->chgCData(oldp+189,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr),3);
        bufp->chgCData(oldp+190,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count),4);
        bufp->chgCData(oldp+191,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[0]),8);
        bufp->chgCData(oldp+192,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[1]),8);
        bufp->chgCData(oldp+193,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[2]),8);
        bufp->chgCData(oldp+194,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[3]),8);
        bufp->chgCData(oldp+195,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[4]),8);
        bufp->chgCData(oldp+196,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[5]),8);
        bufp->chgCData(oldp+197,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[6]),8);
        bufp->chgCData(oldp+198,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[7]),8);
        bufp->chgBit(oldp+199,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3))));
        bufp->chgCData(oldp+200,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr),3);
        bufp->chgCData(oldp+201,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer
                                 [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr]),8);
        bufp->chgCData(oldp+202,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr),3);
        bufp->chgCData(oldp+203,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count),4);
        bufp->chgCData(oldp+204,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[0]),8);
        bufp->chgCData(oldp+205,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[1]),8);
        bufp->chgCData(oldp+206,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[2]),8);
        bufp->chgCData(oldp+207,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[3]),8);
        bufp->chgCData(oldp+208,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[4]),8);
        bufp->chgCData(oldp+209,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[5]),8);
        bufp->chgCData(oldp+210,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[6]),8);
        bufp->chgCData(oldp+211,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[7]),8);
        bufp->chgBit(oldp+212,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3))));
        bufp->chgCData(oldp+213,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr),3);
        bufp->chgCData(oldp+214,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer
                                 [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr]),8);
        bufp->chgCData(oldp+215,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr),3);
        bufp->chgCData(oldp+216,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count),4);
        bufp->chgCData(oldp+217,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[0]),8);
        bufp->chgCData(oldp+218,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[1]),8);
        bufp->chgCData(oldp+219,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[2]),8);
        bufp->chgCData(oldp+220,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[3]),8);
        bufp->chgCData(oldp+221,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[4]),8);
        bufp->chgCData(oldp+222,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[5]),8);
        bufp->chgCData(oldp+223,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[6]),8);
        bufp->chgCData(oldp+224,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[7]),8);
        bufp->chgBit(oldp+225,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3))));
        bufp->chgCData(oldp+226,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr),3);
        bufp->chgCData(oldp+227,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer
                                 [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr]),8);
        bufp->chgCData(oldp+228,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr),3);
        bufp->chgCData(oldp+229,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count),4);
        bufp->chgCData(oldp+230,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[0]),8);
        bufp->chgCData(oldp+231,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[1]),8);
        bufp->chgCData(oldp+232,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[2]),8);
        bufp->chgCData(oldp+233,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[3]),8);
        bufp->chgCData(oldp+234,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[4]),8);
        bufp->chgCData(oldp+235,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[5]),8);
        bufp->chgCData(oldp+236,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[6]),8);
        bufp->chgCData(oldp+237,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[7]),8);
        bufp->chgBit(oldp+238,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3))));
        bufp->chgCData(oldp+239,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr),3);
        bufp->chgCData(oldp+240,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer
                                 [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr]),8);
        bufp->chgCData(oldp+241,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr),3);
        bufp->chgCData(oldp+242,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count),4);
        bufp->chgCData(oldp+243,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[0]),8);
        bufp->chgCData(oldp+244,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[1]),8);
        bufp->chgCData(oldp+245,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[2]),8);
        bufp->chgCData(oldp+246,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[3]),8);
        bufp->chgCData(oldp+247,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[4]),8);
        bufp->chgCData(oldp+248,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[5]),8);
        bufp->chgCData(oldp+249,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[6]),8);
        bufp->chgCData(oldp+250,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[7]),8);
        bufp->chgBit(oldp+251,(((~ (IData)(vlSelfRef.TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3))));
        bufp->chgCData(oldp+252,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr),3);
        bufp->chgCData(oldp+253,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer
                                 [vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr]),8);
        bufp->chgCData(oldp+254,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr),3);
        bufp->chgCData(oldp+255,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count),4);
        bufp->chgSData(oldp+256,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__product),16);
        bufp->chgSData(oldp+257,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__product),16);
        bufp->chgSData(oldp+258,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__product),16);
        bufp->chgSData(oldp+259,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__product),16);
        bufp->chgSData(oldp+260,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__product),16);
        bufp->chgSData(oldp+261,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__product),16);
        bufp->chgSData(oldp+262,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__product),16);
        bufp->chgSData(oldp+263,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__product),16);
        bufp->chgSData(oldp+264,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__product),16);
        bufp->chgSData(oldp+265,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__product),16);
        bufp->chgSData(oldp+266,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__product),16);
        bufp->chgSData(oldp+267,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__product),16);
        bufp->chgSData(oldp+268,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__product),16);
        bufp->chgSData(oldp+269,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__product),16);
        bufp->chgSData(oldp+270,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__product),16);
        bufp->chgSData(oldp+271,(vlSelfRef.TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__product),16);
    }
    bufp->chgBit(oldp+272,(vlSelfRef.clock));
    bufp->chgBit(oldp+273,(vlSelfRef.reset));
    bufp->chgBit(oldp+274,(vlSelfRef.io_start));
    bufp->chgSData(oldp+275,(vlSelfRef.io_m),16);
    bufp->chgSData(oldp+276,(vlSelfRef.io_k),16);
    bufp->chgSData(oldp+277,(vlSelfRef.io_n),16);
    bufp->chgBit(oldp+278,(vlSelfRef.io_done));
    bufp->chgBit(oldp+279,(vlSelfRef.io_testMode));
    bufp->chgBit(oldp+280,(vlSelfRef.io_bufA_wrEn));
    bufp->chgCData(oldp+281,(vlSelfRef.io_bufA_addr),8);
    bufp->chgIData(oldp+282,(vlSelfRef.io_bufA_wrData),32);
    bufp->chgIData(oldp+283,(vlSelfRef.io_bufA_rdData),32);
    bufp->chgBit(oldp+284,(vlSelfRef.io_bufB_wrEn));
    bufp->chgCData(oldp+285,(vlSelfRef.io_bufB_addr),8);
    bufp->chgIData(oldp+286,(vlSelfRef.io_bufB_wrData),32);
    bufp->chgIData(oldp+287,(vlSelfRef.io_bufB_rdData),32);
    bufp->chgBit(oldp+288,(vlSelfRef.io_bufC_wrEn));
    bufp->chgCData(oldp+289,(vlSelfRef.io_bufC_addr),8);
    bufp->chgQData(oldp+290,(vlSelfRef.io_bufC_wrData),64);
    bufp->chgQData(oldp+292,(vlSelfRef.io_bufC_rdData),64);
    bufp->chgIData(oldp+294,(((IData)(vlSelfRef.io_testMode)
                               ? vlSelfRef.io_bufA_wrData
                               : 0U)),32);
    bufp->chgIData(oldp+295,(((IData)(vlSelfRef.io_testMode)
                               ? vlSelfRef.io_bufB_wrData
                               : 0U)),32);
    bufp->chgQData(oldp+296,(((IData)(vlSelfRef.io_testMode)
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
    bufp->chgSData(oldp+298,((0x000003ffU & (IData)(vlSelfRef.io_m))),10);
    bufp->chgSData(oldp+299,((0x000003ffU & (IData)(vlSelfRef.io_k))),10);
    bufp->chgSData(oldp+300,((0x000003ffU & (IData)(vlSelfRef.io_n))),10);
}

void VTPUTestHarnessGen___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_cleanup\n"); );
    // Body
    VTPUTestHarnessGen___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTPUTestHarnessGen___024root*>(voidSelf);
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
