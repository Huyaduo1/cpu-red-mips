TOPLEVEL_LANG := verilog
SIM ?= verilator

TOPLEVEL := cpu_red_top
COCOTB_TEST_MODULES := tb_cpu_red_top

VERILOG_SOURCES += $(abspath ../rtl/cpu_red_top.v)
VERILOG_SOURCES += $(abspath ../rtl/pc_reg.v)
VERILOG_SOURCES += $(abspath ../rtl/regfile.v)
VERILOG_SOURCES += $(abspath ../rtl/alu.v)
VERILOG_SOURCES += $(abspath ../rtl/decoder.v)

EXTRA_ARGS += --trace --coverage -Wno-fatal

include $(shell cocotb-config --makefiles)/Makefile.sim
