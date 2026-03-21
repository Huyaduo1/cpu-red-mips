// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{

    // Tear down scope hierarchy
    __Vhier.remove(0, &__Vscope_cpu_red_top);
    __Vhier.remove(&__Vscope_cpu_red_top, &__Vscope_cpu_red_top__u_alu);
    __Vhier.remove(&__Vscope_cpu_red_top, &__Vscope_cpu_red_top__u_decoder);
    __Vhier.remove(&__Vscope_cpu_red_top, &__Vscope_cpu_red_top__u_pc_reg);
    __Vhier.remove(&__Vscope_cpu_red_top, &__Vscope_cpu_red_top__u_regfile);

}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(101);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_TOP.configure(this, name(), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_cpu_red_top.configure(this, name(), "cpu_red_top", "cpu_red_top", "cpu_red_top", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_cpu_red_top__u_alu.configure(this, name(), "cpu_red_top.u_alu", "u_alu", "alu", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_cpu_red_top__u_decoder.configure(this, name(), "cpu_red_top.u_decoder", "u_decoder", "decoder", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_cpu_red_top__u_pc_reg.configure(this, name(), "cpu_red_top.u_pc_reg", "u_pc_reg", "pc_reg", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_cpu_red_top__u_regfile.configure(this, name(), "cpu_red_top.u_regfile", "u_regfile", "regfile", -9, VerilatedScope::SCOPE_MODULE);

    // Set up scope hierarchy
    __Vhier.add(0, &__Vscope_cpu_red_top);
    __Vhier.add(&__Vscope_cpu_red_top, &__Vscope_cpu_red_top__u_alu);
    __Vhier.add(&__Vscope_cpu_red_top, &__Vscope_cpu_red_top__u_decoder);
    __Vhier.add(&__Vscope_cpu_red_top, &__Vscope_cpu_red_top__u_pc_reg);
    __Vhier.add(&__Vscope_cpu_red_top, &__Vscope_cpu_red_top__u_regfile);

    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"clk", &(TOP.clk), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_addr", &(TOP.dmem_addr), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_rdata", &(TOP.dmem_rdata), false, VLVT_UINT32,VLVD_IN|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_re", &(TOP.dmem_re), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_wdata", &(TOP.dmem_wdata), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_we", &(TOP.dmem_we), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"instr", &(TOP.instr), false, VLVT_UINT32,VLVD_IN|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"instr_addr", &(TOP.instr_addr), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"rst_n", &(TOP.rst_n), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"RESET_PC", const_cast<void*>(static_cast<const void*>(&(TOP.cpu_red_top__DOT__RESET_PC))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"alu_ctrl", &(TOP.cpu_red_top__DOT__alu_ctrl), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"alu_result", &(TOP.cpu_red_top__DOT__alu_result), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"alu_src_b", &(TOP.cpu_red_top__DOT__alu_src_b), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"alu_src_sel", &(TOP.cpu_red_top__DOT__alu_src_sel), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"branch_ne_en", &(TOP.cpu_red_top__DOT__branch_ne_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"branch_offset", &(TOP.cpu_red_top__DOT__branch_offset), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"branch_taken", &(TOP.cpu_red_top__DOT__branch_taken), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"branch_target", &(TOP.cpu_red_top__DOT__branch_target), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"clk", &(TOP.cpu_red_top__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"dmem_addr", &(TOP.cpu_red_top__DOT__dmem_addr), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"dmem_rdata", &(TOP.cpu_red_top__DOT__dmem_rdata), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"dmem_re", &(TOP.cpu_red_top__DOT__dmem_re), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"dmem_wdata", &(TOP.cpu_red_top__DOT__dmem_wdata), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"dmem_we", &(TOP.cpu_red_top__DOT__dmem_we), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"funct", &(TOP.cpu_red_top__DOT__funct), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,5,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"imm16", &(TOP.cpu_red_top__DOT__imm16), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"imm_ext", &(TOP.cpu_red_top__DOT__imm_ext), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"imm_zero_ext_sel", &(TOP.cpu_red_top__DOT__imm_zero_ext_sel), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"instr", &(TOP.cpu_red_top__DOT__instr), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"instr_addr", &(TOP.cpu_red_top__DOT__instr_addr), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"mem_read_int", &(TOP.cpu_red_top__DOT__mem_read_int), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"mem_to_reg_sel", &(TOP.cpu_red_top__DOT__mem_to_reg_sel), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"mem_write_int", &(TOP.cpu_red_top__DOT__mem_write_int), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"next_pc", &(TOP.cpu_red_top__DOT__next_pc), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"opcode", &(TOP.cpu_red_top__DOT__opcode), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,5,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"pc_current", &(TOP.cpu_red_top__DOT__pc_current), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"pc_plus4", &(TOP.cpu_red_top__DOT__pc_plus4), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"rd_idx", &(TOP.cpu_red_top__DOT__rd_idx), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,4,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"reg_dst_sel", &(TOP.cpu_red_top__DOT__reg_dst_sel), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"reg_write_addr", &(TOP.cpu_red_top__DOT__reg_write_addr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,4,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"reg_write_data", &(TOP.cpu_red_top__DOT__reg_write_data), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"reg_write_en", &(TOP.cpu_red_top__DOT__reg_write_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"rs_data", &(TOP.cpu_red_top__DOT__rs_data), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"rs_idx", &(TOP.cpu_red_top__DOT__rs_idx), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,4,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"rst_n", &(TOP.cpu_red_top__DOT__rst_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"rt_data", &(TOP.cpu_red_top__DOT__rt_data), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top.varInsert(__Vfinal,"rt_idx", &(TOP.cpu_red_top__DOT__rt_idx), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,4,0);
        __Vscope_cpu_red_top__u_alu.varInsert(__Vfinal,"alu_ctrl", &(TOP.cpu_red_top__DOT__u_alu__DOT__alu_ctrl), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_cpu_red_top__u_alu.varInsert(__Vfinal,"result", &(TOP.cpu_red_top__DOT__u_alu__DOT__result), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_alu.varInsert(__Vfinal,"src_a", &(TOP.cpu_red_top__DOT__u_alu__DOT__src_a), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_alu.varInsert(__Vfinal,"src_b", &(TOP.cpu_red_top__DOT__u_alu__DOT__src_b), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"alu_ctrl", &(TOP.cpu_red_top__DOT__u_decoder__DOT__alu_ctrl), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"alu_src_sel", &(TOP.cpu_red_top__DOT__u_decoder__DOT__alu_src_sel), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"branch_ne_en", &(TOP.cpu_red_top__DOT__u_decoder__DOT__branch_ne_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"funct", &(TOP.cpu_red_top__DOT__u_decoder__DOT__funct), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,5,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"imm_zero_ext_sel", &(TOP.cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"mem_read_en", &(TOP.cpu_red_top__DOT__u_decoder__DOT__mem_read_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"mem_to_reg_sel", &(TOP.cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"mem_write_en", &(TOP.cpu_red_top__DOT__u_decoder__DOT__mem_write_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"opcode", &(TOP.cpu_red_top__DOT__u_decoder__DOT__opcode), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,5,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"reg_dst_sel", &(TOP.cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_decoder.varInsert(__Vfinal,"reg_write_en", &(TOP.cpu_red_top__DOT__u_decoder__DOT__reg_write_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_pc_reg.varInsert(__Vfinal,"clk", &(TOP.cpu_red_top__DOT__u_pc_reg__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_pc_reg.varInsert(__Vfinal,"next_pc", &(TOP.cpu_red_top__DOT__u_pc_reg__DOT__next_pc), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_pc_reg.varInsert(__Vfinal,"pc_out", &(TOP.cpu_red_top__DOT__u_pc_reg__DOT__pc_out), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_pc_reg.varInsert(__Vfinal,"reset_pc", &(TOP.cpu_red_top__DOT__u_pc_reg__DOT__reset_pc), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_pc_reg.varInsert(__Vfinal,"rst_n", &(TOP.cpu_red_top__DOT__u_pc_reg__DOT__rst_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"clk", &(TOP.cpu_red_top__DOT__u_regfile__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"i", &(TOP.cpu_red_top__DOT__u_regfile__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"raddr1", &(TOP.cpu_red_top__DOT__u_regfile__DOT__raddr1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,4,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"raddr2", &(TOP.cpu_red_top__DOT__u_regfile__DOT__raddr2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,4,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"rdata1", &(TOP.cpu_red_top__DOT__u_regfile__DOT__rdata1), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"rdata2", &(TOP.cpu_red_top__DOT__u_regfile__DOT__rdata2), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"regs", &(TOP.cpu_red_top__DOT__u_regfile__DOT__regs), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1,1 ,31,0 ,31,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"rst_n", &(TOP.cpu_red_top__DOT__u_regfile__DOT__rst_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"waddr", &(TOP.cpu_red_top__DOT__u_regfile__DOT__waddr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,4,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"wdata", &(TOP.cpu_red_top__DOT__u_regfile__DOT__wdata), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_cpu_red_top__u_regfile.varInsert(__Vfinal,"we", &(TOP.cpu_red_top__DOT__u_regfile__DOT__we), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
    }
}
