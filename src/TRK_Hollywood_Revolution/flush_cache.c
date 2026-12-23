// flush_cache.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x806C0E08, size 0x38
asm void TRK_flush_cache(int a0, int a1) {
    nofralloc
    lis r5, 0xffff
    ori r5, r5, 0xfff1
    and r5, r5, r3
    subf r3, r5, r3
    add r4, r4, r3
L_806C0E1C:
    dcbst r0, r5
    dcbf r0, r5
    sync
    icbi r0, r5
    addic r5, r5, 0x8
    subic. r4, r4, 0x8
    bge L_806C0E1C
    isync
    blr
}
