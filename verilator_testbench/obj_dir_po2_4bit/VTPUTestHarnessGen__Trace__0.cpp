// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VTPUTestHarnessGen__Syms.h"


void VTPUTestHarnessGen___024root__trace_chg_0_sub_0(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VTPUTestHarnessGen___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_chg_0\n"); );
    // Init
    VTPUTestHarnessGen___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTPUTestHarnessGen___024root*>(voidSelf);
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VTPUTestHarnessGen___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void VTPUTestHarnessGen___024root__trace_chg_0_sub_0(VTPUTestHarnessGen___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_MPORT_en));
        bufp->chgBit(oldp+1,(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_MPORT_en));
        bufp->chgBit(oldp+2,((1U & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_MPORT_en)))));
        bufp->chgBit(oldp+3,((1U & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_MPORT_en)))));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgCData(oldp+4,(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr),8);
        bufp->chgCData(oldp+5,(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr),8);
        bufp->chgBit(oldp+6,(vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_MPORT_en));
        bufp->chgCData(oldp+7,(vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_rdDataReg_MPORT_addr),8);
        bufp->chgBit(oldp+8,(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead));
        bufp->chgSData(oldp+9,(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer
                               [vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr]),16);
        bufp->chgSData(oldp+10,(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer
                                [vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr]),16);
        bufp->chgBit(oldp+11,((1U & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_MPORT_en)))));
        bufp->chgQData(oldp+12,(vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer
                                [vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_rdDataReg_MPORT_addr]),64);
        bufp->chgBit(oldp+14,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo));
        bufp->chgBit(oldp+15,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd));
        bufp->chgBit(oldp+16,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile));
        bufp->chgSData(oldp+17,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow),10);
        bufp->chgSData(oldp+18,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol),10);
        bufp->chgBit(oldp+19,((1U & (~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead)))));
        bufp->chgBit(oldp+20,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1))));
        bufp->chgBit(oldp+21,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1))));
        bufp->chgBit(oldp+22,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1))));
        bufp->chgBit(oldp+23,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1))));
        bufp->chgBit(oldp+24,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1))));
        bufp->chgBit(oldp+25,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1))));
        bufp->chgBit(oldp+26,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1))));
        bufp->chgBit(oldp+27,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                               & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+28,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0));
        bufp->chgBit(oldp+29,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1));
        bufp->chgBit(oldp+30,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2));
        bufp->chgBit(oldp+31,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3));
        bufp->chgBit(oldp+32,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0));
        bufp->chgBit(oldp+33,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1));
        bufp->chgBit(oldp+34,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2));
        bufp->chgBit(oldp+35,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3));
        bufp->chgBit(oldp+36,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg));
        bufp->chgIData(oldp+37,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg),24);
        bufp->chgIData(oldp+38,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg),24);
        bufp->chgIData(oldp+39,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg),24);
        bufp->chgIData(oldp+40,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg),24);
        bufp->chgIData(oldp+41,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg),24);
        bufp->chgIData(oldp+42,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg),24);
        bufp->chgIData(oldp+43,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg),24);
        bufp->chgIData(oldp+44,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg),24);
        bufp->chgIData(oldp+45,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg),24);
        bufp->chgIData(oldp+46,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg),24);
        bufp->chgIData(oldp+47,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg),24);
        bufp->chgIData(oldp+48,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg),24);
        bufp->chgIData(oldp+49,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg),24);
        bufp->chgIData(oldp+50,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg),24);
        bufp->chgIData(oldp+51,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg),24);
        bufp->chgIData(oldp+52,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg),24);
        bufp->chgCData(oldp+53,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA),8);
        bufp->chgCData(oldp+54,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB),8);
        bufp->chgBit(oldp+55,((3U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state))));
        bufp->chgCData(oldp+56,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC),8);
        bufp->chgQData(oldp+57,((((QData)((IData)((
                                                   (((3U 
                                                      == 
                                                      (3U 
                                                       & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                      ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg
                                                      : 
                                                     ((2U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                       ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg
                                                       : 
                                                      ((1U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                        ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg
                                                        : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg))) 
                                                    << 0x10U) 
                                                   | (0xffffU 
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
                                  << 0x20U) | (QData)((IData)(
                                                              ((((3U 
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
                                                                        : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg))))))))),64);
        bufp->chgSData(oldp+59,(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg),16);
        bufp->chgSData(oldp+60,(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg),16);
        bufp->chgQData(oldp+61,(vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg),64);
        bufp->chgCData(oldp+63,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state),3);
        bufp->chgSData(oldp+64,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt),12);
        bufp->chgSData(oldp+65,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow),10);
        bufp->chgSData(oldp+66,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol),10);
        bufp->chgCData(oldp+67,(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt),3);
        bufp->chgBit(oldp+68,((2U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt))));
        bufp->chgIData(oldp+69,(((((3U == (3U & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                    ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg
                                    : ((2U == (3U & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                        ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg
                                        : ((1U == (3U 
                                                   & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                            ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg
                                            : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg))) 
                                  << 0x10U) | (0xffffU 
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
                                                     : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg)))))),32);
        bufp->chgIData(oldp+70,(((((3U == (3U & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                    ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg
                                    : ((2U == (3U & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                        ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg
                                        : ((1U == (3U 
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
                                                     : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg)))))),32);
        bufp->chgCData(oldp+71,((0xfU & (IData)(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg))),4);
        bufp->chgCData(oldp+72,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg),4);
        bufp->chgBit(oldp+73,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_empty));
        bufp->chgBit(oldp+74,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_full));
        bufp->chgCData(oldp+75,((0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg) 
                                         >> 4U))),4);
        bufp->chgCData(oldp+76,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg),4);
        bufp->chgBit(oldp+77,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_empty));
        bufp->chgBit(oldp+78,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_full));
        bufp->chgCData(oldp+79,((0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg) 
                                         >> 8U))),4);
        bufp->chgCData(oldp+80,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg),4);
        bufp->chgBit(oldp+81,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_empty));
        bufp->chgBit(oldp+82,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_full));
        bufp->chgCData(oldp+83,((0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg) 
                                         >> 0xcU))),4);
        bufp->chgCData(oldp+84,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg),4);
        bufp->chgBit(oldp+85,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_empty));
        bufp->chgBit(oldp+86,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_full));
        bufp->chgCData(oldp+87,((0xfU & (IData)(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg))),4);
        bufp->chgCData(oldp+88,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg),4);
        bufp->chgBit(oldp+89,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_empty));
        bufp->chgBit(oldp+90,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_full));
        bufp->chgCData(oldp+91,((0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg) 
                                         >> 4U))),4);
        bufp->chgCData(oldp+92,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg),4);
        bufp->chgBit(oldp+93,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_empty));
        bufp->chgBit(oldp+94,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_full));
        bufp->chgCData(oldp+95,((0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg) 
                                         >> 8U))),4);
        bufp->chgCData(oldp+96,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg),4);
        bufp->chgBit(oldp+97,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_empty));
        bufp->chgBit(oldp+98,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_full));
        bufp->chgCData(oldp+99,((0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg) 
                                         >> 0xcU))),4);
        bufp->chgCData(oldp+100,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg),4);
        bufp->chgBit(oldp+101,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_empty));
        bufp->chgBit(oldp+102,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_full));
        bufp->chgCData(oldp+103,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw),4);
        bufp->chgCData(oldp+104,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0_io_interconnect_leftIn),4);
        bufp->chgCData(oldp+105,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg),4);
        bufp->chgCData(oldp+106,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg),4);
        bufp->chgCData(oldp+107,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw),4);
        bufp->chgCData(oldp+108,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg),4);
        bufp->chgCData(oldp+109,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg),4);
        bufp->chgCData(oldp+110,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw),4);
        bufp->chgCData(oldp+111,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg),4);
        bufp->chgCData(oldp+112,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg),4);
        bufp->chgCData(oldp+113,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw),4);
        bufp->chgCData(oldp+114,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg),4);
        bufp->chgCData(oldp+115,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg),4);
        bufp->chgCData(oldp+116,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0_io_interconnect_leftIn),4);
        bufp->chgCData(oldp+117,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg),4);
        bufp->chgCData(oldp+118,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg),4);
        bufp->chgCData(oldp+119,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg),4);
        bufp->chgCData(oldp+120,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg),4);
        bufp->chgCData(oldp+121,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg),4);
        bufp->chgCData(oldp+122,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg),4);
        bufp->chgCData(oldp+123,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg),4);
        bufp->chgCData(oldp+124,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg),4);
        bufp->chgCData(oldp+125,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0_io_interconnect_leftIn),4);
        bufp->chgCData(oldp+126,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg),4);
        bufp->chgCData(oldp+127,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg),4);
        bufp->chgCData(oldp+128,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg),4);
        bufp->chgCData(oldp+129,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg),4);
        bufp->chgCData(oldp+130,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg),4);
        bufp->chgCData(oldp+131,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg),4);
        bufp->chgCData(oldp+132,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg),4);
        bufp->chgCData(oldp+133,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg),4);
        bufp->chgCData(oldp+134,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0_io_interconnect_leftIn),4);
        bufp->chgCData(oldp+135,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg),4);
        bufp->chgCData(oldp+136,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg),4);
        bufp->chgCData(oldp+137,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg),4);
        bufp->chgCData(oldp+138,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg),4);
        bufp->chgCData(oldp+139,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg),4);
        bufp->chgCData(oldp+140,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg),4);
        bufp->chgCData(oldp+141,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg),4);
        bufp->chgCData(oldp+142,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg),4);
        bufp->chgBit(oldp+143,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0));
        bufp->chgBit(oldp+144,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1));
        bufp->chgBit(oldp+145,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2));
        bufp->chgBit(oldp+146,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3));
        bufp->chgBit(oldp+147,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0));
        bufp->chgBit(oldp+148,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1));
        bufp->chgBit(oldp+149,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2));
        bufp->chgBit(oldp+150,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3));
        bufp->chgCData(oldp+151,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[0]),4);
        bufp->chgCData(oldp+152,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[1]),4);
        bufp->chgCData(oldp+153,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[2]),4);
        bufp->chgCData(oldp+154,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[3]),4);
        bufp->chgCData(oldp+155,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[4]),4);
        bufp->chgCData(oldp+156,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[5]),4);
        bufp->chgCData(oldp+157,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[6]),4);
        bufp->chgCData(oldp+158,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[7]),4);
        bufp->chgBit(oldp+159,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3))));
        bufp->chgCData(oldp+160,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr),3);
        bufp->chgCData(oldp+161,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr]),4);
        bufp->chgCData(oldp+162,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr),3);
        bufp->chgCData(oldp+163,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count),4);
        bufp->chgCData(oldp+164,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[0]),4);
        bufp->chgCData(oldp+165,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[1]),4);
        bufp->chgCData(oldp+166,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[2]),4);
        bufp->chgCData(oldp+167,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[3]),4);
        bufp->chgCData(oldp+168,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[4]),4);
        bufp->chgCData(oldp+169,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[5]),4);
        bufp->chgCData(oldp+170,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[6]),4);
        bufp->chgCData(oldp+171,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[7]),4);
        bufp->chgBit(oldp+172,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3))));
        bufp->chgCData(oldp+173,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr),3);
        bufp->chgCData(oldp+174,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr]),4);
        bufp->chgCData(oldp+175,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr),3);
        bufp->chgCData(oldp+176,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count),4);
        bufp->chgCData(oldp+177,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[0]),4);
        bufp->chgCData(oldp+178,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[1]),4);
        bufp->chgCData(oldp+179,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[2]),4);
        bufp->chgCData(oldp+180,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[3]),4);
        bufp->chgCData(oldp+181,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[4]),4);
        bufp->chgCData(oldp+182,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[5]),4);
        bufp->chgCData(oldp+183,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[6]),4);
        bufp->chgCData(oldp+184,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[7]),4);
        bufp->chgBit(oldp+185,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3))));
        bufp->chgCData(oldp+186,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr),3);
        bufp->chgCData(oldp+187,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr]),4);
        bufp->chgCData(oldp+188,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr),3);
        bufp->chgCData(oldp+189,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count),4);
        bufp->chgCData(oldp+190,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[0]),4);
        bufp->chgCData(oldp+191,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[1]),4);
        bufp->chgCData(oldp+192,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[2]),4);
        bufp->chgCData(oldp+193,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[3]),4);
        bufp->chgCData(oldp+194,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[4]),4);
        bufp->chgCData(oldp+195,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[5]),4);
        bufp->chgCData(oldp+196,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[6]),4);
        bufp->chgCData(oldp+197,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[7]),4);
        bufp->chgBit(oldp+198,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3))));
        bufp->chgCData(oldp+199,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr),3);
        bufp->chgCData(oldp+200,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr]),4);
        bufp->chgCData(oldp+201,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr),3);
        bufp->chgCData(oldp+202,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count),4);
        bufp->chgCData(oldp+203,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[0]),4);
        bufp->chgCData(oldp+204,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[1]),4);
        bufp->chgCData(oldp+205,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[2]),4);
        bufp->chgCData(oldp+206,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[3]),4);
        bufp->chgCData(oldp+207,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[4]),4);
        bufp->chgCData(oldp+208,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[5]),4);
        bufp->chgCData(oldp+209,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[6]),4);
        bufp->chgCData(oldp+210,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[7]),4);
        bufp->chgBit(oldp+211,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3))));
        bufp->chgCData(oldp+212,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr),3);
        bufp->chgCData(oldp+213,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr]),4);
        bufp->chgCData(oldp+214,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr),3);
        bufp->chgCData(oldp+215,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count),4);
        bufp->chgCData(oldp+216,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[0]),4);
        bufp->chgCData(oldp+217,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[1]),4);
        bufp->chgCData(oldp+218,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[2]),4);
        bufp->chgCData(oldp+219,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[3]),4);
        bufp->chgCData(oldp+220,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[4]),4);
        bufp->chgCData(oldp+221,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[5]),4);
        bufp->chgCData(oldp+222,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[6]),4);
        bufp->chgCData(oldp+223,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[7]),4);
        bufp->chgBit(oldp+224,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3))));
        bufp->chgCData(oldp+225,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr),3);
        bufp->chgCData(oldp+226,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr]),4);
        bufp->chgCData(oldp+227,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr),3);
        bufp->chgCData(oldp+228,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count),4);
        bufp->chgCData(oldp+229,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[0]),4);
        bufp->chgCData(oldp+230,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[1]),4);
        bufp->chgCData(oldp+231,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[2]),4);
        bufp->chgCData(oldp+232,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[3]),4);
        bufp->chgCData(oldp+233,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[4]),4);
        bufp->chgCData(oldp+234,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[5]),4);
        bufp->chgCData(oldp+235,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[6]),4);
        bufp->chgCData(oldp+236,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[7]),4);
        bufp->chgBit(oldp+237,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3))));
        bufp->chgCData(oldp+238,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr),3);
        bufp->chgCData(oldp+239,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr]),4);
        bufp->chgCData(oldp+240,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr),3);
        bufp->chgCData(oldp+241,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count),4);
        bufp->chgCData(oldp+242,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[0]),4);
        bufp->chgCData(oldp+243,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[1]),4);
        bufp->chgCData(oldp+244,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[2]),4);
        bufp->chgCData(oldp+245,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[3]),4);
        bufp->chgCData(oldp+246,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[4]),4);
        bufp->chgCData(oldp+247,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[5]),4);
        bufp->chgCData(oldp+248,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[6]),4);
        bufp->chgCData(oldp+249,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[7]),4);
        bufp->chgBit(oldp+250,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3))));
        bufp->chgCData(oldp+251,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr),3);
        bufp->chgCData(oldp+252,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr]),4);
        bufp->chgCData(oldp+253,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr),3);
        bufp->chgCData(oldp+254,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count),4);
        bufp->chgBit(oldp+255,(((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) 
                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg) 
                                   >> 3U))));
        bufp->chgCData(oldp+256,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+257,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__activationExt),24);
        bufp->chgCData(oldp+258,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift),3);
        bufp->chgCData(oldp+259,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift),5);
        bufp->chgQData(oldp+260,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue),55);
        bufp->chgQData(oldp+262,((0x7fffffffffffffULL 
                                  & (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) 
                                      & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg) 
                                         >> 3U)) ? 
                                     (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+264,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw))));
        bufp->chgQData(oldp+265,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg) 
                                                    >> 3U))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+267,(((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) 
                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg) 
                                   >> 3U))));
        bufp->chgCData(oldp+268,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+269,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__activationExt),24);
        bufp->chgCData(oldp+270,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift),3);
        bufp->chgCData(oldp+271,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift),5);
        bufp->chgQData(oldp+272,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue),55);
        bufp->chgQData(oldp+274,((0x7fffffffffffffULL 
                                  & (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) 
                                      & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg) 
                                         >> 3U)) ? 
                                     (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+276,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw))));
        bufp->chgQData(oldp+277,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg) 
                                                    >> 3U))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+279,(((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) 
                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg) 
                                   >> 3U))));
        bufp->chgCData(oldp+280,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+281,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__activationExt),24);
        bufp->chgCData(oldp+282,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift),3);
        bufp->chgCData(oldp+283,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift),5);
        bufp->chgQData(oldp+284,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue),55);
        bufp->chgQData(oldp+286,((0x7fffffffffffffULL 
                                  & (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) 
                                      & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg) 
                                         >> 3U)) ? 
                                     (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+288,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw))));
        bufp->chgQData(oldp+289,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg) 
                                                    >> 3U))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+291,(((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) 
                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg) 
                                   >> 3U))));
        bufp->chgCData(oldp+292,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+293,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__activationExt),24);
        bufp->chgCData(oldp+294,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift),3);
        bufp->chgCData(oldp+295,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift),5);
        bufp->chgQData(oldp+296,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue),55);
        bufp->chgQData(oldp+298,((0x7fffffffffffffULL 
                                  & (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) 
                                      & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg) 
                                         >> 3U)) ? 
                                     (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+300,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw))));
        bufp->chgQData(oldp+301,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg) 
                                                    >> 3U))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+303,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+304,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+305,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__activationExt),24);
        bufp->chgCData(oldp+306,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift),3);
        bufp->chgCData(oldp+307,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift),5);
        bufp->chgQData(oldp+308,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue),55);
        bufp->chgQData(oldp+310,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+312,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))));
        bufp->chgQData(oldp+313,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+315,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+316,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+317,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__activationExt),24);
        bufp->chgCData(oldp+318,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift),3);
        bufp->chgCData(oldp+319,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift),5);
        bufp->chgQData(oldp+320,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue),55);
        bufp->chgQData(oldp+322,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+324,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))));
        bufp->chgQData(oldp+325,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+327,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+328,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+329,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__activationExt),24);
        bufp->chgCData(oldp+330,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift),3);
        bufp->chgCData(oldp+331,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift),5);
        bufp->chgQData(oldp+332,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue),55);
        bufp->chgQData(oldp+334,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+336,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))));
        bufp->chgQData(oldp+337,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+339,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+340,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+341,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__activationExt),24);
        bufp->chgCData(oldp+342,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift),3);
        bufp->chgCData(oldp+343,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift),5);
        bufp->chgQData(oldp+344,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue),55);
        bufp->chgQData(oldp+346,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+348,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))));
        bufp->chgQData(oldp+349,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+351,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+352,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+353,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__activationExt),24);
        bufp->chgCData(oldp+354,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift),3);
        bufp->chgCData(oldp+355,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift),5);
        bufp->chgQData(oldp+356,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue),55);
        bufp->chgQData(oldp+358,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+360,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))));
        bufp->chgQData(oldp+361,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+363,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+364,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+365,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__activationExt),24);
        bufp->chgCData(oldp+366,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift),3);
        bufp->chgCData(oldp+367,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift),5);
        bufp->chgQData(oldp+368,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue),55);
        bufp->chgQData(oldp+370,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+372,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))));
        bufp->chgQData(oldp+373,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+375,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+376,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+377,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__activationExt),24);
        bufp->chgCData(oldp+378,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift),3);
        bufp->chgCData(oldp+379,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift),5);
        bufp->chgQData(oldp+380,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue),55);
        bufp->chgQData(oldp+382,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+384,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))));
        bufp->chgQData(oldp+385,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+387,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+388,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+389,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__activationExt),24);
        bufp->chgCData(oldp+390,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift),3);
        bufp->chgCData(oldp+391,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift),5);
        bufp->chgQData(oldp+392,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue),55);
        bufp->chgQData(oldp+394,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+396,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))));
        bufp->chgQData(oldp+397,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+399,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+400,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+401,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__activationExt),24);
        bufp->chgCData(oldp+402,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift),3);
        bufp->chgCData(oldp+403,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift),5);
        bufp->chgQData(oldp+404,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue),55);
        bufp->chgQData(oldp+406,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+408,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))));
        bufp->chgQData(oldp+409,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+411,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+412,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+413,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__activationExt),24);
        bufp->chgCData(oldp+414,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift),3);
        bufp->chgCData(oldp+415,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift),5);
        bufp->chgQData(oldp+416,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue),55);
        bufp->chgQData(oldp+418,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+420,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))));
        bufp->chgQData(oldp+421,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+423,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+424,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+425,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__activationExt),24);
        bufp->chgCData(oldp+426,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift),3);
        bufp->chgCData(oldp+427,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift),5);
        bufp->chgQData(oldp+428,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue),55);
        bufp->chgQData(oldp+430,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+432,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))));
        bufp->chgQData(oldp+433,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue)))),55);
        bufp->chgBit(oldp+435,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                      >> 3U))));
        bufp->chgCData(oldp+436,((7U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                        - (IData)(4U)))),3);
        bufp->chgIData(oldp+437,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__activationExt),24);
        bufp->chgCData(oldp+438,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift),3);
        bufp->chgCData(oldp+439,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift),5);
        bufp->chgQData(oldp+440,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue),55);
        bufp->chgQData(oldp+442,((0x7fffffffffffffULL 
                                  & ((8U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))
                                      ? (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue)
                                      : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue))),55);
        bufp->chgBit(oldp+444,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))));
        bufp->chgQData(oldp+445,(((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))
                                   ? 0ULL : (0x7fffffffffffffULL 
                                             & ((8U 
                                                 & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))
                                                 ? 
                                                (- vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue)
                                                 : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue)))),55);
    }
    bufp->chgBit(oldp+447,(vlSelf->clock));
    bufp->chgBit(oldp+448,(vlSelf->reset));
    bufp->chgBit(oldp+449,(vlSelf->io_start));
    bufp->chgSData(oldp+450,(vlSelf->io_m),16);
    bufp->chgSData(oldp+451,(vlSelf->io_k),16);
    bufp->chgSData(oldp+452,(vlSelf->io_n),16);
    bufp->chgBit(oldp+453,(vlSelf->io_done));
    bufp->chgBit(oldp+454,(vlSelf->io_testMode));
    bufp->chgBit(oldp+455,(vlSelf->io_bufA_wrEn));
    bufp->chgCData(oldp+456,(vlSelf->io_bufA_addr),8);
    bufp->chgSData(oldp+457,(vlSelf->io_bufA_wrData),16);
    bufp->chgSData(oldp+458,(vlSelf->io_bufA_rdData),16);
    bufp->chgBit(oldp+459,(vlSelf->io_bufB_wrEn));
    bufp->chgCData(oldp+460,(vlSelf->io_bufB_addr),8);
    bufp->chgSData(oldp+461,(vlSelf->io_bufB_wrData),16);
    bufp->chgSData(oldp+462,(vlSelf->io_bufB_rdData),16);
    bufp->chgBit(oldp+463,(vlSelf->io_bufC_wrEn));
    bufp->chgCData(oldp+464,(vlSelf->io_bufC_addr),8);
    bufp->chgQData(oldp+465,(vlSelf->io_bufC_wrData),64);
    bufp->chgQData(oldp+467,(vlSelf->io_bufC_rdData),64);
    bufp->chgSData(oldp+469,(((IData)(vlSelf->io_testMode)
                               ? (IData)(vlSelf->io_bufA_wrData)
                               : 0U)),16);
    bufp->chgSData(oldp+470,(((IData)(vlSelf->io_testMode)
                               ? (IData)(vlSelf->io_bufB_wrData)
                               : 0U)),16);
    bufp->chgQData(oldp+471,(((IData)(vlSelf->io_testMode)
                               ? vlSelf->io_bufC_wrData
                               : (((QData)((IData)(
                                                   ((((3U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                       ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg
                                                       : 
                                                      ((2U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                        ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg
                                                        : 
                                                       ((1U 
                                                         == 
                                                         (3U 
                                                          & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt)))
                                                         ? vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg
                                                         : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg))) 
                                                     << 0x10U) 
                                                    | (0xffffU 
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
                                   << 0x20U) | (QData)((IData)(
                                                               ((((3U 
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
                                                                         : vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg)))))))))),64);
    bufp->chgSData(oldp+473,((0x3ffU & (IData)(vlSelf->io_m))),10);
    bufp->chgSData(oldp+474,((0x3ffU & (IData)(vlSelf->io_k))),10);
    bufp->chgSData(oldp+475,((0x3ffU & (IData)(vlSelf->io_n))),10);
}

void VTPUTestHarnessGen___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root__trace_cleanup\n"); );
    // Init
    VTPUTestHarnessGen___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTPUTestHarnessGen___024root*>(voidSelf);
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
