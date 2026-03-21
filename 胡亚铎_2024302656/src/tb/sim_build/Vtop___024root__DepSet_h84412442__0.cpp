// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.setBit(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.cpu_red_top__DOT__instr = vlSelfRef.instr;
    vlSelfRef.cpu_red_top__DOT__dmem_rdata = vlSelfRef.dmem_rdata;
    if (((IData)(vlSelfRef.clk) ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__clk))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__clk 
            = vlSelfRef.clk;
    }
    if (((IData)(vlSelfRef.rst_n) ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rst_n))) {
        ++(vlSymsp->__Vcoverage[1]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rst_n 
            = vlSelfRef.rst_n;
    }
    vlSelfRef.instr_addr = vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out;
    vlSelfRef.cpu_red_top__DOT__clk = vlSelfRef.clk;
    vlSelfRef.cpu_red_top__DOT__rst_n = vlSelfRef.rst_n;
    if ((1U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[2]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (1U & vlSelfRef.instr));
    }
    if ((2U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[3]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (2U & vlSelfRef.instr));
    }
    if ((4U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[4]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (4U & vlSelfRef.instr));
    }
    if ((8U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[5]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (8U & vlSelfRef.instr));
    }
    if ((0x10U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[6]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x10U & vlSelfRef.instr));
    }
    if ((0x20U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[7]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x20U & vlSelfRef.instr));
    }
    if ((0x40U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[8]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x40U & vlSelfRef.instr));
    }
    if ((0x80U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[9]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x80U & vlSelfRef.instr));
    }
    if ((0x100U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[10]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x100U & vlSelfRef.instr));
    }
    if ((0x200U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[11]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x200U & vlSelfRef.instr));
    }
    if ((0x400U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[12]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x400U & vlSelfRef.instr));
    }
    if ((0x800U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[13]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x800U & vlSelfRef.instr));
    }
    if ((0x1000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[14]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x1000U & vlSelfRef.instr));
    }
    if ((0x2000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[15]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x2000U & vlSelfRef.instr));
    }
    if ((0x4000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[16]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x4000U & vlSelfRef.instr));
    }
    if ((0x8000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[17]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x8000U & vlSelfRef.instr));
    }
    if ((0x10000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[18]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x10000U & vlSelfRef.instr));
    }
    if ((0x20000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[19]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x20000U & vlSelfRef.instr));
    }
    if ((0x40000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[20]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x40000U & vlSelfRef.instr));
    }
    if ((0x80000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[21]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x80000U & vlSelfRef.instr));
    }
    if ((0x100000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[22]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x100000U & vlSelfRef.instr));
    }
    if ((0x200000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[23]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x200000U & vlSelfRef.instr));
    }
    if ((0x400000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[24]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x400000U & vlSelfRef.instr));
    }
    if ((0x800000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[25]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x800000U & vlSelfRef.instr));
    }
    if ((0x1000000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[26]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x1000000U & vlSelfRef.instr));
    }
    if ((0x2000000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[27]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x2000000U & vlSelfRef.instr));
    }
    if ((0x4000000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[28]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x4000000U & vlSelfRef.instr));
    }
    if ((0x8000000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[29]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x8000000U & vlSelfRef.instr));
    }
    if ((0x10000000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[30]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x10000000U & vlSelfRef.instr));
    }
    if ((0x20000000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[31]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x20000000U & vlSelfRef.instr));
    }
    if ((0x40000000U & (vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[32]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x40000000U & vlSelfRef.instr));
    }
    if (((vlSelfRef.instr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[33]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr) 
               | (0x80000000U & vlSelfRef.instr));
    }
    if ((1U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[130]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (1U & vlSelfRef.dmem_rdata));
    }
    if ((2U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[131]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (2U & vlSelfRef.dmem_rdata));
    }
    if ((4U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[132]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (4U & vlSelfRef.dmem_rdata));
    }
    if ((8U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[133]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (8U & vlSelfRef.dmem_rdata));
    }
    if ((0x10U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[134]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x10U & vlSelfRef.dmem_rdata));
    }
    if ((0x20U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[135]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x20U & vlSelfRef.dmem_rdata));
    }
    if ((0x40U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[136]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x40U & vlSelfRef.dmem_rdata));
    }
    if ((0x80U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[137]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x80U & vlSelfRef.dmem_rdata));
    }
    if ((0x100U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[138]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x100U & vlSelfRef.dmem_rdata));
    }
    if ((0x200U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[139]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x200U & vlSelfRef.dmem_rdata));
    }
    if ((0x400U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[140]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x400U & vlSelfRef.dmem_rdata));
    }
    if ((0x800U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[141]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x800U & vlSelfRef.dmem_rdata));
    }
    if ((0x1000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[142]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x1000U & vlSelfRef.dmem_rdata));
    }
    if ((0x2000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[143]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x2000U & vlSelfRef.dmem_rdata));
    }
    if ((0x4000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[144]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x4000U & vlSelfRef.dmem_rdata));
    }
    if ((0x8000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[145]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x8000U & vlSelfRef.dmem_rdata));
    }
    if ((0x10000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[146]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x10000U & vlSelfRef.dmem_rdata));
    }
    if ((0x20000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[147]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x20000U & vlSelfRef.dmem_rdata));
    }
    if ((0x40000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[148]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x40000U & vlSelfRef.dmem_rdata));
    }
    if ((0x80000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[149]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x80000U & vlSelfRef.dmem_rdata));
    }
    if ((0x100000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[150]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x100000U & vlSelfRef.dmem_rdata));
    }
    if ((0x200000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[151]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x200000U & vlSelfRef.dmem_rdata));
    }
    if ((0x400000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[152]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x400000U & vlSelfRef.dmem_rdata));
    }
    if ((0x800000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[153]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x800000U & vlSelfRef.dmem_rdata));
    }
    if ((0x1000000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[154]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x1000000U & vlSelfRef.dmem_rdata));
    }
    if ((0x2000000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[155]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x2000000U & vlSelfRef.dmem_rdata));
    }
    if ((0x4000000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[156]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x4000000U & vlSelfRef.dmem_rdata));
    }
    if ((0x8000000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[157]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x8000000U & vlSelfRef.dmem_rdata));
    }
    if ((0x10000000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[158]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x10000000U & vlSelfRef.dmem_rdata));
    }
    if ((0x20000000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[159]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x20000000U & vlSelfRef.dmem_rdata));
    }
    if ((0x40000000U & (vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata))) {
        ++(vlSymsp->__Vcoverage[160]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x40000000U & vlSelfRef.dmem_rdata));
    }
    if (((vlSelfRef.dmem_rdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[161]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_rdata) 
               | (0x80000000U & vlSelfRef.dmem_rdata));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
               ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[587]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (1U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
               ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[588]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (2U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
               ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[589]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (4U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
               ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[590]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (8U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                  ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[591]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                  ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[592]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                  ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[593]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                  ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[594]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                   ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[595]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                   ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[596]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                   ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[597]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                   ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[598]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                    ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[599]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                    ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[600]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                    ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[601]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                    ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[602]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                     ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[603]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                     ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[604]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                     ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[605]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                     ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[606]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                      ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[607]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                      ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[608]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                      ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[609]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                      ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[610]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                       ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[611]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                       ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[612]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                       ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[613]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                       ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[614]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                        ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[615]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                        ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[616]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                        ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[617]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if (((vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
          ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[618]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    vlSelfRef.cpu_red_top__DOT__rd_idx = (0x1fU & (vlSelfRef.instr 
                                                   >> 0xbU));
    vlSelfRef.cpu_red_top__DOT__instr_addr = vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out;
    vlSelfRef.cpu_red_top__DOT__pc_current = vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out;
    vlSelfRef.cpu_red_top__DOT__pc_plus4 = ((IData)(4U) 
                                            + vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out);
    vlSelfRef.cpu_red_top__DOT__rs_idx = (0x1fU & (vlSelfRef.instr 
                                                   >> 0x15U));
    vlSelfRef.cpu_red_top__DOT__rt_idx = (0x1fU & (vlSelfRef.instr 
                                                   >> 0x10U));
    vlSelfRef.cpu_red_top__DOT__imm16 = (0xffffU & vlSelfRef.instr);
    vlSelfRef.cpu_red_top__DOT__opcode = (vlSelfRef.instr 
                                          >> 0x1aU);
    vlSelfRef.cpu_red_top__DOT__funct = (0x3fU & vlSelfRef.instr);
    vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__clk 
        = vlSelfRef.cpu_red_top__DOT__clk;
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__clk 
        = vlSelfRef.cpu_red_top__DOT__clk;
    vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__rst_n 
        = vlSelfRef.cpu_red_top__DOT__rst_n;
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rst_n 
        = vlSelfRef.cpu_red_top__DOT__rst_n;
    if ((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__rd_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)))) {
        ++(vlSymsp->__Vcoverage[340]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx 
            = ((0x1eU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)) 
               | (1U & (IData)(vlSelfRef.cpu_red_top__DOT__rd_idx)));
    }
    if ((2U & ((IData)(vlSelfRef.cpu_red_top__DOT__rd_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)))) {
        ++(vlSymsp->__Vcoverage[341]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx 
            = ((0x1dU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)) 
               | (2U & (IData)(vlSelfRef.cpu_red_top__DOT__rd_idx)));
    }
    if ((4U & ((IData)(vlSelfRef.cpu_red_top__DOT__rd_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)))) {
        ++(vlSymsp->__Vcoverage[342]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx 
            = ((0x1bU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)) 
               | (4U & (IData)(vlSelfRef.cpu_red_top__DOT__rd_idx)));
    }
    if ((8U & ((IData)(vlSelfRef.cpu_red_top__DOT__rd_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)))) {
        ++(vlSymsp->__Vcoverage[343]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx 
            = ((0x17U & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)) 
               | (8U & (IData)(vlSelfRef.cpu_red_top__DOT__rd_idx)));
    }
    if ((0x10U & ((IData)(vlSelfRef.cpu_red_top__DOT__rd_idx) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)))) {
        ++(vlSymsp->__Vcoverage[344]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx 
            = ((0xfU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rd_idx)) 
               | (0x10U & (IData)(vlSelfRef.cpu_red_top__DOT__rd_idx)));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[34]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (1U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[35]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (2U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[36]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (4U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[37]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (8U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[38]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[39]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[40]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[41]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[42]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[43]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[44]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[45]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[46]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[47]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[48]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[49]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[50]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[51]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[52]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[53]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[54]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[55]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[56]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[57]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[58]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[59]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[60]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[61]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[62]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[63]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if (((vlSelfRef.cpu_red_top__DOT__instr_addr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__pc_current 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[164]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (1U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__pc_current 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[165]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (2U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__pc_current 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[166]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (4U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__pc_current 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[167]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (8U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[168]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[169]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[170]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[171]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[172]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[173]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[174]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[175]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[176]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[177]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[178]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[179]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[180]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[181]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[182]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[183]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[184]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[185]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[186]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[187]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[188]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[189]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[190]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[191]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[192]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[193]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[194]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if (((vlSelfRef.cpu_red_top__DOT__pc_current ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[195]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[196]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (1U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[197]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (2U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[198]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (4U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[199]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (8U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[200]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[201]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[202]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[203]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[204]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[205]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[206]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[207]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[208]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[209]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[210]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[211]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[212]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[213]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[214]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[215]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[216]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[217]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[218]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[219]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[220]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[221]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[222]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[223]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[224]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[225]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[226]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if (((vlSelfRef.cpu_red_top__DOT__pc_plus4 ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[227]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__raddr1 
        = vlSelfRef.cpu_red_top__DOT__rs_idx;
    if ((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__rs_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)))) {
        ++(vlSymsp->__Vcoverage[330]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx 
            = ((0x1eU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)) 
               | (1U & (IData)(vlSelfRef.cpu_red_top__DOT__rs_idx)));
    }
    if ((2U & ((IData)(vlSelfRef.cpu_red_top__DOT__rs_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)))) {
        ++(vlSymsp->__Vcoverage[331]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx 
            = ((0x1dU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)) 
               | (2U & (IData)(vlSelfRef.cpu_red_top__DOT__rs_idx)));
    }
    if ((4U & ((IData)(vlSelfRef.cpu_red_top__DOT__rs_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)))) {
        ++(vlSymsp->__Vcoverage[332]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx 
            = ((0x1bU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)) 
               | (4U & (IData)(vlSelfRef.cpu_red_top__DOT__rs_idx)));
    }
    if ((8U & ((IData)(vlSelfRef.cpu_red_top__DOT__rs_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)))) {
        ++(vlSymsp->__Vcoverage[333]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx 
            = ((0x17U & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)) 
               | (8U & (IData)(vlSelfRef.cpu_red_top__DOT__rs_idx)));
    }
    if ((0x10U & ((IData)(vlSelfRef.cpu_red_top__DOT__rs_idx) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)))) {
        ++(vlSymsp->__Vcoverage[334]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx 
            = ((0xfU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_idx)) 
               | (0x10U & (IData)(vlSelfRef.cpu_red_top__DOT__rs_idx)));
    }
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
        = ((0U == (IData)(vlSelfRef.cpu_red_top__DOT__rs_idx))
            ? ([&]() {
                ++(vlSymsp->__Vcoverage[699]);
            }(), 0U) : ([&]() {
                ++(vlSymsp->__Vcoverage[700]);
            }(), vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs
                        [vlSelfRef.cpu_red_top__DOT__rs_idx]));
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__raddr2 
        = vlSelfRef.cpu_red_top__DOT__rt_idx;
    if ((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__rt_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)))) {
        ++(vlSymsp->__Vcoverage[335]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx 
            = ((0x1eU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)) 
               | (1U & (IData)(vlSelfRef.cpu_red_top__DOT__rt_idx)));
    }
    if ((2U & ((IData)(vlSelfRef.cpu_red_top__DOT__rt_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)))) {
        ++(vlSymsp->__Vcoverage[336]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx 
            = ((0x1dU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)) 
               | (2U & (IData)(vlSelfRef.cpu_red_top__DOT__rt_idx)));
    }
    if ((4U & ((IData)(vlSelfRef.cpu_red_top__DOT__rt_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)))) {
        ++(vlSymsp->__Vcoverage[337]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx 
            = ((0x1bU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)) 
               | (4U & (IData)(vlSelfRef.cpu_red_top__DOT__rt_idx)));
    }
    if ((8U & ((IData)(vlSelfRef.cpu_red_top__DOT__rt_idx) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)))) {
        ++(vlSymsp->__Vcoverage[338]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx 
            = ((0x17U & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)) 
               | (8U & (IData)(vlSelfRef.cpu_red_top__DOT__rt_idx)));
    }
    if ((0x10U & ((IData)(vlSelfRef.cpu_red_top__DOT__rt_idx) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)))) {
        ++(vlSymsp->__Vcoverage[339]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx 
            = ((0xfU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_idx)) 
               | (0x10U & (IData)(vlSelfRef.cpu_red_top__DOT__rt_idx)));
    }
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
        = ((0U == (IData)(vlSelfRef.cpu_red_top__DOT__rt_idx))
            ? ([&]() {
                ++(vlSymsp->__Vcoverage[701]);
            }(), 0U) : ([&]() {
                ++(vlSymsp->__Vcoverage[702]);
            }(), vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs
                        [vlSelfRef.cpu_red_top__DOT__rt_idx]));
    if ((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[351]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xfffeU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (1U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((2U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[352]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xfffdU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (2U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((4U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[353]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xfffbU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (4U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((8U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[354]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xfff7U & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (8U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x10U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[355]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xffefU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x10U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x20U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[356]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xffdfU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x20U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x40U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[357]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xffbfU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x40U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x80U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[358]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xff7fU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x80U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x100U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                   ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[359]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xfeffU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x100U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x200U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                   ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[360]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xfdffU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x200U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x400U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                   ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[361]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xfbffU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x400U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x800U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                   ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[362]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xf7ffU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x800U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x1000U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                    ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[363]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xefffU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x1000U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x2000U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                    ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[364]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xdfffU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x2000U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x4000U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                    ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[365]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0xbfffU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x4000U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    if ((0x8000U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                    ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)))) {
        ++(vlSymsp->__Vcoverage[366]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16 
            = ((0x7fffU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm16)) 
               | (0x8000U & (IData)(vlSelfRef.cpu_red_top__DOT__imm16)));
    }
    vlSelfRef.cpu_red_top__DOT__branch_offset = (((- (IData)(
                                                             (1U 
                                                              & (vlSelfRef.instr 
                                                                 >> 0xfU)))) 
                                                  << 0x12U) 
                                                 | ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                                                    << 2U));
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__opcode 
        = vlSelfRef.cpu_red_top__DOT__opcode;
    if ((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__opcode) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)))) {
        ++(vlSymsp->__Vcoverage[324]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode 
            = ((0x3eU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)) 
               | (1U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode)));
    }
    if ((2U & ((IData)(vlSelfRef.cpu_red_top__DOT__opcode) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)))) {
        ++(vlSymsp->__Vcoverage[325]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode 
            = ((0x3dU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)) 
               | (2U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode)));
    }
    if ((4U & ((IData)(vlSelfRef.cpu_red_top__DOT__opcode) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)))) {
        ++(vlSymsp->__Vcoverage[326]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode 
            = ((0x3bU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)) 
               | (4U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode)));
    }
    if ((8U & ((IData)(vlSelfRef.cpu_red_top__DOT__opcode) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)))) {
        ++(vlSymsp->__Vcoverage[327]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode 
            = ((0x37U & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)) 
               | (8U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode)));
    }
    if ((0x10U & ((IData)(vlSelfRef.cpu_red_top__DOT__opcode) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)))) {
        ++(vlSymsp->__Vcoverage[328]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode 
            = ((0x2fU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)) 
               | (0x10U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode)));
    }
    if ((0x20U & ((IData)(vlSelfRef.cpu_red_top__DOT__opcode) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)))) {
        ++(vlSymsp->__Vcoverage[329]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode 
            = ((0x1fU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__opcode)) 
               | (0x20U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode)));
    }
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__funct 
        = vlSelfRef.cpu_red_top__DOT__funct;
    if ((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__funct) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)))) {
        ++(vlSymsp->__Vcoverage[345]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__funct 
            = ((0x3eU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)) 
               | (1U & (IData)(vlSelfRef.cpu_red_top__DOT__funct)));
    }
    if ((2U & ((IData)(vlSelfRef.cpu_red_top__DOT__funct) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)))) {
        ++(vlSymsp->__Vcoverage[346]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__funct 
            = ((0x3dU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)) 
               | (2U & (IData)(vlSelfRef.cpu_red_top__DOT__funct)));
    }
    if ((4U & ((IData)(vlSelfRef.cpu_red_top__DOT__funct) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)))) {
        ++(vlSymsp->__Vcoverage[347]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__funct 
            = ((0x3bU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)) 
               | (4U & (IData)(vlSelfRef.cpu_red_top__DOT__funct)));
    }
    if ((8U & ((IData)(vlSelfRef.cpu_red_top__DOT__funct) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)))) {
        ++(vlSymsp->__Vcoverage[348]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__funct 
            = ((0x37U & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)) 
               | (8U & (IData)(vlSelfRef.cpu_red_top__DOT__funct)));
    }
    if ((0x10U & ((IData)(vlSelfRef.cpu_red_top__DOT__funct) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)))) {
        ++(vlSymsp->__Vcoverage[349]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__funct 
            = ((0x2fU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)) 
               | (0x10U & (IData)(vlSelfRef.cpu_red_top__DOT__funct)));
    }
    if ((0x20U & ((IData)(vlSelfRef.cpu_red_top__DOT__funct) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)))) {
        ++(vlSymsp->__Vcoverage[350]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__funct 
            = ((0x1fU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__funct)) 
               | (0x20U & (IData)(vlSelfRef.cpu_red_top__DOT__funct)));
    }
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
    if ((0x20U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
        if ((0x10U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
            ++(vlSymsp->__Vcoverage[720]);
        } else if ((8U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
            if ((4U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
                ++(vlSymsp->__Vcoverage[720]);
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
            } else if ((2U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
                if ((1U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
                    ++(vlSymsp->__Vcoverage[718]);
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 1U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 1U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
                } else {
                    ++(vlSymsp->__Vcoverage[720]);
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
                    vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
                }
            } else {
                ++(vlSymsp->__Vcoverage[720]);
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
            }
        } else if ((4U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
            ++(vlSymsp->__Vcoverage[720]);
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
        } else if ((2U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
            if ((1U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
                ++(vlSymsp->__Vcoverage[717]);
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 1U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 1U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 1U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 1U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
            } else {
                ++(vlSymsp->__Vcoverage[720]);
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
            }
        } else {
            ++(vlSymsp->__Vcoverage[720]);
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
        }
    } else if ((0x10U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
        ++(vlSymsp->__Vcoverage[720]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
    } else if ((8U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
        if ((4U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
            if ((2U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
                ++(vlSymsp->__Vcoverage[720]);
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
            } else if ((1U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
                ++(vlSymsp->__Vcoverage[716]);
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 1U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 1U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 1U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 1U;
            } else {
                ++(vlSymsp->__Vcoverage[720]);
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
                vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
            }
        } else {
            ++(vlSymsp->__Vcoverage[720]);
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
        }
    } else if ((4U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
        if ((2U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
            ++(vlSymsp->__Vcoverage[720]);
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
        } else if ((1U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
            ++(vlSymsp->__Vcoverage[719]);
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 1U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 2U;
        } else {
            ++(vlSymsp->__Vcoverage[720]);
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
        }
    } else if ((2U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
        ++(vlSymsp->__Vcoverage[720]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
    } else if ((1U & (IData)(vlSelfRef.cpu_red_top__DOT__opcode))) {
        ++(vlSymsp->__Vcoverage[720]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = 0U;
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
    } else {
        if ((0x21U == (IData)(vlSelfRef.cpu_red_top__DOT__funct))) {
            ++(vlSymsp->__Vcoverage[713]);
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en = 1U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = 1U;
            vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = 0U;
        } else {
            ++(vlSymsp->__Vcoverage[714]);
        }
        ++(vlSymsp->__Vcoverage[715]);
    }
    ++(vlSymsp->__Vcoverage[721]);
    if ((1U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[624]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (1U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[625]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (2U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[626]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (4U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[627]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (8U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[628]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[629]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[630]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[631]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[632]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[633]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[634]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[635]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[636]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[637]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[638]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[639]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[640]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[641]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[642]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[643]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[644]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[645]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[646]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[647]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[648]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[649]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[650]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[651]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[652]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[653]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[654]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if (((vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
          ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[655]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    vlSelfRef.cpu_red_top__DOT__rs_data = vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1;
    vlSelfRef.dmem_wdata = vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[656]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (1U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[657]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (2U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[658]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (4U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[659]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (8U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[660]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[661]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[662]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[663]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[664]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[665]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[666]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[667]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[668]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[669]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[670]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[671]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[672]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[673]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[674]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[675]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[676]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[677]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[678]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[679]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[680]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[681]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[682]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[683]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[684]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[685]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[686]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if (((vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
          ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[687]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    vlSelfRef.cpu_red_top__DOT__dmem_wdata = vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2;
    vlSelfRef.cpu_red_top__DOT__rt_data = vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[260]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (1U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[261]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (2U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[262]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (4U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[263]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (8U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[264]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[265]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[266]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[267]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[268]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[269]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[270]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[271]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[272]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[273]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[274]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[275]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[276]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[277]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[278]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[279]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[280]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[281]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[282]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[283]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[284]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[285]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[286]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[287]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[288]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[289]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__branch_offset 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset))) {
        ++(vlSymsp->__Vcoverage[290]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    if (((vlSelfRef.cpu_red_top__DOT__branch_offset 
          ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[291]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_offset) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__branch_offset));
    }
    vlSelfRef.cpu_red_top__DOT__branch_target = (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                                                 + vlSelfRef.cpu_red_top__DOT__branch_offset);
    if (((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__reg_write_en))) {
        ++(vlSymsp->__Vcoverage[703]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__reg_write_en 
            = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en;
    }
    vlSelfRef.cpu_red_top__DOT__reg_write_en = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en;
    vlSelfRef.cpu_red_top__DOT____Vcellinp__u_regfile__we 
        = ((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en) 
           & (IData)(vlSelfRef.rst_n));
    if (((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_read_en))) {
        ++(vlSymsp->__Vcoverage[707]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_read_en 
            = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en;
    }
    vlSelfRef.cpu_red_top__DOT__mem_read_int = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en;
    vlSelfRef.cpu_red_top__DOT__dmem_re = ((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en) 
                                           & (IData)(vlSelfRef.rst_n));
    if (((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_write_en))) {
        ++(vlSymsp->__Vcoverage[708]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_write_en 
            = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en;
    }
    vlSelfRef.cpu_red_top__DOT__mem_write_int = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en;
    vlSelfRef.cpu_red_top__DOT__dmem_we = ((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en) 
                                           & (IData)(vlSelfRef.rst_n));
    if (((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__reg_dst_sel))) {
        ++(vlSymsp->__Vcoverage[704]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__reg_dst_sel 
            = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel;
    }
    vlSelfRef.cpu_red_top__DOT__reg_dst_sel = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel;
    if (((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_to_reg_sel))) {
        ++(vlSymsp->__Vcoverage[709]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_to_reg_sel 
            = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel;
    }
    vlSelfRef.cpu_red_top__DOT__mem_to_reg_sel = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel;
    if (((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__branch_ne_en))) {
        ++(vlSymsp->__Vcoverage[710]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__branch_ne_en 
            = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en;
    }
    vlSelfRef.cpu_red_top__DOT__branch_ne_en = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en;
    vlSelfRef.cpu_red_top__DOT__branch_taken = ((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en) 
                                                & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                                                   != vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    if ((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_ctrl)))) {
        ++(vlSymsp->__Vcoverage[711]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_ctrl 
            = ((2U & (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_ctrl)) 
               | (1U & (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl)));
    }
    if ((2U & ((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_ctrl)))) {
        ++(vlSymsp->__Vcoverage[712]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_ctrl 
            = ((1U & (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_ctrl)) 
               | (2U & (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl)));
    }
    vlSelfRef.cpu_red_top__DOT__alu_ctrl = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl;
    if (((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_src_sel))) {
        ++(vlSymsp->__Vcoverage[705]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_src_sel 
            = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel;
    }
    vlSelfRef.cpu_red_top__DOT__alu_src_sel = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel;
    if (((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__imm_zero_ext_sel))) {
        ++(vlSymsp->__Vcoverage[706]);
        vlSelfRef.cpu_red_top__DOT__u_decoder__DOT____Vtogcov__imm_zero_ext_sel 
            = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel;
    }
    vlSelfRef.cpu_red_top__DOT__imm_zero_ext_sel = vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel;
    vlSelfRef.cpu_red_top__DOT__u_alu__DOT__src_a = vlSelfRef.cpu_red_top__DOT__rs_data;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__rs_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[377]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (1U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__rs_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[378]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (2U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__rs_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[379]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (4U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__rs_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[380]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (8U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[381]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[382]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[383]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[384]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[385]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[386]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[387]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[388]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[389]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[390]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[391]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[392]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[393]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[394]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[395]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[396]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[397]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[398]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[399]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[400]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[401]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[402]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[403]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[404]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[405]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[406]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[407]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if (((vlSelfRef.cpu_red_top__DOT__rs_data ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[408]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[98]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (1U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[99]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (2U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[100]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (4U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[101]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (8U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[102]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[103]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[104]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[105]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[106]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[107]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[108]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[109]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[110]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[111]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[112]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[113]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[114]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[115]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[116]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[117]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[118]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[119]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[120]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[121]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[122]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[123]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[124]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[125]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[126]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[127]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[128]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if (((vlSelfRef.cpu_red_top__DOT__dmem_wdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[129]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__rt_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[409]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (1U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__rt_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[410]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (2U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__rt_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[411]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (4U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__rt_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[412]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (8U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[413]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[414]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[415]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[416]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[417]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[418]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[419]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[420]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[421]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[422]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[423]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[424]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[425]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[426]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[427]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[428]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[429]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[430]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[431]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[432]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[433]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[434]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[435]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[436]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[437]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[438]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[439]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if (((vlSelfRef.cpu_red_top__DOT__rt_data ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[440]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__branch_target 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (1U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__branch_target 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (2U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__branch_target 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (4U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__branch_target 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (8U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[310]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[311]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[312]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[313]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[314]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[315]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[316]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[317]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[318]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[319]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[320]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[321]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[322]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if (((vlSelfRef.cpu_red_top__DOT__branch_target 
          ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[323]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if (((IData)(vlSelfRef.cpu_red_top__DOT__reg_write_en) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_en))) {
        ++(vlSymsp->__Vcoverage[367]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_en 
            = vlSelfRef.cpu_red_top__DOT__reg_write_en;
    }
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__we 
        = vlSelfRef.cpu_red_top__DOT____Vcellinp__u_regfile__we;
    if (((IData)(vlSelfRef.cpu_red_top__DOT____Vcellinp__u_regfile__we) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__we))) {
        ++(vlSymsp->__Vcoverage[688]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__we 
            = vlSelfRef.cpu_red_top__DOT____Vcellinp__u_regfile__we;
    }
    if (((IData)(vlSelfRef.cpu_red_top__DOT__mem_read_int) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__mem_read_int))) {
        ++(vlSymsp->__Vcoverage[371]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__mem_read_int 
            = vlSelfRef.cpu_red_top__DOT__mem_read_int;
    }
    if (((IData)(vlSelfRef.cpu_red_top__DOT__dmem_re) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_re))) {
        ++(vlSymsp->__Vcoverage[163]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_re 
            = vlSelfRef.cpu_red_top__DOT__dmem_re;
    }
    vlSelfRef.dmem_re = vlSelfRef.cpu_red_top__DOT__dmem_re;
    if (((IData)(vlSelfRef.cpu_red_top__DOT__mem_write_int) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__mem_write_int))) {
        ++(vlSymsp->__Vcoverage[372]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__mem_write_int 
            = vlSelfRef.cpu_red_top__DOT__mem_write_int;
    }
    if (((IData)(vlSelfRef.cpu_red_top__DOT__dmem_we) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_we))) {
        ++(vlSymsp->__Vcoverage[162]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_we 
            = vlSelfRef.cpu_red_top__DOT__dmem_we;
    }
    vlSelfRef.dmem_we = vlSelfRef.cpu_red_top__DOT__dmem_we;
    if (((IData)(vlSelfRef.cpu_red_top__DOT__reg_dst_sel) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_dst_sel))) {
        ++(vlSymsp->__Vcoverage[368]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_dst_sel 
            = vlSelfRef.cpu_red_top__DOT__reg_dst_sel;
    }
    vlSelfRef.cpu_red_top__DOT__reg_write_addr = ((IData)(vlSelfRef.cpu_red_top__DOT__reg_dst_sel)
                                                   ? 
                                                  ([&]() {
                ++(vlSymsp->__Vcoverage[581]);
            }(), (IData)(vlSelfRef.cpu_red_top__DOT__rd_idx))
                                                   : 
                                                  ([&]() {
                ++(vlSymsp->__Vcoverage[582]);
            }(), (IData)(vlSelfRef.cpu_red_top__DOT__rt_idx)));
    if (((IData)(vlSelfRef.cpu_red_top__DOT__mem_to_reg_sel) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__mem_to_reg_sel))) {
        ++(vlSymsp->__Vcoverage[373]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__mem_to_reg_sel 
            = vlSelfRef.cpu_red_top__DOT__mem_to_reg_sel;
    }
    if (((IData)(vlSelfRef.cpu_red_top__DOT__branch_ne_en) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_ne_en))) {
        ++(vlSymsp->__Vcoverage[374]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_ne_en 
            = vlSelfRef.cpu_red_top__DOT__branch_ne_en;
    }
    if (((IData)(vlSelfRef.cpu_red_top__DOT__branch_taken) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_taken))) {
        ++(vlSymsp->__Vcoverage[537]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_taken 
            = vlSelfRef.cpu_red_top__DOT__branch_taken;
    }
    vlSelfRef.cpu_red_top__DOT__next_pc = ((IData)(vlSelfRef.cpu_red_top__DOT__branch_taken)
                                            ? ([&]() {
                ++(vlSymsp->__Vcoverage[579]);
            }(), vlSelfRef.cpu_red_top__DOT__branch_target)
                                            : ([&]() {
                ++(vlSymsp->__Vcoverage[580]);
            }(), vlSelfRef.cpu_red_top__DOT__pc_plus4));
    vlSelfRef.cpu_red_top__DOT__u_alu__DOT__alu_ctrl 
        = vlSelfRef.cpu_red_top__DOT__alu_ctrl;
    if ((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_ctrl)))) {
        ++(vlSymsp->__Vcoverage[375]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_ctrl 
            = ((2U & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_ctrl)) 
               | (1U & (IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl)));
    }
    if ((2U & ((IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_ctrl)))) {
        ++(vlSymsp->__Vcoverage[376]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_ctrl 
            = ((1U & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_ctrl)) 
               | (2U & (IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl)));
    }
    if (((IData)(vlSelfRef.cpu_red_top__DOT__alu_src_sel) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_sel))) {
        ++(vlSymsp->__Vcoverage[369]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_sel 
            = vlSelfRef.cpu_red_top__DOT__alu_src_sel;
    }
    if (((IData)(vlSelfRef.cpu_red_top__DOT__imm_zero_ext_sel) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_zero_ext_sel))) {
        ++(vlSymsp->__Vcoverage[370]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_zero_ext_sel 
            = vlSelfRef.cpu_red_top__DOT__imm_zero_ext_sel;
    }
    vlSelfRef.cpu_red_top__DOT__imm_ext = ((IData)(vlSelfRef.cpu_red_top__DOT__imm_zero_ext_sel)
                                            ? ([&]() {
                ++(vlSymsp->__Vcoverage[575]);
            }(), (IData)(vlSelfRef.cpu_red_top__DOT__imm16))
                                            : ([&]() {
                ++(vlSymsp->__Vcoverage[576]);
            }(), (((- (IData)((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__imm16) 
                                     >> 0xfU)))) << 0x10U) 
                  | (IData)(vlSelfRef.cpu_red_top__DOT__imm16))));
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__waddr 
        = vlSelfRef.cpu_red_top__DOT__reg_write_addr;
    if ((1U & ((IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)))) {
        ++(vlSymsp->__Vcoverage[538]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr 
            = ((0x1eU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)) 
               | (1U & (IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr)));
    }
    if ((2U & ((IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)))) {
        ++(vlSymsp->__Vcoverage[539]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr 
            = ((0x1dU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)) 
               | (2U & (IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr)));
    }
    if ((4U & ((IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)))) {
        ++(vlSymsp->__Vcoverage[540]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr 
            = ((0x1bU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)) 
               | (4U & (IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr)));
    }
    if ((8U & ((IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr) 
               ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)))) {
        ++(vlSymsp->__Vcoverage[541]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr 
            = ((0x17U & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)) 
               | (8U & (IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr)));
    }
    if ((0x10U & ((IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr) 
                  ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)))) {
        ++(vlSymsp->__Vcoverage[542]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr 
            = ((0xfU & (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_addr)) 
               | (0x10U & (IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr)));
    }
    vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__next_pc 
        = vlSelfRef.cpu_red_top__DOT__next_pc;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__next_pc 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[228]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (1U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__next_pc 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[229]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (2U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__next_pc 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[230]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (4U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__next_pc 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[231]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (8U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[232]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[233]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[234]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[235]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[236]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[237]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[238]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[239]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[240]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[241]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[242]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[244]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[245]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[246]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[247]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[248]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[249]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[250]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[251]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[252]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[253]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[254]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[255]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[256]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[257]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[258]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if (((vlSelfRef.cpu_red_top__DOT__next_pc ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[259]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[441]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (1U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[442]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (2U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[443]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (4U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[444]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (8U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[445]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[446]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[447]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[448]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[449]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[450]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[451]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[452]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[453]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[454]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[455]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[456]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[457]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[458]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[459]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[460]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[461]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[462]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[463]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[464]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[465]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[466]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[467]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[468]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[469]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[470]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__imm_ext 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext))) {
        ++(vlSymsp->__Vcoverage[471]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    if (((vlSelfRef.cpu_red_top__DOT__imm_ext ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[472]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__imm_ext) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__imm_ext));
    }
    vlSelfRef.cpu_red_top__DOT__alu_src_b = ((IData)(vlSelfRef.cpu_red_top__DOT__alu_src_sel)
                                              ? ([&]() {
                ++(vlSymsp->__Vcoverage[577]);
            }(), vlSelfRef.cpu_red_top__DOT__imm_ext)
                                              : ([&]() {
                ++(vlSymsp->__Vcoverage[578]);
            }(), vlSelfRef.cpu_red_top__DOT__rt_data));
    vlSelfRef.cpu_red_top__DOT__u_alu__DOT__src_b = vlSelfRef.cpu_red_top__DOT__alu_src_b;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[473]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (1U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[474]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (2U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[475]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (4U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[476]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (8U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[477]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[478]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[479]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[480]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[481]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[482]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[483]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[484]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[485]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[486]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[487]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[488]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[489]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[490]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[491]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[492]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[493]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[494]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[495]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[496]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[497]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[498]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[499]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[500]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[501]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[502]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[503]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if (((vlSelfRef.cpu_red_top__DOT__alu_src_b ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[504]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0U == (IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl))) {
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
            = (vlSelfRef.cpu_red_top__DOT__rs_data 
               + vlSelfRef.cpu_red_top__DOT__alu_src_b);
        ++(vlSymsp->__Vcoverage[754]);
    } else if ((1U == (IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl))) {
        ++(vlSymsp->__Vcoverage[755]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
            = (vlSelfRef.cpu_red_top__DOT__rs_data 
               | vlSelfRef.cpu_red_top__DOT__alu_src_b);
    } else if ((2U == (IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl))) {
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
            = ((vlSelfRef.cpu_red_top__DOT__rs_data 
                != vlSelfRef.cpu_red_top__DOT__alu_src_b)
                ? ([&]() {
                    ++(vlSymsp->__Vcoverage[758]);
                }(), 1U) : ([&]() {
                    ++(vlSymsp->__Vcoverage[759]);
                }(), 0U));
        ++(vlSymsp->__Vcoverage[760]);
    } else {
        ++(vlSymsp->__Vcoverage[761]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result = 0U;
    }
    if ((vlSelfRef.cpu_red_top__DOT__rs_data != vlSelfRef.cpu_red_top__DOT__alu_src_b)) {
        ++(vlSymsp->__Vcoverage[756]);
    }
    if ((vlSelfRef.cpu_red_top__DOT__rs_data == vlSelfRef.cpu_red_top__DOT__alu_src_b)) {
        ++(vlSymsp->__Vcoverage[757]);
    }
    ++(vlSymsp->__Vcoverage[762]);
    vlSelfRef.dmem_addr = vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
               ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[722]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (1U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
               ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[723]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (2U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
               ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[724]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (4U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
               ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[725]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (8U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                  ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[726]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                  ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[727]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                  ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[728]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                  ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[729]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                   ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[730]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                   ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[731]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                   ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[732]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                   ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[733]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                    ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[734]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                    ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[735]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                    ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[736]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                    ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[737]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                     ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[738]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                     ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[739]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                     ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[740]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                     ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[741]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                      ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[742]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                      ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[743]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                      ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[744]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                      ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[745]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                       ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[746]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                       ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[747]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                       ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[748]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                       ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[749]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                        ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[750]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                        ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[751]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                        ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[752]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if (((vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
          ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[753]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    vlSelfRef.cpu_red_top__DOT__dmem_addr = vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result;
    vlSelfRef.cpu_red_top__DOT__alu_result = vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (1U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (2U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (4U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (8U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[72]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[73]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[74]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[75]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[76]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[77]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[78]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[79]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[80]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[81]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[82]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[83]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[84]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[85]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[86]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[87]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[88]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[89]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[90]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[91]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[92]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[93]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[94]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[95]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[96]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if (((vlSelfRef.cpu_red_top__DOT__dmem_addr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[97]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__alu_result 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[505]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (1U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__alu_result 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[506]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (2U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__alu_result 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[507]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (4U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__alu_result 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[508]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (8U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[509]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[510]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[511]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[512]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[513]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[514]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[515]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[516]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[517]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[518]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[519]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[520]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[521]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[522]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[523]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[524]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[525]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[526]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[527]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[528]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[529]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[530]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[531]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[532]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[533]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[534]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[535]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if (((vlSelfRef.cpu_red_top__DOT__alu_result ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[536]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    vlSelfRef.cpu_red_top__DOT__reg_write_data = ((IData)(vlSelfRef.cpu_red_top__DOT__mem_to_reg_sel)
                                                   ? 
                                                  ([&]() {
                ++(vlSymsp->__Vcoverage[583]);
            }(), vlSelfRef.dmem_rdata) : ([&]() {
                ++(vlSymsp->__Vcoverage[584]);
            }(), vlSelfRef.cpu_red_top__DOT__alu_result));
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__wdata 
        = vlSelfRef.cpu_red_top__DOT__reg_write_data;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[543]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (1U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[544]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (2U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[545]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (4U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[546]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (8U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[547]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[548]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[549]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[550]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[551]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[552]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[553]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[554]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[555]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[556]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[557]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[558]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[559]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[560]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[561]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[562]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[563]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[564]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[565]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[566]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[567]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[568]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[569]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[570]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[571]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[572]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[573]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if (((vlSelfRef.cpu_red_top__DOT__reg_write_data 
          ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[574]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.clk) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))));
    vlSelfRef.__VactTriggered.setBit(1U, ((~ (IData)(vlSelfRef.rst_n)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VdlyVal__cpu_red_top__DOT__u_regfile__DOT__regs__v0;
    __VdlyVal__cpu_red_top__DOT__u_regfile__DOT__regs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__cpu_red_top__DOT__u_regfile__DOT__regs__v0;
    __VdlyDim0__cpu_red_top__DOT__u_regfile__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v0;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v1;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v1 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v2;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v2 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v3;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v3 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v4;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v4 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v5;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v5 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v6;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v6 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v7;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v7 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v8;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v8 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v9;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v9 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v10;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v10 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v11;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v11 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v12;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v12 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v13;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v13 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v14;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v14 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v15;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v15 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v16;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v16 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v17;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v17 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v18;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v18 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v19;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v19 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v20;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v20 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v21;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v21 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v22;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v22 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v23;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v23 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v24;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v24 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v25;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v25 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v26;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v26 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v27;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v27 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v28;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v28 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v29;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v29 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v30;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v30 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v31;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v31 = 0;
    CData/*0:0*/ __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v32;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v32 = 0;
    // Body
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v0 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v1 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v2 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v3 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v4 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v5 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v6 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v7 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v8 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v9 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v10 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v11 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v12 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v13 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v14 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v15 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v16 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v17 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v18 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v19 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v20 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v21 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v22 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v23 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v24 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v25 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v26 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v27 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v28 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v29 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v30 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v31 = 0U;
    __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v32 = 0U;
    if (vlSelfRef.rst_n) {
        if (((IData)(vlSelfRef.cpu_red_top__DOT____Vcellinp__u_regfile__we) 
             & (0U != (IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr)))) {
            ++(vlSymsp->__Vcoverage[690]);
            __VdlyVal__cpu_red_top__DOT__u_regfile__DOT__regs__v0 
                = vlSelfRef.cpu_red_top__DOT__reg_write_data;
            __VdlyDim0__cpu_red_top__DOT__u_regfile__DOT__regs__v0 
                = vlSelfRef.cpu_red_top__DOT__reg_write_addr;
            __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v0 = 1U;
        } else {
            ++(vlSymsp->__Vcoverage[691]);
        }
        if (((IData)(vlSelfRef.cpu_red_top__DOT____Vcellinp__u_regfile__we) 
             & (0U != (IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr)))) {
            ++(vlSymsp->__Vcoverage[692]);
        }
        if ((0U == (IData)(vlSelfRef.cpu_red_top__DOT__reg_write_addr))) {
            ++(vlSymsp->__Vcoverage[693]);
        }
        if ((1U & (~ (IData)(vlSelfRef.cpu_red_top__DOT____Vcellinp__u_regfile__we)))) {
            ++(vlSymsp->__Vcoverage[694]);
        }
    } else {
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 1U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v1 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 2U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v2 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 3U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v3 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 4U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v4 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 5U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v5 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 6U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v6 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 7U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v7 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 8U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v8 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 9U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v9 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0xaU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v10 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0xbU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v11 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0xcU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v12 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0xdU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v13 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0xeU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v14 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0xfU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v15 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x10U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v16 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x11U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v17 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x12U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v18 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x13U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v19 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x14U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v20 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x15U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v21 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x16U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v22 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x17U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v23 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x18U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v24 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x19U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v25 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x1aU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v26 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x1bU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v27 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x1cU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v28 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x1dU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v29 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x1eU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v30 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x1fU;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v31 = 1U;
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i = 0x20U;
        __VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v32 = 1U;
        ++(vlSymsp->__Vcoverage[695]);
    }
    if ((1U & (~ (IData)(vlSelfRef.rst_n)))) {
        ++(vlSymsp->__Vcoverage[696]);
    }
    if (vlSelfRef.rst_n) {
        ++(vlSymsp->__Vcoverage[697]);
    }
    ++(vlSymsp->__Vcoverage[698]);
    if (vlSelfRef.rst_n) {
        ++(vlSymsp->__Vcoverage[620]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
            = vlSelfRef.cpu_red_top__DOT__next_pc;
    } else {
        ++(vlSymsp->__Vcoverage[619]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out = 0x80000000U;
    }
    if ((1U & (~ (IData)(vlSelfRef.rst_n)))) {
        ++(vlSymsp->__Vcoverage[621]);
    }
    if (vlSelfRef.rst_n) {
        ++(vlSymsp->__Vcoverage[622]);
    }
    ++(vlSymsp->__Vcoverage[623]);
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v0) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[__VdlyDim0__cpu_red_top__DOT__u_regfile__DOT__regs__v0] 
            = __VdlyVal__cpu_red_top__DOT__u_regfile__DOT__regs__v0;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v1) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v2) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[1U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v3) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[2U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v4) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[3U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v5) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[4U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v6) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[5U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v7) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[6U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v8) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[7U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v9) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[8U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v10) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[9U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v11) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0xaU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v12) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0xbU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v13) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0xcU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v14) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0xdU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v15) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0xeU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v16) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0xfU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v17) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x10U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v18) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x11U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v19) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x12U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v20) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x13U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v21) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x14U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v22) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x15U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v23) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x16U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v24) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x17U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v25) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x18U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v26) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x19U] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v27) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x1aU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v28) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x1bU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v29) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x1cU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v30) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x1dU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v31) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x1eU] = 0U;
    }
    if (__VdlySet__cpu_red_top__DOT__u_regfile__DOT__regs__v32) {
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0x1fU] = 0U;
    }
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
        = ((0U == (IData)(vlSelfRef.cpu_red_top__DOT__rs_idx))
            ? ([&]() {
                ++(vlSymsp->__Vcoverage[699]);
            }(), 0U) : ([&]() {
                ++(vlSymsp->__Vcoverage[700]);
            }(), vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs
                        [vlSelfRef.cpu_red_top__DOT__rs_idx]));
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
        = ((0U == (IData)(vlSelfRef.cpu_red_top__DOT__rt_idx))
            ? ([&]() {
                ++(vlSymsp->__Vcoverage[701]);
            }(), 0U) : ([&]() {
                ++(vlSymsp->__Vcoverage[702]);
            }(), vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs
                        [vlSelfRef.cpu_red_top__DOT__rt_idx]));
    vlSelfRef.instr_addr = vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
               ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[587]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (1U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
               ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[588]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (2U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
               ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[589]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (4U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
               ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[590]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (8U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                  ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[591]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                  ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[592]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                  ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[593]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                  ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[594]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                   ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[595]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                   ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[596]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                   ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[597]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                   ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[598]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                    ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[599]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                    ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[600]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                    ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[601]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                    ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[602]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                     ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[603]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                     ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[604]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                     ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[605]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                     ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[606]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                      ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[607]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                      ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[608]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                      ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[609]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                      ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[610]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                       ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[611]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                       ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[612]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                       ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[613]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                       ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[614]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                        ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[615]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                        ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[616]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
                        ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out))) {
        ++(vlSymsp->__Vcoverage[617]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    if (((vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out 
          ^ vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[618]);
        vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out));
    }
    vlSelfRef.cpu_red_top__DOT__instr_addr = vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out;
    vlSelfRef.cpu_red_top__DOT__pc_current = vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out;
    vlSelfRef.cpu_red_top__DOT__pc_plus4 = ((IData)(4U) 
                                            + vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out);
    if ((1U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[624]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (1U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[625]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (2U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[626]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (4U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[627]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (8U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[628]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[629]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[630]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[631]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[632]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[633]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[634]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[635]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[636]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[637]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[638]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[639]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[640]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[641]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[642]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[643]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[644]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[645]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[646]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[647]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[648]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[649]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[650]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[651]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[652]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[653]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1))) {
        ++(vlSymsp->__Vcoverage[654]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    if (((vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
          ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[655]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1));
    }
    vlSelfRef.cpu_red_top__DOT__rs_data = vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1;
    vlSelfRef.dmem_wdata = vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[656]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (1U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[657]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (2U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[658]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (4U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
               ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[659]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (8U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[660]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[661]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[662]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                  ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[663]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[664]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[665]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[666]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                   ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[667]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[668]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[669]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[670]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                    ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[671]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[672]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[673]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[674]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                     ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[675]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[676]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[677]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[678]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                      ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[679]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[680]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[681]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[682]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                       ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[683]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[684]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[685]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
                        ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2))) {
        ++(vlSymsp->__Vcoverage[686]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    if (((vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2 
          ^ vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[687]);
        vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    }
    vlSelfRef.cpu_red_top__DOT__dmem_wdata = vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2;
    vlSelfRef.cpu_red_top__DOT__branch_taken = ((IData)(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en) 
                                                & (vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1 
                                                   != vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2));
    vlSelfRef.cpu_red_top__DOT__rt_data = vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[34]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (1U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[35]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (2U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[36]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (4U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[37]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (8U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[38]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[39]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[40]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[41]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[42]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[43]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[44]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[45]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[46]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[47]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[48]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[49]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[50]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[51]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[52]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[53]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[54]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[55]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[56]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[57]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[58]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[59]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[60]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[61]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[62]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[63]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__instr_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if (((vlSelfRef.cpu_red_top__DOT__instr_addr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__instr_addr) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__instr_addr));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__pc_current 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[164]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (1U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__pc_current 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[165]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (2U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__pc_current 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[166]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (4U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__pc_current 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[167]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (8U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[168]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[169]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[170]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[171]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[172]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[173]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[174]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[175]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[176]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[177]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[178]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[179]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[180]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[181]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[182]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[183]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[184]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[185]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[186]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[187]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[188]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[189]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[190]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[191]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[192]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[193]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__pc_current 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current))) {
        ++(vlSymsp->__Vcoverage[194]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if (((vlSelfRef.cpu_red_top__DOT__pc_current ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[195]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_current) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__pc_current));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[196]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (1U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[197]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (2U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[198]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (4U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[199]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (8U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[200]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[201]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[202]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[203]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[204]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[205]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[206]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[207]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[208]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[209]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[210]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[211]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[212]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[213]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[214]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[215]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[216]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[217]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[218]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[219]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[220]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[221]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[222]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[223]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[224]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[225]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4))) {
        ++(vlSymsp->__Vcoverage[226]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    if (((vlSelfRef.cpu_red_top__DOT__pc_plus4 ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[227]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__pc_plus4) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__pc_plus4));
    }
    vlSelfRef.cpu_red_top__DOT__branch_target = (vlSelfRef.cpu_red_top__DOT__pc_plus4 
                                                 + vlSelfRef.cpu_red_top__DOT__branch_offset);
    vlSelfRef.cpu_red_top__DOT__u_alu__DOT__src_a = vlSelfRef.cpu_red_top__DOT__rs_data;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__rs_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[377]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (1U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__rs_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[378]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (2U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__rs_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[379]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (4U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__rs_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[380]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (8U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[381]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[382]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[383]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[384]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[385]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[386]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[387]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[388]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[389]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[390]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[391]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[392]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[393]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[394]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[395]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[396]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[397]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[398]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[399]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[400]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[401]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[402]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[403]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[404]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[405]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[406]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__rs_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data))) {
        ++(vlSymsp->__Vcoverage[407]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if (((vlSelfRef.cpu_red_top__DOT__rs_data ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[408]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rs_data) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__rs_data));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[98]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (1U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[99]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (2U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[100]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (4U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[101]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (8U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[102]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[103]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[104]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[105]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[106]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[107]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[108]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[109]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[110]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[111]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[112]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[113]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[114]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[115]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[116]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[117]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[118]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[119]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[120]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[121]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[122]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[123]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[124]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[125]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[126]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[127]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__dmem_wdata 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata))) {
        ++(vlSymsp->__Vcoverage[128]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if (((vlSelfRef.cpu_red_top__DOT__dmem_wdata ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[129]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_wdata) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__dmem_wdata));
    }
    if (((IData)(vlSelfRef.cpu_red_top__DOT__branch_taken) 
         ^ (IData)(vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_taken))) {
        ++(vlSymsp->__Vcoverage[537]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_taken 
            = vlSelfRef.cpu_red_top__DOT__branch_taken;
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__rt_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[409]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (1U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__rt_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[410]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (2U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__rt_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[411]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (4U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__rt_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[412]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (8U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[413]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[414]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[415]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[416]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[417]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[418]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[419]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[420]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[421]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[422]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[423]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[424]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[425]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[426]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[427]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[428]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[429]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[430]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[431]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[432]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[433]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[434]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[435]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[436]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[437]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[438]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__rt_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data))) {
        ++(vlSymsp->__Vcoverage[439]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    if (((vlSelfRef.cpu_red_top__DOT__rt_data ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[440]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__rt_data) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__rt_data));
    }
    vlSelfRef.cpu_red_top__DOT__alu_src_b = ((IData)(vlSelfRef.cpu_red_top__DOT__alu_src_sel)
                                              ? ([&]() {
                ++(vlSymsp->__Vcoverage[577]);
            }(), vlSelfRef.cpu_red_top__DOT__imm_ext)
                                              : ([&]() {
                ++(vlSymsp->__Vcoverage[578]);
            }(), vlSelfRef.cpu_red_top__DOT__rt_data));
    if ((1U & (vlSelfRef.cpu_red_top__DOT__branch_target 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (1U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__branch_target 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (2U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__branch_target 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (4U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__branch_target 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (8U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[310]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[311]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[312]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[313]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[314]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[315]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[316]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[317]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[318]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[319]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[320]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[321]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__branch_target 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target))) {
        ++(vlSymsp->__Vcoverage[322]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    if (((vlSelfRef.cpu_red_top__DOT__branch_target 
          ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[323]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__branch_target) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__branch_target));
    }
    vlSelfRef.cpu_red_top__DOT__next_pc = ((IData)(vlSelfRef.cpu_red_top__DOT__branch_taken)
                                            ? ([&]() {
                ++(vlSymsp->__Vcoverage[579]);
            }(), vlSelfRef.cpu_red_top__DOT__branch_target)
                                            : ([&]() {
                ++(vlSymsp->__Vcoverage[580]);
            }(), vlSelfRef.cpu_red_top__DOT__pc_plus4));
    vlSelfRef.cpu_red_top__DOT__u_alu__DOT__src_b = vlSelfRef.cpu_red_top__DOT__alu_src_b;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[473]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (1U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[474]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (2U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[475]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (4U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[476]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (8U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[477]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[478]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[479]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[480]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[481]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[482]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[483]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[484]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[485]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[486]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[487]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[488]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[489]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[490]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[491]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[492]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[493]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[494]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[495]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[496]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[497]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[498]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[499]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[500]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[501]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[502]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__alu_src_b 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b))) {
        ++(vlSymsp->__Vcoverage[503]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if (((vlSelfRef.cpu_red_top__DOT__alu_src_b ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[504]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_src_b) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__alu_src_b));
    }
    if ((0U == (IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl))) {
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
            = (vlSelfRef.cpu_red_top__DOT__rs_data 
               + vlSelfRef.cpu_red_top__DOT__alu_src_b);
        ++(vlSymsp->__Vcoverage[754]);
    } else if ((1U == (IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl))) {
        ++(vlSymsp->__Vcoverage[755]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
            = (vlSelfRef.cpu_red_top__DOT__rs_data 
               | vlSelfRef.cpu_red_top__DOT__alu_src_b);
    } else if ((2U == (IData)(vlSelfRef.cpu_red_top__DOT__alu_ctrl))) {
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
            = ((vlSelfRef.cpu_red_top__DOT__rs_data 
                != vlSelfRef.cpu_red_top__DOT__alu_src_b)
                ? ([&]() {
                    ++(vlSymsp->__Vcoverage[758]);
                }(), 1U) : ([&]() {
                    ++(vlSymsp->__Vcoverage[759]);
                }(), 0U));
        ++(vlSymsp->__Vcoverage[760]);
    } else {
        ++(vlSymsp->__Vcoverage[761]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result = 0U;
    }
    if ((vlSelfRef.cpu_red_top__DOT__rs_data != vlSelfRef.cpu_red_top__DOT__alu_src_b)) {
        ++(vlSymsp->__Vcoverage[756]);
    }
    if ((vlSelfRef.cpu_red_top__DOT__rs_data == vlSelfRef.cpu_red_top__DOT__alu_src_b)) {
        ++(vlSymsp->__Vcoverage[757]);
    }
    ++(vlSymsp->__Vcoverage[762]);
    vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__next_pc 
        = vlSelfRef.cpu_red_top__DOT__next_pc;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__next_pc 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[228]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (1U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__next_pc 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[229]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (2U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__next_pc 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[230]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (4U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__next_pc 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[231]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (8U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[232]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[233]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[234]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[235]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[236]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[237]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[238]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[239]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[240]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[241]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[242]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[244]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[245]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[246]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[247]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[248]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[249]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[250]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[251]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[252]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[253]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[254]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[255]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[256]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[257]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__next_pc 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc))) {
        ++(vlSymsp->__Vcoverage[258]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    if (((vlSelfRef.cpu_red_top__DOT__next_pc ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[259]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__next_pc) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__next_pc));
    }
    vlSelfRef.dmem_addr = vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
               ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[722]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (1U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
               ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[723]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (2U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
               ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[724]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (4U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
               ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[725]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (8U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                  ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[726]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                  ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[727]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                  ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[728]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                  ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[729]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                   ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[730]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                   ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[731]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                   ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[732]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                   ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[733]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                    ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[734]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                    ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[735]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                    ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[736]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                    ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[737]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                     ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[738]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                     ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[739]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                     ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[740]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                     ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[741]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                      ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[742]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                      ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[743]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                      ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[744]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                      ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[745]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                       ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[746]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                       ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[747]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                       ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[748]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                       ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[749]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                        ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[750]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                        ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[751]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
                        ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result))) {
        ++(vlSymsp->__Vcoverage[752]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    if (((vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result 
          ^ vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[753]);
        vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT__u_alu__DOT____Vtogcov__result) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result));
    }
    vlSelfRef.cpu_red_top__DOT__dmem_addr = vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result;
    vlSelfRef.cpu_red_top__DOT__alu_result = vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (1U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (2U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (4U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (8U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[72]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[73]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[74]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[75]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[76]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[77]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[78]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[79]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[80]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[81]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[82]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[83]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[84]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[85]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[86]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[87]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[88]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[89]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[90]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[91]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[92]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[93]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[94]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[95]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__dmem_addr 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr))) {
        ++(vlSymsp->__Vcoverage[96]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if (((vlSelfRef.cpu_red_top__DOT__dmem_addr ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[97]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__dmem_addr) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__dmem_addr));
    }
    if ((1U & (vlSelfRef.cpu_red_top__DOT__alu_result 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[505]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (1U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__alu_result 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[506]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (2U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__alu_result 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[507]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (4U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__alu_result 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[508]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (8U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[509]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[510]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[511]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[512]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[513]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[514]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[515]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[516]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[517]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[518]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[519]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[520]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[521]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[522]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[523]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[524]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[525]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[526]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[527]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[528]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[529]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[530]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[531]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[532]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[533]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[534]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__alu_result 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result))) {
        ++(vlSymsp->__Vcoverage[535]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    if (((vlSelfRef.cpu_red_top__DOT__alu_result ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[536]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__alu_result) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__alu_result));
    }
    vlSelfRef.cpu_red_top__DOT__reg_write_data = ((IData)(vlSelfRef.cpu_red_top__DOT__mem_to_reg_sel)
                                                   ? 
                                                  ([&]() {
                ++(vlSymsp->__Vcoverage[583]);
            }(), vlSelfRef.dmem_rdata) : ([&]() {
                ++(vlSymsp->__Vcoverage[584]);
            }(), vlSelfRef.cpu_red_top__DOT__alu_result));
    vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__wdata 
        = vlSelfRef.cpu_red_top__DOT__reg_write_data;
    if ((1U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[543]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffffeU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (1U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((2U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[544]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffffdU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (2U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((4U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[545]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffffbU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (4U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((8U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
               ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[546]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffff7U & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (8U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x10U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[547]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffffefU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x10U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x20U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[548]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffffdfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x20U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x40U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[549]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffffbfU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x40U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x80U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                  ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[550]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffff7fU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x80U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x100U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[551]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffeffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x100U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x200U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[552]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffdffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x200U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x400U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[553]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffffbffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x400U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x800U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                   ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[554]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffff7ffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x800U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x1000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[555]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffefffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x1000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x2000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[556]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffdfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x2000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x4000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[557]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffffbfffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x4000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x8000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                    ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[558]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffff7fffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x8000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x10000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[559]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffeffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x10000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x20000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[560]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffdffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x20000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x40000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[561]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfffbffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x40000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x80000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                     ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[562]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfff7ffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x80000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x100000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[563]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffefffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x100000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x200000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[564]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffdfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x200000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x400000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[565]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xffbfffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x400000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x800000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                      ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[566]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xff7fffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x800000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x1000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[567]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfeffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x1000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x2000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[568]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfdffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x2000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x4000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[569]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xfbffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x4000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x8000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                       ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[570]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xf7ffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x8000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x10000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[571]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xefffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x10000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x20000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[572]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xdfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x20000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if ((0x40000000U & (vlSelfRef.cpu_red_top__DOT__reg_write_data 
                        ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data))) {
        ++(vlSymsp->__Vcoverage[573]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0xbfffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x40000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
    if (((vlSelfRef.cpu_red_top__DOT__reg_write_data 
          ^ vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[574]);
        vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data 
            = ((0x7fffffffU & vlSelfRef.cpu_red_top__DOT____Vtogcov__reg_write_data) 
               | (0x80000000U & vlSelfRef.cpu_red_top__DOT__reg_write_data));
    }
}
