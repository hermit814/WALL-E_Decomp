// GXAttr.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
extern const int __GXData;

#ifdef NON_MATCHING
// 0x80308E40, size 0x264. Compiles, but does not match the original code.
void GXSetVtxDesc(int a0, int a1) {
    switch (a0) {
    case 0:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xfffffffe) | ((a1 & 0x1));
        break;
    case 1:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xfffffffd) | ((a1 & 0x1) << 1);
        break;
    case 2:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xfffffffb) | ((a1 & 0x1) << 2);
        break;
    case 3:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xfffffff7) | ((a1 & 0x1) << 3);
        break;
    case 4:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xffffffef) | ((a1 & 0x1) << 4);
        break;
    case 5:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xffffffdf) | ((a1 & 0x1) << 5);
        break;
    case 6:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xffffffbf) | ((a1 & 0x1) << 6);
        break;
    case 7:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xffffff7f) | ((a1 & 0x1) << 7);
        break;
    case 8:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xfffffeff) | ((a1 & 0x1) << 8);
        break;
    case 9:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xfffff9ff) | ((a1 & 0x3) << 9);
        break;
    case 10:
        if (a1) {
            *(int *)((char *)__GXData + 0x520) = a1;
            *(unsigned char *)((char *)__GXData + 0x524) = 1;
            *(unsigned char *)((char *)__GXData + 0x525) = 0;
        } else {
            *(unsigned char *)((char *)__GXData + 0x524) = 0;
        }
        break;
    case 25:
        if (a1) {
            *(int *)((char *)__GXData + 0x520) = a1;
            *(unsigned char *)((char *)__GXData + 0x524) = 0;
            *(unsigned char *)((char *)__GXData + 0x525) = 1;
        } else {
            *(unsigned char *)((char *)__GXData + 0x525) = 0;
        }
        break;
    case 11:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xffff9fff) | ((a1 & 0x3) << 13);
        break;
    case 12:
        *(int *)((char *)__GXData + 0x14) = (*(int *)((char *)__GXData + 0x14) & 0xfffe7fff) | ((a1 & 0x3) << 15);
        break;
    case 13:
        *(int *)((char *)__GXData + 0x18) = (*(int *)((char *)__GXData + 0x18) & 0xfffffffc) | ((a1 & 0x3));
        break;
    case 14:
        *(int *)((char *)__GXData + 0x18) = (*(int *)((char *)__GXData + 0x18) & 0xfffffff3) | ((a1 & 0x3) << 2);
        break;
    case 15:
        *(int *)((char *)__GXData + 0x18) = (*(int *)((char *)__GXData + 0x18) & 0xffffffcf) | ((a1 & 0x3) << 4);
        break;
    case 16:
        *(int *)((char *)__GXData + 0x18) = (*(int *)((char *)__GXData + 0x18) & 0xffffff3f) | ((a1 & 0x3) << 6);
        break;
    case 17:
        *(int *)((char *)__GXData + 0x18) = (*(int *)((char *)__GXData + 0x18) & 0xfffffcff) | ((a1 & 0x3) << 8);
        break;
    case 18:
        *(int *)((char *)__GXData + 0x18) = (*(int *)((char *)__GXData + 0x18) & 0xfffff3ff) | ((a1 & 0x3) << 10);
        break;
    case 19:
        *(int *)((char *)__GXData + 0x18) = (*(int *)((char *)__GXData + 0x18) & 0xffffcfff) | ((a1 & 0x3) << 12);
        break;
    case 20:
        *(int *)((char *)__GXData + 0x18) = (*(int *)((char *)__GXData + 0x18) & 0xffff3fff) | ((a1 & 0x3) << 14);
        break;
    }
    if (!*(unsigned char *)((char *)__GXData + 0x524) && !*(unsigned char *)((char *)__GXData + 0x525)) {
        *(int *)((char *)__GXData + 0x14) &= 0xffffe7ff;
    } else {
        int t1 = *(int *)((char *)__GXData + 0x14);
        *(int *)((char *)__GXData + 0x14) = (t1 & 0xffffe7ff) | ((*(int *)((char *)__GXData + 0x520) & 0x3) << 11);
    }
    *(int *)((char *)__GXData + 0x5fc) |= 8;
}
#endif

#ifdef NON_MATCHING
// 0x803090A4, size 0xB0. Compiles, but does not match the original code.
void __GXSetVCD(void) {
    *(volatile unsigned char *)0xcc008000 = 8;
    *(volatile unsigned char *)0xcc008000 = 80;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x14);
    *(volatile unsigned char *)0xcc008000 = 8;
    *(volatile unsigned char *)0xcc008000 = 96;
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x18);
    bool v1;
    if (*(unsigned char *)((char *)__GXData + 0x525)) {
        v1 = 2;
    } else {
        v1 = *(unsigned char *)((char *)__GXData + 0x524) != 0;
    }
    *(volatile unsigned char *)0xcc008000 = 16;
    *(volatile int *)0xcc008000 = 4104;
    *(volatile int *)0xcc008000 = ((((33 - __cntlzw((unsigned short)*(int *)((char *)__GXData + 0x18))) & 0x1ffffffe) << 3) | ((unsigned int)(33 - __cntlzw((*(int *)((char *)__GXData + 0x14) >> 13) & 15)) >> 1)) | (v1 << 2);
    *(unsigned short *)((char *)__GXData + 0x2) = 1;
}
#endif

#ifdef NON_MATCHING
// 0x80309154, size 0x12C. Compiles, but does not match the original code.
void __GXCalculateVLim(void) {
    static int tbl3 = 0xc0102;
    static int tbl1 = 0x40102;
    static int tbl2 = 0x80102;
    if (*(unsigned short *)((char *)__GXData + 0x4)) {
        int t1 = *(int *)((char *)__GXData + 0x18);
        unsigned char t2 = ((unsigned char *)&tbl3)[(*(int *)((char *)__GXData + 0x14) >> 11) & 3];
        int v1 = 1;
        int t3 = (*(int *)((char *)__GXData + 0x14) & 1) + ((*(int *)((char *)__GXData + 0x14) >> 1) & 1) + ((*(int *)((char *)__GXData + 0x14) >> 2) & 1) + ((*(int *)((char *)__GXData + 0x14) >> 3) & 1) + ((*(int *)((char *)__GXData + 0x14) >> 4) & 1) + ((*(int *)((char *)__GXData + 0x14) >> 5) & 1) + ((*(int *)((char *)__GXData + 0x14) >> 6) & 1) + ((*(int *)((char *)__GXData + 0x14) >> 7) & 1) + ((*(int *)((char *)__GXData + 0x14) >> 8) & 1) + ((unsigned char *)&tbl3)[(*(int *)((char *)__GXData + 0x14) >> 9) & 3];
        if (((*(int *)((char *)__GXData + 0x1c) >> 9) & 1) == 1) {
            v1 = 3;
        }
        *(unsigned short *)((char *)__GXData + 0x6) = t3 + t2 * v1 + ((unsigned char *)&tbl1)[(*(int *)((char *)__GXData + 0x14) >> 13) & 3] + ((unsigned char *)&tbl1)[(*(int *)((char *)__GXData + 0x14) >> 15) & 3] + ((unsigned char *)&tbl2)[t1 & 3] + ((unsigned char *)&tbl2)[(t1 >> 2) & 3] + ((unsigned char *)&tbl2)[(t1 >> 4) & 3] + ((unsigned char *)&tbl2)[(t1 >> 6) & 3] + ((unsigned char *)&tbl2)[(t1 >> 8) & 3] + ((unsigned char *)&tbl2)[(t1 >> 10) & 3] + ((unsigned char *)&tbl2)[(t1 >> 12) & 3] + ((unsigned char *)&tbl2)[(t1 >> 14) & 3];
    }
}
#endif

// 0x80309280, size 0x34
void GXClearVtxDesc(void) {
    *(int *)((char *)__GXData + 0x14) = __rlwimi(0, 1, 9, 21, 22);
    *(int *)((char *)__GXData + 0x18) = 0;
    *(unsigned char *)((char *)__GXData + 0x524) = 0;
    *(unsigned char *)((char *)__GXData + 0x525) = 0;
    *(int *)((char *)__GXData + 0x5fc) |= 8;
}

// 0x803092B4, size 0x1A0
void GXSetVtxAttrFmt(int a0, int a1, int a2, int a3, unsigned char a4) {
    int t1 = __GXData + (a0 << 2);
    switch (a1) {
    case 9:
        *(int *)((char *)t1 + 0x1c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)t1 + 0x1c), a2, 0, 31, 31), a3, 1, 28, 30), a4, 4, 23, 27);
        break;
    case 10:
    case 25:
        *(int *)((char *)t1 + 0x1c) = __rlwimi(*(int *)((char *)t1 + 0x1c), a3, 10, 19, 21);
        if (a2 == 2) {
            *(int *)((char *)t1 + 0x1c) = (*(int *)((char *)t1 + 0x1c) | 512) | 0x80000000;
        } else {
            *(int *)((char *)t1 + 0x1c) = __rlwimi(*(int *)((char *)t1 + 0x1c), a2, 9, 22, 22) & 0x7fffffff;
        }
        break;
    case 11:
        *(int *)((char *)t1 + 0x1c) = __rlwimi(__rlwimi(*(int *)((char *)t1 + 0x1c), a2, 13, 18, 18), a3, 14, 15, 17);
        break;
    case 12:
        *(int *)((char *)t1 + 0x1c) = __rlwimi(__rlwimi(*(int *)((char *)t1 + 0x1c), a2, 17, 14, 14), a3, 18, 11, 13);
        break;
    case 13:
        *(int *)((char *)t1 + 0x1c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)t1 + 0x1c), a2, 21, 10, 10), a3, 22, 7, 9), a4, 25, 2, 6);
        break;
    case 14:
        *(int *)((char *)t1 + 0x3c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)t1 + 0x3c), a2, 0, 31, 31), a3, 1, 28, 30), a4, 4, 23, 27);
        break;
    case 15:
        *(int *)((char *)t1 + 0x3c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)t1 + 0x3c), a2, 9, 22, 22), a3, 10, 19, 21), a4, 13, 14, 18);
        break;
    case 16:
        *(int *)((char *)t1 + 0x3c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)t1 + 0x3c), a2, 18, 13, 13), a3, 19, 10, 12), a4, 22, 5, 9);
        break;
    case 17:
        *(int *)((char *)t1 + 0x3c) = __rlwimi(__rlwimi(*(int *)((char *)t1 + 0x3c), a2, 27, 4, 4), a3, 28, 1, 3);
        *(int *)((char *)t1 + 0x5c) = __rlwimi(*(int *)((char *)t1 + 0x5c), a4, 0, 27, 31);
        break;
    case 18:
        *(int *)((char *)t1 + 0x5c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)t1 + 0x5c), a2, 5, 26, 26), a3, 6, 23, 25), a4, 9, 18, 22);
        break;
    case 19:
        *(int *)((char *)t1 + 0x5c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)t1 + 0x5c), a2, 14, 17, 17), a3, 15, 14, 16), a4, 18, 9, 13);
        break;
    case 20:
        *(int *)((char *)t1 + 0x5c) = __rlwimi(__rlwimi(__rlwimi(*(int *)((char *)t1 + 0x5c), a2, 23, 8, 8), a3, 24, 5, 7), a4, 27, 0, 4);
        break;
    }
    *(int *)((char *)__GXData + 0x5fc) |= 16;
    *(unsigned char *)((char *)__GXData + 0x5fb) |= (unsigned char)(1 << (unsigned char)a0);
}

#ifdef NON_MATCHING
// 0x80309454, size 0x1C4. Compiles, but does not match the original code.
void GXSetVtxAttrFmtv(int a0, void *a1) {
    void *v1 = a1;
    while (*(int *)v1 != 255) {
        unsigned char t1 = *(unsigned char *)((char *)v1 + 0xc);
        int t2 = *(int *)((char *)v1 + 0x8);
        int t3 = *(int *)((char *)v1 + 0x4);
        switch (*(int *)v1) {
        case 9:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) = (((((*(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) & 0xfffffffe) | ((t3 & 0x1))) & 0xfffffff1) | ((t2 & 0x7) << 1)) & 0xfffffe0f) | ((t1 & 0x1f) << 4);
            break;
        case 10:
        case 25:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) = (*(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) & 0xffffe3ff) | ((t2 & 0x7) << 10);
            if (t3 == 2) {
                *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) = (*(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) | 512) | 0x80000000;
            } else {
                *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) = ((*(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) & 0xfffffdff) | ((t3 & 0x1) << 9)) & 0x7fffffff;
            }
            break;
        case 11:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) = (((*(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) & 0xffffdfff) | ((t3 & 0x1) << 13)) & 0xfffe3fff) | ((t2 & 0x7) << 14);
            break;
        case 12:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) = (((*(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) & 0xfffdffff) | ((t3 & 0x1) << 17)) & 0xffe3ffff) | ((t2 & 0x7) << 18);
            break;
        case 13:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) = (((((*(int *)((char *)(__GXData + (a0 << 2)) + 0x1c) & 0xffdfffff) | ((t3 & 0x1) << 21)) & 0xfe3fffff) | ((t2 & 0x7) << 22)) & 0xc1ffffff) | ((t1 & 0x1f) << 25);
            break;
        case 14:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x3c) = (((((*(int *)((char *)(__GXData + (a0 << 2)) + 0x3c) & 0xfffffffe) | ((t3 & 0x1))) & 0xfffffff1) | ((t2 & 0x7) << 1)) & 0xfffffe0f) | ((t1 & 0x1f) << 4);
            break;
        case 15:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x3c) = (((((*(int *)((char *)(__GXData + (a0 << 2)) + 0x3c) & 0xfffffdff) | ((t3 & 0x1) << 9)) & 0xffffe3ff) | ((t2 & 0x7) << 10)) & 0xfffc1fff) | ((t1 & 0x1f) << 13);
            break;
        case 16:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x3c) = (((((*(int *)((char *)(__GXData + (a0 << 2)) + 0x3c) & 0xfffbffff) | ((t3 & 0x1) << 18)) & 0xffc7ffff) | ((t2 & 0x7) << 19)) & 0xf83fffff) | ((t1 & 0x1f) << 22);
            break;
        case 17:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x3c) = (((*(int *)((char *)(__GXData + (a0 << 2)) + 0x3c) & 0xf7ffffff) | ((t3 & 0x1) << 27)) & 0x8fffffff) | ((t2 & 0x7) << 28);
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x5c) = (*(int *)((char *)(__GXData + (a0 << 2)) + 0x5c) & 0xffffffe0) | ((t1 & 0x1f));
            break;
        case 18:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x5c) = (((((*(int *)((char *)(__GXData + (a0 << 2)) + 0x5c) & 0xffffffdf) | ((t3 & 0x1) << 5)) & 0xfffffe3f) | ((t2 & 0x7) << 6)) & 0xffffc1ff) | ((t1 & 0x1f) << 9);
            break;
        case 19:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x5c) = (((((*(int *)((char *)(__GXData + (a0 << 2)) + 0x5c) & 0xffffbfff) | ((t3 & 0x1) << 14)) & 0xfffc7fff) | ((t2 & 0x7) << 15)) & 0xff83ffff) | ((t1 & 0x1f) << 18);
            break;
        case 20:
            *(int *)((char *)(__GXData + (a0 << 2)) + 0x5c) = (((((*(int *)((char *)(__GXData + (a0 << 2)) + 0x5c) & 0xff7fffff) | ((t3 & 0x1) << 23)) & 0xf8ffffff) | ((t2 & 0x7) << 24)) & 0x7ffffff) | ((t1 & 0x1f) << 27);
            break;
        }
        v1 = (void *)((char *)v1 + 0x10);
    }
    *(int *)((char *)__GXData + 0x5fc) |= 16;
    *(unsigned char *)((char *)__GXData + 0x5fb) |= (unsigned char)(1 << (unsigned char)a0);
}
#endif

// 0x80309618, size 0x80
void __GXSetVAT(void) {
    int v2;
    int t1 = __GXData;
    int v3 = 0;
    unsigned char *t2 = (unsigned char *)((char *)t1 + 0x5fb);
    unsigned int v1 = *t2;
    v2 = t1;
    do {
        if (v1 & 1) {
            *(volatile unsigned char *)0xcc008000 = 8;
            volatile unsigned char *t3 = (volatile unsigned char *)0xcc008000;
            *t3 = v3 | 112;
            volatile int *t4 = (volatile int *)0xcc008000;
            *t4 = *(int *)((char *)v2 - -28);
            *t3 = 8;
            *t3 = v3 | 128;
            *t4 = *(int *)((char *)v2 + 0x3c);
            *t3 = 8;
            *t3 = v3 | 144;
            *t4 = *(int *)((char *)v2 + 0x5c);
        }
        v1 >>= 1;
        v2 += 4;
        v3++;
    } while (v1);
    *t2 = *(volatile unsigned char *)0xcc008000 = 0;
}

// 0x80309698, size 0x40
void GXSetArray(int a0, const void *a1, unsigned char a2) {
    int v1 = a0;
    if (v1 == 25) {
        v1 = 10;
    }
    int t1 = v1 - 9;
    *(volatile unsigned char *)0xcc008000 = 8;
    *(volatile unsigned char *)0xcc008000 = t1 | 160;
    *(volatile int *)0xcc008000 = (unsigned int)a1 & 0x3fffffff;
    *(volatile unsigned char *)0xcc008000 = 8;
    *(volatile unsigned char *)0xcc008000 = t1 | 176;
    *(volatile int *)0xcc008000 = a2;
}

// 0x803096D8, size 0x10
void GXInvalidateVtxCache(void) {
    *(unsigned char *)((char *)0xcc010000 - 0x8000) = 72;
}

#ifdef NON_MATCHING
// 0x803096E8, size 0x228. Compiles, but does not match the original code.
void GXSetTexCoordGen2(int a0, int a1, int a2, unsigned long a3, unsigned char a4, unsigned long a5) {
    unsigned int v1 = 0;
    int v2 = 0;
    int v3 = 5;
    switch (a2) {
    case 0: {
        v3 = 0;
        v2 = 1;
        break;
    }
    case 1: {
        v3 = 1;
        v2 = 1;
        break;
    }
    case 2: {
        v3 = 3;
        v2 = 1;
        break;
    }
    case 3: {
        v3 = 4;
        v2 = 1;
        break;
    }
    case 19: {
        v3 = 2;
        break;
    }
    case 20: {
        v3 = 2;
        break;
    }
    case 4: {
        v3 = 5;
        break;
    }
    case 5: {
        v3 = 6;
        break;
    }
    case 6: {
        v3 = 7;
        break;
    }
    case 7: {
        v3 = 8;
        break;
    }
    case 8: {
        v3 = 9;
        break;
    }
    case 9: {
        v3 = 10;
        break;
    }
    case 10: {
        v3 = 11;
        break;
    }
    case 11: {
        v3 = 12;
        break;
    }
    }
    switch (a1) {
    case 1: {
        v1 = (((0 & 0xfffffffb) | ((v2 & 0x1) << 2)) & 0xfffff07f) | ((v3 & 0x1f) << 7);
        break;
    }
    case 0: {
        v1 = ((((0 | 2) & 0xfffffffb) | ((v2 & 0x1) << 2)) & 0xfffff07f) | ((v3 & 0x1f) << 7);
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9: {
        v1 = (((((((((0 & 0xfffffffb) | ((v2 & 0x1) << 2)) & 0xffffff8f) | ((1 & 0x7) << 4)) & 0xfffff07f) | ((v3 & 0x1f) << 7)) & 0xffff8fff) | (((a2 - 12) & 0x7) << 12)) & 0xfffc7fff) | (((a1 - 2) & 0x7) << 15);
        break;
    }
    case 10: {
        unsigned int v4;
        if (a2 == 19) {
            v4 = (((0 & 0xfffffffb) | ((v2 & 0x1) << 2)) & 0xffffff8f) | ((2 & 0x7) << 4);
        } else {
            v4 = (((0 & 0xfffffffb) | ((v2 & 0x1) << 2)) & 0xffffff8f) | ((3 & 0x7) << 4);
        }
        v1 = (v4 & 0xfffff07f) | ((2 & 0x1f) << 7);
        break;
    }
    }
    void *v5 = (void *)(__GXData);
    *(int *)((char *)((int)v5 + (a0 << 2)) + 0xc8) = v1;
    *(int *)((char *)v5 + 0x5fc) |= 0x10000 << a0;
    *(int *)((char *)((int)v5 + (a0 << 2)) + 0xe8) = (((0 & 0xffffffc0) | (((a5 - 64) & 0x3f))) & 0xfffffeff) | ((a4 & 0x1) << 8);
    switch (a0) {
    case 0:
        *(int *)((char *)v5 + 0x80) = (*(int *)((char *)v5 + 0x80) & 0xfffff03f) | ((a3 & 0x3f) << 6);
        break;
    case 1:
        *(int *)((char *)v5 + 0x80) = (*(int *)((char *)v5 + 0x80) & 0xfffc0fff) | ((a3 & 0x3f) << 12);
        break;
    case 2:
        *(int *)((char *)v5 + 0x80) = (*(int *)((char *)v5 + 0x80) & 0xff03ffff) | ((a3 & 0x3f) << 18);
        break;
    case 3:
        *(int *)((char *)v5 + 0x80) = (*(int *)((char *)v5 + 0x80) & 0xc0ffffff) | ((a3 & 0x3f) << 24);
        break;
    case 4:
        *(int *)((char *)v5 + 0x84) = (*(int *)((char *)v5 + 0x84) & 0xffffffc0) | ((a3 & 0x3f));
        break;
    case 5:
        *(int *)((char *)v5 + 0x84) = (*(int *)((char *)v5 + 0x84) & 0xfffff03f) | ((a3 & 0x3f) << 6);
        break;
    case 6:
        *(int *)((char *)v5 + 0x84) = (*(int *)((char *)v5 + 0x84) & 0xfffc0fff) | ((a3 & 0x3f) << 12);
        break;
    default:
        *(int *)((char *)v5 + 0x84) = (*(int *)((char *)v5 + 0x84) & 0xff03ffff) | ((a3 & 0x3f) << 18);
        break;
    }
    *(int *)((char *)v5 + 0x5fc) |= 0x4000000;
}
#endif

// 0x80309910, size 0x24
void GXSetNumTexGens(unsigned char a0) {
    *(int *)((char *)__GXData + 0x254) = __rlwimi(*(int *)((char *)__GXData + 0x254), a0, 0, 28, 31);
    *(int *)((char *)__GXData + 0x5fc) = (*(int *)((char *)__GXData + 0x5fc) | 0x2000000) | 4;
}
