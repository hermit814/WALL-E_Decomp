// GXGeometry.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern const int __GXData;
#ifdef NON_MATCHING
void __GXSetDirtyState(void);
#endif

// 0x8030A0FC, size 0x278, TODO: __GXSetDirtyState
#ifdef NON_MATCHING
// 0x8030A374, size 0x14C. Compiles, but does not match the original code.
void GXBegin(int a0, int a1, unsigned short a2) {
    int t1 = __GXData;
    if (*(int *)((char *)t1 + 0x5fc)) {
        __GXSetDirtyState();
    }
    if (!*(int *)t1) {
        int t2 = __GXData;
        unsigned short t3 = *(unsigned short *)((char *)t2 + 0x4);
        unsigned short t4 = *(unsigned short *)((char *)t2 + 0x6);
        *(volatile unsigned char *)0xcc008000 = 152;
        int t5 = t3 * t4;
        *(volatile unsigned short *)0xcc008000 = *(unsigned short *)((char *)t2 + 0x4);
        if (t5) {
            int t6 = t5 + 3;
            int t7 = t5 - 32;
            unsigned int v4 = 0;
            if ((unsigned int)t6 >> 2 > 8) {
                int v1 = 0;
                if ((unsigned int)t6 >= 3 && (unsigned int)t5 <= t6) {
                    v1 = 1;
                }
                if (v1 && (unsigned int)t7 > 0) {
                    int v2 = 0;
                    for (int i8 = 0; i8 < (unsigned int)(t7 + 31) >> 5; i8++) {
                        *(volatile int *)0xcc008000 = 0;
                        *(volatile int *)0xcc008000 = 0;
                        *(volatile int *)0xcc008000 = 0;
                        *(volatile int *)0xcc008000 = 0;
                        *(volatile int *)0xcc008000 = 0;
                        *(volatile int *)0xcc008000 = 0;
                        *(volatile int *)0xcc008000 = 0;
                        *(volatile int *)0xcc008000 = 0;
                        v2 += 32;
                    }
                    v4 = v2;
                }
            }
            unsigned int t9 = (unsigned int)(t5 + 3 - v4) >> 2;
            if (v4 < t5) {
                for (int i10 = 0; i10 < t9; i10++) {
                    *(volatile int *)0xcc008000 = 0;
                }
            }
        }
        *(unsigned short *)((char *)t1 + 0x2) = 1;
    }
    *(volatile unsigned char *)0xcc008000 = a1 | a0;
    *(volatile unsigned short *)0xcc008000 = a2;
}
#endif

#ifdef NON_MATCHING
// 0x8030A4C0, size 0xD8. Compiles, but does not match the original code.
void __GXSendFlushPrim(void) {
    int t1 = __GXData;
    unsigned short t2 = *(unsigned short *)((char *)t1 + 0x4);
    unsigned short t3 = *(unsigned short *)((char *)t1 + 0x6);
    *(volatile unsigned char *)0xcc008000 = 152;
    int t4 = t2 * t3;
    *(volatile unsigned short *)0xcc008000 = *(unsigned short *)((char *)t1 + 0x4);
    if (t4) {
        int t5 = t4 + 3;
        int t6 = t4 - 32;
        unsigned int v4 = 0;
        if ((unsigned int)t5 >> 2 > 8) {
            int v1 = 0;
            if ((unsigned int)t5 >= 3 && (unsigned int)t4 <= t5) {
                v1 = 1;
            }
            if (v1 && (unsigned int)t6 > 0) {
                int v2 = 0;
                for (int i7 = 0; i7 < (unsigned int)(t6 + 31) >> 5; i7++) {
                    *(volatile int *)0xcc008000 = 0;
                    *(volatile int *)0xcc008000 = 0;
                    *(volatile int *)0xcc008000 = 0;
                    *(volatile int *)0xcc008000 = 0;
                    *(volatile int *)0xcc008000 = 0;
                    *(volatile int *)0xcc008000 = 0;
                    *(volatile int *)0xcc008000 = 0;
                    *(volatile int *)0xcc008000 = 0;
                    v2 += 32;
                }
                v4 = v2;
            }
        }
        unsigned int t8 = (unsigned int)(t4 + 3 - v4) >> 2;
        if (v4 < t4) {
            for (int i9 = 0; i9 < t8; i9++) {
                *(volatile int *)0xcc008000 = 0;
            }
        }
    }
    *(unsigned short *)((char *)t1 + 0x2) = 1;
}
#endif

// 0x8030A598, size 0x34
void GXSetLineWidth(unsigned char a0, int a1) {
    *(int *)((char *)__GXData + 0x7c) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x7c), a0, 0, 24, 31), a1, 16, 13, 15);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x7c);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}

// 0x8030A5CC, size 0x34
void GXSetPointSize(unsigned char a0, int a1) {
    *(int *)((char *)__GXData + 0x7c) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x7c), a0, 8, 16, 23), a1, 19, 10, 12);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x7c);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}

// 0x8030A600, size 0x3C
void GXEnableTexOffsets(int a0, unsigned char a1, unsigned char a2) {
    *(int *)((char *)(__GXData + (a0 << 2)) + 0x108) = __rlwimi(__rlwimi(*(int *)((char *)(__GXData + (a0 << 2)) + 0x108), a1, 18, 13, 13), a2, 19, 12, 12);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + (a0 << 2)) + 0x108);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}

#ifdef NON_MATCHING
// 0x8030A63C, size 0x28. Compiles, but does not match the original code.
void GXSetCullMode(int a0) {
    int t1 = __GXData;
    *(int *)((char *)t1 + 0x254) = (*(int *)((char *)t1 + 0x254) & 0xffff3fff) | ((((((a0 >> 1) & 1) & 0xfffffffd) | ((a0 & 0x1) << 1)) & 0x3) << 14);
    *(int *)((char *)t1 + 0x5fc) = *(int *)((char *)t1 + 0x5fc) | 4;
}
#endif

// 0x8030A664, size 0x1C
void GXGetCullMode(void *a0) {
    *(int *)a0 = __rlwimi(((*(int *)((char *)__GXData + 0x254) >> 14) & 2) >> 1, *(int *)((char *)__GXData + 0x254), 19, 30, 30);
}

// 0x8030A680, size 0x34
void GXSetCoPlanar(unsigned char a0) {
    *(int *)((char *)__GXData + 0x254) = __rlwimi(*(int *)((char *)__GXData + 0x254), a0, 19, 12, 12);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = 0xfe080000;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x254);
}

// 0x8030A6B4, size 0x24
void __GXSetGenMode(void) {
    *(volatile unsigned char *)0xcc008000 = 97;
    int t1 = __GXData;
    *(volatile int *)0xcc008000 = *(int *)((char *)t1 + 0x254);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
