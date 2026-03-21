// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtop___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    bufp->chgBit(oldp+0,(vlSelfRef.clk));
    bufp->chgBit(oldp+1,(vlSelfRef.rst_n));
    bufp->chgIData(oldp+2,(vlSelfRef.instr),32);
    bufp->chgIData(oldp+3,(vlSelfRef.instr_addr),32);
    bufp->chgIData(oldp+4,(vlSelfRef.dmem_addr),32);
    bufp->chgIData(oldp+5,(vlSelfRef.dmem_wdata),32);
    bufp->chgIData(oldp+6,(vlSelfRef.dmem_rdata),32);
    bufp->chgBit(oldp+7,(vlSelfRef.dmem_we));
    bufp->chgBit(oldp+8,(vlSelfRef.dmem_re));
    bufp->chgBit(oldp+9,(vlSelfRef.cpu_red_top__DOT__clk));
    bufp->chgBit(oldp+10,(vlSelfRef.cpu_red_top__DOT__rst_n));
    bufp->chgIData(oldp+11,(vlSelfRef.cpu_red_top__DOT__instr),32);
    bufp->chgIData(oldp+12,(vlSelfRef.cpu_red_top__DOT__instr_addr),32);
    bufp->chgIData(oldp+13,(vlSelfRef.cpu_red_top__DOT__dmem_addr),32);
    bufp->chgIData(oldp+14,(vlSelfRef.cpu_red_top__DOT__dmem_wdata),32);
    bufp->chgIData(oldp+15,(vlSelfRef.cpu_red_top__DOT__dmem_rdata),32);
    bufp->chgBit(oldp+16,(vlSelfRef.cpu_red_top__DOT__dmem_we));
    bufp->chgBit(oldp+17,(vlSelfRef.cpu_red_top__DOT__dmem_re));
    bufp->chgIData(oldp+18,(vlSelfRef.cpu_red_top__DOT__pc_current),32);
    bufp->chgIData(oldp+19,(vlSelfRef.cpu_red_top__DOT__pc_plus4),32);
    bufp->chgIData(oldp+20,(vlSelfRef.cpu_red_top__DOT__next_pc),32);
    bufp->chgIData(oldp+21,(vlSelfRef.cpu_red_top__DOT__branch_offset),32);
    bufp->chgIData(oldp+22,(vlSelfRef.cpu_red_top__DOT__branch_target),32);
    bufp->chgCData(oldp+23,(vlSelfRef.cpu_red_top__DOT__opcode),6);
    bufp->chgCData(oldp+24,(vlSelfRef.cpu_red_top__DOT__rs_idx),5);
    bufp->chgCData(oldp+25,(vlSelfRef.cpu_red_top__DOT__rt_idx),5);
    bufp->chgCData(oldp+26,(vlSelfRef.cpu_red_top__DOT__rd_idx),5);
    bufp->chgCData(oldp+27,(vlSelfRef.cpu_red_top__DOT__funct),6);
    bufp->chgSData(oldp+28,(vlSelfRef.cpu_red_top__DOT__imm16),16);
    bufp->chgBit(oldp+29,(vlSelfRef.cpu_red_top__DOT__reg_write_en));
    bufp->chgBit(oldp+30,(vlSelfRef.cpu_red_top__DOT__reg_dst_sel));
    bufp->chgBit(oldp+31,(vlSelfRef.cpu_red_top__DOT__alu_src_sel));
    bufp->chgBit(oldp+32,(vlSelfRef.cpu_red_top__DOT__imm_zero_ext_sel));
    bufp->chgBit(oldp+33,(vlSelfRef.cpu_red_top__DOT__mem_read_int));
    bufp->chgBit(oldp+34,(vlSelfRef.cpu_red_top__DOT__mem_write_int));
    bufp->chgBit(oldp+35,(vlSelfRef.cpu_red_top__DOT__mem_to_reg_sel));
    bufp->chgBit(oldp+36,(vlSelfRef.cpu_red_top__DOT__branch_ne_en));
    bufp->chgCData(oldp+37,(vlSelfRef.cpu_red_top__DOT__alu_ctrl),2);
    bufp->chgIData(oldp+38,(vlSelfRef.cpu_red_top__DOT__rs_data),32);
    bufp->chgIData(oldp+39,(vlSelfRef.cpu_red_top__DOT__rt_data),32);
    bufp->chgIData(oldp+40,(vlSelfRef.cpu_red_top__DOT__imm_ext),32);
    bufp->chgIData(oldp+41,(vlSelfRef.cpu_red_top__DOT__alu_src_b),32);
    bufp->chgIData(oldp+42,(vlSelfRef.cpu_red_top__DOT__alu_result),32);
    bufp->chgBit(oldp+43,(vlSelfRef.cpu_red_top__DOT__branch_taken));
    bufp->chgCData(oldp+44,(vlSelfRef.cpu_red_top__DOT__reg_write_addr),5);
    bufp->chgIData(oldp+45,(vlSelfRef.cpu_red_top__DOT__reg_write_data),32);
    bufp->chgIData(oldp+46,(vlSelfRef.cpu_red_top__DOT__u_alu__DOT__src_a),32);
    bufp->chgIData(oldp+47,(vlSelfRef.cpu_red_top__DOT__u_alu__DOT__src_b),32);
    bufp->chgCData(oldp+48,(vlSelfRef.cpu_red_top__DOT__u_alu__DOT__alu_ctrl),2);
    bufp->chgIData(oldp+49,(vlSelfRef.cpu_red_top__DOT__u_alu__DOT__result),32);
    bufp->chgCData(oldp+50,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__opcode),6);
    bufp->chgCData(oldp+51,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__funct),6);
    bufp->chgBit(oldp+52,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_write_en));
    bufp->chgBit(oldp+53,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel));
    bufp->chgBit(oldp+54,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel));
    bufp->chgBit(oldp+55,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel));
    bufp->chgBit(oldp+56,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_read_en));
    bufp->chgBit(oldp+57,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_write_en));
    bufp->chgBit(oldp+58,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel));
    bufp->chgBit(oldp+59,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en));
    bufp->chgCData(oldp+60,(vlSelfRef.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl),2);
    bufp->chgBit(oldp+61,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__clk));
    bufp->chgBit(oldp+62,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__rst_n));
    bufp->chgIData(oldp+63,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__reset_pc),32);
    bufp->chgIData(oldp+64,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__next_pc),32);
    bufp->chgIData(oldp+65,(vlSelfRef.cpu_red_top__DOT__u_pc_reg__DOT__pc_out),32);
    bufp->chgBit(oldp+66,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__clk));
    bufp->chgBit(oldp+67,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rst_n));
    bufp->chgCData(oldp+68,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__raddr1),5);
    bufp->chgCData(oldp+69,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__raddr2),5);
    bufp->chgIData(oldp+70,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata1),32);
    bufp->chgIData(oldp+71,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__rdata2),32);
    bufp->chgBit(oldp+72,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__we));
    bufp->chgCData(oldp+73,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__waddr),5);
    bufp->chgIData(oldp+74,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__wdata),32);
    bufp->chgIData(oldp+75,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[0]),32);
    bufp->chgIData(oldp+76,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[1]),32);
    bufp->chgIData(oldp+77,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[2]),32);
    bufp->chgIData(oldp+78,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[3]),32);
    bufp->chgIData(oldp+79,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[4]),32);
    bufp->chgIData(oldp+80,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[5]),32);
    bufp->chgIData(oldp+81,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[6]),32);
    bufp->chgIData(oldp+82,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[7]),32);
    bufp->chgIData(oldp+83,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[8]),32);
    bufp->chgIData(oldp+84,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[9]),32);
    bufp->chgIData(oldp+85,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[10]),32);
    bufp->chgIData(oldp+86,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[11]),32);
    bufp->chgIData(oldp+87,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[12]),32);
    bufp->chgIData(oldp+88,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[13]),32);
    bufp->chgIData(oldp+89,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[14]),32);
    bufp->chgIData(oldp+90,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[15]),32);
    bufp->chgIData(oldp+91,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[16]),32);
    bufp->chgIData(oldp+92,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[17]),32);
    bufp->chgIData(oldp+93,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[18]),32);
    bufp->chgIData(oldp+94,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[19]),32);
    bufp->chgIData(oldp+95,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[20]),32);
    bufp->chgIData(oldp+96,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[21]),32);
    bufp->chgIData(oldp+97,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[22]),32);
    bufp->chgIData(oldp+98,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[23]),32);
    bufp->chgIData(oldp+99,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[24]),32);
    bufp->chgIData(oldp+100,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[25]),32);
    bufp->chgIData(oldp+101,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[26]),32);
    bufp->chgIData(oldp+102,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[27]),32);
    bufp->chgIData(oldp+103,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[28]),32);
    bufp->chgIData(oldp+104,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[29]),32);
    bufp->chgIData(oldp+105,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[30]),32);
    bufp->chgIData(oldp+106,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__regs[31]),32);
    bufp->chgIData(oldp+107,(vlSelfRef.cpu_red_top__DOT__u_regfile__DOT__i),32);
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
