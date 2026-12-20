# ============================================================
# bonus_mem_sizes.s - Bonus coverage: byte / halfword / word loads and stores,
# sign- and zero-extension, sub-word stores into a word that is already in the
# cache (store hit), and into memory only (store miss, no write-allocate).
# Line 0x200..0x20F is first loaded (allocates the line), line 0x210.. is not.
# Run: make test PROGRAM=tb/programs/bonus_mem_sizes.s MAX_CYCLES=5000
# ============================================================
    li   x1, 0x8081F2F3
    li   x10, 0x200
    sw   x1, 0(x10)            # store miss: memory only
    lb   x2,  0(x10)           # 0xF3 -> 0xFFFFFFF3   (also allocates the line)
    lb   x3,  1(x10)           # 0xF2 -> 0xFFFFFFF2
    lb   x4,  2(x10)           # 0x81 -> 0xFFFFFF81
    lb   x5,  3(x10)           # 0x80 -> 0xFFFFFF80
    lbu  x6,  0(x10)           # 0x000000F3
    lbu  x7,  3(x10)           # 0x00000080
    lh   x8,  0(x10)           # 0xFFFFF2F3
    lh   x9,  2(x10)           # 0xFFFF8081
    lhu  x11, 0(x10)           # 0x0000F2F3
    lhu  x12, 2(x10)           # 0x00008081
    # ---- sub-word stores that HIT in the cache (line 0x200 is loaded) ----
    sb   x0,  1(x10)           # clear byte 1
    addi x13, x0, 0x7A
    sb   x13, 2(x10)           # byte 2 = 0x7A
    sh   x13, 0(x10)           # half 0 = 0x007A (overwrites bytes 0 and 1)
    lw   x14, 0(x10)           # must see the merged word
    lb   x15, 2(x10)
    lhu  x16, 0(x10)
    # ---- sub-word stores that MISS (line 0x210 not loaded), then read back ----
    li   x17, 0x211
    sb   x13, 0(x17)           # byte store at 0x211
    sh   x11, 2(x10)           # half store at 0x202 (hit), x11 = 0x0000F2F3
    li   x18, 0x216
    sh   x11, 0(x18)           # half store at 0x216 (miss)
    lw   x19, 16(x10)          # 0x210: word with the byte 0x7A at offset 1
    lw   x20, 20(x10)          # 0x214: word with the half at offset 2
    lh   x21, 2(x10)           # 0x202: sign-extended 0xF2F3
    lw   x22, 0(x10)
    ebreak
    