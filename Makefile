
# ============================================================
# Makefile — RV32I Pipelined Core (Verilator 5+)
# ============================================================
VERILATOR  = verilator
PYTHON     ?= python3
TOP_MODULE ?= tb_core
BUILD_DIR  = obj_dir
SIM_BIN    = $(BUILD_DIR)/V$(TOP_MODULE)
 
PROGRAM    ?= tb/programs/sample_hazards.s
MAX_CYCLES ?= 1000
TRAP_VECTOR ?=
 
# List rv32i_pkg.sv first so all modules see shared types
RTL_SRCS = rtl/rv32i_pkg.sv \
           rtl/regfile.sv \
           rtl/alu.sv \
           rtl/imem.sv \
           rtl/dmem.sv \
           rtl/if_stage.sv \
           rtl/id_stage.sv \
           rtl/ex_stage.sv \
           rtl/mem_stage.sv \
           rtl/wb_stage.sv \
           rtl/hazard_unit.sv \
           rtl/branch_predictor.sv \
           rtl/cache.sv \
           rtl/tlb.sv \
           rtl/core_top.sv
 
TB_SRCS  = tb/tb_core.sv
 
# Verilator 5 flags
VFLAGS = --binary --timing --trace --assert -Wall \
         --timescale 1ns/1ps \
         -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
         --top-module $(TOP_MODULE) \
         --Mdir $(BUILD_DIR)
 
.PHONY: all build test assemble clean test_cache test_tlb test_phase3 regress coverage mutation
 
# ---------------- Phase 3 unit tests (cache / TLB alone) ----------------
UNIT_FLAGS = --binary --timing --assert -Wall --timescale 1ns/1ps \
             -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM
 
test_cache:
	$(VERILATOR) $(UNIT_FLAGS) --top-module tb_cache --Mdir obj_dir_cache rtl/cache.sv tb/tb_cache.sv
	./obj_dir_cache/Vtb_cache
 
test_tlb:
	$(VERILATOR) $(UNIT_FLAGS) --top-module tb_tlb --Mdir obj_dir_tlb rtl/tlb.sv tb/tb_tlb.sv
	./obj_dir_tlb/Vtb_tlb
 
all: test
 
build: $(SIM_BIN)
 
$(SIM_BIN): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS) $(RTL_SRCS) $(TB_SRCS)
 
test: build
	$(PYTHON) sw/run_test.py $(PROGRAM) --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES) $(if $(TRAP_VECTOR),--trap-vector $(TRAP_VECTOR))
 
assemble:
	$(PYTHON) sw/asm.py $(PROGRAM)
 
# ---------------- Bonus: assertions & coverage ----------------
# regress : run every program in tb/programs (the pipeline assertions in
#           rtl/core_top.sv are checked on every cycle of every run) and merge the
#           functional-coverage bins written by tb/tb_core.sv.
regress: build
	$(PYTHON) sw/run_coverage.py --sim $(SIM_BIN) --md docs/coverage_report.md
 
# coverage : same, built with Verilator --coverage; the per-run coverage.dat files
#            are merged and annotated (line / toggle / user coverage).
COV_DIR = obj_dir_cov
 coverage:
	$(VERILATOR) $(subst --Mdir $(BUILD_DIR),--Mdir $(COV_DIR),$(VFLAGS)) -Wno-UNOPTFLAT --coverage +define+WRITE_COV_DAT $(RTL_SRCS) $(TB_SRCS)
	rm -rf cov_dat coverage_annotated
	$(PYTHON) sw/run_coverage.py --sim $(COV_DIR)/V$(TOP_MODULE) --dat-dir cov_dat --md docs/coverage_report.md
	verilator_coverage --write coverage_merged.dat cov_dat/*.dat
	verilator_coverage --annotate coverage_annotated --annotate-min 1 coverage_merged.dat
# mutation : inject bugs into temporary copies and check that an assertion catches each one
mutation:
	$(PYTHON) sw/mutation_test.py
 
clean:
	rm -rf $(BUILD_DIR) $(COV_DIR) obj_dir_cache obj_dir_tlb cov_dat coverage_annotated coverage_merged.dat coverage.dat coverage_bins.txt *.vcd retire_log.txt golden_log.txt
 