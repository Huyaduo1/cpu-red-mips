// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("$rootio", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+4,0,"instr_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"dmem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"dmem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"dmem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+8,0,"dmem_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"dmem_re",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("cpu_red_top", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+10,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+12,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+13,0,"instr_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+14,0,"dmem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,0,"dmem_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+16,0,"dmem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+17,0,"dmem_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"dmem_re",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+109,0,"RESET_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"pc_current",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"pc_plus4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+21,0,"next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+22,0,"branch_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"branch_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+25,0,"rs_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+26,0,"rt_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+27,0,"rd_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+28,0,"funct",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+29,0,"imm16",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+30,0,"reg_write_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"reg_dst_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+32,0,"alu_src_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"imm_zero_ext_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"mem_read_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"mem_write_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"mem_to_reg_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"branch_ne_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+38,0,"alu_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+39,0,"rs_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+40,0,"rt_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+41,0,"imm_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+42,0,"alu_src_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+43,0,"alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+44,0,"branch_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+45,0,"reg_write_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+46,0,"reg_write_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_alu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+47,0,"src_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,0,"src_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"alu_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+50,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_decoder", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+51,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+52,0,"funct",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBit(c+53,0,"reg_write_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+54,0,"reg_dst_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"alu_src_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+56,0,"imm_zero_ext_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"mem_read_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"mem_write_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+59,0,"mem_to_reg_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+60,0,"branch_ne_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+61,0,"alu_ctrl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_pc_reg", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+62,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+64,0,"reset_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,0,"next_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"pc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_regfile", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+67,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+68,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+69,0,"raddr1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+70,0,"raddr2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+71,0,"rdata1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+72,0,"rdata2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+73,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+74,0,"waddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+75,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+76+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+108,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_top\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtop___024root__trace_register(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_register\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtop___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtop___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtop___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_const_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_const_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+109,(0x80000000U),32);
}

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.clk));
    bufp->fullBit(oldp+2,(vlSelfRef.rst_n));
    bufp->fullIData(oldp+3,(vlSelfRef.instr),32);
    bufp->fullIData(oldp+4,(vlSelfRef.instr_addr),32);
    bufp->fullIData(oldp+5,(vlSelfRef.dmem_addr),32);
    bufp->fullIData(oldp+6,(vlSelfRef.dmem_wdata),32);
    bufp->fullIData(oldp+7,(vlSelfRef.dmem_rdata),32);
    bufp->fullBit(oldp+8,(vlSelfRef.dmem_we));
    bufp->fullBit(oldp+9,(vlSelfRef.dmem_re));
    bufp->fullBit(oldp+10,(vlSelfRef.cpu_red_top__DOT__clk));
    bufp->fullBit(oldp+11,(vlSelfRef.cpu_red_top__DOT__rst_n));
    bufp->fullIData(oldp+12,(vlSelfRef.cpu_red_top__DOT__instr),32);
    bufp->fullIData(oldp+13,(vlSelfRef.cpu_red_top__DOT__instr_addr),32);
    bufp->fullIData(oldp+14,(vlSelfRef.cpu_red_top__DOT__dmem_addr),32);
    bufp->fullIData(oldp+15,(vlSelfRef.cpu_red_top__DOT__dmem_wdata),32);
    bufp->fullIData(oldp+16,(vlSelfRef.cpu_red_top__DOT__dmem_rdata),32);
    bufp->fullBit(oldp+17,(vlSelfRef.cpu_red_top__DOT__dmem_we));
    bufp->fullBit(oldp+18,(vlSelfRef.cpu_red_top__DOT__dmem_re));
    bufp->fullIData(oldp+19,(vlSelfRef.cpu_red_top__DOT__pc_current),32);
    bufp->fullIData(oldp+20,(vlSelfRef.cpu_red_top__DOT__pc_plus4),32);
    bufp->fullIData(oldp+21,(vlSelfRef.cpu_red_top__DOT__next_pc),32);
    bufp->fullIData(oldp+22,(vlSelfRef.cpu_red_top__DOT__branch_offset),32);
    bufp->fullIData(oldp+23,(vlSelfRef.cpu_red_top__DOT__branch_target),32);
    bufp->fullCData(oldp+24,(vlSelfRef.cpu_red_top__DOT__opcode),6);
    bufp->fullCData(oldp+25,(vlSelfRef.cpu_red_top__DOT__rs_idx),5);
    bufp->fullCData(oldp+26,(vlSelfRef.cpu_red_top__DOT__rt_idx),5);
    bufp->fullCData(oldp+27,(vlSelfRef.cpu_red_top__DOT__rd_idx),5);
    bufp->fullCData(oldp+28,(vlSelfRef.cpu_red_top__DOT__funct),6);
    bufp->fullSData(oldp+29,(vlSelfRef.cpu_red_top__DOT__imm16),16);
    bufp->fullBit(oldp+30,(vlSelfRef.cpu_red_top__DOT__reg_write_en));
    bufp->fullBit(oldp+31,(vlSelfRef.cpu_red_top__DOT__reg_dst_sel));
    bufp->fullBit(oldp+32,(vlSelfRef.cpu_red_top__DOT__alu_src_sel));
    bufp->fullBit(oldp+33,(vlSelfRef.cpu_red_top__DOT__imm_zero_ext_sel));
    bufp->fullBit(oldp+34,(vlSelfRef.cpu_red_top__DOT__mem_read_int));
    bufp->fullBit(oldp+35,(vlSelfRef.cpu_red_top__DOT__mem_write_int));
    bufp->fullBit(oldp+36,(vlSelfRef.cpu_red_top__DOT__mem_to_reg_sel));
    bufp->fullBit(oldp+37,(vlSelfRef.cpu_red_top__DOT__branch_ne_en));
    bufp->fullCData(oldp+38,(vlSelfRef.cpu_red_top__DOT__alu_ctrl),2);
    bufp->fullIData(oldp+39,(vlSelfRef.cpu_red_top__DOT__rs_data),32);
    bufp->fullIData(oldp+40,(vlSelfRef.cpu_red_top__DOT__rt_data),32);
    bufp->fullIData(oldp+41,(vlSelfRef.cpu_red_top__DOT__imm_ext),32);
    bufp->fullIData(oldp+42,(vlSelfRef.cpu_red_top__DOT__alu_src_b),32);
    bufp->fullIData(oldp+43,(vlSelfRef.cpu_red_top__DOT__alu_result),32);
    bufp->fullBit(oldp+44,(vlSelfRef.cpu_red_top__DOT__branch_taken));
    bufp->fullCData(oldp+45,(vlSelfRef.cpu_red_top__DOT__reg_write_addr),5);
    bufp->fullIData(oldp+46,(vlSelfRef.cpu_red_top__DOT__reg_write_data),32);
    bufp->fullIData(oldp+47,(vlSelfRef.cpu_red_top__DOT__u_alu__DOT__src_a),32);
    bufp->fullIData(oldp+48,(vlSelfRef.cpu_red_top__DOT__u_alu__DOT__src_b),32);
    bufp->fullCData(oldp+49,(vlSelfRef.cpu_red_top__DOT__u_alu__DOT__alu_ctrl),2);
    bufp->fullIData(oldp+50,(vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result),32);
    bufp->fullCData(oldp+51,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__opcode),6);
    bufp->fullCData(oldp+52,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__funct),6);
    bufp->fullBit(oldp+53,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en));
    bufp->fullBit(oldp+54,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel));
    bufp->fullBit(oldp+55,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel));
    bufp->fullBit(oldp+56,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel));
    bufp->fullBit(oldp+57,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en));
    bufp->fullBit(oldp+58,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en));
    bufp->fullBit(oldp+59,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel));
    bufp->fullBit(oldp+60,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en));
    bufp->fullCData(oldp+61,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl),2);
    bufp->fullBit(oldp+62,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__clk));
    bufp->fullBit(oldp+63,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__rst_n));
    bufp->fullIData(oldp+64,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__reset_pc),32);
    bufp->fullIData(oldp+65,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__next_pc),32);
    bufp->fullIData(oldp+66,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out),32);
    bufp->fullBit(oldp+67,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__clk));
    bufp->fullBit(oldp+68,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rst_n));
    bufp->fullCData(oldp+69,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__raddr1),5);
    bufp->fullCData(oldp+70,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__raddr2),5);
    bufp->fullIData(oldp+71,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1),32);
    bufp->fullIData(oldp+72,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2),32);
    bufp->fullBit(oldp+73,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__we));
    bufp->fullCData(oldp+74,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__waddr),5);
    bufp->fullIData(oldp+75,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__wdata),32);
    bufp->fullIData(oldp+76,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0]),32);
    bufp->fullIData(oldp+77,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[1]),32);
    bufp->fullIData(oldp+78,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[2]),32);
    bufp->fullIData(oldp+79,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[3]),32);
    bufp->fullIData(oldp+80,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[4]),32);
    bufp->fullIData(oldp+81,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[5]),32);
    bufp->fullIData(oldp+82,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[6]),32);
    bufp->fullIData(oldp+83,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[7]),32);
    bufp->fullIData(oldp+84,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[8]),32);
    bufp->fullIData(oldp+85,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[9]),32);
    bufp->fullIData(oldp+86,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[10]),32);
    bufp->fullIData(oldp+87,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[11]),32);
    bufp->fullIData(oldp+88,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[12]),32);
    bufp->fullIData(oldp+89,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[13]),32);
    bufp->fullIData(oldp+90,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[14]),32);
    bufp->fullIData(oldp+91,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[15]),32);
    bufp->fullIData(oldp+92,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[16]),32);
    bufp->fullIData(oldp+93,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[17]),32);
    bufp->fullIData(oldp+94,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[18]),32);
    bufp->fullIData(oldp+95,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[19]),32);
    bufp->fullIData(oldp+96,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[20]),32);
    bufp->fullIData(oldp+97,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[21]),32);
    bufp->fullIData(oldp+98,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[22]),32);
    bufp->fullIData(oldp+99,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[23]),32);
    bufp->fullIData(oldp+100,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[24]),32);
    bufp->fullIData(oldp+101,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[25]),32);
    bufp->fullIData(oldp+102,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[26]),32);
    bufp->fullIData(oldp+103,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[27]),32);
    bufp->fullIData(oldp+104,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[28]),32);
    bufp->fullIData(oldp+105,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[29]),32);
    bufp->fullIData(oldp+106,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[30]),32);
    bufp->fullIData(oldp+107,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[31]),32);
    bufp->fullIData(oldp+108,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i),32);
}
