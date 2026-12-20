# ============================================================
# bonus_isa_alu.s - Bonus coverage: every R-type and I-type ALU instruction,
# LUI and AUIPC, with data patterns that toggle all 32 bits.
# The existing tests only used a few ALU operations; this one checks all of them
# against the golden model (every register write is compared).
# Run: make test PROGRAM=tb/programs/bonus_isa_alu.s
# ============================================================
    li   x1, 0xA5A5F00F        # negative, low 5 bits = 01111 (15)
    li   x2, 0x0FF0123C        # positive
    li   x3, -1                # 0xFFFFFFFF
    li   x4, 5
    # ---- R-type ----
    add  x5,  x1, x2
    sub  x6,  x1, x2
    and  x7,  x1, x2
    or   x8,  x1, x2
    xor  x9,  x1, x2
    sll  x10, x1, x4           # shift by 5
    srl  x11, x1, x4           # logical: zero fill
    sra  x12, x1, x4           # arithmetic: sign fill (x1 is negative)
    slt  x13, x1, x2           # signed:   negative < positive -> 1
    sltu x14, x1, x2           # unsigned: big > small        -> 0
    slt  x15, x3, x4           # -1 < 5 signed                -> 1
    sltu x16, x3, x4           # 0xFFFFFFFF < 5 unsigned      -> 0
    srl  x17, x3, x4           # 0x07FFFFFF
    sra  x18, x3, x4           # -1 stays -1
    sll  x19, x4, x4           # 5 << 5 = 160
    sra  x20, x2, x4           # positive value: zero fill
    sll  x21, x2, x1           # shift amount uses only x1[4:0] = 15
    sub  x22, x0, x4           # negation
    # ---- I-type ----
    addi x23, x1, -1
    andi x24, x1, 0x7F0
    ori  x25, x2, 0x555
    xori x26, x1, -1           # bitwise NOT
    slti x27, x3, 0            # -1 < 0 signed -> 1
    sltiu x28, x3, -1          # 0xFFFFFFFF < 0xFFFFFFFF -> 0
    sltiu x29, x4, 6           # 5 < 6 -> 1
    slli x30, x1, 4
    srli x31, x1, 4
    srai x5,  x1, 4            # arithmetic shift of a negative value
    srai x6,  x2, 4            # arithmetic shift of a positive value
    slti x7,  x2, 2047         # large positive immediate
    # ---- upper immediates ----
    lui   x8, 0xABCDE
    lui   x9, 0x55555
    auipc x10, 0x1             # pc + 0x1000
    auipc x11, 0xFFFFF         # pc + 0xFFFFF000 (negative offset)
    sw    x8, 8(x0)
    ebreak
    