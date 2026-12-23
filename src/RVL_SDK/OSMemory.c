// OSMemory.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void BATConfig(void);
void MEMIntrruptHandler(int a0, int a1);
int OSDisableInterrupts(void);
void OSRegisterShutdownFunction(void *);
int OSRestoreInterrupts(int);
extern int ShutdownFunctionInfo[];
int __OSMaskInterrupts(int);
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
#ifdef NON_MATCHING
int OSGetPhysicalMem1Size(void);
void ConfigMEM1_24MB(void);
void ConfigMEM1_48MB(void);
void ConfigMEM2_112MB(void);
void ConfigMEM2_128MB(void);
void ConfigMEM2_52MB(void);
void ConfigMEM2_56MB(void);
void ConfigMEM2_64MB(void);
void ConfigMEM_ES1_0(void);
void DCInvalidateRange(void *, unsigned long);
void RealMode(int);
extern int __OSErrorTable[];
void __OSUnhandledException(int, void *, int, int);
#endif

// 0x80322E44, size 0xC
int OSGetPhysicalMem1Size(void) {
    return *(int *)((char *)0x80000000 + 0x3100);
}

// 0x80322E50, size 0xC
int OSGetPhysicalMem2Size(void) {
    return *(int *)((char *)0x80000000 + 0x3118);
}

// 0x80322E5C, size 0xC
int OSGetConsoleSimulatedMem1Size(void) {
    return *(int *)((char *)0x80000000 + 0x3104);
}

// 0x80322E68, size 0xC
int OSGetConsoleSimulatedMem2Size(void) {
    return *(int *)((char *)0x80000000 + 0x311c);
}

#ifdef NON_MATCHING
// 0x80322EB0, size 0x48. Compiles, but does not match the original code.
void MEMIntrruptHandler(int a0, int a1) {
    unsigned short t1 = *(volatile unsigned short *)0xcc00401e;
    *(volatile unsigned short *)0xcc004020 = 0;
    if (__OSErrorTable[15]) {
        ((void (*)(int, int, int, unsigned int, int, int))__OSErrorTable[15])(15, a1, t1, (*(volatile unsigned short *)0xcc004022 & 0xfc00ffff) | ((*(volatile unsigned short *)0xcc004024 & 0x3ff) << 16), *(volatile unsigned short *)0xcc004024, 0xcc000000);
        return;
    }
    __OSUnhandledException(15, (void *)a1, t1, (*(volatile unsigned short *)0xcc004022 & 0xfc00ffff) | ((*(volatile unsigned short *)0xcc004024 & 0x3ff) << 16));
}
#endif

// 0x80322EF8, size 0x80
asm void ConfigMEM1_24MB(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x0
    addi r4, r4, 0x2
    lis r3, 0x8000
    addi r3, r3, 0x1ff
    lis r6, 0x100
    addi r6, r6, 0x2
    lis r5, 0x8100
    addi r5, r5, 0xff
    isync
    mtdbatu 0, r7
    mtdbatl 0, r4
    mtdbatu 0, r3
    isync
    mtibatu 0, r7
    mtibatl 0, r4
    mtibatu 0, r3
    isync
    mtdbatu 2, r7
    mtdbatl 2, r6
    mtdbatu 2, r5
    isync
    mtibatu 2, r7
    mtibatl 2, r6
    mtibatu 2, r5
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

// 0x80322F78, size 0x80
asm void ConfigMEM1_48MB(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x0
    addi r4, r4, 0x2
    lis r3, 0x8000
    addi r3, r3, 0x3ff
    lis r6, 0x200
    addi r6, r6, 0x2
    lis r5, 0x8200
    addi r5, r5, 0x1ff
    isync
    mtdbatu 0, r7
    mtdbatl 0, r4
    mtdbatu 0, r3
    isync
    mtibatu 0, r7
    mtibatl 0, r4
    mtibatu 0, r3
    isync
    mtdbatu 2, r7
    mtdbatl 2, r6
    mtdbatu 2, r5
    isync
    mtibatu 2, r7
    mtibatl 2, r6
    mtibatu 2, r5
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

// 0x80322FF8, size 0xE0
asm void ConfigMEM2_52MB(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0x3ff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0x7ff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r4
    mtspr 560, r3
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    lis r4, 0x1200
    addi r4, r4, 0x2
    lis r3, 0x9200
    addi r3, r3, 0x1ff
    lis r6, 0x1300
    addi r6, r6, 0x2
    lis r5, 0x9300
    addi r5, r5, 0x7f
    isync
    mtspr 572, r7
    mtspr 573, r4
    mtspr 572, r3
    isync
    mtspr 564, r7
    mtspr 565, r4
    mtspr 564, r3
    isync
    mtspr 574, r7
    mtspr 575, r6
    mtspr 574, r5
    isync
    mtspr 566, r7
    mtspr 567, r6
    mtspr 566, r5
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

// 0x803230D8, size 0xE0
asm void ConfigMEM2_56MB(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0x3ff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0x7ff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r4
    mtspr 560, r3
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    lis r4, 0x1200
    addi r4, r4, 0x2
    lis r3, 0x9200
    addi r3, r3, 0x1ff
    lis r6, 0x1300
    addi r6, r6, 0x2
    lis r5, 0x9300
    addi r5, r5, 0xff
    isync
    mtspr 572, r7
    mtspr 573, r4
    mtspr 572, r3
    isync
    mtspr 564, r7
    mtspr 565, r4
    mtspr 564, r3
    isync
    mtspr 574, r7
    mtspr 575, r6
    mtspr 574, r5
    isync
    mtspr 566, r7
    mtspr 567, r6
    mtspr 566, r5
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

// 0x803231B8, size 0xAC
asm void ConfigMEM2_64MB(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0x7ff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0x7ff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r4
    mtspr 560, r3
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    mtspr 564, r7
    mtspr 565, r7
    isync
    mtspr 566, r7
    mtspr 567, r7
    isync
    mtspr 572, r7
    mtspr 573, r7
    isync
    mtspr 574, r7
    mtspr 575, r7
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

// 0x80323264, size 0xE0
asm void ConfigMEM2_112MB(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0x7ff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0xfff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r4
    mtspr 560, r3
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    lis r4, 0x1400
    addi r4, r4, 0x2
    lis r3, 0x9400
    addi r3, r3, 0x3ff
    lis r6, 0x1600
    addi r6, r6, 0x2
    lis r5, 0x9600
    addi r5, r5, 0x1ff
    isync
    mtspr 572, r7
    mtspr 573, r4
    mtspr 572, r3
    isync
    mtspr 564, r7
    mtspr 565, r4
    mtspr 564, r3
    isync
    mtspr 574, r7
    mtspr 575, r6
    mtspr 574, r5
    isync
    mtspr 566, r7
    mtspr 567, r6
    mtspr 566, r5
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

// 0x80323344, size 0xAC
asm void ConfigMEM2_128MB(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0xfff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0xfff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r4
    mtspr 560, r3
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    mtspr 564, r7
    mtspr 565, r7
    isync
    mtspr 566, r7
    mtspr 567, r7
    isync
    mtspr 572, r7
    mtspr 573, r7
    isync
    mtspr 574, r7
    mtspr 575, r7
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

// 0x803233F0, size 0x50
asm void ConfigMEM_ES1_0(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x0
    addi r4, r4, 0x2
    lis r3, 0x8000
    addi r3, r3, 0xfff
    isync
    mtdbatu 0, r7
    mtdbatl 0, r4
    mtdbatu 0, r3
    isync
    mtibatu 0, r7
    mtibatl 0, r4
    mtibatu 0, r3
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

// 0x80323440, size 0x18
asm void RealMode(int a0) {
    nofralloc
    clrlwi r3, r3, 2
    mtsrr0 r3
    mfmsr r3
    rlwinm r3, r3, 0, 28, 25
    mtsrr1 r3
    rfi
}

#ifdef NON_MATCHING
// 0x80323458, size 0x150. Compiles, but does not match the original code.
void BATConfig(void) {
    if (!*(int *)0x80003138 && !*(int *)0x80003138) {
        RealMode((int)ConfigMEM_ES1_0);
    } else {
        int t1 = *(int *)0x80003104;
        if ((unsigned int)t1 < *(int *)0x80003100 && (unsigned int)t1 == 0x1800000) {
            DCInvalidateRange((void *)0x81800000, 0x1800000);
            *(volatile unsigned short *)0xcc004028 = 2;
        }
        if ((unsigned int)t1 <= 0x1800000) {
            RealMode((int)ConfigMEM1_24MB);
        } else {
            if ((unsigned int)t1 <= 0x3000000) {
                RealMode((int)ConfigMEM1_48MB);
            }
        }
        int t2 = *(int *)0x8000311c;
        int t3 = *(int *)0x80003120;
        if ((unsigned int)t2 <= 0x4000000) {
            if ((unsigned int)t3 <= 0x93400000) {
                RealMode((int)ConfigMEM2_52MB);
            } else {
                if ((unsigned int)t3 <= 0x93800000) {
                    RealMode((int)ConfigMEM2_56MB);
                } else {
                    RealMode((int)ConfigMEM2_64MB);
                }
            }
        } else {
            if ((unsigned int)t2 <= 0x8000000) {
                if ((unsigned int)t3 <= 0x97000000) {
                    RealMode((int)ConfigMEM2_112MB);
                } else {
                    RealMode((int)ConfigMEM2_128MB);
                }
            }
        }
    }
}
#endif

// 0x803235A8, size 0xB0
void __OSInitMemoryProtection(void) {
    int t1 = OSDisableInterrupts();
    *(volatile unsigned short *)0xcc004020 = 0;
    *(volatile unsigned short *)0xcc004010 = 255;
    __OSMaskInterrupts(0xf0000000);
    __OSSetInterruptHandler(0, (int)MEMIntrruptHandler);
    __OSSetInterruptHandler(1, (int)MEMIntrruptHandler);
    __OSSetInterruptHandler(2, (int)MEMIntrruptHandler);
    __OSSetInterruptHandler(3, (int)MEMIntrruptHandler);
    __OSSetInterruptHandler(4, (int)MEMIntrruptHandler);
    OSRegisterShutdownFunction(ShutdownFunctionInfo);
    BATConfig();
    __OSUnmaskInterrupts(0x8000000);
    OSRestoreInterrupts(t1);
}

// 0x803332BC, size 0x3C, TODO: OnShutdown
