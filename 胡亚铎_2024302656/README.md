# CPU_RED 单周期 MIPS 处理器项目

## 项目概述

本项目基于课程给定的 CPU_RED 规格，使用标准 Verilog 实现了一个单周期 MIPS 处理器，支持 `ORI`、`ADDU`、`BNE`、`LW`、`SW` 五条指令。顶层模块为 `cpu_red_top`，顶层文件为 `src/rtl/cpu_red_top.v`。

## 目录说明

- `src/rtl`：RTL 源码，包括 `cpu_red_top.v`、`pc_reg.v`、`regfile.v`、`decoder.v`、`alu.v`
- `src/tb`：Verilator + Cocotb 验证工程，包括 `Makefile` 和 `tb_cpu_red_top.py`
- `report`：设计报告、验证报告、总结报告
- `appendix`：附录材料，包括最新回归结果、覆盖率文件、波形文件和结构图

## 验证结果

最新一次完整回归共执行 20 个测试用例，结果如下：

- `PASS = 20`
- `FAIL = 0`
- 总覆盖率：`90.00% (131/144)`
- 分支覆盖率：`78.06% (715/916)`

验证环境采用 `Verilator 5.038` 与 `Cocotb 2.0.1`。

## 提交说明

本目录已整理为可直接提交的版本：

- `src/tb` 中仅保留测试源码与构建脚本，不包含虚拟环境和仿真编译产物
- 最新仿真结果统一保存在 `appendix`
- 报告内容已根据最终回归结果同步更新
