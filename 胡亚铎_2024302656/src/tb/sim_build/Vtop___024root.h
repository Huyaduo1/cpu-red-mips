// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst_n,0,0);
        VL_OUT8(dmem_we,0,0);
        VL_OUT8(dmem_re,0,0);
        CData/*0:0*/ cpu_red_top__DOT__clk;
        CData/*0:0*/ cpu_red_top__DOT__rst_n;
        CData/*0:0*/ cpu_red_top__DOT__dmem_we;
        CData/*0:0*/ cpu_red_top__DOT__dmem_re;
        CData/*5:0*/ cpu_red_top__DOT__opcode;
        CData/*4:0*/ cpu_red_top__DOT__rs_idx;
        CData/*4:0*/ cpu_red_top__DOT__rt_idx;
        CData/*4:0*/ cpu_red_top__DOT__rd_idx;
        CData/*5:0*/ cpu_red_top__DOT__funct;
        CData/*0:0*/ cpu_red_top__DOT__reg_write_en;
        CData/*0:0*/ cpu_red_top__DOT__reg_dst_sel;
        CData/*0:0*/ cpu_red_top__DOT__alu_src_sel;
        CData/*0:0*/ cpu_red_top__DOT__imm_zero_ext_sel;
        CData/*0:0*/ cpu_red_top__DOT__mem_read_int;
        CData/*0:0*/ cpu_red_top__DOT__mem_write_int;
        CData/*0:0*/ cpu_red_top__DOT__mem_to_reg_sel;
        CData/*0:0*/ cpu_red_top__DOT__branch_ne_en;
        CData/*1:0*/ cpu_red_top__DOT__alu_ctrl;
        CData/*0:0*/ cpu_red_top__DOT__branch_taken;
        CData/*4:0*/ cpu_red_top__DOT__reg_write_addr;
        CData/*0:0*/ cpu_red_top__DOT____Vcellinp__u_regfile__we;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__clk;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__rst_n;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__dmem_we;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__dmem_re;
        CData/*5:0*/ cpu_red_top__DOT____Vtogcov__opcode;
        CData/*4:0*/ cpu_red_top__DOT____Vtogcov__rs_idx;
        CData/*4:0*/ cpu_red_top__DOT____Vtogcov__rt_idx;
        CData/*4:0*/ cpu_red_top__DOT____Vtogcov__rd_idx;
        CData/*5:0*/ cpu_red_top__DOT____Vtogcov__funct;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__reg_write_en;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__reg_dst_sel;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__alu_src_sel;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__imm_zero_ext_sel;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__mem_read_int;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__mem_write_int;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__mem_to_reg_sel;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__branch_ne_en;
        CData/*1:0*/ cpu_red_top__DOT____Vtogcov__alu_ctrl;
        CData/*0:0*/ cpu_red_top__DOT____Vtogcov__branch_taken;
        CData/*4:0*/ cpu_red_top__DOT____Vtogcov__reg_write_addr;
        CData/*0:0*/ cpu_red_top__DOT__u_pc_reg__DOT__clk;
        CData/*0:0*/ cpu_red_top__DOT__u_pc_reg__DOT__rst_n;
        CData/*0:0*/ cpu_red_top__DOT__u_regfile__DOT__clk;
        CData/*0:0*/ cpu_red_top__DOT__u_regfile__DOT__rst_n;
        CData/*4:0*/ cpu_red_top__DOT__u_regfile__DOT__raddr1;
        CData/*4:0*/ cpu_red_top__DOT__u_regfile__DOT__raddr2;
        CData/*0:0*/ cpu_red_top__DOT__u_regfile__DOT__we;
        CData/*4:0*/ cpu_red_top__DOT__u_regfile__DOT__waddr;
        CData/*0:0*/ cpu_red_top__DOT__u_regfile__DOT____Vtogcov__we;
        CData/*5:0*/ cpu_red_top__DOT__u_decoder__DOT__opcode;
        CData/*5:0*/ cpu_red_top__DOT__u_decoder__DOT__funct;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT__reg_write_en;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT__alu_src_sel;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT__mem_read_en;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT__mem_write_en;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT__branch_ne_en;
    };
    struct {
        CData/*1:0*/ cpu_red_top__DOT__u_decoder__DOT__alu_ctrl;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT____Vtogcov__reg_write_en;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT____Vtogcov__reg_dst_sel;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_src_sel;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT____Vtogcov__imm_zero_ext_sel;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_read_en;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_write_en;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_to_reg_sel;
        CData/*0:0*/ cpu_red_top__DOT__u_decoder__DOT____Vtogcov__branch_ne_en;
        CData/*1:0*/ cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_ctrl;
        CData/*1:0*/ cpu_red_top__DOT__u_alu__DOT__alu_ctrl;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__rst_n__0;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ cpu_red_top__DOT__imm16;
        SData/*15:0*/ cpu_red_top__DOT____Vtogcov__imm16;
        VL_IN(instr,31,0);
        VL_OUT(instr_addr,31,0);
        VL_OUT(dmem_addr,31,0);
        VL_OUT(dmem_wdata,31,0);
        VL_IN(dmem_rdata,31,0);
        IData/*31:0*/ cpu_red_top__DOT__instr;
        IData/*31:0*/ cpu_red_top__DOT__instr_addr;
        IData/*31:0*/ cpu_red_top__DOT__dmem_addr;
        IData/*31:0*/ cpu_red_top__DOT__dmem_wdata;
        IData/*31:0*/ cpu_red_top__DOT__dmem_rdata;
        IData/*31:0*/ cpu_red_top__DOT__pc_current;
        IData/*31:0*/ cpu_red_top__DOT__pc_plus4;
        IData/*31:0*/ cpu_red_top__DOT__next_pc;
        IData/*31:0*/ cpu_red_top__DOT__branch_offset;
        IData/*31:0*/ cpu_red_top__DOT__branch_target;
        IData/*31:0*/ cpu_red_top__DOT__rs_data;
        IData/*31:0*/ cpu_red_top__DOT__rt_data;
        IData/*31:0*/ cpu_red_top__DOT__imm_ext;
        IData/*31:0*/ cpu_red_top__DOT__alu_src_b;
        IData/*31:0*/ cpu_red_top__DOT__alu_result;
        IData/*31:0*/ cpu_red_top__DOT__reg_write_data;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__instr;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__instr_addr;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__dmem_addr;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__dmem_wdata;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__dmem_rdata;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__pc_current;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__pc_plus4;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__next_pc;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__branch_offset;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__branch_target;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__rs_data;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__rt_data;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__imm_ext;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__alu_src_b;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__alu_result;
        IData/*31:0*/ cpu_red_top__DOT____Vtogcov__reg_write_data;
        IData/*31:0*/ cpu_red_top__DOT__u_pc_reg__DOT__reset_pc;
        IData/*31:0*/ cpu_red_top__DOT__u_pc_reg__DOT__next_pc;
        IData/*31:0*/ cpu_red_top__DOT__u_pc_reg__DOT__pc_out;
        IData/*31:0*/ cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__reset_pc;
        IData/*31:0*/ cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out;
        IData/*31:0*/ cpu_red_top__DOT__u_regfile__DOT__rdata1;
        IData/*31:0*/ cpu_red_top__DOT__u_regfile__DOT__rdata2;
        IData/*31:0*/ cpu_red_top__DOT__u_regfile__DOT__wdata;
        IData/*31:0*/ cpu_red_top__DOT__u_regfile__DOT__i;
    };
    struct {
        IData/*31:0*/ cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1;
        IData/*31:0*/ cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2;
        IData/*31:0*/ cpu_red_top__DOT__u_alu__DOT__src_a;
        IData/*31:0*/ cpu_red_top__DOT__u_alu__DOT__src_b;
        IData/*31:0*/ cpu_red_top__DOT__u_alu__DOT__result;
        IData/*31:0*/ cpu_red_top__DOT__u_alu__DOT____Vtogcov__result;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*31:0*/, 32> cpu_red_top__DOT__u_regfile__DOT__regs;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr IData/*31:0*/ cpu_red_top__DOT__RESET_PC = 0x80000000U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
