// OSSync.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x80325084, size 0x20
asm void SystemCallVector(void) {
    nofralloc
    mfspr r9, 1008
    ori r10, r9, 0x8
    mtspr 1008, r10
    isync
    sync
    mtspr 1008, r9
    rfi
    nop
}

// 0x803250A4, size 0x60, TODO: __OSInitSystemCall
