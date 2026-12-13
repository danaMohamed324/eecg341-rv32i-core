# Misaligned LH (odd address)
# Run: make test PROGRAM=tb/programs/exc_misaligned_lh.s TRAP_VECTOR=0x100
    addi x1, x0, 1
    lh   x2, 0(x1)
    addi x3, x0, 99
# ---- padding so the handler lands at byte address 0x100 ----
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop

# ---- trap handler @ 0x100 (TRAP_VECTOR) ----
    addi x20, x0, 0x77     # marker: handler reached
    sw   x20, 16(x0)
    ebreak
