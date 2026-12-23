// GXTev.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern const int __GXData;
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
extern int TEVAOpTableST0[];
extern int TEVAOpTableST1[];
extern int TEVCOpTableST0[];
#endif

#ifdef NON_MATCHING
// 0x8030C9D0, size 0x94. Compiles, but does not match the original code.
void GXSetTevOp(int a0, int a1) {
    int *v1;
    char *v2;
    if (!a0) {
        v1 = &TEVCOpTableST0[a1];
        v2 = ((char *)&((xE4 *)&TEVAOpTableST0)[a1]);
    } else {
        v1 = &(TEVCOpTableST0 + 5)[a1];
        v2 = ((char *)&((xE4 *)&TEVAOpTableST1)[a1]);
    }
    int t1 = *v1;
    int t2 = *(int *)((char *)(__GXData + (a0 << 2)) + 0x180);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = ((t2 & 0xff000000) & 0xff000000) | ((t1 & 0xffffff));
    *(int *)((char *)(__GXData + (a0 << 2)) + 0x180) = ((t2 & 0xff000000) & 0xff000000) | ((t1 & 0xffffff));
    int t3 = *(int *)v2;
    int t4 = *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c0) & 0xff00000f;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (t3 & 0xfffff0) | (t4 & 0xff00000f);
    *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c0) = (t3 & 0xfffff0) | (t4 & 0xff00000f);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

// 0x8030CA64, size 0x40
void GXSetTevColorIn(int a0, int a1, int a2, int a3, int a4) {
    int t1 = __GXData;
    int t2 = t1 + (a0 << 2);
    int t3 = __rlwimi(__rlwimi(*(int *)((char *)t2 + 0x180), a1, 12, 16, 19), a2, 8, 20, 23);
    *(volatile unsigned char *)0xcc008000 = 97;
    int t4 = __rlwimi(__rlwimi(t3, a3, 4, 24, 27), a4, 0, 28, 31);
    *(volatile int *)0xcc008000 = t4;
    *(int *)((char *)t2 + 0x180) = t4;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}

// 0x8030CAA4, size 0x40
void GXSetTevAlphaIn(int a0, int a1, int a2, int a3, int a4) {
    int t1 = __GXData;
    int t2 = t1 + (a0 << 2);
    int t3 = __rlwimi(__rlwimi(*(int *)((char *)t2 + 0x1c0), a1, 13, 16, 18), a2, 10, 19, 21);
    *(volatile unsigned char *)0xcc008000 = 97;
    int t4 = __rlwimi(__rlwimi(t3, a3, 7, 22, 24), a4, 4, 25, 27);
    *(volatile int *)0xcc008000 = t4;
    *(int *)((char *)t2 + 0x1c0) = t4;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}

#ifdef NON_MATCHING
// 0x8030CAE4, size 0x58. Compiles, but does not match the original code.
void GXSetTevColorOp(int a0, int a1, int a2, int a3, unsigned char a4, int a5) {
    int t1 = __GXData;
    int t2 = t1 + (a0 << 2);
    unsigned int v1;
    if (a1 <= 1) {
        v1 = (((((*(int *)((char *)t2 + 0x180) & 0xfffbffff) | ((a1 & 0x1) << 18)) & 0xffcfffff) | ((a3 & 0x3) << 20)) & 0xfffcffff) | ((a2 & 0x3) << 16);
    } else {
        v1 = (((a1 << 19) & 0x300000) | (((*(int *)((char *)t2 + 0x180) & 0xfffbffff) | ((a1 & 0x1) << 18)) & 0xffcfffff)) | 0x30000;
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (((v1 & 0xfff7ffff) | ((a4 & 0x1) << 19)) & 0xff3fffff) | ((a5 & 0x3) << 22);
    *(int *)((char *)t2 + 0x180) = (((v1 & 0xfff7ffff) | ((a4 & 0x1) << 19)) & 0xff3fffff) | ((a5 & 0x3) << 22);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030CB3C, size 0x58. Compiles, but does not match the original code.
void GXSetTevAlphaOp(int a0, int a1, int a2, int a3, unsigned char a4, int a5) {
    int t1 = __GXData;
    int t2 = t1 + (a0 << 2);
    unsigned int v1;
    if (a1 <= 1) {
        v1 = (((((*(int *)((char *)t2 + 0x1c0) & 0xfffbffff) | ((a1 & 0x1) << 18)) & 0xffcfffff) | ((a3 & 0x3) << 20)) & 0xfffcffff) | ((a2 & 0x3) << 16);
    } else {
        v1 = (((a1 << 19) & 0x300000) | (((*(int *)((char *)t2 + 0x1c0) & 0xfffbffff) | ((a1 & 0x1) << 18)) & 0xffcfffff)) | 0x30000;
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (((v1 & 0xfff7ffff) | ((a4 & 0x1) << 19)) & 0xff3fffff) | ((a5 & 0x3) << 22);
    *(int *)((char *)t2 + 0x1c0) = (((v1 & 0xfff7ffff) | ((a4 & 0x1) << 19)) & 0xff3fffff) | ((a5 & 0x3) << 22);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030CB94, size 0x60. Compiles, but does not match the original code.
void GXSetTevColor(int a0, _GXColor a1) {
    int t1 = a0 << 1;
    int t2 = *(int *)&a1;
    int t3 = __rlwimi((t1 + 224) << 24, t2, 8, 24, 31);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (t3 & 0xfff00fff) | ((t2 & 0xff) << 12);
    int t4 = __rlwimi((t1 + 225) << 24, t2, 24, 24, 31);
    int t5 = __GXData;
    *(volatile unsigned char *)0xcc008000 = 97;
    int t6 = __rlwimi(t4, t2, 28, 12, 19);
    *(volatile int *)0xcc008000 = t6;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = t6;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = t6;
    *(unsigned short *)((char *)t5 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030CBF4, size 0x64. Compiles, but does not match the original code.
void GXSetTevColorS10(int a0, void *a1) {
    int t1 = a0 << 1;
    int t2 = *(int *)a1;
    int t3 = *(int *)((char *)a1 + 0x4);
    int t4 = __rlwimi((t1 + 224) << 24, t2, 16, 21, 31);
    *(volatile unsigned char *)0xcc008000 = 97;
    int t5 = __GXData;
    *(volatile int *)0xcc008000 = (t4 & 0xff800fff) | ((t3 & 0x7ff) << 12);
    int t6 = __rlwimi((t1 + 225) << 24, t3, 16, 21, 31);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (t6 & 0xff800fff) | ((t2 & 0x7ff) << 12);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (t6 & 0xff800fff) | ((t2 & 0x7ff) << 12);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (t6 & 0xff800fff) | ((t2 & 0x7ff) << 12);
    *(unsigned short *)((char *)t5 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030CC58, size 0x5C. Compiles, but does not match the original code.
void GXSetTevKColor(int a0, _GXColor a1) {
    int t1 = a0 << 1;
    int t2 = *(int *)&a1;
    int t3 = __rlwimi((t1 + 224) << 24, t2, 8, 24, 31);
    *(volatile unsigned char *)0xcc008000 = 97;
    int t4 = __GXData;
    *(volatile int *)0xcc008000 = (((t3 & 0xfff00fff) | ((t2 & 0xff) << 12)) & 0xff0fffff) | ((8 & 0xf) << 20);
    int t5 = __rlwimi(__rlwimi((t1 + 225) << 24, t2, 24, 24, 31), t2, 28, 12, 19);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (t5 & 0xff0fffff) | ((8 & 0xf) << 20);
    *(unsigned short *)((char *)t4 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030CCB4, size 0x50. Compiles, but does not match the original code.
int GXSetTevKColorSel(int a0, int a1) {
    if (a0 & 1) {
        *(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200) = (*(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200) & 0xfff83fff) | ((a1 & 0x1f) << 14);
    } else {
        *(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200) = (*(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200) & 0xfffffe0f) | ((a1 & 0x1f) << 4);
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
    return *(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200);
}
#endif

#ifdef NON_MATCHING
// 0x8030CD04, size 0x50. Compiles, but does not match the original code.
int GXSetTevKAlphaSel(int a0, int a1) {
    if (a0 & 1) {
        *(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200) = (*(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200) & 0xff07ffff) | ((a1 & 0x1f) << 19);
    } else {
        *(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200) = (*(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200) & 0xffffc1ff) | ((a1 & 0x1f) << 9);
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
    return *(int *)((char *)(__GXData + ((a0 & 0x7ffffffe) << 1)) + 0x200);
}
#endif

// 0x8030CD54, size 0x3C
void GXSetTevSwapMode(int a0, int a1, int a2) {
    *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c0) = __rlwimi(__rlwimi(*(int *)((char *)(__GXData + (a0 << 2)) + 0x1c0), a1, 0, 30, 31), a2, 2, 28, 29);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c0);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}

#ifdef NON_MATCHING
// 0x8030CD90, size 0x7C. Compiles, but does not match the original code.
void GXSetTevSwapModeTable(int a0, int a1, int a2, int a3, int a4) {
    ((xS8_3ccd *)(__GXData + 512))[a0].x0 = (((((xS8_3ccd *)(__GXData + 512))[a0].x0 & 0xfffffffc) | ((a1 & 0x3))) & 0xfffffff3) | ((a2 & 0x3) << 2);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = ((xS8_3ccd *)(__GXData + 512))[a0].x0;
    ((int *)(__GXData + 512))[(a0 << 1) + 1] = (((((int *)(__GXData + 512))[(a0 << 1) + 1] & 0xfffffffc) | ((a3 & 0x3))) & 0xfffffff3) | ((a4 & 0x3) << 2);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = ((int *)(__GXData + 512))[(a0 << 1) + 1];
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030CE0C, size 0x38. Compiles, but does not match the original code.
void GXSetAlphaCompare(int a0, unsigned char a1, int a2, int a3, unsigned char a4) {
    *(volatile unsigned char *)0xcc008000 = 97;
    int t1 = __GXData;
    *(volatile int *)0xcc008000 = (((((((((0xf3000000 & 0xffffff00) | ((a1 & 0xff))) & 0xffff00ff) | ((a4 & 0xff) << 8)) & 0xfff8ffff) | ((a0 & 0x7) << 16)) & 0xffc7ffff) | ((a3 & 0x7) << 19)) & 0xff3fffff) | ((a2 & 0x3) << 22);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030CE44, size 0x8C. Compiles, but does not match the original code.
void GXSetZTexture(int a0, int a1, unsigned long a2) {
    int v2;
    switch (a1) {
    default: {
        int v1 = 2;
        v2 = v1;
        break;
    }
    case 17:
    case 19:
    case 22: {
        v2 = a2;
        break;
    }
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (((0 & 0xff000000) | ((a2 & 0xffffff))) & 0xffffff) | ((244 & 0xff) << 24);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (((((0 & 0xfffffffc) | ((v2 & 0x3))) & 0xfffffff3) | ((a0 & 0x3) << 2)) & 0xffffff) | ((245 & 0xff) << 24);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

// 0x8030CED0, size 0x15C, TODO: GXSetTevOrder
// 0x8030D02C, size 0x24
void GXSetNumTevStages(unsigned char a0) {
    *(int *)((char *)__GXData + 0x254) = __rlwimi(*(int *)((char *)__GXData + 0x254), a0 - 1, 10, 18, 21);
    *(int *)((char *)__GXData + 0x5fc) |= 4;
}
