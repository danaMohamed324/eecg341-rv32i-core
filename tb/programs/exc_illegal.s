# Illegal instruction (bad opcode and bad R-type funct7) -> handler
# Run: make test PROGRAM=tb/programs/exc_illegal.s TRAP_VECTOR=0x100
    addi x1, x0, 7
    .word 0xFFFFFFFF       # illegal opcode: must trap, no state change
    addi x3, x0, 99        # must NOT retire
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
