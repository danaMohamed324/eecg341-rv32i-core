# ============================================================
# branch_beq.s — Phase 2 test: BEQ
# Covers: forward taken, not taken, taken with forwarded
# operands (back-to-back dependency), backward-branch loop.
# Wrong-path markers x10/x11/x12 must stay 0.
# Expected: x4=1 x5=2 x8=0 x9=6, mem[4]=6, mem[8]=0
# ============================================================
    addi x1, x0, 5
    addi x2, x0, 5
    addi x3, x0, 7
    beq  x1, x2, t1          # taken (5 == 5)
    addi x10, x0, 99         # wrong path - must be squashed
    addi x11, x0, 99         # wrong path - must be squashed
t1:
    addi x4, x0, 1           # reached
    beq  x1, x3, bad         # NOT taken (5 != 7)
    addi x5, x0, 2           # must execute
    beq  x0, x0, t2          # always taken, skips 'bad'
    addi x10, x0, 98         # wrong path
bad:
    addi x12, x0, 77         # must never execute
t2:
    addi x6, x0, 9
    addi x7, x0, 9           # produced right before the branch
    beq  x6, x7, t3          # taken, needs forwarded x7 and x6
    addi x10, x0, 97         # wrong path
t3:
    addi x8, x0, 3           # loop counter
    addi x9, x0, 0
loop:
    beq  x8, x0, done        # exit when counter == 0
    addi x9, x9, 2
    addi x8, x8, -1
    beq  x0, x0, loop        # backward taken branch
    addi x10, x0, 96         # wrong path after backward branch
done:
    sw   x9, 4(x0)           # mem[4] = 6
    add  x13, x10, x11
    add  x13, x13, x12
    sw   x13, 8(x0)          # mem[8] = 0 (no wrong-path writes)
    ebreak