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
    VlWide<5>/*159:0*/ __Vtemp_2;
    VlWide<5>/*159:0*/ __Vtemp_5;
    VlWide<5>/*159:0*/ __Vtemp_8;
    VlWide<5>/*159:0*/ __Vtemp_13;
    VlWide<5>/*159:0*/ __Vtemp_15;
    VlWide<5>/*159:0*/ __Vtemp_18;
    VlWide<5>/*159:0*/ __Vtemp_21;
    VlWide<5>/*159:0*/ __Vtemp_26;
    VlWide<5>/*159:0*/ __Vtemp_28;
    VlWide<5>/*159:0*/ __Vtemp_31;
    VlWide<5>/*159:0*/ __Vtemp_34;
    VlWide<5>/*159:0*/ __Vtemp_39;
    VlWide<5>/*159:0*/ __Vtemp_41;
    VlWide<5>/*159:0*/ __Vtemp_44;
    VlWide<5>/*159:0*/ __Vtemp_47;
    VlWide<5>/*159:0*/ __Vtemp_52;
    VlWide<5>/*159:0*/ __Vtemp_54;
    VlWide<5>/*159:0*/ __Vtemp_57;
    VlWide<5>/*159:0*/ __Vtemp_60;
    VlWide<5>/*159:0*/ __Vtemp_65;
    VlWide<5>/*159:0*/ __Vtemp_67;
    VlWide<5>/*159:0*/ __Vtemp_70;
    VlWide<5>/*159:0*/ __Vtemp_73;
    VlWide<5>/*159:0*/ __Vtemp_78;
    VlWide<5>/*159:0*/ __Vtemp_80;
    VlWide<5>/*159:0*/ __Vtemp_83;
    VlWide<5>/*159:0*/ __Vtemp_86;
    VlWide<5>/*159:0*/ __Vtemp_91;
    VlWide<5>/*159:0*/ __Vtemp_93;
    VlWide<5>/*159:0*/ __Vtemp_96;
    VlWide<5>/*159:0*/ __Vtemp_99;
    VlWide<5>/*159:0*/ __Vtemp_104;
    VlWide<5>/*159:0*/ __Vtemp_106;
    VlWide<5>/*159:0*/ __Vtemp_109;
    VlWide<5>/*159:0*/ __Vtemp_112;
    VlWide<5>/*159:0*/ __Vtemp_117;
    VlWide<5>/*159:0*/ __Vtemp_119;
    VlWide<5>/*159:0*/ __Vtemp_122;
    VlWide<5>/*159:0*/ __Vtemp_125;
    VlWide<5>/*159:0*/ __Vtemp_130;
    VlWide<5>/*159:0*/ __Vtemp_132;
    VlWide<5>/*159:0*/ __Vtemp_135;
    VlWide<5>/*159:0*/ __Vtemp_138;
    VlWide<5>/*159:0*/ __Vtemp_143;
    VlWide<5>/*159:0*/ __Vtemp_145;
    VlWide<5>/*159:0*/ __Vtemp_148;
    VlWide<5>/*159:0*/ __Vtemp_151;
    VlWide<5>/*159:0*/ __Vtemp_156;
    VlWide<5>/*159:0*/ __Vtemp_158;
    VlWide<5>/*159:0*/ __Vtemp_161;
    VlWide<5>/*159:0*/ __Vtemp_164;
    VlWide<5>/*159:0*/ __Vtemp_169;
    VlWide<5>/*159:0*/ __Vtemp_171;
    VlWide<5>/*159:0*/ __Vtemp_174;
    VlWide<5>/*159:0*/ __Vtemp_177;
    VlWide<5>/*159:0*/ __Vtemp_182;
    VlWide<5>/*159:0*/ __Vtemp_184;
    VlWide<5>/*159:0*/ __Vtemp_187;
    VlWide<5>/*159:0*/ __Vtemp_190;
    VlWide<5>/*159:0*/ __Vtemp_195;
    VlWide<5>/*159:0*/ __Vtemp_197;
    VlWide<5>/*159:0*/ __Vtemp_200;
    VlWide<5>/*159:0*/ __Vtemp_203;
    VlWide<5>/*159:0*/ __Vtemp_208;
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
        bufp->chgIData(oldp+9,(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer
                               [vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr]),32);
        bufp->chgIData(oldp+10,(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer
                                [vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr]),32);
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
        bufp->chgIData(oldp+37,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg),32);
        bufp->chgIData(oldp+38,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg),32);
        bufp->chgIData(oldp+39,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg),32);
        bufp->chgIData(oldp+40,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg),32);
        bufp->chgIData(oldp+41,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg),32);
        bufp->chgIData(oldp+42,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg),32);
        bufp->chgIData(oldp+43,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg),32);
        bufp->chgIData(oldp+44,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg),32);
        bufp->chgIData(oldp+45,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg),32);
        bufp->chgIData(oldp+46,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg),32);
        bufp->chgIData(oldp+47,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg),32);
        bufp->chgIData(oldp+48,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg),32);
        bufp->chgIData(oldp+49,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg),32);
        bufp->chgIData(oldp+50,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg),32);
        bufp->chgIData(oldp+51,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg),32);
        bufp->chgIData(oldp+52,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg),32);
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
        bufp->chgIData(oldp+59,(vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg),32);
        bufp->chgIData(oldp+60,(vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg),32);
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
        bufp->chgCData(oldp+71,((0xffU & vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg)),8);
        bufp->chgCData(oldp+72,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg),8);
        bufp->chgBit(oldp+73,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_empty));
        bufp->chgBit(oldp+74,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_full));
        bufp->chgCData(oldp+75,((0xffU & (vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                                          >> 8U))),8);
        bufp->chgCData(oldp+76,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg),8);
        bufp->chgBit(oldp+77,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_empty));
        bufp->chgBit(oldp+78,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_full));
        bufp->chgCData(oldp+79,((0xffU & (vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                                          >> 0x10U))),8);
        bufp->chgCData(oldp+80,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg),8);
        bufp->chgBit(oldp+81,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_empty));
        bufp->chgBit(oldp+82,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_full));
        bufp->chgCData(oldp+83,((vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg 
                                 >> 0x18U)),8);
        bufp->chgCData(oldp+84,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg),8);
        bufp->chgBit(oldp+85,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_empty));
        bufp->chgBit(oldp+86,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_full));
        bufp->chgCData(oldp+87,((0xffU & vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg)),8);
        bufp->chgCData(oldp+88,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg),8);
        bufp->chgBit(oldp+89,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_empty));
        bufp->chgBit(oldp+90,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_full));
        bufp->chgCData(oldp+91,((0xffU & (vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                                          >> 8U))),8);
        bufp->chgCData(oldp+92,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg),8);
        bufp->chgBit(oldp+93,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_empty));
        bufp->chgBit(oldp+94,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_full));
        bufp->chgCData(oldp+95,((0xffU & (vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                                          >> 0x10U))),8);
        bufp->chgCData(oldp+96,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg),8);
        bufp->chgBit(oldp+97,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_empty));
        bufp->chgBit(oldp+98,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_full));
        bufp->chgCData(oldp+99,((vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg 
                                 >> 0x18U)),8);
        bufp->chgCData(oldp+100,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg),8);
        bufp->chgBit(oldp+101,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_empty));
        bufp->chgBit(oldp+102,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_full));
        bufp->chgCData(oldp+103,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw),8);
        bufp->chgCData(oldp+104,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0_io_interconnect_leftIn),8);
        bufp->chgCData(oldp+105,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg),8);
        bufp->chgCData(oldp+106,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg),8);
        bufp->chgCData(oldp+107,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw),8);
        bufp->chgCData(oldp+108,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg),8);
        bufp->chgCData(oldp+109,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg),8);
        bufp->chgCData(oldp+110,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw),8);
        bufp->chgCData(oldp+111,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg),8);
        bufp->chgCData(oldp+112,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg),8);
        bufp->chgCData(oldp+113,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw),8);
        bufp->chgCData(oldp+114,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg),8);
        bufp->chgCData(oldp+115,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg),8);
        bufp->chgCData(oldp+116,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0_io_interconnect_leftIn),8);
        bufp->chgCData(oldp+117,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg),8);
        bufp->chgCData(oldp+118,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg),8);
        bufp->chgCData(oldp+119,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg),8);
        bufp->chgCData(oldp+120,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg),8);
        bufp->chgCData(oldp+121,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg),8);
        bufp->chgCData(oldp+122,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg),8);
        bufp->chgCData(oldp+123,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg),8);
        bufp->chgCData(oldp+124,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg),8);
        bufp->chgCData(oldp+125,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0_io_interconnect_leftIn),8);
        bufp->chgCData(oldp+126,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg),8);
        bufp->chgCData(oldp+127,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg),8);
        bufp->chgCData(oldp+128,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg),8);
        bufp->chgCData(oldp+129,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg),8);
        bufp->chgCData(oldp+130,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg),8);
        bufp->chgCData(oldp+131,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg),8);
        bufp->chgCData(oldp+132,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg),8);
        bufp->chgCData(oldp+133,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg),8);
        bufp->chgCData(oldp+134,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0_io_interconnect_leftIn),8);
        bufp->chgCData(oldp+135,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg),8);
        bufp->chgCData(oldp+136,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg),8);
        bufp->chgCData(oldp+137,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg),8);
        bufp->chgCData(oldp+138,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg),8);
        bufp->chgCData(oldp+139,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg),8);
        bufp->chgCData(oldp+140,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg),8);
        bufp->chgCData(oldp+141,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg),8);
        bufp->chgCData(oldp+142,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg),8);
        bufp->chgBit(oldp+143,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0));
        bufp->chgBit(oldp+144,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1));
        bufp->chgBit(oldp+145,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2));
        bufp->chgBit(oldp+146,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3));
        bufp->chgBit(oldp+147,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0));
        bufp->chgBit(oldp+148,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1));
        bufp->chgBit(oldp+149,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2));
        bufp->chgBit(oldp+150,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3));
        bufp->chgCData(oldp+151,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[0]),8);
        bufp->chgCData(oldp+152,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[1]),8);
        bufp->chgCData(oldp+153,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[2]),8);
        bufp->chgCData(oldp+154,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[3]),8);
        bufp->chgCData(oldp+155,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[4]),8);
        bufp->chgCData(oldp+156,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[5]),8);
        bufp->chgCData(oldp+157,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[6]),8);
        bufp->chgCData(oldp+158,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[7]),8);
        bufp->chgBit(oldp+159,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3))));
        bufp->chgCData(oldp+160,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr),3);
        bufp->chgCData(oldp+161,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr]),8);
        bufp->chgCData(oldp+162,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr),3);
        bufp->chgCData(oldp+163,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count),4);
        bufp->chgCData(oldp+164,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[0]),8);
        bufp->chgCData(oldp+165,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[1]),8);
        bufp->chgCData(oldp+166,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[2]),8);
        bufp->chgCData(oldp+167,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[3]),8);
        bufp->chgCData(oldp+168,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[4]),8);
        bufp->chgCData(oldp+169,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[5]),8);
        bufp->chgCData(oldp+170,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[6]),8);
        bufp->chgCData(oldp+171,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[7]),8);
        bufp->chgBit(oldp+172,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3))));
        bufp->chgCData(oldp+173,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr),3);
        bufp->chgCData(oldp+174,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr]),8);
        bufp->chgCData(oldp+175,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr),3);
        bufp->chgCData(oldp+176,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count),4);
        bufp->chgCData(oldp+177,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[0]),8);
        bufp->chgCData(oldp+178,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[1]),8);
        bufp->chgCData(oldp+179,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[2]),8);
        bufp->chgCData(oldp+180,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[3]),8);
        bufp->chgCData(oldp+181,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[4]),8);
        bufp->chgCData(oldp+182,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[5]),8);
        bufp->chgCData(oldp+183,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[6]),8);
        bufp->chgCData(oldp+184,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[7]),8);
        bufp->chgBit(oldp+185,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3))));
        bufp->chgCData(oldp+186,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr),3);
        bufp->chgCData(oldp+187,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr]),8);
        bufp->chgCData(oldp+188,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr),3);
        bufp->chgCData(oldp+189,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count),4);
        bufp->chgCData(oldp+190,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[0]),8);
        bufp->chgCData(oldp+191,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[1]),8);
        bufp->chgCData(oldp+192,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[2]),8);
        bufp->chgCData(oldp+193,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[3]),8);
        bufp->chgCData(oldp+194,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[4]),8);
        bufp->chgCData(oldp+195,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[5]),8);
        bufp->chgCData(oldp+196,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[6]),8);
        bufp->chgCData(oldp+197,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[7]),8);
        bufp->chgBit(oldp+198,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3))));
        bufp->chgCData(oldp+199,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr),3);
        bufp->chgCData(oldp+200,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr]),8);
        bufp->chgCData(oldp+201,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr),3);
        bufp->chgCData(oldp+202,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count),4);
        bufp->chgCData(oldp+203,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[0]),8);
        bufp->chgCData(oldp+204,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[1]),8);
        bufp->chgCData(oldp+205,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[2]),8);
        bufp->chgCData(oldp+206,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[3]),8);
        bufp->chgCData(oldp+207,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[4]),8);
        bufp->chgCData(oldp+208,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[5]),8);
        bufp->chgCData(oldp+209,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[6]),8);
        bufp->chgCData(oldp+210,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[7]),8);
        bufp->chgBit(oldp+211,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3))));
        bufp->chgCData(oldp+212,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr),3);
        bufp->chgCData(oldp+213,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr]),8);
        bufp->chgCData(oldp+214,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr),3);
        bufp->chgCData(oldp+215,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count),4);
        bufp->chgCData(oldp+216,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[0]),8);
        bufp->chgCData(oldp+217,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[1]),8);
        bufp->chgCData(oldp+218,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[2]),8);
        bufp->chgCData(oldp+219,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[3]),8);
        bufp->chgCData(oldp+220,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[4]),8);
        bufp->chgCData(oldp+221,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[5]),8);
        bufp->chgCData(oldp+222,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[6]),8);
        bufp->chgCData(oldp+223,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[7]),8);
        bufp->chgBit(oldp+224,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3))));
        bufp->chgCData(oldp+225,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr),3);
        bufp->chgCData(oldp+226,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr]),8);
        bufp->chgCData(oldp+227,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr),3);
        bufp->chgCData(oldp+228,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count),4);
        bufp->chgCData(oldp+229,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[0]),8);
        bufp->chgCData(oldp+230,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[1]),8);
        bufp->chgCData(oldp+231,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[2]),8);
        bufp->chgCData(oldp+232,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[3]),8);
        bufp->chgCData(oldp+233,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[4]),8);
        bufp->chgCData(oldp+234,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[5]),8);
        bufp->chgCData(oldp+235,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[6]),8);
        bufp->chgCData(oldp+236,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[7]),8);
        bufp->chgBit(oldp+237,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3))));
        bufp->chgCData(oldp+238,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr),3);
        bufp->chgCData(oldp+239,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr]),8);
        bufp->chgCData(oldp+240,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr),3);
        bufp->chgCData(oldp+241,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count),4);
        bufp->chgCData(oldp+242,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[0]),8);
        bufp->chgCData(oldp+243,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[1]),8);
        bufp->chgCData(oldp+244,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[2]),8);
        bufp->chgCData(oldp+245,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[3]),8);
        bufp->chgCData(oldp+246,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[4]),8);
        bufp->chgCData(oldp+247,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[5]),8);
        bufp->chgCData(oldp+248,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[6]),8);
        bufp->chgCData(oldp+249,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[7]),8);
        bufp->chgBit(oldp+250,(((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg)) 
                                & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3))));
        bufp->chgCData(oldp+251,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr),3);
        bufp->chgCData(oldp+252,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer
                                 [vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr]),8);
        bufp->chgCData(oldp+253,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr),3);
        bufp->chgCData(oldp+254,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count),4);
        bufp->chgBit(oldp+255,(((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) 
                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg) 
                                   >> 7U))));
        bufp->chgCData(oldp+256,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+257,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__activationExt),32);
        bufp->chgCData(oldp+258,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift),7);
        bufp->chgCData(oldp+259,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__clampedShift),7);
        bufp->chgWData(oldp+260,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_2, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue);
        if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) 
             & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg) 
                >> 7U))) {
            __Vtemp_5[0U] = __Vtemp_2[0U];
            __Vtemp_5[1U] = __Vtemp_2[1U];
            __Vtemp_5[2U] = __Vtemp_2[2U];
            __Vtemp_5[3U] = __Vtemp_2[3U];
            __Vtemp_5[4U] = (0x7fffffffU & __Vtemp_2[4U]);
        } else {
            __Vtemp_5[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[0U];
            __Vtemp_5[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[1U];
            __Vtemp_5[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[2U];
            __Vtemp_5[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[3U];
            __Vtemp_5[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+265,(__Vtemp_5),159);
        bufp->chgBit(oldp+270,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw))));
        VL_NEGATE_W(5, __Vtemp_8, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw))) {
            __Vtemp_13[0U] = 0U;
            __Vtemp_13[1U] = 0U;
            __Vtemp_13[2U] = 0U;
            __Vtemp_13[3U] = 0U;
            __Vtemp_13[4U] = 0U;
        } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) 
                    & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg) 
                       >> 7U))) {
            __Vtemp_13[0U] = __Vtemp_8[0U];
            __Vtemp_13[1U] = __Vtemp_8[1U];
            __Vtemp_13[2U] = __Vtemp_8[2U];
            __Vtemp_13[3U] = __Vtemp_8[3U];
            __Vtemp_13[4U] = (0x7fffffffU & __Vtemp_8[4U]);
        } else {
            __Vtemp_13[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[0U];
            __Vtemp_13[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[1U];
            __Vtemp_13[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[2U];
            __Vtemp_13[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[3U];
            __Vtemp_13[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+271,(__Vtemp_13),159);
        bufp->chgBit(oldp+276,(((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) 
                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg) 
                                   >> 7U))));
        bufp->chgCData(oldp+277,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+278,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__activationExt),32);
        bufp->chgCData(oldp+279,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift),7);
        bufp->chgCData(oldp+280,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__clampedShift),7);
        bufp->chgWData(oldp+281,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_15, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue);
        if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) 
             & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg) 
                >> 7U))) {
            __Vtemp_18[0U] = __Vtemp_15[0U];
            __Vtemp_18[1U] = __Vtemp_15[1U];
            __Vtemp_18[2U] = __Vtemp_15[2U];
            __Vtemp_18[3U] = __Vtemp_15[3U];
            __Vtemp_18[4U] = (0x7fffffffU & __Vtemp_15[4U]);
        } else {
            __Vtemp_18[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[0U];
            __Vtemp_18[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[1U];
            __Vtemp_18[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[2U];
            __Vtemp_18[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[3U];
            __Vtemp_18[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+286,(__Vtemp_18),159);
        bufp->chgBit(oldp+291,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw))));
        VL_NEGATE_W(5, __Vtemp_21, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw))) {
            __Vtemp_26[0U] = 0U;
            __Vtemp_26[1U] = 0U;
            __Vtemp_26[2U] = 0U;
            __Vtemp_26[3U] = 0U;
            __Vtemp_26[4U] = 0U;
        } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) 
                    & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg) 
                       >> 7U))) {
            __Vtemp_26[0U] = __Vtemp_21[0U];
            __Vtemp_26[1U] = __Vtemp_21[1U];
            __Vtemp_26[2U] = __Vtemp_21[2U];
            __Vtemp_26[3U] = __Vtemp_21[3U];
            __Vtemp_26[4U] = (0x7fffffffU & __Vtemp_21[4U]);
        } else {
            __Vtemp_26[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[0U];
            __Vtemp_26[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[1U];
            __Vtemp_26[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[2U];
            __Vtemp_26[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[3U];
            __Vtemp_26[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+292,(__Vtemp_26),159);
        bufp->chgBit(oldp+297,(((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) 
                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg) 
                                   >> 7U))));
        bufp->chgCData(oldp+298,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+299,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__activationExt),32);
        bufp->chgCData(oldp+300,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift),7);
        bufp->chgCData(oldp+301,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__clampedShift),7);
        bufp->chgWData(oldp+302,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_28, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue);
        if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) 
             & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg) 
                >> 7U))) {
            __Vtemp_31[0U] = __Vtemp_28[0U];
            __Vtemp_31[1U] = __Vtemp_28[1U];
            __Vtemp_31[2U] = __Vtemp_28[2U];
            __Vtemp_31[3U] = __Vtemp_28[3U];
            __Vtemp_31[4U] = (0x7fffffffU & __Vtemp_28[4U]);
        } else {
            __Vtemp_31[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[0U];
            __Vtemp_31[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[1U];
            __Vtemp_31[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[2U];
            __Vtemp_31[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[3U];
            __Vtemp_31[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+307,(__Vtemp_31),159);
        bufp->chgBit(oldp+312,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw))));
        VL_NEGATE_W(5, __Vtemp_34, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw))) {
            __Vtemp_39[0U] = 0U;
            __Vtemp_39[1U] = 0U;
            __Vtemp_39[2U] = 0U;
            __Vtemp_39[3U] = 0U;
            __Vtemp_39[4U] = 0U;
        } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) 
                    & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg) 
                       >> 7U))) {
            __Vtemp_39[0U] = __Vtemp_34[0U];
            __Vtemp_39[1U] = __Vtemp_34[1U];
            __Vtemp_39[2U] = __Vtemp_34[2U];
            __Vtemp_39[3U] = __Vtemp_34[3U];
            __Vtemp_39[4U] = (0x7fffffffU & __Vtemp_34[4U]);
        } else {
            __Vtemp_39[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[0U];
            __Vtemp_39[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[1U];
            __Vtemp_39[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[2U];
            __Vtemp_39[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[3U];
            __Vtemp_39[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+313,(__Vtemp_39),159);
        bufp->chgBit(oldp+318,(((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) 
                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg) 
                                   >> 7U))));
        bufp->chgCData(oldp+319,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+320,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__activationExt),32);
        bufp->chgCData(oldp+321,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift),7);
        bufp->chgCData(oldp+322,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__clampedShift),7);
        bufp->chgWData(oldp+323,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_41, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue);
        if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) 
             & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg) 
                >> 7U))) {
            __Vtemp_44[0U] = __Vtemp_41[0U];
            __Vtemp_44[1U] = __Vtemp_41[1U];
            __Vtemp_44[2U] = __Vtemp_41[2U];
            __Vtemp_44[3U] = __Vtemp_41[3U];
            __Vtemp_44[4U] = (0x7fffffffU & __Vtemp_41[4U]);
        } else {
            __Vtemp_44[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[0U];
            __Vtemp_44[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[1U];
            __Vtemp_44[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[2U];
            __Vtemp_44[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[3U];
            __Vtemp_44[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+328,(__Vtemp_44),159);
        bufp->chgBit(oldp+333,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw))));
        VL_NEGATE_W(5, __Vtemp_47, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw))) {
            __Vtemp_52[0U] = 0U;
            __Vtemp_52[1U] = 0U;
            __Vtemp_52[2U] = 0U;
            __Vtemp_52[3U] = 0U;
            __Vtemp_52[4U] = 0U;
        } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) 
                    & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg) 
                       >> 7U))) {
            __Vtemp_52[0U] = __Vtemp_47[0U];
            __Vtemp_52[1U] = __Vtemp_47[1U];
            __Vtemp_52[2U] = __Vtemp_47[2U];
            __Vtemp_52[3U] = __Vtemp_47[3U];
            __Vtemp_52[4U] = (0x7fffffffU & __Vtemp_47[4U]);
        } else {
            __Vtemp_52[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[0U];
            __Vtemp_52[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[1U];
            __Vtemp_52[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[2U];
            __Vtemp_52[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[3U];
            __Vtemp_52[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+334,(__Vtemp_52),159);
        bufp->chgBit(oldp+339,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+340,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+341,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__activationExt),32);
        bufp->chgCData(oldp+342,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift),7);
        bufp->chgCData(oldp+343,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__clampedShift),7);
        bufp->chgWData(oldp+344,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_54, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))) {
            __Vtemp_57[0U] = __Vtemp_54[0U];
            __Vtemp_57[1U] = __Vtemp_54[1U];
            __Vtemp_57[2U] = __Vtemp_54[2U];
            __Vtemp_57[3U] = __Vtemp_54[3U];
            __Vtemp_57[4U] = (0x7fffffffU & __Vtemp_54[4U]);
        } else {
            __Vtemp_57[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[0U];
            __Vtemp_57[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[1U];
            __Vtemp_57[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[2U];
            __Vtemp_57[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[3U];
            __Vtemp_57[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+349,(__Vtemp_57),159);
        bufp->chgBit(oldp+354,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_60, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))) {
            __Vtemp_65[0U] = 0U;
            __Vtemp_65[1U] = 0U;
            __Vtemp_65[2U] = 0U;
            __Vtemp_65[3U] = 0U;
            __Vtemp_65[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))) {
            __Vtemp_65[0U] = __Vtemp_60[0U];
            __Vtemp_65[1U] = __Vtemp_60[1U];
            __Vtemp_65[2U] = __Vtemp_60[2U];
            __Vtemp_65[3U] = __Vtemp_60[3U];
            __Vtemp_65[4U] = (0x7fffffffU & __Vtemp_60[4U]);
        } else {
            __Vtemp_65[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[0U];
            __Vtemp_65[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[1U];
            __Vtemp_65[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[2U];
            __Vtemp_65[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[3U];
            __Vtemp_65[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+355,(__Vtemp_65),159);
        bufp->chgBit(oldp+360,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+361,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+362,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__activationExt),32);
        bufp->chgCData(oldp+363,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift),7);
        bufp->chgCData(oldp+364,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__clampedShift),7);
        bufp->chgWData(oldp+365,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_67, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))) {
            __Vtemp_70[0U] = __Vtemp_67[0U];
            __Vtemp_70[1U] = __Vtemp_67[1U];
            __Vtemp_70[2U] = __Vtemp_67[2U];
            __Vtemp_70[3U] = __Vtemp_67[3U];
            __Vtemp_70[4U] = (0x7fffffffU & __Vtemp_67[4U]);
        } else {
            __Vtemp_70[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[0U];
            __Vtemp_70[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[1U];
            __Vtemp_70[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[2U];
            __Vtemp_70[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[3U];
            __Vtemp_70[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+370,(__Vtemp_70),159);
        bufp->chgBit(oldp+375,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_73, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))) {
            __Vtemp_78[0U] = 0U;
            __Vtemp_78[1U] = 0U;
            __Vtemp_78[2U] = 0U;
            __Vtemp_78[3U] = 0U;
            __Vtemp_78[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))) {
            __Vtemp_78[0U] = __Vtemp_73[0U];
            __Vtemp_78[1U] = __Vtemp_73[1U];
            __Vtemp_78[2U] = __Vtemp_73[2U];
            __Vtemp_78[3U] = __Vtemp_73[3U];
            __Vtemp_78[4U] = (0x7fffffffU & __Vtemp_73[4U]);
        } else {
            __Vtemp_78[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[0U];
            __Vtemp_78[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[1U];
            __Vtemp_78[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[2U];
            __Vtemp_78[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[3U];
            __Vtemp_78[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+376,(__Vtemp_78),159);
        bufp->chgBit(oldp+381,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+382,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+383,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__activationExt),32);
        bufp->chgCData(oldp+384,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift),7);
        bufp->chgCData(oldp+385,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__clampedShift),7);
        bufp->chgWData(oldp+386,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_80, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))) {
            __Vtemp_83[0U] = __Vtemp_80[0U];
            __Vtemp_83[1U] = __Vtemp_80[1U];
            __Vtemp_83[2U] = __Vtemp_80[2U];
            __Vtemp_83[3U] = __Vtemp_80[3U];
            __Vtemp_83[4U] = (0x7fffffffU & __Vtemp_80[4U]);
        } else {
            __Vtemp_83[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[0U];
            __Vtemp_83[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[1U];
            __Vtemp_83[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[2U];
            __Vtemp_83[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[3U];
            __Vtemp_83[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+391,(__Vtemp_83),159);
        bufp->chgBit(oldp+396,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_86, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))) {
            __Vtemp_91[0U] = 0U;
            __Vtemp_91[1U] = 0U;
            __Vtemp_91[2U] = 0U;
            __Vtemp_91[3U] = 0U;
            __Vtemp_91[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))) {
            __Vtemp_91[0U] = __Vtemp_86[0U];
            __Vtemp_91[1U] = __Vtemp_86[1U];
            __Vtemp_91[2U] = __Vtemp_86[2U];
            __Vtemp_91[3U] = __Vtemp_86[3U];
            __Vtemp_91[4U] = (0x7fffffffU & __Vtemp_86[4U]);
        } else {
            __Vtemp_91[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[0U];
            __Vtemp_91[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[1U];
            __Vtemp_91[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[2U];
            __Vtemp_91[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[3U];
            __Vtemp_91[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+397,(__Vtemp_91),159);
        bufp->chgBit(oldp+402,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+403,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+404,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__activationExt),32);
        bufp->chgCData(oldp+405,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift),7);
        bufp->chgCData(oldp+406,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__clampedShift),7);
        bufp->chgWData(oldp+407,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_93, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))) {
            __Vtemp_96[0U] = __Vtemp_93[0U];
            __Vtemp_96[1U] = __Vtemp_93[1U];
            __Vtemp_96[2U] = __Vtemp_93[2U];
            __Vtemp_96[3U] = __Vtemp_93[3U];
            __Vtemp_96[4U] = (0x7fffffffU & __Vtemp_93[4U]);
        } else {
            __Vtemp_96[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[0U];
            __Vtemp_96[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[1U];
            __Vtemp_96[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[2U];
            __Vtemp_96[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[3U];
            __Vtemp_96[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+412,(__Vtemp_96),159);
        bufp->chgBit(oldp+417,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_99, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))) {
            __Vtemp_104[0U] = 0U;
            __Vtemp_104[1U] = 0U;
            __Vtemp_104[2U] = 0U;
            __Vtemp_104[3U] = 0U;
            __Vtemp_104[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))) {
            __Vtemp_104[0U] = __Vtemp_99[0U];
            __Vtemp_104[1U] = __Vtemp_99[1U];
            __Vtemp_104[2U] = __Vtemp_99[2U];
            __Vtemp_104[3U] = __Vtemp_99[3U];
            __Vtemp_104[4U] = (0x7fffffffU & __Vtemp_99[4U]);
        } else {
            __Vtemp_104[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[0U];
            __Vtemp_104[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[1U];
            __Vtemp_104[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[2U];
            __Vtemp_104[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[3U];
            __Vtemp_104[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+418,(__Vtemp_104),159);
        bufp->chgBit(oldp+423,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+424,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+425,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__activationExt),32);
        bufp->chgCData(oldp+426,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift),7);
        bufp->chgCData(oldp+427,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__clampedShift),7);
        bufp->chgWData(oldp+428,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_106, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))) {
            __Vtemp_109[0U] = __Vtemp_106[0U];
            __Vtemp_109[1U] = __Vtemp_106[1U];
            __Vtemp_109[2U] = __Vtemp_106[2U];
            __Vtemp_109[3U] = __Vtemp_106[3U];
            __Vtemp_109[4U] = (0x7fffffffU & __Vtemp_106[4U]);
        } else {
            __Vtemp_109[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[0U];
            __Vtemp_109[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[1U];
            __Vtemp_109[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[2U];
            __Vtemp_109[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[3U];
            __Vtemp_109[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+433,(__Vtemp_109),159);
        bufp->chgBit(oldp+438,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_112, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))) {
            __Vtemp_117[0U] = 0U;
            __Vtemp_117[1U] = 0U;
            __Vtemp_117[2U] = 0U;
            __Vtemp_117[3U] = 0U;
            __Vtemp_117[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))) {
            __Vtemp_117[0U] = __Vtemp_112[0U];
            __Vtemp_117[1U] = __Vtemp_112[1U];
            __Vtemp_117[2U] = __Vtemp_112[2U];
            __Vtemp_117[3U] = __Vtemp_112[3U];
            __Vtemp_117[4U] = (0x7fffffffU & __Vtemp_112[4U]);
        } else {
            __Vtemp_117[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[0U];
            __Vtemp_117[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[1U];
            __Vtemp_117[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[2U];
            __Vtemp_117[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[3U];
            __Vtemp_117[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+439,(__Vtemp_117),159);
        bufp->chgBit(oldp+444,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+445,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+446,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__activationExt),32);
        bufp->chgCData(oldp+447,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift),7);
        bufp->chgCData(oldp+448,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__clampedShift),7);
        bufp->chgWData(oldp+449,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_119, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))) {
            __Vtemp_122[0U] = __Vtemp_119[0U];
            __Vtemp_122[1U] = __Vtemp_119[1U];
            __Vtemp_122[2U] = __Vtemp_119[2U];
            __Vtemp_122[3U] = __Vtemp_119[3U];
            __Vtemp_122[4U] = (0x7fffffffU & __Vtemp_119[4U]);
        } else {
            __Vtemp_122[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[0U];
            __Vtemp_122[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[1U];
            __Vtemp_122[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[2U];
            __Vtemp_122[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[3U];
            __Vtemp_122[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+454,(__Vtemp_122),159);
        bufp->chgBit(oldp+459,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_125, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))) {
            __Vtemp_130[0U] = 0U;
            __Vtemp_130[1U] = 0U;
            __Vtemp_130[2U] = 0U;
            __Vtemp_130[3U] = 0U;
            __Vtemp_130[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))) {
            __Vtemp_130[0U] = __Vtemp_125[0U];
            __Vtemp_130[1U] = __Vtemp_125[1U];
            __Vtemp_130[2U] = __Vtemp_125[2U];
            __Vtemp_130[3U] = __Vtemp_125[3U];
            __Vtemp_130[4U] = (0x7fffffffU & __Vtemp_125[4U]);
        } else {
            __Vtemp_130[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[0U];
            __Vtemp_130[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[1U];
            __Vtemp_130[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[2U];
            __Vtemp_130[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[3U];
            __Vtemp_130[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+460,(__Vtemp_130),159);
        bufp->chgBit(oldp+465,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+466,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+467,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__activationExt),32);
        bufp->chgCData(oldp+468,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift),7);
        bufp->chgCData(oldp+469,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__clampedShift),7);
        bufp->chgWData(oldp+470,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_132, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))) {
            __Vtemp_135[0U] = __Vtemp_132[0U];
            __Vtemp_135[1U] = __Vtemp_132[1U];
            __Vtemp_135[2U] = __Vtemp_132[2U];
            __Vtemp_135[3U] = __Vtemp_132[3U];
            __Vtemp_135[4U] = (0x7fffffffU & __Vtemp_132[4U]);
        } else {
            __Vtemp_135[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[0U];
            __Vtemp_135[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[1U];
            __Vtemp_135[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[2U];
            __Vtemp_135[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[3U];
            __Vtemp_135[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+475,(__Vtemp_135),159);
        bufp->chgBit(oldp+480,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_138, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))) {
            __Vtemp_143[0U] = 0U;
            __Vtemp_143[1U] = 0U;
            __Vtemp_143[2U] = 0U;
            __Vtemp_143[3U] = 0U;
            __Vtemp_143[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))) {
            __Vtemp_143[0U] = __Vtemp_138[0U];
            __Vtemp_143[1U] = __Vtemp_138[1U];
            __Vtemp_143[2U] = __Vtemp_138[2U];
            __Vtemp_143[3U] = __Vtemp_138[3U];
            __Vtemp_143[4U] = (0x7fffffffU & __Vtemp_138[4U]);
        } else {
            __Vtemp_143[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[0U];
            __Vtemp_143[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[1U];
            __Vtemp_143[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[2U];
            __Vtemp_143[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[3U];
            __Vtemp_143[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+481,(__Vtemp_143),159);
        bufp->chgBit(oldp+486,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+487,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+488,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__activationExt),32);
        bufp->chgCData(oldp+489,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift),7);
        bufp->chgCData(oldp+490,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__clampedShift),7);
        bufp->chgWData(oldp+491,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_145, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))) {
            __Vtemp_148[0U] = __Vtemp_145[0U];
            __Vtemp_148[1U] = __Vtemp_145[1U];
            __Vtemp_148[2U] = __Vtemp_145[2U];
            __Vtemp_148[3U] = __Vtemp_145[3U];
            __Vtemp_148[4U] = (0x7fffffffU & __Vtemp_145[4U]);
        } else {
            __Vtemp_148[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[0U];
            __Vtemp_148[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[1U];
            __Vtemp_148[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[2U];
            __Vtemp_148[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[3U];
            __Vtemp_148[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+496,(__Vtemp_148),159);
        bufp->chgBit(oldp+501,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_151, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))) {
            __Vtemp_156[0U] = 0U;
            __Vtemp_156[1U] = 0U;
            __Vtemp_156[2U] = 0U;
            __Vtemp_156[3U] = 0U;
            __Vtemp_156[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))) {
            __Vtemp_156[0U] = __Vtemp_151[0U];
            __Vtemp_156[1U] = __Vtemp_151[1U];
            __Vtemp_156[2U] = __Vtemp_151[2U];
            __Vtemp_156[3U] = __Vtemp_151[3U];
            __Vtemp_156[4U] = (0x7fffffffU & __Vtemp_151[4U]);
        } else {
            __Vtemp_156[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[0U];
            __Vtemp_156[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[1U];
            __Vtemp_156[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[2U];
            __Vtemp_156[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[3U];
            __Vtemp_156[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+502,(__Vtemp_156),159);
        bufp->chgBit(oldp+507,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+508,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+509,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__activationExt),32);
        bufp->chgCData(oldp+510,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift),7);
        bufp->chgCData(oldp+511,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__clampedShift),7);
        bufp->chgWData(oldp+512,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_158, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))) {
            __Vtemp_161[0U] = __Vtemp_158[0U];
            __Vtemp_161[1U] = __Vtemp_158[1U];
            __Vtemp_161[2U] = __Vtemp_158[2U];
            __Vtemp_161[3U] = __Vtemp_158[3U];
            __Vtemp_161[4U] = (0x7fffffffU & __Vtemp_158[4U]);
        } else {
            __Vtemp_161[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[0U];
            __Vtemp_161[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[1U];
            __Vtemp_161[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[2U];
            __Vtemp_161[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[3U];
            __Vtemp_161[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+517,(__Vtemp_161),159);
        bufp->chgBit(oldp+522,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_164, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))) {
            __Vtemp_169[0U] = 0U;
            __Vtemp_169[1U] = 0U;
            __Vtemp_169[2U] = 0U;
            __Vtemp_169[3U] = 0U;
            __Vtemp_169[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))) {
            __Vtemp_169[0U] = __Vtemp_164[0U];
            __Vtemp_169[1U] = __Vtemp_164[1U];
            __Vtemp_169[2U] = __Vtemp_164[2U];
            __Vtemp_169[3U] = __Vtemp_164[3U];
            __Vtemp_169[4U] = (0x7fffffffU & __Vtemp_164[4U]);
        } else {
            __Vtemp_169[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[0U];
            __Vtemp_169[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[1U];
            __Vtemp_169[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[2U];
            __Vtemp_169[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[3U];
            __Vtemp_169[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+523,(__Vtemp_169),159);
        bufp->chgBit(oldp+528,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+529,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+530,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__activationExt),32);
        bufp->chgCData(oldp+531,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift),7);
        bufp->chgCData(oldp+532,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__clampedShift),7);
        bufp->chgWData(oldp+533,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_171, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))) {
            __Vtemp_174[0U] = __Vtemp_171[0U];
            __Vtemp_174[1U] = __Vtemp_171[1U];
            __Vtemp_174[2U] = __Vtemp_171[2U];
            __Vtemp_174[3U] = __Vtemp_171[3U];
            __Vtemp_174[4U] = (0x7fffffffU & __Vtemp_171[4U]);
        } else {
            __Vtemp_174[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[0U];
            __Vtemp_174[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[1U];
            __Vtemp_174[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[2U];
            __Vtemp_174[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[3U];
            __Vtemp_174[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+538,(__Vtemp_174),159);
        bufp->chgBit(oldp+543,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_177, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))) {
            __Vtemp_182[0U] = 0U;
            __Vtemp_182[1U] = 0U;
            __Vtemp_182[2U] = 0U;
            __Vtemp_182[3U] = 0U;
            __Vtemp_182[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))) {
            __Vtemp_182[0U] = __Vtemp_177[0U];
            __Vtemp_182[1U] = __Vtemp_177[1U];
            __Vtemp_182[2U] = __Vtemp_177[2U];
            __Vtemp_182[3U] = __Vtemp_177[3U];
            __Vtemp_182[4U] = (0x7fffffffU & __Vtemp_177[4U]);
        } else {
            __Vtemp_182[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[0U];
            __Vtemp_182[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[1U];
            __Vtemp_182[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[2U];
            __Vtemp_182[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[3U];
            __Vtemp_182[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+544,(__Vtemp_182),159);
        bufp->chgBit(oldp+549,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+550,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+551,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__activationExt),32);
        bufp->chgCData(oldp+552,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift),7);
        bufp->chgCData(oldp+553,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__clampedShift),7);
        bufp->chgWData(oldp+554,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_184, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))) {
            __Vtemp_187[0U] = __Vtemp_184[0U];
            __Vtemp_187[1U] = __Vtemp_184[1U];
            __Vtemp_187[2U] = __Vtemp_184[2U];
            __Vtemp_187[3U] = __Vtemp_184[3U];
            __Vtemp_187[4U] = (0x7fffffffU & __Vtemp_184[4U]);
        } else {
            __Vtemp_187[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[0U];
            __Vtemp_187[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[1U];
            __Vtemp_187[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[2U];
            __Vtemp_187[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[3U];
            __Vtemp_187[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+559,(__Vtemp_187),159);
        bufp->chgBit(oldp+564,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_190, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))) {
            __Vtemp_195[0U] = 0U;
            __Vtemp_195[1U] = 0U;
            __Vtemp_195[2U] = 0U;
            __Vtemp_195[3U] = 0U;
            __Vtemp_195[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))) {
            __Vtemp_195[0U] = __Vtemp_190[0U];
            __Vtemp_195[1U] = __Vtemp_190[1U];
            __Vtemp_195[2U] = __Vtemp_190[2U];
            __Vtemp_195[3U] = __Vtemp_190[3U];
            __Vtemp_195[4U] = (0x7fffffffU & __Vtemp_190[4U]);
        } else {
            __Vtemp_195[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[0U];
            __Vtemp_195[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[1U];
            __Vtemp_195[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[2U];
            __Vtemp_195[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[3U];
            __Vtemp_195[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+565,(__Vtemp_195),159);
        bufp->chgBit(oldp+570,((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                      >> 7U))));
        bufp->chgCData(oldp+571,((0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                           - (IData)(0x40U)))),7);
        bufp->chgIData(oldp+572,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__activationExt),32);
        bufp->chgCData(oldp+573,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift),7);
        bufp->chgCData(oldp+574,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__clampedShift),7);
        bufp->chgWData(oldp+575,(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue),159);
        VL_NEGATE_W(5, __Vtemp_197, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue);
        if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))) {
            __Vtemp_200[0U] = __Vtemp_197[0U];
            __Vtemp_200[1U] = __Vtemp_197[1U];
            __Vtemp_200[2U] = __Vtemp_197[2U];
            __Vtemp_200[3U] = __Vtemp_197[3U];
            __Vtemp_200[4U] = (0x7fffffffU & __Vtemp_197[4U]);
        } else {
            __Vtemp_200[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[0U];
            __Vtemp_200[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[1U];
            __Vtemp_200[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[2U];
            __Vtemp_200[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[3U];
            __Vtemp_200[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+580,(__Vtemp_200),159);
        bufp->chgBit(oldp+585,((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))));
        VL_NEGATE_W(5, __Vtemp_203, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue);
        if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))) {
            __Vtemp_208[0U] = 0U;
            __Vtemp_208[1U] = 0U;
            __Vtemp_208[2U] = 0U;
            __Vtemp_208[3U] = 0U;
            __Vtemp_208[4U] = 0U;
        } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))) {
            __Vtemp_208[0U] = __Vtemp_203[0U];
            __Vtemp_208[1U] = __Vtemp_203[1U];
            __Vtemp_208[2U] = __Vtemp_203[2U];
            __Vtemp_208[3U] = __Vtemp_203[3U];
            __Vtemp_208[4U] = (0x7fffffffU & __Vtemp_203[4U]);
        } else {
            __Vtemp_208[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[0U];
            __Vtemp_208[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[1U];
            __Vtemp_208[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[2U];
            __Vtemp_208[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[3U];
            __Vtemp_208[4U] = (0x7fffffffU & vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[4U]);
        }
        bufp->chgWData(oldp+586,(__Vtemp_208),159);
    }
    bufp->chgBit(oldp+591,(vlSelf->clock));
    bufp->chgBit(oldp+592,(vlSelf->reset));
    bufp->chgBit(oldp+593,(vlSelf->io_start));
    bufp->chgSData(oldp+594,(vlSelf->io_m),16);
    bufp->chgSData(oldp+595,(vlSelf->io_k),16);
    bufp->chgSData(oldp+596,(vlSelf->io_n),16);
    bufp->chgBit(oldp+597,(vlSelf->io_done));
    bufp->chgBit(oldp+598,(vlSelf->io_testMode));
    bufp->chgBit(oldp+599,(vlSelf->io_bufA_wrEn));
    bufp->chgCData(oldp+600,(vlSelf->io_bufA_addr),8);
    bufp->chgIData(oldp+601,(vlSelf->io_bufA_wrData),32);
    bufp->chgIData(oldp+602,(vlSelf->io_bufA_rdData),32);
    bufp->chgBit(oldp+603,(vlSelf->io_bufB_wrEn));
    bufp->chgCData(oldp+604,(vlSelf->io_bufB_addr),8);
    bufp->chgIData(oldp+605,(vlSelf->io_bufB_wrData),32);
    bufp->chgIData(oldp+606,(vlSelf->io_bufB_rdData),32);
    bufp->chgBit(oldp+607,(vlSelf->io_bufC_wrEn));
    bufp->chgCData(oldp+608,(vlSelf->io_bufC_addr),8);
    bufp->chgQData(oldp+609,(vlSelf->io_bufC_wrData),64);
    bufp->chgQData(oldp+611,(vlSelf->io_bufC_rdData),64);
    bufp->chgIData(oldp+613,(((IData)(vlSelf->io_testMode)
                               ? vlSelf->io_bufA_wrData
                               : 0U)),32);
    bufp->chgIData(oldp+614,(((IData)(vlSelf->io_testMode)
                               ? vlSelf->io_bufB_wrData
                               : 0U)),32);
    bufp->chgQData(oldp+615,(((IData)(vlSelf->io_testMode)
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
    bufp->chgSData(oldp+617,((0x3ffU & (IData)(vlSelf->io_m))),10);
    bufp->chgSData(oldp+618,((0x3ffU & (IData)(vlSelf->io_k))),10);
    bufp->chgSData(oldp+619,((0x3ffU & (IData)(vlSelf->io_n))),10);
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
