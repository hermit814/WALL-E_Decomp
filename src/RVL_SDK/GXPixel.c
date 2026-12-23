// GXPixel.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern const int __GXData;
void __GXFlushTextureState(void);

#ifdef NON_MATCHING
// 0x8030D050, size 0x22C. Compiles, but does not match the original code.
void GXSetFog(int a0, float a1, float a2, float a3, float a4, _GXColor a5) {
    int t1 = a0 & 7;
    int t2 = (a0 >> 3) & 1;
    if (!t2) {
        float v1;
        float v2;
        float v3;
        if (a4 != a3 && a2 != a1) {
            float t6 = a4 - a3;
            float t7 = a2 - a1;
            v1 = a4 * a3 / (t6 * t7);
            v2 = a1 / t7;
            v3 = a4 / t6;
        } else {
            v1 = 0.0f;
            v2 = 0.0f;
            v3 = 0.5f;
        }
        float v4 = v3;
        int v5 = 0;
        while (v4 > 1.0) {
            v4 *= 0.5f;
            v5++;
        }
        float v6 = v4;
        int v7 = v5;
        while (v6 > 0.0f && v6 < 0.5) {
            v6 *= 2.0f;
            v7--;
        }
        float t8 = v1 / (float)(1 << v7 + 1);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = (__rlwimi(__rlwimi(__rlwimi(0, t8, 20, 21, 31), t8, 20, 13, 20), t8, 20, 12, 12) & 0xffffff) | ((238 & 0xff) << 24);
        int t9 = *(int *)&a5;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = (((0 & 0xff000000) | (((unsigned int)(8388638.0f * v6) & 0xffffff))) & 0xffffff) | ((239 & 0xff) << 24);
        int t10 = __rlwimi(0, t9, 24, 8, 31);
        *(volatile unsigned char *)0xcc008000 = 97;
        int t11 = __GXData;
        *(volatile int *)0xcc008000 = (((0 & 0xffffffe0) | (((v7 + 1) & 0x1f))) & 0xffffff) | ((240 & 0xff) << 24);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = (((((__rlwimi(__rlwimi(__rlwimi(0, v2, 20, 21, 31), v2, 20, 13, 20), v2, 20, 12, 12) & 0xffefffff) | ((t2 & 0x1) << 20)) & 0xff1fffff) | ((t1 & 0x7) << 21)) & 0xffffff) | ((241 & 0xff) << 24);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = (t10 & 0xffffff) | ((242 & 0xff) << 24);
        *(unsigned short *)((char *)t11 + 0x2) = 0;
        return;
    }
    if (a4 != a3 && a2 != a1) {
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (__rlwimi(__rlwimi(__rlwimi(0, 0.0f, 20, 21, 31), 0.0f, 20, 13, 20), 0.0f, 20, 12, 12) & 0xffffff) | ((238 & 0xff) << 24);
    int t3 = *(int *)&a5;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = 0;
    int t4 = __rlwimi(0, t3, 24, 8, 31);
    *(volatile unsigned char *)0xcc008000 = 97;
    int t5 = __GXData;
    *(volatile int *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (((((__rlwimi(__rlwimi(__rlwimi(0, 0.0f, 20, 21, 31), 0.0f, 20, 13, 20), 0.0f, 20, 12, 12) & 0xffefffff) | ((t2 & 0x1) << 20)) & 0xff1fffff) | ((t1 & 0x7) << 21)) & 0xffffff) | ((241 & 0xff) << 24);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (t4 & 0xffffff) | ((242 & 0xff) << 24);
    *(unsigned short *)((char *)t5 + 0x2) = 0;
    return;
}
#endif

#ifdef NON_MATCHING
// 0x8030D27C, size 0x124. Compiles, but does not match the original code.
void GXSetFogRangeAdj(unsigned char a0, unsigned short a1, const void *a2) {
    if (a0) {
        unsigned short t1 = *(unsigned short *)((char *)a2 + 0x2);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = (((((0 & 0xfffff000) | ((*(unsigned short *)a2 & 0xfff))) & 0xff000fff) | ((t1 & 0xfff) << 12)) & 0xffffff) | ((233 & 0xff) << 24);
        unsigned short t2 = *(unsigned short *)((char *)a2 + 0x6);
        *(volatile unsigned char *)0xcc008000 = 97;
        unsigned short t3 = *(unsigned short *)((char *)a2 + 0xa);
        *(volatile int *)0xcc008000 = (((((0 & 0xfffff000) | ((*(unsigned short *)((char *)a2 + 0x4) & 0xfff))) & 0xff000fff) | ((t2 & 0xfff) << 12)) & 0xffffff) | ((234 & 0xff) << 24);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = (((((0 & 0xfffff000) | ((*(unsigned short *)((char *)a2 + 0x8) & 0xfff))) & 0xff000fff) | ((t3 & 0xfff) << 12)) & 0xffffff) | ((235 & 0xff) << 24);
        unsigned short t4 = *(unsigned short *)((char *)a2 + 0xe);
        *(volatile unsigned char *)0xcc008000 = 97;
        unsigned short t5 = *(unsigned short *)((char *)a2 + 0x10);
        unsigned short t6 = *(unsigned short *)((char *)a2 + 0x12);
        *(volatile int *)0xcc008000 = (((((0 & 0xfffff000) | ((*(unsigned short *)((char *)a2 + 0xc) & 0xfff))) & 0xff000fff) | ((t4 & 0xfff) << 12)) & 0xffffff) | ((236 & 0xff) << 24);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = (((((0 & 0xfffff000) | ((t5 & 0xfff))) & 0xff000fff) | ((t6 & 0xfff) << 12)) & 0xffffff) | ((237 & 0xff) << 24);
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    int t7 = __GXData;
    *(volatile int *)0xcc008000 = (((((0 & 0xfffffc00) | (((a1 + 342) & 0x3ff))) & 0xfffffbff) | ((a0 & 0x1) << 10)) & 0xffffff) | ((232 & 0xff) << 24);
    *(unsigned short *)((char *)t7 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030D3A0, size 0x50. Compiles, but does not match the original code.
void GXSetBlendMode(int a0, int a1, int a2, int a3) {
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (((((__rlwimi(((((__cntlzw(a0 - 3) << 6) & 2048) | (*(int *)((char *)__GXData + 0x220) & 0xfffff7ff)) & 0xfffffffe) | ((a0 & 0x1)), __cntlzw(a0 - 2), 28, 30, 30) & 0xffff0fff) | ((a3 & 0xf) << 12)) & 0xfffff8ff) | ((a1 & 0x7) << 8)) & 0xffffff1f) | ((a2 & 0x7) << 5);
    *(int *)((char *)__GXData + 0x220) = *(volatile int *)0xcc008000;
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

// 0x8030D3F0, size 0x2C
void GXSetColorUpdate(unsigned char a0) {
    int t1 = __GXData;
    int t2 = __rlwimi(*(int *)((char *)t1 + 0x220), a0, 3, 28, 28);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = t2;
    *(int *)((char *)t1 + 0x220) = t2;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}

// 0x8030D41C, size 0x2C
void GXSetAlphaUpdate(unsigned char a0) {
    int t1 = __GXData;
    int t2 = __rlwimi(*(int *)((char *)t1 + 0x220), a0, 4, 27, 27);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = t2;
    *(int *)((char *)t1 + 0x220) = t2;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}

// 0x8030D448, size 0x34
void GXSetZMode(unsigned char a0, int a1, unsigned char a2) {
    int t1 = __GXData;
    int t2 = __rlwimi(__rlwimi(*(int *)((char *)t1 + 0x228), a0, 0, 31, 31), a1, 1, 28, 30);
    *(volatile unsigned char *)0xcc008000 = 97;
    int t3 = __rlwimi(t2, a2, 4, 27, 27);
    *(volatile int *)0xcc008000 = t3;
    *(int *)((char *)t1 + 0x228) = t3;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}

// 0x8030D47C, size 0x30
void GXSetZCompLoc(unsigned char a0) {
    *(int *)((char *)__GXData + 0x22c) = __rlwimi(*(int *)((char *)__GXData + 0x22c), a0, 6, 25, 25);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x22c);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}

#ifdef NON_MATCHING
// 0x8030D4AC, size 0xA8. Compiles, but does not match the original code.
void GXSetPixelFmt(int a0, int a1) {
    static int p2f[8] = { 0, 1, 2, 3, 4, 4, 4, 5 };
    int t1 = *(int *)((char *)__GXData + 0x22c);
    *(int *)((char *)__GXData + 0x22c) = (((t1 & 0xfffffff8) | ((p2f[a0] & 0x7))) & 0xffffffc7) | ((a1 & 0x7) << 3);
    if ((unsigned int)t1 != (((t1 & 0xfffffff8) | ((p2f[a0] & 0x7))) & 0xffffffc7) | ((a1 & 0x7) << 3)) {
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x22c);
        *(int *)((char *)__GXData + 0x254) = ((__cntlzw(a0 - 2) << 4) & 512) | (*(int *)((char *)__GXData + 0x254) & 0xfffffdff);
        *(int *)((char *)__GXData + 0x5fc) |= 4;
    }
    if ((unsigned int)p2f[a0] == 4) {
        *(int *)((char *)__GXData + 0x224) = (((*(int *)((char *)__GXData + 0x224) & 0xfffff9ff) | (((a0 - 4) & 0x3) << 9)) & 0xffffff) | ((66 & 0xff) << 24);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x224);
    }
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

// 0x8030D554, size 0x2C
void GXSetDither(unsigned char a0) {
    int t1 = __GXData;
    int t2 = __rlwimi(*(int *)((char *)t1 + 0x220), a0, 2, 29, 29);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = t2;
    *(int *)((char *)t1 + 0x220) = t2;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}

// 0x8030D580, size 0x30
void GXSetDstAlpha(unsigned char a0, unsigned char a1) {
    int t1 = __GXData;
    int t2 = __rlwimi(__rlwimi(*(int *)((char *)t1 + 0x224), a1, 0, 24, 31), a0, 8, 23, 23);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = t2;
    *(int *)((char *)t1 + 0x224) = t2;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}

#ifdef NON_MATCHING
// 0x8030D5B0, size 0x34. Compiles, but does not match the original code.
void GXSetFieldMask(int a0, int a1) {
    *(volatile unsigned char *)0xcc008000 = 97;
    int t1 = __GXData;
    *(volatile int *)0xcc008000 = (((((0 & 0xfffffffe) | ((a1 & 0x1))) & 0xfffffffd) | ((a0 & 0x1) << 1)) & 0xffffff) | ((68 & 0xff) << 24);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#endif

// 0x8030D5E4, size 0x70
void GXSetFieldMode(int a0, int a1) {
    *(int *)((char *)__GXData + 0x7c) = __rlwimi(*(int *)((char *)__GXData + 0x7c), a1, 22, 9, 9);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x7c);
    __GXFlushTextureState();
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = a0 | 0x68000000;
    __GXFlushTextureState();
}
