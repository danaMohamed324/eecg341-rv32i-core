
# ============================================================
# bonus_jalr_link.s - Bonus coverage: JAL / JALR and the link register
#  * JAL call and JALR return (x1 = return address)
#  * link value read right at the jump target (register-file bypass)
#  * JALR target produced by the instruction just before it (forwarded rs1)
#  * wrong-path instructions after every jump must be squashed
# Expected: x6=5, x3=8, x2=7, x9=0x10, x4=0x20, mem[4]=0x20, x10=x11=0
# Run: make test PROGRAM=tb/programs/bonus_jalr_link.s
# ============================================================
    jal  x1, func            # 0x00: call, x1 = 0x04
    addi x6, x0, 5           # 0x04: the return lands here
    addi x7, x0, 36          # 0x08: x7 = 0x24 (address of 'tail')
    jalr x9, 0(x7)           # 0x0C: rs1 forwarded from EX/MEM, x9 = 0x10
    addi x10, x0, 99         # 0x10: wrong path - must be squashed
    addi x11, x0, 98         # 0x14: wrong path - must be squashed
func:
    add  x3, x1, x1          # 0x18: link value read while the JAL is in WB (x3 = 8)
    addi x2, x0, 7           # 0x1C
    jalr x0, 0(x1)           # 0x20: return to 0x04
tail:
    add  x4, x9, x9          # 0x24: JALR link value read in ID (x4 = 0x20)
    sw   x4, 4(x0)           # 0x28: mem[4] = 0x20
    ebreak                   # 0x2C
 