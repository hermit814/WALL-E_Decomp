// exi2.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
int __EXI2Imm(void *a0, int a1, int a2);
int __OSMaskInterrupts(int);

#ifdef NON_MATCHING
// 0x80346350, size 0x2E8. Compiles, but does not match the original code.
int __EXI2Imm(void *a0, int a1, int a2) {
    if (a2) {
        int v1 = 0;
        if (a1 > 0) {
            int v2 = 0;
            for (int i1 = 0; i1 < a1; i1++) {
                v1 |= ((unsigned char *)((char *)a0 + 0))[v2] << ((3 - v2) << 3);
                v2++;
            }
        }
        *(volatile int *)0xcd006838 = v1;
    }
    *(volatile int *)0xcd006834 = ((a2 << 2) | 1) | ((a1 - 1) << 4);
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    if (!a2 && a1 > 0) {
        int v3 = 0;
        for (int i2 = 0; i2 < a1; i2++) {
            ((unsigned char *)a0)[v3] = *(volatile int *)0xcd006838 >> ((3 - v3) << 3);
            v3++;
        }
    }
    return 1;
}
#endif

// 0x80346638, size 0xBC
void __DBEXIInit(void) {
    __OSMaskInterrupts(0x18000);
    do {
    } while ((unsigned int)(*(volatile int *)0xcd006834 & 1) == 1);
    *(volatile int *)0xcd006828 = 0;
    int tmp2;
    tmp2 = 0xb4000000;
    int tmp1;
    tmp1 = 0xd4000000;
    *(volatile int *)0xcd006828 = (*(volatile int *)0xcd006828 & 1029) | 192;
    __EXI2Imm(&tmp2, 4, 1);
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    __EXI2Imm(&tmp1, 4, 1);
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    *(volatile int *)0xcd006828 &= 1029;
}

#ifdef NON_MATCHING
// 0x803466F4, size 0x124. Compiles, but does not match the original code.
int __DBEXIReadReg(int a0, void *a1, int a2) {
    int tmp2;
    int tmp1;
    tmp1 = a0;
    tmp2 = 0;
    *(volatile int *)0xcd006828 = (*(volatile int *)0xcd006828 & 1029) | 192;
    bool t1 = __EXI2Imm(&tmp1, 4, 1) == 0;
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    int t2 = t1 | (__EXI2Imm(&tmp2, 4, 0) == 0);
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    *(volatile int *)0xcd006828 &= 1029;
    switch (a2) {
    case 1:
        *(unsigned char *)a1 = (unsigned int)tmp2 >> 24;
        break;
    case 2:
        *(unsigned short *)a1 = __rlwimi((tmp2 >> 8) & 65280, tmp2, 8, 24, 31);
        break;
    default:
        *(int *)a1 = ((((tmp2 & 65280) << 8) & 0xffffff) | ((tmp2 & 0xff) << 24)) | __rlwimi((tmp2 >> 8) & 65280, tmp2, 8, 24, 31);
        break;
    }
    return t2 == 0;
}
#endif

#ifdef NON_MATCHING
// 0x80346818, size 0x104. Compiles, but does not match the original code.
int __DBEXIWriteReg(int a0, void *a1, int a2) {
    int tmp2;
    int tmp1;
    tmp1 = a0;
    switch (a2) {
    case 1: {
        tmp2 = *(unsigned char *)a1 << 24;
        break;
    }
    case 2: {
        tmp2 = (((*(unsigned short *)a1 & 65280) << 8) & 0xffffff) | ((*(unsigned short *)a1 & 0xff) << 24);
        break;
    }
    default: {
        tmp2 = ((((*(int *)a1 & 65280) << 8) & 0xffffff) | ((*(int *)a1 & 0xff) << 24)) | __rlwimi((*(int *)a1 >> 8) & 65280, *(int *)a1, 8, 24, 31);
        break;
    }
    }
    *(volatile int *)0xcd006828 = (*(volatile int *)0xcd006828 & 1029) | 192;
    bool t1 = __EXI2Imm(&tmp1, 4, 1) == 0;
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    int t2 = t1 | (__EXI2Imm(&tmp2, 4, 1) == 0);
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    *(volatile int *)0xcd006828 &= 1029;
    return t2 == 0;
}
#endif

#ifdef NON_MATCHING
// 0x8034691C, size 0xE0. Compiles, but does not match the original code.
int __DBEXIReadRam(int a0, void *a1, int a2) {
    int tmp2;
    int tmp1;
    tmp1 = a0;
    *(volatile int *)0xcd006828 = (*(volatile int *)0xcd006828 & 1029) | 192;
    bool v3 = __EXI2Imm(&tmp1, 4, 1) == 0;
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    void *v5 = a1;
    for (int v4 = a2; v4 > 0; v4 -= 4) {
        v3 |= __EXI2Imm(&tmp2, 4, 0) == 0;
        do {
        } while (*(volatile int *)0xcd006834 & 1);
        *(int *)v5 = tmp2;
        v5 = (void *)((char *)v5 + 0x4);
    }
    *(volatile int *)0xcd006828 &= 1029;
    return v3 == 0;
}
#endif

#ifdef NON_MATCHING
// 0x803469FC, size 0xE0. Compiles, but does not match the original code.
int __DBEXIWriteRam(int a0, void *a1, int a2) {
    int tmp2;
    int tmp1;
    tmp1 = a0;
    *(volatile int *)0xcd006828 = (*(volatile int *)0xcd006828 & 1029) | 192;
    bool v3 = __EXI2Imm(&tmp1, 4, 1) == 0;
    do {
    } while (*(volatile int *)0xcd006834 & 1);
    void *v5 = a1;
    for (int v4 = a2; v4 > 0; v4 -= 4) {
        tmp2 = *(int *)v5;
        v3 |= __EXI2Imm(&tmp2, 4, 1) == 0;
        do {
        } while (*(volatile int *)0xcd006834 & 1);
        v5 = (void *)((char *)v5 + 0x4);
    }
    *(volatile int *)0xcd006828 &= 1029;
    return v3 == 0;
}
#endif
