// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/home/hyd/Desktop/cpu-red-mips/\350\203\241\344\272\232\351\223\216_2024302656/src/rtl/cpu_red_top.v", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtop___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge rst_n)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge rst_n)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1638864771569018232ull);
    vlSelf->instr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 682939282188807998ull);
    vlSelf->instr_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 166100223218052961ull);
    vlSelf->dmem_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1850890521623420478ull);
    vlSelf->dmem_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14835905180964925233ull);
    vlSelf->dmem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2017903772712052182ull);
    vlSelf->dmem_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16825992904088322662ull);
    vlSelf->dmem_re = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15407097409781464231ull);
    vlSelf->cpu_red_top__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4827044745519767563ull);
    vlSelf->cpu_red_top__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17786067623584320759ull);
    vlSelf->cpu_red_top__DOT__instr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8681123010600059844ull);
    vlSelf->cpu_red_top__DOT__instr_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 362656219174187894ull);
    vlSelf->cpu_red_top__DOT__dmem_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17422472041915050079ull);
    vlSelf->cpu_red_top__DOT__dmem_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7828312124937421764ull);
    vlSelf->cpu_red_top__DOT__dmem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3087813098429550603ull);
    vlSelf->cpu_red_top__DOT__dmem_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3863584137238403029ull);
    vlSelf->cpu_red_top__DOT__dmem_re = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10441081534591901967ull);
    vlSelf->cpu_red_top__DOT__pc_current = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15579440793320951893ull);
    vlSelf->cpu_red_top__DOT__pc_plus4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5706916510382706137ull);
    vlSelf->cpu_red_top__DOT__next_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3907833518693784815ull);
    vlSelf->cpu_red_top__DOT__branch_offset = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3516843599848330355ull);
    vlSelf->cpu_red_top__DOT__branch_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9951016280327445264ull);
    vlSelf->cpu_red_top__DOT__opcode = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 53489310538885684ull);
    vlSelf->cpu_red_top__DOT__rs_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5088203955153594116ull);
    vlSelf->cpu_red_top__DOT__rt_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6548477880943294863ull);
    vlSelf->cpu_red_top__DOT__rd_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16709656919379843263ull);
    vlSelf->cpu_red_top__DOT__funct = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 14060276498847628008ull);
    vlSelf->cpu_red_top__DOT__imm16 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12414708827506270153ull);
    vlSelf->cpu_red_top__DOT__reg_write_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10650613891731650647ull);
    vlSelf->cpu_red_top__DOT__reg_dst_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2601285476327878416ull);
    vlSelf->cpu_red_top__DOT__alu_src_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4722205575838313340ull);
    vlSelf->cpu_red_top__DOT__imm_zero_ext_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12611636055898050555ull);
    vlSelf->cpu_red_top__DOT__mem_read_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13178316346829118596ull);
    vlSelf->cpu_red_top__DOT__mem_write_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17401464662924788855ull);
    vlSelf->cpu_red_top__DOT__mem_to_reg_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6757642706010279480ull);
    vlSelf->cpu_red_top__DOT__branch_ne_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 828405314455693143ull);
    vlSelf->cpu_red_top__DOT__alu_ctrl = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8742960822723666255ull);
    vlSelf->cpu_red_top__DOT__rs_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11612485938964780492ull);
    vlSelf->cpu_red_top__DOT__rt_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1629173702653467383ull);
    vlSelf->cpu_red_top__DOT__imm_ext = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9731513439999260777ull);
    vlSelf->cpu_red_top__DOT__alu_src_b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6000177283091838148ull);
    vlSelf->cpu_red_top__DOT__alu_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13994062717276157556ull);
    vlSelf->cpu_red_top__DOT__branch_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7070104334440622894ull);
    vlSelf->cpu_red_top__DOT__reg_write_addr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15673703886831570052ull);
    vlSelf->cpu_red_top__DOT__reg_write_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12969328519294357019ull);
    vlSelf->cpu_red_top__DOT____Vcellinp__u_regfile__we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10215488430299090264ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18131588154708332547ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10305840107186624227ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__instr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14505467028771076032ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__instr_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10888593083434609252ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__dmem_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14164394904123008310ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__dmem_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11104349173928464818ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__dmem_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10805175025256089141ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__dmem_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11526143996497604947ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__dmem_re = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5288246392864626138ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__pc_current = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7194152831690201721ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__pc_plus4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1014846125917321835ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__next_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7898992000060531791ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__branch_offset = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8403659592274277034ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__branch_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3352494512519501789ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__opcode = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 4025792769285847035ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__rs_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5950331616436474569ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__rt_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16532820128612316293ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__rd_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3237943987359186458ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__funct = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 13448481912067516386ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__imm16 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13669090463729276166ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__reg_write_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14458975602183033195ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__reg_dst_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16503473378090568982ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__alu_src_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6676876973951379544ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__imm_zero_ext_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 35906738669955261ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__mem_read_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8206867838098420114ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__mem_write_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2938992383624223258ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__mem_to_reg_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13715732599069903793ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__branch_ne_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5318156875044834198ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__alu_ctrl = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9860413581685106073ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__rs_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18265075160138388592ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__rt_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6953054442019939037ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__imm_ext = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18436895657214935343ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__alu_src_b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14951033988772491037ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__alu_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1817651740139894190ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__branch_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11291394993445568297ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__reg_write_addr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15928294569763948949ull);
    vlSelf->cpu_red_top__DOT____Vtogcov__reg_write_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7053097810102960681ull);
    vlSelf->cpu_red_top__DOT__u_pc_reg__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13162979954138056801ull);
    vlSelf->cpu_red_top__DOT__u_pc_reg__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10037331787228999796ull);
    vlSelf->cpu_red_top__DOT__u_pc_reg__DOT__reset_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1154773129853255667ull);
    vlSelf->cpu_red_top__DOT__u_pc_reg__DOT__next_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13143430289993194668ull);
    vlSelf->cpu_red_top__DOT__u_pc_reg__DOT__pc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3062726355223700521ull);
    vlSelf->cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__reset_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10511726915142778340ull);
    vlSelf->cpu_red_top__DOT__u_pc_reg__DOT____Vtogcov__pc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1409573746882108890ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8336810941035347725ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18276576664235662366ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__raddr1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2417632360693964117ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__raddr2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4645279126690003180ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__rdata1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6139247368769311091ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__rdata2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12266575832531898596ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11461315102027128854ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__waddr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 927190583802266579ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2756214574936526521ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->cpu_red_top__DOT__u_regfile__DOT__regs[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14330495891437229916ull);
    }
    vlSelf->cpu_red_top__DOT__u_regfile__DOT__i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17248791931784595300ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15271743429996096143ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT____Vtogcov__rdata2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11857091713313420800ull);
    vlSelf->cpu_red_top__DOT__u_regfile__DOT____Vtogcov__we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9807832293767684471ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__opcode = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 3412358244619248595ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__funct = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 4318693311844077834ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__reg_write_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6972731337721187879ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__reg_dst_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2569735708583292813ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__alu_src_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10155786887837657692ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__imm_zero_ext_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4249308465076295048ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__mem_read_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15365951182756949703ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__mem_write_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3846083627984414528ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__mem_to_reg_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15258954949045898078ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__branch_ne_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5620462776910716456ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT__alu_ctrl = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 973811033356428535ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT____Vtogcov__reg_write_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16037401772536132482ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT____Vtogcov__reg_dst_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 986604472797425634ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_src_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1843171754392344601ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT____Vtogcov__imm_zero_ext_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16691536837962922924ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_read_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3457956056551890536ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_write_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 773258485433664241ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT____Vtogcov__mem_to_reg_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14302147709567530415ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT____Vtogcov__branch_ne_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7597727886574588373ull);
    vlSelf->cpu_red_top__DOT__u_decoder__DOT____Vtogcov__alu_ctrl = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8286775358448612393ull);
    vlSelf->cpu_red_top__DOT__u_alu__DOT__src_a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2242544176872030317ull);
    vlSelf->cpu_red_top__DOT__u_alu__DOT__src_b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8046007375837674747ull);
    vlSelf->cpu_red_top__DOT__u_alu__DOT__alu_ctrl = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13480307491085056784ull);
    vlSelf->cpu_red_top__DOT__u_alu__DOT__result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10524664358393099698ull);
    vlSelf->cpu_red_top__DOT__u_alu__DOT____Vtogcov__result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 268789417071583820ull);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9526919608049418986ull);
    vlSelf->__Vtrigprevexpr___TOP__rst_n__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14803524876191471008ull);
}
