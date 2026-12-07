# ============================================================
# hazard_chain.s - use multiple instructions one after another without nop
# ============================================================
addi x1, x0, 1
add  x2, x1, x1
add  x3, x2, x2
add  x4, x3, x3
add  x5, x4, x4         # correct: x1=1, x2=2, x3=4, x4=8, x5=16

ebreak