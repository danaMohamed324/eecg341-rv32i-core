# ============================================================
# predictor_loop.s - Member 5: nested-loop test for the branch predictor
# Outer loop runs 10 times, inner loop runs 8 times each.
# sum = 10 * (0+1+...+7) = 280 is stored to mem[4].
# ============================================================
    addi x1, x0, 0        # outer counter i = 0
    addi x2, x0, 10       # outer limit
    addi x5, x0, 0        # sum = 0
outer:
    addi x3, x0, 0        # inner counter j = 0
    addi x4, x0, 8        # inner limit
inner:
    add  x5, x5, x3       # sum += j
    addi x3, x3, 1        # j++
    bne  x3, x4, inner    # inner loop branch
    addi x1, x1, 1        # i++
    bne  x1, x2, outer    # outer loop branch
    sw   x5, 4(x0)        # mem[4] = 280
    ebreak
