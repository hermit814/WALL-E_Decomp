// dct.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void fastidct8x8(void *a0, int a1, void *a2, void *a3);
void fastidct8x8d(void *a0, int a1, void *a2, void *a3);
extern int ifiquantlevels8[];
#ifdef NON_MATCHING
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE256 { char b[256]; } xE256;
typedef struct xS32_9bcd { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; } xS32_9bcd;
extern int ifimquantlevels8[];
#endif

#ifdef NON_MATCHING
// 0x806AE33C, size 0x2FC. Compiles, but does not match the original code.
void fastidct8x8(void *a0, int a1, void *a2, void *a3) {
    void *v2 = a2;
    void *v3 = a3;
    int tmp1[65];
    int *v4 = tmp1;
    int i;
    void *v5;
    void *v6;
    int *v7;
    for (i = 0; i < 8; i++) {
        short t1 = *(short *)((char *)v2 + 0x10);
        short t2 = *(short *)((char *)v2 + 0x30);
        short t3 = *(short *)((char *)v2 + 0x20);
        short t4 = *(short *)((char *)v2 + 0x40);
        short t5 = *(short *)((char *)v2 + 0x60);
        short t6 = *(short *)((char *)v2 + 0x50);
        short t7 = *(short *)((char *)v2 + 0x70);
        if (!((t7 | (t5 | (t2 | t1))) | (t6 | (t4 | t3)))) {
            int t8 = *(short *)v2 * *(int *)v3 >> 11;
            *v4 = t8;
            v4[8] = t8;
            v4[16] = t8;
            v4[24] = t8;
            v4[32] = t8;
            v4[40] = t8;
            v4[48] = t8;
            v4[56] = t8;
            v5 = (void *)((char *)v3 + 0x4);
            v6 = (void *)((char *)v2 + 0x2);
            v7 = v4 + 1;
        } else {
            int t9 = (*(short *)v2 * *(int *)v3 >> 11) + (t4 * *(int *)((char *)v3 + 0x80) >> 11) + ((t3 * *(int *)((char *)v3 + 0x40) >> 11) + (t5 * *(int *)((char *)v3 + 0xc0) >> 11));
            int t10 = (*(short *)v2 * *(int *)v3 >> 11) + (t4 * *(int *)((char *)v3 + 0x80) >> 11) - ((t3 * *(int *)((char *)v3 + 0x40) >> 11) + (t5 * *(int *)((char *)v3 + 0xc0) >> 11));
            int t11 = (*(short *)v2 * *(int *)v3 >> 11) - (t4 * *(int *)((char *)v3 + 0x80) >> 11) + ((((t3 * *(int *)((char *)v3 + 0x40) >> 11) - (t5 * *(int *)((char *)v3 + 0xc0) >> 11)) * 2896 >> 11) - ((t3 * *(int *)((char *)v3 + 0x40) >> 11) + (t5 * *(int *)((char *)v3 + 0xc0) >> 11)));
            int t12 = (*(short *)v2 * *(int *)v3 >> 11) - (t4 * *(int *)((char *)v3 + 0x80) >> 11) - ((((t3 * *(int *)((char *)v3 + 0x40) >> 11) - (t5 * *(int *)((char *)v3 + 0xc0) >> 11)) * 2896 >> 11) - ((t3 * *(int *)((char *)v3 + 0x40) >> 11) + (t5 * *(int *)((char *)v3 + 0xc0) >> 11)));
            int t13 = (t6 * *(int *)((char *)v3 + 0xa0) >> 11) - (t2 * *(int *)((char *)v3 + 0x60) >> 11);
            int t14 = (t1 * *(int *)((char *)v3 + 0x20) >> 11) - (t7 * *(int *)((char *)v3 + 0xe0) >> 11);
            int t15 = (t1 * *(int *)((char *)v3 + 0x20) >> 11) + (t7 * *(int *)((char *)v3 + 0xe0) >> 11) + ((t6 * *(int *)((char *)v3 + 0xa0) >> 11) + (t2 * *(int *)((char *)v3 + 0x60) >> 11));
            int t16 = (t1 * *(int *)((char *)v3 + 0x20) >> 11) + (t7 * *(int *)((char *)v3 + 0xe0) >> 11) - ((t6 * *(int *)((char *)v3 + 0xa0) >> 11) + (t2 * *(int *)((char *)v3 + 0x60) >> 11));
            *v4 = t9 + t15;
            v4[56] = t9 - t15;
            v4[8] = t11 + (((t13 + t14) * 3784 >> 11) + (t13 * 0xffffeb18 >> 11) - t15);
            v4[48] = t11 - (((t13 + t14) * 3784 >> 11) + (t13 * 0xffffeb18 >> 11) - t15);
            v4[16] = t12 + ((t16 * 2896 >> 11) - (((t13 + t14) * 3784 >> 11) + (t13 * 0xffffeb18 >> 11) - t15));
            v4[40] = t12 - ((t16 * 2896 >> 11) - (((t13 + t14) * 3784 >> 11) + (t13 * 0xffffeb18 >> 11) - t15));
            v4[32] = t10 + ((t14 * 2217 >> 11) - ((t13 + t14) * 3784 >> 11) + ((t16 * 2896 >> 11) - (((t13 + t14) * 3784 >> 11) + (t13 * 0xffffeb18 >> 11) - t15)));
            v4[24] = t10 - ((t14 * 2217 >> 11) - ((t13 + t14) * 3784 >> 11) + ((t16 * 2896 >> 11) - (((t13 + t14) * 3784 >> 11) + (t13 * 0xffffeb18 >> 11) - t15)));
            v5 = (void *)((char *)v3 + 0x4);
            v6 = (void *)((char *)v2 + 0x2);
            v7 = v4 + 1;
        }
        v2 = v6;
        v3 = v5;
        v4 = v7;
    }
    void *v8 = a0;
    int i1;
    for (i1 = 0; i1 < 8; i1++) {
        int t17 = (((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11;
        int t18 = ((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18);
        int t19 = ((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 - (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18));
        int t20 = ((((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c - (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) * 2896 >> 11) - (t17 + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)));
        int t21 = (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c) * 2217 >> 11;
        int t22 = ((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 + (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18)) + (t17 + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc))) + 127;
        int t23 = ((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 + (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18)) - (t17 + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc))) + 127;
        int t24 = (((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 + (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) + 127) >> 8;
        *(unsigned char *)v8 = (((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 + (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) + (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) + 127) >> 8;
        *(unsigned char *)((char *)v8 + 0x1) = t22 >> 8;
        *(unsigned char *)((char *)v8 + 0x2) = (t19 + t20 + 127) >> 8;
        *(unsigned char *)((char *)v8 + 0x3) = (t18 - (t21 - t17 + t20) + 127) >> 8;
        *(unsigned char *)((char *)v8 + 0x4) = (t18 + (t21 - t17 + t20) + 127) >> 8;
        *(unsigned char *)((char *)v8 + 0x5) = (t19 - t20 + 127) >> 8;
        *(unsigned char *)((char *)v8 + 0x6) = t23 >> 8;
        *(unsigned char *)((char *)v8 + 0x7) = t24;
        v8 = (void *)((char *)v8 + a1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x806AE638, size 0x340. Compiles, but does not match the original code.
void fastidct8x8d(void *a0, int a1, void *a2, void *a3) {
    int tmp1[65];
    void *v2 = a2;
    void *v3 = a3;
    int *v4 = tmp1;
    int i;
    void *v5;
    int *v6;
    void *v7;
    for (i = 0; i < 8; i++) {
        short t1 = *(short *)((char *)v2 + 0x10);
        short t2 = *(short *)((char *)v2 + 0x30);
        short t3 = *(short *)((char *)v2 + 0x20);
        short t4 = *(short *)((char *)v2 + 0x40);
        short t5 = *(short *)((char *)v2 + 0x60);
        short t6 = *(short *)((char *)v2 + 0x50);
        short t7 = *(short *)((char *)v2 + 0x70);
        if (!((t7 | (t5 | (t2 | t1))) | (t6 | (t4 | t3)))) {
            *v4 = *(short *)v2 * *(int *)v3 >> 11;
            v4[8] = *v4;
            v4[16] = v4[8];
            v4[24] = v4[16];
            v4[32] = v4[24];
            v4[40] = v4[32];
            v4[48] = v4[40];
            v4[56] = v4[48];
            v5 = (void *)((char *)v3 + 0x4);
            v6 = v4 + 1;
            v7 = (void *)((char *)v2 + 0x2);
        } else {
            int t8 = (*(short *)v2 * *(int *)v3 >> 11) + (t4 * *(int *)((char *)v3 + 0x80) >> 11) + ((t3 * *(int *)((char *)v3 + 0x40) >> 11) + (t5 * *(int *)((char *)v3 + 0xc0) >> 11));
            int t9 = (*(short *)v2 * *(int *)v3 >> 11) + (t4 * *(int *)((char *)v3 + 0x80) >> 11) - ((t3 * *(int *)((char *)v3 + 0x40) >> 11) + (t5 * *(int *)((char *)v3 + 0xc0) >> 11));
            int t10 = (*(short *)v2 * *(int *)v3 >> 11) - (t4 * *(int *)((char *)v3 + 0x80) >> 11) + ((((t3 * *(int *)((char *)v3 + 0x40) >> 11) - (t5 * *(int *)((char *)v3 + 0xc0) >> 11)) * 2896 >> 11) - ((t3 * *(int *)((char *)v3 + 0x40) >> 11) + (t5 * *(int *)((char *)v3 + 0xc0) >> 11)));
            int t11 = (*(short *)v2 * *(int *)v3 >> 11) - (t4 * *(int *)((char *)v3 + 0x80) >> 11) - ((((t3 * *(int *)((char *)v3 + 0x40) >> 11) - (t5 * *(int *)((char *)v3 + 0xc0) >> 11)) * 2896 >> 11) - ((t3 * *(int *)((char *)v3 + 0x40) >> 11) + (t5 * *(int *)((char *)v3 + 0xc0) >> 11)));
            int t12 = (t6 * *(int *)((char *)v3 + 0xa0) >> 11) - (t2 * *(int *)((char *)v3 + 0x60) >> 11);
            int t13 = (t1 * *(int *)((char *)v3 + 0x20) >> 11) - (t7 * *(int *)((char *)v3 + 0xe0) >> 11);
            int t14 = (t1 * *(int *)((char *)v3 + 0x20) >> 11) + (t7 * *(int *)((char *)v3 + 0xe0) >> 11) + ((t6 * *(int *)((char *)v3 + 0xa0) >> 11) + (t2 * *(int *)((char *)v3 + 0x60) >> 11));
            int t15 = (t1 * *(int *)((char *)v3 + 0x20) >> 11) + (t7 * *(int *)((char *)v3 + 0xe0) >> 11) - ((t6 * *(int *)((char *)v3 + 0xa0) >> 11) + (t2 * *(int *)((char *)v3 + 0x60) >> 11));
            *v4 = t8 + t14;
            v4[56] = t8 - t14;
            v4[8] = t10 + (((t12 + t13) * 3784 >> 11) + (t12 * 0xffffeb18 >> 11) - t14);
            v4[48] = t10 - (((t12 + t13) * 3784 >> 11) + (t12 * 0xffffeb18 >> 11) - t14);
            v4[16] = t11 + ((t15 * 2896 >> 11) - (((t12 + t13) * 3784 >> 11) + (t12 * 0xffffeb18 >> 11) - t14));
            v4[40] = t11 - ((t15 * 2896 >> 11) - (((t12 + t13) * 3784 >> 11) + (t12 * 0xffffeb18 >> 11) - t14));
            v4[32] = t9 + ((t13 * 2217 >> 11) - ((t12 + t13) * 3784 >> 11) + ((t15 * 2896 >> 11) - (((t12 + t13) * 3784 >> 11) + (t12 * 0xffffeb18 >> 11) - t14)));
            v4[24] = t9 - ((t13 * 2217 >> 11) - ((t12 + t13) * 3784 >> 11) + ((t15 * 2896 >> 11) - (((t12 + t13) * 3784 >> 11) + (t12 * 0xffffeb18 >> 11) - t14)));
            v5 = (void *)((char *)v3 + 0x4);
            v6 = v4 + 1;
            v7 = (void *)((char *)v2 + 0x2);
        }
        v2 = v7;
        v3 = v5;
        v4 = v6;
    }
    void *v8 = a0;
    char *v9 = ((char *)a0 + a1);
    int i1;
    for (i1 = 0; i1 < 8; i1++) {
        int t16 = ((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 - (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18)) - (((((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c - (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) * 2896 >> 11) - (((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)))) + 127;
        int t17 = ((((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) + (((((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c) * 2217 >> 11) - ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + (((((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c - (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) * 2896 >> 11) - (((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc))))) + 127) & 65280) << 8;
        int t18 = __rlwimi(((((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 + (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18)) - (((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc))) + 127) & 65280) << 8, ((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 + (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) + 127, 24, 24, 31);
        *(int *)v8 = (((((((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 + (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18)) + (((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc))) + 127) >> 8) & 255) & 0xff00ffff) | ((((((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 + (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) + (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) + 127) >> 8) & 0xff) << 16)) | ((((((((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 + (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18)) + (((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc))) + 127) >> 8) & 255) & 0xff00ffff) | ((((((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 + (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) + (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) + 127) >> 8) & 0xff) << 16)) << 8);
        unsigned int t19 = (((((((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) - (((((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c) * 2217 >> 11) - ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + (((((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c - (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) * 2896 >> 11) - (((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc))))) + 127) >> 8) & 255) & 0xff00ffff) | ((((((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 - (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18)) + (((((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c - (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) * 2896 >> 11) - (((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)))) + 127) >> 8) & 0xff) << 16)) | ((((((((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) - (((((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c) * 2217 >> 11) - ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + (((((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c - (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) * 2896 >> 11) - (((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc))))) + 127) >> 8) & 255) & 0xff00ffff) | ((((((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 - (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18)) + (((((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c - (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) * 2896 >> 11) - (((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11) - (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)))) + 127) >> 8) & 0xff) << 16)) << 8);
        *(int *)((char *)v8 + 0x4) = t19;
        *(int *)((char *)v8 + 0x8) = __rlwimi(t17, t16, 24, 24, 31) | (__rlwimi(t17, t16, 24, 24, 31) << 8);
        *(int *)((char *)v8 + 0xc) = t18 | (t18 << 8);
        *(int *)v9 = *(int *)v8;
        *(int *)((char *)v9 + 0x4) = t19;
        *(int *)((char *)v9 + 0x8) = __rlwimi(t17, t16, 24, 24, 31) | (__rlwimi(t17, t16, 24, 24, 31) << 8);
        *(int *)((char *)v9 + 0xc) = t18 | (t18 << 8);
        v8 = (void *)((char *)&((xE2 *)v8)[a1]);
        v9 = ((char *)&((xE2 *)v9)[a1]);
    }
}
#endif

// 0x806AE978, size 0x14
void FastIDCT8x8(int a0, int a1, int a2, int a3) {
    fastidct8x8((void *)a0, a1, (void *)a2, (void *)((char *)ifiquantlevels8 + a3 * 256));
}

// 0x806AE98C, size 0x14
void FastIDCT8x8d(int a0, int a1, int a2, int a3) {
    fastidct8x8d((void *)a0, a1, (void *)a2, (void *)((char *)ifiquantlevels8 + a3 * 256));
}

#ifdef NON_MATCHING
// 0x806AE9A0, size 0x350. Compiles, but does not match the original code.
void FastmIDCT8x8WithMotion(void *a0, int a1, void *a2, int a3, void *a4, int a5) {
    int tmp1[66];
    char *v2 = ((char *)&((xE256 *)ifimquantlevels8)[a3]);
    int *v3 = tmp1;
    void *v4 = a2;
    int i;
    void *v14;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    for (i = 0; i < 8; i++) {
        short t1 = *(short *)((char *)v4 + 0x60);
        short t2 = *(short *)((char *)v4 + 0x50);
        short t3 = *(short *)((char *)v4 + 0x40);
        short t4 = *(short *)((char *)v4 + 0x30);
        short t5 = *(short *)((char *)v4 + 0x70);
        short t6 = *(short *)((char *)v4 + 0x10);
        short t7 = *(short *)((char *)v4 + 0x20);
        if (!((t5 | (t1 | t2)) | ((t3 | t4) | (t6 | t7)))) {
            v5 = *(int *)v2;
            v2 += 4;
            int t8 = *(short *)v4 * v5 >> 11;
            *v3 = t8;
            v3[8] = t8;
            v3[16] = t8;
            v3[24] = t8;
            v3[32] = t8;
            v3[40] = t8;
            v3[48] = t8;
            v3[56] = t8;
            v3++;
            v14 = (void *)((char *)v4 + 0x2);
        } else {
            v6 = *(int *)((char *)v2 + 0x20);
            v7 = *(int *)((char *)v2 + 0xe0);
            v8 = t7 * *(int *)((char *)v2 + 0x40);
            v9 = *(int *)((char *)v2 + 0xa0);
            v10 = *(int *)((char *)v2 + 0x80);
            v11 = *(int *)((char *)v2 + 0xc0);
            v12 = *(int *)((char *)v2 + 0x60);
            v13 = *(short *)v4 * *(int *)v2 >> 11;
            v2 += 4;
            *v3 = v13 + (t3 * v10 >> 11) + ((v8 >> 11) + (t1 * v11 >> 11)) + ((t6 * v6 >> 11) + (t5 * v7 >> 11) + ((t2 * v9 >> 11) + (t4 * v12 >> 11)));
            v3[56] = v13 + (t3 * v10 >> 11) + ((v8 >> 11) + (t1 * v11 >> 11)) - ((t6 * v6 >> 11) + (t5 * v7 >> 11) + ((t2 * v9 >> 11) + (t4 * v12 >> 11)));
            v3[8] = v13 - (t3 * v10 >> 11) + ((((v8 >> 11) - (t1 * v11 >> 11)) * 2896 >> 11) - ((v8 >> 11) + (t1 * v11 >> 11))) + ((((t2 * v9 >> 11) - (t4 * v12 >> 11) + ((t6 * v6 >> 11) - (t5 * v7 >> 11))) * 3784 >> 11) + (((t2 * v9 >> 11) - (t4 * v12 >> 11)) * 0xffffeb18 >> 11) - ((t6 * v6 >> 11) + (t5 * v7 >> 11) + ((t2 * v9 >> 11) + (t4 * v12 >> 11))));
            v3[48] = v13 - (t3 * v10 >> 11) + ((((v8 >> 11) - (t1 * v11 >> 11)) * 2896 >> 11) - ((v8 >> 11) + (t1 * v11 >> 11))) - ((((t2 * v9 >> 11) - (t4 * v12 >> 11) + ((t6 * v6 >> 11) - (t5 * v7 >> 11))) * 3784 >> 11) + (((t2 * v9 >> 11) - (t4 * v12 >> 11)) * 0xffffeb18 >> 11) - ((t6 * v6 >> 11) + (t5 * v7 >> 11) + ((t2 * v9 >> 11) + (t4 * v12 >> 11))));
            v3[16] = v13 - (t3 * v10 >> 11) - ((((v8 >> 11) - (t1 * v11 >> 11)) * 2896 >> 11) - ((v8 >> 11) + (t1 * v11 >> 11))) + ((((t6 * v6 >> 11) + (t5 * v7 >> 11) - ((t2 * v9 >> 11) + (t4 * v12 >> 11))) * 2896 >> 11) - ((((t2 * v9 >> 11) - (t4 * v12 >> 11) + ((t6 * v6 >> 11) - (t5 * v7 >> 11))) * 3784 >> 11) + (((t2 * v9 >> 11) - (t4 * v12 >> 11)) * 0xffffeb18 >> 11) - ((t6 * v6 >> 11) + (t5 * v7 >> 11) + ((t2 * v9 >> 11) + (t4 * v12 >> 11)))));
            v3[40] = v13 - (t3 * v10 >> 11) - ((((v8 >> 11) - (t1 * v11 >> 11)) * 2896 >> 11) - ((v8 >> 11) + (t1 * v11 >> 11))) - ((((t6 * v6 >> 11) + (t5 * v7 >> 11) - ((t2 * v9 >> 11) + (t4 * v12 >> 11))) * 2896 >> 11) - ((((t2 * v9 >> 11) - (t4 * v12 >> 11) + ((t6 * v6 >> 11) - (t5 * v7 >> 11))) * 3784 >> 11) + (((t2 * v9 >> 11) - (t4 * v12 >> 11)) * 0xffffeb18 >> 11) - ((t6 * v6 >> 11) + (t5 * v7 >> 11) + ((t2 * v9 >> 11) + (t4 * v12 >> 11)))));
            v3[32] = v13 + (t3 * v10 >> 11) - ((v8 >> 11) + (t1 * v11 >> 11)) + ((((t6 * v6 >> 11) - (t5 * v7 >> 11)) * 2217 >> 11) - (((t2 * v9 >> 11) - (t4 * v12 >> 11) + ((t6 * v6 >> 11) - (t5 * v7 >> 11))) * 3784 >> 11) + ((((t6 * v6 >> 11) + (t5 * v7 >> 11) - ((t2 * v9 >> 11) + (t4 * v12 >> 11))) * 2896 >> 11) - ((((t2 * v9 >> 11) - (t4 * v12 >> 11) + ((t6 * v6 >> 11) - (t5 * v7 >> 11))) * 3784 >> 11) + (((t2 * v9 >> 11) - (t4 * v12 >> 11)) * 0xffffeb18 >> 11) - ((t6 * v6 >> 11) + (t5 * v7 >> 11) + ((t2 * v9 >> 11) + (t4 * v12 >> 11))))));
            v3[24] = v13 + (t3 * v10 >> 11) - ((v8 >> 11) + (t1 * v11 >> 11)) - ((((t6 * v6 >> 11) - (t5 * v7 >> 11)) * 2217 >> 11) - (((t2 * v9 >> 11) - (t4 * v12 >> 11) + ((t6 * v6 >> 11) - (t5 * v7 >> 11))) * 3784 >> 11) + ((((t6 * v6 >> 11) + (t5 * v7 >> 11) - ((t2 * v9 >> 11) + (t4 * v12 >> 11))) * 2896 >> 11) - ((((t2 * v9 >> 11) - (t4 * v12 >> 11) + ((t6 * v6 >> 11) - (t5 * v7 >> 11))) * 3784 >> 11) + (((t2 * v9 >> 11) - (t4 * v12 >> 11)) * 0xffffeb18 >> 11) - ((t6 * v6 >> 11) + (t5 * v7 >> 11) + ((t2 * v9 >> 11) + (t4 * v12 >> 11))))));
            v3++;
            v14 = (void *)((char *)v4 + 0x2);
        }
        v4 = v14;
    }
    void *v15 = a0;
    void *v16 = a4;
    int i1;
    for (i1 = 0; i1 < 8; i1++) {
        int t9 = ((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c + (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc);
        int t10 = ((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 + (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18));
        int t11 = ((xS32_9bcd *)tmp1)[i1].x0 - ((xS32_9bcd *)tmp1)[i1].x10 - (((((xS32_9bcd *)tmp1)[i1].x8 - ((xS32_9bcd *)tmp1)[i1].x18) * 2896 >> 11) - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18));
        int t12 = ((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 + (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) - t9 + 127;
        int t13 = (((xS32_9bcd *)tmp1)[i1].x4 + ((xS32_9bcd *)tmp1)[i1].x1c - (((xS32_9bcd *)tmp1)[i1].x14 + ((xS32_9bcd *)tmp1)[i1].xc)) * 2896 >> 11;
        int t14 = ((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 - (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18);
        int t15 = ((((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c) * 2217 >> 11) - ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11);
        int t16 = ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc + (((xS32_9bcd *)tmp1)[i1].x4 - ((xS32_9bcd *)tmp1)[i1].x1c)) * 3784 >> 11) + ((((xS32_9bcd *)tmp1)[i1].x14 - ((xS32_9bcd *)tmp1)[i1].xc) * 0xffffeb18 >> 11);
        *(unsigned char *)v15 = *(unsigned char *)v16 + ((((xS32_9bcd *)tmp1)[i1].x0 + ((xS32_9bcd *)tmp1)[i1].x10 + (((xS32_9bcd *)tmp1)[i1].x8 + ((xS32_9bcd *)tmp1)[i1].x18) + t9 + 127) >> 8);
        *(unsigned char *)((char *)v15 + 0x7) = *(unsigned char *)((char *)v16 + 0x7) + (t12 >> 8);
        *(unsigned char *)((char *)v15 + 0x1) = *(unsigned char *)((char *)v16 + 0x1) + ((t10 + (t16 - t9) + 127) >> 8);
        *(unsigned char *)((char *)v15 + 0x6) = *(unsigned char *)((char *)v16 + 0x6) + ((t10 - (t16 - t9) + 127) >> 8);
        *(unsigned char *)((char *)v15 + 0x2) = *(unsigned char *)((char *)v16 + 0x2) + ((t11 + (t13 - (t16 - t9)) + 127) >> 8);
        *(unsigned char *)((char *)v15 + 0x5) = *(unsigned char *)((char *)v16 + 0x5) + ((t11 - (t13 - (t16 - t9)) + 127) >> 8);
        *(unsigned char *)((char *)v15 + 0x3) = *(unsigned char *)((char *)v16 + 0x3) + ((t14 - (t15 + (t13 - (t16 - t9))) + 127) >> 8);
        *(unsigned char *)((char *)v15 + 0x4) = *(unsigned char *)((char *)v16 + 0x4) + ((t14 + (t15 + (t13 - (t16 - t9))) + 127) >> 8);
        v15 = (void *)((char *)v15 + a1);
        v16 = (void *)((char *)v16 + a5);
    }
}
#endif
