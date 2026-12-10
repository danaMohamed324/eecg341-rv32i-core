# ============================================================
# branch_bne.s — Phase 2 test: BNE
# Covers: taken, not taken, forwarded operands, backward loop.
# Wrong-path markers x10/x11/x12 must stay 0.
# Expected: x4=1 x5=2 x8=0 x9=12 x13=1, mem[4]=12, mem[8]=0
# ============================================================
    addi x1, x0, 5
    addi x2, x0, 6
    bne  x1, x2, t1          # taken (5 != 6)
    addi x10, x0, 99         # wrong path
    addi x11, x0, 99         # wrong path
t1:
    addi x4, x0, 1
    addi x3, x0, 5
    bne  x1, x3, bad         # NOT taken (5 == 5)
    addi x5, x0, 2           # must execute
    bne  x1, x2, t2          # taken, skips 'bad'
    addi x10, x0, 98         # wrong path
bad:
    addi x12, x0, 77         # must never execute
t2:
    addi x6, x0, 1
    addi x7, x0, 2           # produced right before the branch
    bne  x6, x7, t3          # taken with forwarded operands
    addi x10, x0, 97         # wrong path
t3:
    addi x8, x0, 4           # loop counter
    addi x9, x0, 0
loop:
    addi x9, x9, 3
    addi x8, x8, -1
    bne  x8, x0, loop        # backward taken x3, then falls through
    addi x13, x0, 1          # executes once after loop exit
    sw   x9, 4(x0)           # mem[4] = 12
    add  x14, x10, x11
    add  x14, x14, x12
    sw   x14, 8(x0)          # mem[8] = 0
    ebreak