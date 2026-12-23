// dolphin_trk.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int gTRKCPUState;
void EnableEXI2Interrupts(void);
void *InitMetroTRKCommTable(int);
void TRKSaveExtended1Block(int, int);
void TRK_main(void);
#ifdef NON_MATCHING
void OSResetSystem(void);
extern int TRK_ISR_OFFSETS[];
void TRK_flush_cache(int, int);
void TRK_memcpy(int, int, int);
int __TRK_get_MSR(void);
extern int gTRKInterruptVectorTable[];
extern int gTRKState[];
extern int lc_base;
#endif

// 0x806C0748, size 0x98
asm void InitMetroTRK(int a0) {
    nofralloc
    subi r1, r1, 0x4
    stw r3, 0x0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0x0(r3)
    lwz r4, 0x0(r1)
    addi r1, r1, 0x4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    xori r3, r3, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    opword 0xB8030000
    li r0, 0x0
    mtspr 1010, r0
    mtspr 1013, r0
    lis r1, 0x8092
    ori r1, r1, 0x91f8
    mr r3, r5
    bl InitMetroTRKCommTable
    cmpwi r3, 0x1
    bne L_806C07D8
    lwz r4, 0x84(r3)
    mtlr r4
    opword 0xB8030000
    blr
L_806C07D8:
    b TRK_main
    blr
}

// 0x806C07E0, size 0x94
asm void InitMetroTRK_BBA(int a0) {
    nofralloc
    subi r1, r1, 0x4
    stw r3, 0x0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0x0(r3)
    lwz r4, 0x0(r1)
    addi r1, r1, 0x4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    opword 0xB8030000
    li r0, 0x0
    mtspr 1010, r0
    mtspr 1013, r0
    lis r1, 0x8092
    ori r1, r1, 0x91f8
    li r3, 0x2
    bl InitMetroTRKCommTable
    cmpwi r3, 0x1
    bne L_806C086C
    lwz r4, 0x84(r3)
    mtlr r4
    opword 0xB8030000
    blr
L_806C086C:
    b TRK_main
    blr
}

// 0x806C0874, size 0x4
void EnableMetroTRKInterrupts(void) {
    EnableEXI2Interrupts();
}

#ifdef NON_MATCHING
// 0x806C0878, size 0x68. Compiles, but does not match the original code.
void TRKTargetTranslate(int a0) {
    if ((unsigned int)a0 >= lc_base && (unsigned int)a0 < lc_base + 16384) {
        if (gTRKCPUState[142] & 3) {
            return;
        }
    }
    if ((unsigned int)a0 < 0x3000000) {
        return;
    }
    if ((unsigned int)a0 < 0x10000000) {
        return;
    }
    if ((unsigned int)a0 >= 0x1c000000) {
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806C08E0, size 0x134. Compiles, but does not match the original code.
void __TRK_copy_vectors(void) {
    void *v1;
    if ((unsigned int)lc_base <= 68 && (unsigned int)(lc_base + 16384) > 68 && gTRKCPUState[142] & 3) {
        v1 = (void *)(68);
    } else {
        v1 = (void *)(0x80000044);
    }
    int t1 = *(int *)v1;
    int v2 = 0;
    int *v3 = TRK_ISR_OFFSETS;
    do {
        if (t1 & (1 << v2) && v2 != 4) {
            int t2 = *v3;
            int v6;
            if ((unsigned int)t2 >= lc_base && (unsigned int)t2 < lc_base + 16384 && gTRKCPUState[142] & 3) {
                v6 = t2;
            } else {
                int v5;
                if ((unsigned int)t2 < 0x3000000) {
                    v5 = (t2 & 0x3fffffff) | 0x80000000;
                } else {
                    int v4;
                    if ((unsigned int)t2 >= 0x10000000 && (unsigned int)t2 < 0x1c000000) {
                        v4 = (t2 & 0x3fffffff) | 0x90000000;
                    } else {
                        v4 = t2;
                    }
                    v5 = v4;
                }
                v6 = v5;
            }
            TRK_memcpy(v6, (int)(((char *)gTRKInterruptVectorTable + t2)), 256);
            TRK_flush_cache(v6, 256);
        }
        v2 = v2 + 1;
        v3++;
    } while (v2 <= 14);
}
#endif

#ifdef NON_MATCHING
// 0x806C0A14, size 0x48. Compiles, but does not match the original code.
int TRKInitializeTarget(void) {
    gTRKState[38] = 1;
    gTRKState[35] = __TRK_get_MSR();
    lc_base = 0xe0000000;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806C0A5C, size 0x10. Compiles, but does not match the original code.
void __TRKreset(void) {
    OSResetSystem();
}
#endif
