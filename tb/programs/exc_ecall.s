# ECALL: older instrs retire, ECALL + younger instrs squashed, redirect to handler
# Run: make test PROGRAM=tb/programs/exc_ecall.s TRAP_VECTOR=0x100
    addi x1, x0, 5
    add  x2, x1, x1
    ecall
    addi x3, x0, 99        # must NOT retire
    addi x4, x0, 98        # must NOT retire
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

# ---- trap handler @ 0x100 (TRAP_VECTOR) ----
    addi x20, x0, 0x77     # marker: handler reached
    sw   x20, 16(x0)
    ebreak
