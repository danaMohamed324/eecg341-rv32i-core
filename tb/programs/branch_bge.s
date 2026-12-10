# ============================================================
# branch_bge.s — Phase 2 test: BGE (signed)
# Covers: positive >= negative, equal, negative !>= positive,
# backward loop that exits when counter goes negative.
# Expected: x4=1 x5=2 x9=4, mem[4]=4, mem[8]=0
# ============================================================
    addi x1, x0, -1
    addi x2, x0, 1
    bge  x2, x1, t1          # taken (1 >= -1 signed)
    addi x10, x0, 99         # wrong path
    addi x11, x0, 99         # wrong path
t1:
    addi x4, x0, 1
    bge  x1, x1, t2          # taken (equal)
    addi x10, x0, 98         # wrong path
t2:
    bge  x1, x2, bad         # NOT taken (-1 >= 1 is false)
    addi x5, x0, 2           # must execute
    beq  x0, x0, t3
    addi x10, x0, 97         # wrong path
bad:
    addi x12, x0, 77         # must never execute
t3:
    addi x8, x0, 3           # loop counter
    addi x9, x0, 0
loop:
    addi x9, x9, 1
    addi x8, x8, -1
    bge  x8, x0, loop        # taken while x8 >= 0 (4 iterations)
    sw   x9, 4(x0)           # mem[4] = 4
    add  x13, x10, x11
    add  x13, x13, x12
    sw   x13, 8(x0)          # mem[8] = 0
    ebreak