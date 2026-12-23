// GXBump.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern const int __GXData;
#ifdef NON_MATCHING
void GXSetTevIndirect(int, int, int, int, int, int, int, int);
#endif

// 0x8030C584, size 0x68, TODO: GXSetTevIndirect
#ifdef NON_MATCHING
// 0x8030C5EC, size 0x154. Compiles, but does not match the original code.
void GXSetIndTexMtx(int a0, void *a1, int a2, float a3, float a4, float a5, float a6, float a7) {
    int v6 = 0;
    if (a0 != 8) {
        if (a0 < 8) {
            if (a0 != 4) {
                if (a0 < 4) {
                    if (a0 >= 1) {
                        v6 = a0 - 1;
                    }
                } else {
                    v6 = a0 - 5;
                }
            }
        } else {
            if (a0 < 12) {
                v6 = a0 - 9;
            }
        }
    }
    int t1 = (v6 << 2) - v6;
    int t2 = a2 + 17;
    float t3 = 1024.0f * *(float *)((char *)a1 + 0x10);
    float t4 = 1024.0f * *(float *)((char *)a1 + 0x8);
    float t5 = 1024.0f * *(float *)((char *)a1 + 0x14);
    int t6 = (int)(1024.0f * *(float *)((char *)a1 + 0x4));
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (((((((0 & 0xfffff800) | (((int)(1024.0f * *(float *)a1) & 0x7ff))) & 0xffc007ff) | (((int)(1024.0f * *(float *)((char *)a1 + 0xc)) & 0x7ff) << 11)) & 0xff3fffff) | ((t2 & 0x3) << 22)) & 0xffffff) | (((t1 + 6) & 0xff) << 24);
    int t7 = (int)t4;
    *(volatile unsigned char *)0xcc008000 = 97;
    int t8 = __GXData;
    *(volatile int *)0xcc008000 = ((((t2 << 20) & 0xc00000) | (((((0 & 0xfffff800) | ((t6 & 0x7ff))) & 0xffc007ff) | (((int)t3 & 0x7ff) << 11)) & 0xff3fffff)) & 0xffffff) | (((t1 + 7) & 0xff) << 24);
    int t9 = (int)t5;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = ((((t2 << 18) & 0xc00000) | (((((0 & 0xfffff800) | ((t7 & 0x7ff))) & 0xffc007ff) | ((t9 & 0x7ff) << 11)) & 0xff3fffff)) & 0xffffff) | (((t1 + 8) & 0xff) << 24);
    *(unsigned short *)((char *)t8 + 0x2) = 0;
}
#endif

// 0x8030C740, size 0x104
void GXSetIndTexCoordScale(int a0, int a1, int a2) {
    switch (a0) {
    case 0:
        *(int *)((char *)__GXData + 0x178) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x178), a1, 0, 28, 31), a2, 4, 24, 27), 37, 24, 0, 7);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x178);
        break;
    case 1:
        *(int *)((char *)__GXData + 0x178) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x178), a1, 8, 20, 23), a2, 12, 16, 19), 37, 24, 0, 7);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x178);
        break;
    case 2:
        *(int *)((char *)__GXData + 0x17c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x17c), a1, 0, 28, 31), a2, 4, 24, 27), 38, 24, 0, 7);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x17c);
        break;
    case 3:
        *(int *)((char *)__GXData + 0x17c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x17c), a1, 8, 20, 23), a2, 12, 16, 19), 38, 24, 0, 7);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x17c);
        break;
    }
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}

// 0x8030C844, size 0xCC
void GXSetIndTexOrder(int a0, int a1, int a2) {
    if (a2 == 255) {
        a2 = 0;
    }
    if (a1 == 255) {
        a1 = 0;
    }
    switch (a0) {
    case 0:
        *(int *)((char *)__GXData + 0x170) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x170), a2, 0, 29, 31), a1, 3, 26, 28);
        break;
    case 1:
        *(int *)((char *)__GXData + 0x170) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x170), a2, 6, 23, 25), a1, 9, 20, 22);
        break;
    case 2:
        *(int *)((char *)__GXData + 0x170) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x170), a2, 12, 17, 19), a1, 15, 14, 16);
        break;
    case 3:
        *(int *)((char *)__GXData + 0x170) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x170), a2, 18, 11, 13), a1, 21, 8, 10);
        break;
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x170);
    *(int *)((char *)__GXData + 0x5fc) |= 3;
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}

// 0x8030C910, size 0x20
void GXSetNumIndStages(unsigned char a0) {
    *(int *)((char *)__GXData + 0x254) = __rlwimi(*(int *)((char *)__GXData + 0x254), a0, 16, 13, 15);
    *(int *)((char *)__GXData + 0x5fc) |= 6;
}

#ifdef NON_MATCHING
// 0x8030C930, size 0x48. Compiles, but does not match the original code.
void GXSetTevDirect(int a0) {
    GXSetTevIndirect(a0, 0, 0, 0, 0, 0, 0, 0);
}
#endif

// 0x8030C978, size 0x4
void __GXUpdateBPMask(void) {
}

// 0x8030C97C, size 0x30
void __GXSetIndirectMask(int a0) {
    *(int *)((char *)__GXData + 0x174) = __rlwimi(*(int *)((char *)__GXData + 0x174), a0, 0, 24, 31);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x174);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}

// 0x8030C9AC, size 0x24
void __GXFlushTextureState(void) {
    *(volatile unsigned char *)0xcc008000 = 97;
    int t1 = __GXData;
    *(volatile int *)0xcc008000 = *(int *)((char *)t1 + 0x174);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
