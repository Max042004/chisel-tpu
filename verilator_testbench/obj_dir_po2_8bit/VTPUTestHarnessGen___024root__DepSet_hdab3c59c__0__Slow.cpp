// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTPUTestHarnessGen.h for the primary calling header

#include "VTPUTestHarnessGen__pch.h"
#include "VTPUTestHarnessGen___024root.h"

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_static(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_static\n"); );
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_initial(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = vlSelf->clock;
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_final(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__stl(VTPUTestHarnessGen___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VTPUTestHarnessGen___024root___eval_phase__stl(VTPUTestHarnessGen___024root* vlSelf);

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_settle(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            VTPUTestHarnessGen___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../generated_testharness_po2_8bit/TPUTestHarnessGen.v", 1621, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VTPUTestHarnessGen___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__stl(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VTPUTestHarnessGen___024root___stl_sequent__TOP__0(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___stl_sequent__TOP__0\n"); );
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
    VlWide<5>/*159:0*/ __Vtemp_5;
    VlWide<5>/*159:0*/ __Vtemp_6;
    VlWide<5>/*159:0*/ __Vtemp_17;
    VlWide<5>/*159:0*/ __Vtemp_18;
    VlWide<5>/*159:0*/ __Vtemp_29;
    VlWide<5>/*159:0*/ __Vtemp_30;
    VlWide<5>/*159:0*/ __Vtemp_41;
    VlWide<5>/*159:0*/ __Vtemp_42;
    VlWide<5>/*159:0*/ __Vtemp_53;
    VlWide<5>/*159:0*/ __Vtemp_54;
    VlWide<5>/*159:0*/ __Vtemp_65;
    VlWide<5>/*159:0*/ __Vtemp_66;
    VlWide<5>/*159:0*/ __Vtemp_77;
    VlWide<5>/*159:0*/ __Vtemp_78;
    VlWide<5>/*159:0*/ __Vtemp_89;
    VlWide<5>/*159:0*/ __Vtemp_90;
    VlWide<5>/*159:0*/ __Vtemp_101;
    VlWide<5>/*159:0*/ __Vtemp_102;
    VlWide<5>/*159:0*/ __Vtemp_113;
    VlWide<5>/*159:0*/ __Vtemp_114;
    VlWide<5>/*159:0*/ __Vtemp_125;
    VlWide<5>/*159:0*/ __Vtemp_126;
    VlWide<5>/*159:0*/ __Vtemp_137;
    VlWide<5>/*159:0*/ __Vtemp_138;
    VlWide<5>/*159:0*/ __Vtemp_149;
    VlWide<5>/*159:0*/ __Vtemp_151;
    VlWide<5>/*159:0*/ __Vtemp_155;
    VlWide<5>/*159:0*/ __Vtemp_156;
    VlWide<5>/*159:0*/ __Vtemp_161;
    VlWide<5>/*159:0*/ __Vtemp_163;
    VlWide<5>/*159:0*/ __Vtemp_167;
    VlWide<5>/*159:0*/ __Vtemp_168;
    VlWide<5>/*159:0*/ __Vtemp_173;
    VlWide<5>/*159:0*/ __Vtemp_175;
    VlWide<5>/*159:0*/ __Vtemp_179;
    VlWide<5>/*159:0*/ __Vtemp_180;
    VlWide<5>/*159:0*/ __Vtemp_185;
    VlWide<5>/*159:0*/ __Vtemp_187;
    VlWide<5>/*159:0*/ __Vtemp_191;
    VlWide<5>/*159:0*/ __Vtemp_192;
    VlWide<5>/*159:0*/ __Vtemp_197;
    VlWide<5>/*159:0*/ __Vtemp_199;
    VlWide<5>/*159:0*/ __Vtemp_203;
    VlWide<5>/*159:0*/ __Vtemp_204;
    VlWide<5>/*159:0*/ __Vtemp_209;
    VlWide<5>/*159:0*/ __Vtemp_211;
    VlWide<5>/*159:0*/ __Vtemp_215;
    VlWide<5>/*159:0*/ __Vtemp_216;
    VlWide<5>/*159:0*/ __Vtemp_221;
    VlWide<5>/*159:0*/ __Vtemp_223;
    VlWide<5>/*159:0*/ __Vtemp_227;
    VlWide<5>/*159:0*/ __Vtemp_228;
    VlWide<5>/*159:0*/ __Vtemp_233;
    VlWide<5>/*159:0*/ __Vtemp_235;
    VlWide<5>/*159:0*/ __Vtemp_239;
    VlWide<5>/*159:0*/ __Vtemp_240;
    VlWide<5>/*159:0*/ __Vtemp_245;
    VlWide<5>/*159:0*/ __Vtemp_247;
    VlWide<5>/*159:0*/ __Vtemp_251;
    VlWide<5>/*159:0*/ __Vtemp_252;
    VlWide<5>/*159:0*/ __Vtemp_257;
    VlWide<5>/*159:0*/ __Vtemp_259;
    VlWide<5>/*159:0*/ __Vtemp_263;
    VlWide<5>/*159:0*/ __Vtemp_264;
    VlWide<5>/*159:0*/ __Vtemp_269;
    VlWide<5>/*159:0*/ __Vtemp_271;
    VlWide<5>/*159:0*/ __Vtemp_275;
    VlWide<5>/*159:0*/ __Vtemp_276;
    VlWide<5>/*159:0*/ __Vtemp_281;
    VlWide<5>/*159:0*/ __Vtemp_283;
    VlWide<5>/*159:0*/ __Vtemp_287;
    VlWide<5>/*159:0*/ __Vtemp_288;
    VlWide<5>/*159:0*/ __Vtemp_293;
    VlWide<5>/*159:0*/ __Vtemp_294;
    VlWide<5>/*159:0*/ __Vtemp_305;
    VlWide<5>/*159:0*/ __Vtemp_306;
    VlWide<5>/*159:0*/ __Vtemp_317;
    VlWide<5>/*159:0*/ __Vtemp_318;
    VlWide<5>/*159:0*/ __Vtemp_329;
    VlWide<5>/*159:0*/ __Vtemp_330;
    VlWide<5>/*159:0*/ __Vtemp_341;
    VlWide<5>/*159:0*/ __Vtemp_343;
    VlWide<5>/*159:0*/ __Vtemp_347;
    VlWide<5>/*159:0*/ __Vtemp_348;
    VlWide<5>/*159:0*/ __Vtemp_353;
    VlWide<5>/*159:0*/ __Vtemp_355;
    VlWide<5>/*159:0*/ __Vtemp_359;
    VlWide<5>/*159:0*/ __Vtemp_360;
    VlWide<5>/*159:0*/ __Vtemp_365;
    VlWide<5>/*159:0*/ __Vtemp_367;
    VlWide<5>/*159:0*/ __Vtemp_371;
    VlWide<5>/*159:0*/ __Vtemp_372;
    VlWide<5>/*159:0*/ __Vtemp_377;
    VlWide<5>/*159:0*/ __Vtemp_379;
    VlWide<5>/*159:0*/ __Vtemp_383;
    VlWide<5>/*159:0*/ __Vtemp_384;
    // Body
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___wrPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___rdPtr_T_2 
        = (7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_1 
        = (0xfU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count) 
                   - (IData)(1U)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count)));
    vlSelf->io_bufA_rdData = vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg;
    vlSelf->io_bufB_rdData = vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg;
    vlSelf->io_bufC_rdData = vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg;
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
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_full 
        = (((7U & ((IData)(1U) + (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr))) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr)) 
           | ((7U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)) 
              & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr))));
    vlSelf->io_done = (4U == (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__state));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_empty 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr) 
            == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr)) 
           & (0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count)));
    if (vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T 
            = (0x7fU & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg));
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T = 0U;
    }
    if (vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T 
            = (0x7fU & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg));
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T = 0U;
    }
    if (vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T 
            = (0x7fU & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg));
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T = 0U;
    }
    if (vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw 
            = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T 
            = (0x7fU & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg));
    } else {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw = 0U;
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T = 0U;
    }
    TPUTestHarnessGen__DOT__control__DOT____VdfgTmp_h3d7a59c6__0 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
            < (0x3ffU & (IData)(vlSelf->io_k))) & (0U 
                                                   < (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x3ffU & ((IData)(2U) + (IData)(vlSelf->io_k))));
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
    TPUTestHarnessGen__DOT__control__DOT___addrC_T_6 
        = (0x3ffU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC) 
                     + (IData)(vlSelf->io_n)));
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
           == (0x3ffU & ((IData)(7U) + (IData)(vlSelf->io_k))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__activationExt 
        = (((- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                              >> 7U)))) << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead 
        = (((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt) 
            > (0x3ffU & ((IData)(1U) + (IData)(vlSelf->io_k)))) 
           | (1U >= (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt)));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0_io_interconnect_leftIn 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1)
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg)
            : 0U);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0_io_interconnect_leftIn 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2)
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg)
            : 0U);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0_io_interconnect_leftIn 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3)
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg)
            : 0U);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0_io_interconnect_leftIn 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0)
            ? (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg)
            : 0U);
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1) 
           & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg) 
              >> 7U));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2) 
           & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg) 
              >> 7U));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3) 
           & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg) 
              >> 7U));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0) 
           & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg) 
              >> 7U));
    TPUTestHarnessGen__DOT__control__DOT___lastTile_T_5 
        = ((IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol) 
           == (0x3ffU & ((IData)(vlSelf->io_n) - (IData)(1U))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3 
        = ((~ (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_empty)) 
           & (IData)(vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3));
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
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift));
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
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__activationExt 
        = (((- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0))) 
            << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0_io_interconnect_leftIn));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__activationExt 
        = (((- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0))) 
            << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0_io_interconnect_leftIn));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__activationExt 
        = (((- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0))) 
            << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0_io_interconnect_leftIn));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__activationExt 
        = (((- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0))) 
            << 8U) | (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0_io_interconnect_leftIn));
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
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__clampedShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift 
        = (0x7fU & (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                                                 - (IData)(0x40U))))
                     ? ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                        - (IData)(0x40U)) : (- ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                                                - (IData)(0x40U)))));
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__clampedShift 
        = ((0x1fU < (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift))
            ? 0x1fU : (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift));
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
    __Vtemp_5[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__activationExt;
    __Vtemp_5[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                                      >> 7U))));
    __Vtemp_5[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                                      >> 7U))));
    __Vtemp_5[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                                      >> 7U))));
    __Vtemp_5[4U] = (0x7fffffffU & (- (IData)((1U & 
                                               ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg) 
                                                >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_6, __Vtemp_5, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[0U] 
            = __Vtemp_6[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[1U] 
            = __Vtemp_6[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[2U] 
            = __Vtemp_6[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[3U] 
            = __Vtemp_6[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_6[4U]);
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
    __Vtemp_17[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__activationExt;
    __Vtemp_17[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_17[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_17[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_17[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_18, __Vtemp_17, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[0U] 
            = __Vtemp_18[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[1U] 
            = __Vtemp_18[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[2U] 
            = __Vtemp_18[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[3U] 
            = __Vtemp_18[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_18[4U]);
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
    __Vtemp_29[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__activationExt;
    __Vtemp_29[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_29[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_29[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_29[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_30, __Vtemp_29, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[0U] 
            = __Vtemp_30[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[1U] 
            = __Vtemp_30[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[2U] 
            = __Vtemp_30[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[3U] 
            = __Vtemp_30[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_30[4U]);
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
    __Vtemp_41[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__activationExt;
    __Vtemp_41[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_41[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_41[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_41[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_42, __Vtemp_41, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[0U] 
            = __Vtemp_42[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[1U] 
            = __Vtemp_42[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[2U] 
            = __Vtemp_42[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[3U] 
            = __Vtemp_42[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_42[4U]);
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
    __Vtemp_53[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__activationExt;
    __Vtemp_53[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_53[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_53[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_53[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_54, __Vtemp_53, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[0U] 
            = __Vtemp_54[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[1U] 
            = __Vtemp_54[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[2U] 
            = __Vtemp_54[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[3U] 
            = __Vtemp_54[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_54[4U]);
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
    __Vtemp_65[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__activationExt;
    __Vtemp_65[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_65[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_65[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_65[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_66, __Vtemp_65, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[0U] 
            = __Vtemp_66[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[1U] 
            = __Vtemp_66[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[2U] 
            = __Vtemp_66[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[3U] 
            = __Vtemp_66[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_66[4U]);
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
    __Vtemp_77[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__activationExt;
    __Vtemp_77[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_77[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_77[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_77[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_78, __Vtemp_77, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[0U] 
            = __Vtemp_78[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[1U] 
            = __Vtemp_78[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[2U] 
            = __Vtemp_78[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[3U] 
            = __Vtemp_78[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_78[4U]);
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
    __Vtemp_89[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__activationExt;
    __Vtemp_89[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_89[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_89[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                                       >> 7U))));
    __Vtemp_89[4U] = (0x7fffffffU & (- (IData)((1U 
                                                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg) 
                                                   >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_90, __Vtemp_89, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[0U] 
            = __Vtemp_90[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[1U] 
            = __Vtemp_90[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[2U] 
            = __Vtemp_90[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[3U] 
            = __Vtemp_90[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_90[4U]);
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
    __Vtemp_101[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__activationExt;
    __Vtemp_101[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_101[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_101[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_101[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_102, __Vtemp_101, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[0U] 
            = __Vtemp_102[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[1U] 
            = __Vtemp_102[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[2U] 
            = __Vtemp_102[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[3U] 
            = __Vtemp_102[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_102[4U]);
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
    __Vtemp_113[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__activationExt;
    __Vtemp_113[1U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_113[2U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_113[3U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_113[4U] = (0x7fffffffU & (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT____VdfgTmp_h5e019a22__0))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_114, __Vtemp_113, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[0U] 
            = __Vtemp_114[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[1U] 
            = __Vtemp_114[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[2U] 
            = __Vtemp_114[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[3U] 
            = __Vtemp_114[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_114[4U]);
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
    __Vtemp_125[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__activationExt;
    __Vtemp_125[1U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_125[2U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_125[3U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_125[4U] = (0x7fffffffU & (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT____VdfgTmp_h5e019a22__0))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_126, __Vtemp_125, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[0U] 
            = __Vtemp_126[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[1U] 
            = __Vtemp_126[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[2U] 
            = __Vtemp_126[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[3U] 
            = __Vtemp_126[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_126[4U]);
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
    __Vtemp_137[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__activationExt;
    __Vtemp_137[1U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_137[2U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_137[3U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_137[4U] = (0x7fffffffU & (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT____VdfgTmp_h5e019a22__0))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_138, __Vtemp_137, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[0U] 
            = __Vtemp_138[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[1U] 
            = __Vtemp_138[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[2U] 
            = __Vtemp_138[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[3U] 
            = __Vtemp_138[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_138[4U]);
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
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__clampedShift));
    TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftedValue_T_2 
        = VL_SHIFTRS_III(32,32,7, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__activationExt, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__clampedShift));
    __Vtemp_149[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg;
    __Vtemp_149[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_149[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_149[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_149[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_151, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))) {
        __Vtemp_155[0U] = 0U;
        __Vtemp_155[1U] = 0U;
        __Vtemp_155[2U] = 0U;
        __Vtemp_155[3U] = 0U;
        __Vtemp_155[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg))) {
        __Vtemp_155[0U] = __Vtemp_151[0U];
        __Vtemp_155[1U] = __Vtemp_151[1U];
        __Vtemp_155[2U] = __Vtemp_151[2U];
        __Vtemp_155[3U] = __Vtemp_151[3U];
        __Vtemp_155[4U] = __Vtemp_151[4U];
    } else {
        __Vtemp_155[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[0U];
        __Vtemp_155[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[1U];
        __Vtemp_155[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[2U];
        __Vtemp_155[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[3U];
        __Vtemp_155[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_156, __Vtemp_149, __Vtemp_155);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[0U] 
        = __Vtemp_156[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[1U] 
        = __Vtemp_156[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[2U] 
        = __Vtemp_156[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[3U] 
        = __Vtemp_156[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_156[4U]);
    __Vtemp_161[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg;
    __Vtemp_161[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_161[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_161[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_161[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_163, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))) {
        __Vtemp_167[0U] = 0U;
        __Vtemp_167[1U] = 0U;
        __Vtemp_167[2U] = 0U;
        __Vtemp_167[3U] = 0U;
        __Vtemp_167[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg))) {
        __Vtemp_167[0U] = __Vtemp_163[0U];
        __Vtemp_167[1U] = __Vtemp_163[1U];
        __Vtemp_167[2U] = __Vtemp_163[2U];
        __Vtemp_167[3U] = __Vtemp_163[3U];
        __Vtemp_167[4U] = __Vtemp_163[4U];
    } else {
        __Vtemp_167[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[0U];
        __Vtemp_167[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[1U];
        __Vtemp_167[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[2U];
        __Vtemp_167[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[3U];
        __Vtemp_167[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_168, __Vtemp_161, __Vtemp_167);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[0U] 
        = __Vtemp_168[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[1U] 
        = __Vtemp_168[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[2U] 
        = __Vtemp_168[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[3U] 
        = __Vtemp_168[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_168[4U]);
    __Vtemp_173[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg;
    __Vtemp_173[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_173[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_173[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_173[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_175, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))) {
        __Vtemp_179[0U] = 0U;
        __Vtemp_179[1U] = 0U;
        __Vtemp_179[2U] = 0U;
        __Vtemp_179[3U] = 0U;
        __Vtemp_179[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg))) {
        __Vtemp_179[0U] = __Vtemp_175[0U];
        __Vtemp_179[1U] = __Vtemp_175[1U];
        __Vtemp_179[2U] = __Vtemp_175[2U];
        __Vtemp_179[3U] = __Vtemp_175[3U];
        __Vtemp_179[4U] = __Vtemp_175[4U];
    } else {
        __Vtemp_179[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[0U];
        __Vtemp_179[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[1U];
        __Vtemp_179[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[2U];
        __Vtemp_179[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[3U];
        __Vtemp_179[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_180, __Vtemp_173, __Vtemp_179);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[0U] 
        = __Vtemp_180[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[1U] 
        = __Vtemp_180[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[2U] 
        = __Vtemp_180[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[3U] 
        = __Vtemp_180[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_180[4U]);
    __Vtemp_185[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg;
    __Vtemp_185[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_185[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_185[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_185[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_187, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))) {
        __Vtemp_191[0U] = 0U;
        __Vtemp_191[1U] = 0U;
        __Vtemp_191[2U] = 0U;
        __Vtemp_191[3U] = 0U;
        __Vtemp_191[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg))) {
        __Vtemp_191[0U] = __Vtemp_187[0U];
        __Vtemp_191[1U] = __Vtemp_187[1U];
        __Vtemp_191[2U] = __Vtemp_187[2U];
        __Vtemp_191[3U] = __Vtemp_187[3U];
        __Vtemp_191[4U] = __Vtemp_187[4U];
    } else {
        __Vtemp_191[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[0U];
        __Vtemp_191[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[1U];
        __Vtemp_191[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[2U];
        __Vtemp_191[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[3U];
        __Vtemp_191[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_192, __Vtemp_185, __Vtemp_191);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[0U] 
        = __Vtemp_192[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[1U] 
        = __Vtemp_192[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[2U] 
        = __Vtemp_192[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[3U] 
        = __Vtemp_192[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_192[4U]);
    __Vtemp_197[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg;
    __Vtemp_197[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_197[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_197[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_197[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_199, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))) {
        __Vtemp_203[0U] = 0U;
        __Vtemp_203[1U] = 0U;
        __Vtemp_203[2U] = 0U;
        __Vtemp_203[3U] = 0U;
        __Vtemp_203[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg))) {
        __Vtemp_203[0U] = __Vtemp_199[0U];
        __Vtemp_203[1U] = __Vtemp_199[1U];
        __Vtemp_203[2U] = __Vtemp_199[2U];
        __Vtemp_203[3U] = __Vtemp_199[3U];
        __Vtemp_203[4U] = __Vtemp_199[4U];
    } else {
        __Vtemp_203[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[0U];
        __Vtemp_203[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[1U];
        __Vtemp_203[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[2U];
        __Vtemp_203[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[3U];
        __Vtemp_203[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_204, __Vtemp_197, __Vtemp_203);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[0U] 
        = __Vtemp_204[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[1U] 
        = __Vtemp_204[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[2U] 
        = __Vtemp_204[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[3U] 
        = __Vtemp_204[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_204[4U]);
    __Vtemp_209[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg;
    __Vtemp_209[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_209[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_209[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_209[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_211, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))) {
        __Vtemp_215[0U] = 0U;
        __Vtemp_215[1U] = 0U;
        __Vtemp_215[2U] = 0U;
        __Vtemp_215[3U] = 0U;
        __Vtemp_215[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg))) {
        __Vtemp_215[0U] = __Vtemp_211[0U];
        __Vtemp_215[1U] = __Vtemp_211[1U];
        __Vtemp_215[2U] = __Vtemp_211[2U];
        __Vtemp_215[3U] = __Vtemp_211[3U];
        __Vtemp_215[4U] = __Vtemp_211[4U];
    } else {
        __Vtemp_215[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[0U];
        __Vtemp_215[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[1U];
        __Vtemp_215[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[2U];
        __Vtemp_215[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[3U];
        __Vtemp_215[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_216, __Vtemp_209, __Vtemp_215);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[0U] 
        = __Vtemp_216[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[1U] 
        = __Vtemp_216[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[2U] 
        = __Vtemp_216[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[3U] 
        = __Vtemp_216[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_216[4U]);
    __Vtemp_221[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg;
    __Vtemp_221[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_221[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_221[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_221[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_223, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))) {
        __Vtemp_227[0U] = 0U;
        __Vtemp_227[1U] = 0U;
        __Vtemp_227[2U] = 0U;
        __Vtemp_227[3U] = 0U;
        __Vtemp_227[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg))) {
        __Vtemp_227[0U] = __Vtemp_223[0U];
        __Vtemp_227[1U] = __Vtemp_223[1U];
        __Vtemp_227[2U] = __Vtemp_223[2U];
        __Vtemp_227[3U] = __Vtemp_223[3U];
        __Vtemp_227[4U] = __Vtemp_223[4U];
    } else {
        __Vtemp_227[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[0U];
        __Vtemp_227[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[1U];
        __Vtemp_227[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[2U];
        __Vtemp_227[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[3U];
        __Vtemp_227[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_228, __Vtemp_221, __Vtemp_227);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[0U] 
        = __Vtemp_228[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[1U] 
        = __Vtemp_228[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[2U] 
        = __Vtemp_228[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[3U] 
        = __Vtemp_228[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_228[4U]);
    __Vtemp_233[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg;
    __Vtemp_233[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_233[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_233[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_233[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_235, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))) {
        __Vtemp_239[0U] = 0U;
        __Vtemp_239[1U] = 0U;
        __Vtemp_239[2U] = 0U;
        __Vtemp_239[3U] = 0U;
        __Vtemp_239[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg))) {
        __Vtemp_239[0U] = __Vtemp_235[0U];
        __Vtemp_239[1U] = __Vtemp_235[1U];
        __Vtemp_239[2U] = __Vtemp_235[2U];
        __Vtemp_239[3U] = __Vtemp_235[3U];
        __Vtemp_239[4U] = __Vtemp_235[4U];
    } else {
        __Vtemp_239[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[0U];
        __Vtemp_239[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[1U];
        __Vtemp_239[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[2U];
        __Vtemp_239[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[3U];
        __Vtemp_239[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_240, __Vtemp_233, __Vtemp_239);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[0U] 
        = __Vtemp_240[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[1U] 
        = __Vtemp_240[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[2U] 
        = __Vtemp_240[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[3U] 
        = __Vtemp_240[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_240[4U]);
    __Vtemp_245[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg;
    __Vtemp_245[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_245[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_245[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_245[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_247, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))) {
        __Vtemp_251[0U] = 0U;
        __Vtemp_251[1U] = 0U;
        __Vtemp_251[2U] = 0U;
        __Vtemp_251[3U] = 0U;
        __Vtemp_251[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg))) {
        __Vtemp_251[0U] = __Vtemp_247[0U];
        __Vtemp_251[1U] = __Vtemp_247[1U];
        __Vtemp_251[2U] = __Vtemp_247[2U];
        __Vtemp_251[3U] = __Vtemp_247[3U];
        __Vtemp_251[4U] = __Vtemp_247[4U];
    } else {
        __Vtemp_251[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[0U];
        __Vtemp_251[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[1U];
        __Vtemp_251[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[2U];
        __Vtemp_251[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[3U];
        __Vtemp_251[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_252, __Vtemp_245, __Vtemp_251);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[0U] 
        = __Vtemp_252[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[1U] 
        = __Vtemp_252[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[2U] 
        = __Vtemp_252[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[3U] 
        = __Vtemp_252[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_252[4U]);
    __Vtemp_257[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg;
    __Vtemp_257[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_257[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_257[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_257[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_259, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))) {
        __Vtemp_263[0U] = 0U;
        __Vtemp_263[1U] = 0U;
        __Vtemp_263[2U] = 0U;
        __Vtemp_263[3U] = 0U;
        __Vtemp_263[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg))) {
        __Vtemp_263[0U] = __Vtemp_259[0U];
        __Vtemp_263[1U] = __Vtemp_259[1U];
        __Vtemp_263[2U] = __Vtemp_259[2U];
        __Vtemp_263[3U] = __Vtemp_259[3U];
        __Vtemp_263[4U] = __Vtemp_259[4U];
    } else {
        __Vtemp_263[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[0U];
        __Vtemp_263[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[1U];
        __Vtemp_263[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[2U];
        __Vtemp_263[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[3U];
        __Vtemp_263[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_264, __Vtemp_257, __Vtemp_263);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[0U] 
        = __Vtemp_264[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[1U] 
        = __Vtemp_264[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[2U] 
        = __Vtemp_264[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[3U] 
        = __Vtemp_264[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_264[4U]);
    __Vtemp_269[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg;
    __Vtemp_269[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_269[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_269[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_269[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_271, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))) {
        __Vtemp_275[0U] = 0U;
        __Vtemp_275[1U] = 0U;
        __Vtemp_275[2U] = 0U;
        __Vtemp_275[3U] = 0U;
        __Vtemp_275[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg))) {
        __Vtemp_275[0U] = __Vtemp_271[0U];
        __Vtemp_275[1U] = __Vtemp_271[1U];
        __Vtemp_275[2U] = __Vtemp_271[2U];
        __Vtemp_275[3U] = __Vtemp_271[3U];
        __Vtemp_275[4U] = __Vtemp_271[4U];
    } else {
        __Vtemp_275[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[0U];
        __Vtemp_275[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[1U];
        __Vtemp_275[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[2U];
        __Vtemp_275[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[3U];
        __Vtemp_275[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_276, __Vtemp_269, __Vtemp_275);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[0U] 
        = __Vtemp_276[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[1U] 
        = __Vtemp_276[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[2U] 
        = __Vtemp_276[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[3U] 
        = __Vtemp_276[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_276[4U]);
    __Vtemp_281[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg;
    __Vtemp_281[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_281[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_281[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_281[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_283, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))) {
        __Vtemp_287[0U] = 0U;
        __Vtemp_287[1U] = 0U;
        __Vtemp_287[2U] = 0U;
        __Vtemp_287[3U] = 0U;
        __Vtemp_287[4U] = 0U;
    } else if ((0x80U & (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg))) {
        __Vtemp_287[0U] = __Vtemp_283[0U];
        __Vtemp_287[1U] = __Vtemp_283[1U];
        __Vtemp_287[2U] = __Vtemp_283[2U];
        __Vtemp_287[3U] = __Vtemp_283[3U];
        __Vtemp_287[4U] = __Vtemp_283[4U];
    } else {
        __Vtemp_287[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[0U];
        __Vtemp_287[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[1U];
        __Vtemp_287[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[2U];
        __Vtemp_287[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[3U];
        __Vtemp_287[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_288, __Vtemp_281, __Vtemp_287);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[0U] 
        = __Vtemp_288[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[1U] 
        = __Vtemp_288[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[2U] 
        = __Vtemp_288[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[3U] 
        = __Vtemp_288[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_288[4U]);
    __Vtemp_293[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__activationExt;
    __Vtemp_293[1U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_293[2U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_293[3U] = (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0)));
    __Vtemp_293[4U] = (0x7fffffffU & (- (IData)((IData)(TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT____VdfgTmp_h5e019a22__0))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_294, __Vtemp_293, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[0U] 
            = __Vtemp_294[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[1U] 
            = __Vtemp_294[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[2U] 
            = __Vtemp_294[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[3U] 
            = __Vtemp_294[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_294[4U]);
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
    __Vtemp_305[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__activationExt;
    __Vtemp_305[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_305[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_305[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_305[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_306, __Vtemp_305, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[0U] 
            = __Vtemp_306[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[1U] 
            = __Vtemp_306[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[2U] 
            = __Vtemp_306[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[3U] 
            = __Vtemp_306[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_306[4U]);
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
    __Vtemp_317[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__activationExt;
    __Vtemp_317[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_317[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_317[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_317[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_318, __Vtemp_317, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[0U] 
            = __Vtemp_318[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[1U] 
            = __Vtemp_318[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[2U] 
            = __Vtemp_318[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[3U] 
            = __Vtemp_318[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_318[4U]);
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
    __Vtemp_329[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__activationExt;
    __Vtemp_329[1U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_329[2U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_329[3U] = (- (IData)((1U & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                                        >> 7U))));
    __Vtemp_329[4U] = (0x7fffffffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg) 
                                                    >> 7U)))));
    VL_SHIFTL_WWI(159,159,7, __Vtemp_330, __Vtemp_329, (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__clampedShift));
    if (VL_LTES_III(7, 0U, (0x7fU & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T) 
                                     - (IData)(0x40U))))) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[0U] 
            = __Vtemp_330[0U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[1U] 
            = __Vtemp_330[1U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[2U] 
            = __Vtemp_330[2U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[3U] 
            = __Vtemp_330[3U];
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[4U] 
            = (0x7fffffffU & __Vtemp_330[4U]);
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
    __Vtemp_341[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg;
    __Vtemp_341[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_341[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_341[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_341[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_343, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw))) {
        __Vtemp_347[0U] = 0U;
        __Vtemp_347[1U] = 0U;
        __Vtemp_347[2U] = 0U;
        __Vtemp_347[3U] = 0U;
        __Vtemp_347[4U] = 0U;
    } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0) 
                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg) 
                   >> 7U))) {
        __Vtemp_347[0U] = __Vtemp_343[0U];
        __Vtemp_347[1U] = __Vtemp_343[1U];
        __Vtemp_347[2U] = __Vtemp_343[2U];
        __Vtemp_347[3U] = __Vtemp_343[3U];
        __Vtemp_347[4U] = __Vtemp_343[4U];
    } else {
        __Vtemp_347[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[0U];
        __Vtemp_347[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[1U];
        __Vtemp_347[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[2U];
        __Vtemp_347[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[3U];
        __Vtemp_347[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_348, __Vtemp_341, __Vtemp_347);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[0U] 
        = __Vtemp_348[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[1U] 
        = __Vtemp_348[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[2U] 
        = __Vtemp_348[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[3U] 
        = __Vtemp_348[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_348[4U]);
    __Vtemp_353[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg;
    __Vtemp_353[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_353[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_353[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_353[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_355, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw))) {
        __Vtemp_359[0U] = 0U;
        __Vtemp_359[1U] = 0U;
        __Vtemp_359[2U] = 0U;
        __Vtemp_359[3U] = 0U;
        __Vtemp_359[4U] = 0U;
    } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1) 
                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg) 
                   >> 7U))) {
        __Vtemp_359[0U] = __Vtemp_355[0U];
        __Vtemp_359[1U] = __Vtemp_355[1U];
        __Vtemp_359[2U] = __Vtemp_355[2U];
        __Vtemp_359[3U] = __Vtemp_355[3U];
        __Vtemp_359[4U] = __Vtemp_355[4U];
    } else {
        __Vtemp_359[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[0U];
        __Vtemp_359[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[1U];
        __Vtemp_359[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[2U];
        __Vtemp_359[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[3U];
        __Vtemp_359[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_360, __Vtemp_353, __Vtemp_359);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[0U] 
        = __Vtemp_360[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[1U] 
        = __Vtemp_360[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[2U] 
        = __Vtemp_360[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[3U] 
        = __Vtemp_360[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_360[4U]);
    __Vtemp_365[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg;
    __Vtemp_365[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_365[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_365[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_365[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_367, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw))) {
        __Vtemp_371[0U] = 0U;
        __Vtemp_371[1U] = 0U;
        __Vtemp_371[2U] = 0U;
        __Vtemp_371[3U] = 0U;
        __Vtemp_371[4U] = 0U;
    } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2) 
                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg) 
                   >> 7U))) {
        __Vtemp_371[0U] = __Vtemp_367[0U];
        __Vtemp_371[1U] = __Vtemp_367[1U];
        __Vtemp_371[2U] = __Vtemp_367[2U];
        __Vtemp_371[3U] = __Vtemp_367[3U];
        __Vtemp_371[4U] = __Vtemp_367[4U];
    } else {
        __Vtemp_371[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[0U];
        __Vtemp_371[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[1U];
        __Vtemp_371[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[2U];
        __Vtemp_371[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[3U];
        __Vtemp_371[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_372, __Vtemp_365, __Vtemp_371);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[0U] 
        = __Vtemp_372[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[1U] 
        = __Vtemp_372[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[2U] 
        = __Vtemp_372[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[3U] 
        = __Vtemp_372[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_372[4U]);
    __Vtemp_377[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg;
    __Vtemp_377[1U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_377[2U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_377[3U] = (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                                  >> 0x1fU)));
    __Vtemp_377[4U] = (0x7fffffffU & (- (IData)((vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg 
                                                 >> 0x1fU))));
    VL_NEGATE_W(5, __Vtemp_379, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue);
    if ((0U == (IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw))) {
        __Vtemp_383[0U] = 0U;
        __Vtemp_383[1U] = 0U;
        __Vtemp_383[2U] = 0U;
        __Vtemp_383[3U] = 0U;
        __Vtemp_383[4U] = 0U;
    } else if (((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3) 
                & ((IData)(vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg) 
                   >> 7U))) {
        __Vtemp_383[0U] = __Vtemp_379[0U];
        __Vtemp_383[1U] = __Vtemp_379[1U];
        __Vtemp_383[2U] = __Vtemp_379[2U];
        __Vtemp_383[3U] = __Vtemp_379[3U];
        __Vtemp_383[4U] = __Vtemp_379[4U];
    } else {
        __Vtemp_383[0U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[0U];
        __Vtemp_383[1U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[1U];
        __Vtemp_383[2U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[2U];
        __Vtemp_383[3U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[3U];
        __Vtemp_383[4U] = vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue[4U];
    }
    VL_ADD_W(5, __Vtemp_384, __Vtemp_377, __Vtemp_383);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[0U] 
        = __Vtemp_384[0U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[1U] 
        = __Vtemp_384[1U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[2U] 
        = __Vtemp_384[2U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[3U] 
        = __Vtemp_384[3U];
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2[4U] 
        = (0x7fffffffU & __Vtemp_384[4U]);
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_stl(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VTPUTestHarnessGen___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void VTPUTestHarnessGen___024root___eval_triggers__stl(VTPUTestHarnessGen___024root* vlSelf);

VL_ATTR_COLD bool VTPUTestHarnessGen___024root___eval_phase__stl(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VTPUTestHarnessGen___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VTPUTestHarnessGen___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__ico(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__act(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VTPUTestHarnessGen___024root___dump_triggers__nba(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VTPUTestHarnessGen___024root___ctor_var_reset(VTPUTestHarnessGen___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTPUTestHarnessGen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTPUTestHarnessGen___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->io_start = VL_RAND_RESET_I(1);
    vlSelf->io_m = VL_RAND_RESET_I(16);
    vlSelf->io_k = VL_RAND_RESET_I(16);
    vlSelf->io_n = VL_RAND_RESET_I(16);
    vlSelf->io_done = VL_RAND_RESET_I(1);
    vlSelf->io_testMode = VL_RAND_RESET_I(1);
    vlSelf->io_bufA_wrEn = VL_RAND_RESET_I(1);
    vlSelf->io_bufA_addr = VL_RAND_RESET_I(8);
    vlSelf->io_bufA_wrData = VL_RAND_RESET_I(32);
    vlSelf->io_bufA_rdData = VL_RAND_RESET_I(32);
    vlSelf->io_bufB_wrEn = VL_RAND_RESET_I(1);
    vlSelf->io_bufB_addr = VL_RAND_RESET_I(8);
    vlSelf->io_bufB_wrData = VL_RAND_RESET_I(32);
    vlSelf->io_bufB_rdData = VL_RAND_RESET_I(32);
    vlSelf->io_bufC_wrEn = VL_RAND_RESET_I(1);
    vlSelf->io_bufC_addr = VL_RAND_RESET_I(8);
    vlSelf->io_bufC_wrData = VL_RAND_RESET_Q(64);
    vlSelf->io_bufC_rdData = VL_RAND_RESET_Q(64);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray_io_stopRead = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_rdDataReg_MPORT_addr = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__buffer_MPORT_en = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__bufferA__DOT__rdDataReg = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_rdDataReg_MPORT_addr = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__buffer_MPORT_en = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__bufferB__DOT__rdDataReg = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_rdDataReg_MPORT_addr = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__buffer_MPORT_en = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__bufferC__DOT__rdDataReg = VL_RAND_RESET_Q(64);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_empty = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_io_full = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_empty = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1_io_full = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_empty = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2_io_full = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_empty = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3_io_full = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_empty = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4_io_full = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_empty = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5_io_full = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_empty = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6_io_full = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_empty = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7_io_full = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0_io_interconnect_leftIn = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0_io_interconnect_leftIn = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0_io_interconnect_leftIn = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0_io_interconnect_leftIn = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_0 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_2 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnADelayed_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_0 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_2 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__rdEnBDelayed_3 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__wrPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__rdPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__count = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT__dataOutReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___wrPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___T_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___rdPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_1 = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO__DOT___count_T_3 = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__wrPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__rdPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__count = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT__dataOutReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___wrPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___T_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___rdPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_1 = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_1__DOT___count_T_3 = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__wrPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__rdPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__count = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT__dataOutReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___wrPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___T_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___rdPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_1 = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_2__DOT___count_T_3 = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__wrPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__rdPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__count = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT__dataOutReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___wrPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___T_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___rdPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_1 = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_3__DOT___count_T_3 = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__wrPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__rdPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__count = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT__dataOutReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___wrPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___T_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___rdPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_1 = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_4__DOT___count_T_3 = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__wrPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__rdPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__count = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT__dataOutReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___wrPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___T_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___rdPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_1 = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_5__DOT___count_T_3 = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__wrPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__rdPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__count = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT__dataOutReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___wrPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___T_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___rdPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_1 = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_6__DOT___count_T_3 = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__wrPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__rdPtr = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__count = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT__dataOutReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___wrPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___T_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___rdPtr_T_2 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_1 = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__SyncFIFO_7__DOT___count_T_3 = VL_RAND_RESET_I(4);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__weightRaw = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___shiftAmount_T = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_0__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__weightRaw = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___shiftAmount_T = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_1__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__weightRaw = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___shiftAmount_T = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_2__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__weightRaw = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___shiftAmount_T = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_0_3__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_0__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_1__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_2__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_1_3__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_0__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_1__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_2__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_2_3__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_0__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_1__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_2__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__upReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__leftReg = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__accReg = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__activationExt = VL_RAND_RESET_I(32);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__absShift = VL_RAND_RESET_I(7);
    vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__clampedShift = VL_RAND_RESET_I(7);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT__shiftedValue);
    VL_RAND_RESET_W(159, vlSelf->TPUTestHarnessGen__DOT__systolicArray__DOT__macGrid_3_3__DOT___accReg_T_2);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__state = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__cnt = VL_RAND_RESET_I(12);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrA = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrB = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__addrC = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileRow = VL_RAND_RESET_I(10);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__tileCol = VL_RAND_RESET_I(10);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__writeCnt = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__stopFifo = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__cntEnd = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_0 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_2 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnAReg_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_0 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_1 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_2 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__rdEnBReg_3 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__sysResetReg = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_4 = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___cnt_T_2 = VL_RAND_RESET_I(12);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_12 = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_13 = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_14 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__lastTile = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileRow = VL_RAND_RESET_I(10);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT__nextTileCol = VL_RAND_RESET_I(10);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_31 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_34 = VL_RAND_RESET_I(3);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_35 = VL_RAND_RESET_I(10);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_36 = VL_RAND_RESET_I(10);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_37 = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_38 = VL_RAND_RESET_I(8);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_40 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_41 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_42 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_43 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_44 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_45 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_46 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_47 = VL_RAND_RESET_I(1);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_69 = VL_RAND_RESET_I(10);
    vlSelf->TPUTestHarnessGen__DOT__control__DOT___GEN_81 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
