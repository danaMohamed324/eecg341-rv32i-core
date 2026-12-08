# ============================================================
# phase0_basic.s — PHASE 0 STUB (Student-Written Smoke Test)
# ------------------------------------------------------------
# Phase 0 TODO:
#   Write a simple, hazard-free RV32I assembly program to
#   verify that the unmodified starter datapath (IF -> ID ->
#   EX -> MEM -> WB) works before implementing Phase 1.
#
# Guidelines:
#   - Space every producer and consumer by at least 3
#     independent instructions (or `nop`s) so no forwarding
#     or load-use stalling is needed.
#   - Exercise basic ALU ops (e.g., addi, add, sub, xor),
#     upper immediates (lui), and memory access (sw, lw).
#   - End the program with `ebreak` for a clean simulation halt.
#
# Run with:
#   make test PROGRAM=tb/programs/phase0_basic.s
# ============================================================

    addi x1, x0, 5      #x1 = 5
    nop
    nop
    nop
    add x2, x1, x0      #x2 = 5
    nop
    nop
    nop
    sub x3, x2, x1      #x3 = 0
    lui x4, 0x12345     #x4 = 0x12345000
    nop
    nop
    nop
    xor x5, x4, x2      #x5 = 0x12345005
    nop
    nop
    nop
    sw x5, 0(x0)        #mem[0] = x5
    nop
    nop
    nop
    lw x6, 0(x0)        #x6 = mem[0]

    ebreak
