// GXTexture.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void GXLoadTexObjPreLoaded(void *a0, void *a1, int a2);
extern const int __GXData;
void __GXFlushTextureState(void);
#ifdef NON_MATCHING
void __SetSURegs(int a0, int a1);
typedef struct xE2 { char b[2]; } xE2;
extern int GX2HWFiltConv;
extern int GXTexImage0Ids;
extern int GXTexImage1Ids;
extern int GXTexImage2Ids;
extern int GXTexImage3Ids;
extern int GXTexMode0Ids;
extern int GXTexMode1Ids;
extern int GXTexTlutIds;
void *memset(void *, int, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x8030B5D8, size 0x124. Compiles, but does not match the original code.
unsigned long GXGetTexBufferSize(unsigned short a0, unsigned short a1, unsigned long a2, unsigned char a3, unsigned char a4) {
    int (*t1)(int, int, int, int, int, int);
    int v1;
    int v2;
    unsigned short v3;
    unsigned short v4;
    int t3;
    int v5;
    int v6;
    if (a2 <= 60) {
        t1 = ((int (**)(int, int, int, int, int, int))"")[a2];
        return t1(a0, a1, a2, a3, a4, (int)t1);
    } else {
        if (a2 != 6 && a2 != 22) {
            v1 = 32;
        } else {
            v1 = 64;
        }
        if (a3 == 1) {
            if (a4 <= 0) {
                return 0;
            }
            v2 = 0;
            v3 = a0;
            v4 = a1;
            for (int i2 = 0; i2 < a4; i2++) {
                t3 = v2 + v1 * ((v3 + (1 << 0) - 1) >> 0) * ((v4 + (1 << 0) - 1) >> 0);
                if (v3 == 1 && v4 == 1) {
                    v2 = t3;
                    goto lab21_1;
                } else {
                    if (v3 > 1) {
                        v5 = (v3 >> 1) & 32767;
                    } else {
                        v5 = 1;
                    }
                    if (v4 > 1) {
                        v6 = (v4 >> 1) & 32767;
                    } else {
                        v6 = 1;
                    }
                }
                v2 = v2;
                v3 = (unsigned short)v5;
                v4 = (unsigned short)v6;
            }
            lab21_1:;
            return v2;
        } else {
            return v1 * ((a0 + (1 << 0) - 1) >> 0) * ((a1 + (1 << 0) - 1) >> 0);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8030B6FC, size 0xC0. Compiles, but does not match the original code.
void __GetImageTileCount(int a0, int a1, int a2, void *a3, void *a4, void *a5) {
    int v1;
    int v2;
    switch (a0) {
    case 0:
    case 8:
    case 14:
    case 32:
    case 48: {
        v1 = 3;
        v2 = 3;
        break;
    }
    case 1:
    case 2:
    case 9:
    case 17:
    case 34:
    case 39:
    case 40:
    case 41:
    case 42:
    case 57:
    case 58: {
        v1 = 3;
        v2 = 2;
        break;
    }
    case 3:
    case 4:
    case 5:
    case 6:
    case 10:
    case 19:
    case 22:
    case 35:
    case 43:
    case 44:
    case 60: {
        v1 = 2;
        v2 = 2;
        break;
    }
    case 7:
    case 11:
    case 12:
    case 13:
    case 15:
    case 16:
    case 18:
    case 20:
    case 21:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 33:
    case 36:
    case 37:
    case 38:
    case 45:
    case 46:
    case 47:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 59:
    default: {
        v2 = 0;
        v1 = 0;
        break;
    }
    }
    if (!a1) {
        a1 = 1;
    }
    if (!a2) {
        a2 = 1;
    }
    int v5 = 0;
    *(int *)a3 = (a1 + (1 << v1) - 1) >> v1;
    *(int *)a4 = (a2 + (1 << v2) - 1) >> v2;
    switch (a0) {
    case 6:
    case 22: {
        v5 = 1;
        break;
    }
    }
    *(int *)a5 = (v5 != 0) + 1;
}
#endif

#ifdef NON_MATCHING
// 0x8030B7BC, size 0x20C. Compiles, but does not match the original code.
void GXInitTexObj(void *a0, const void *a1, unsigned short a2, unsigned short a3, int a4, int a5, int a6, unsigned char a7) {
    memset(a0, 0, 32);
    int t1 = *(int *)a0;
    *(int *)a0 = ((((t1 & 0xfffffffc) | ((a5 & 0x3))) & 0xfffffff3) | ((a6 & 0x3) << 2)) | 16;
    if (a7) {
        *(unsigned char *)((char *)a0 + 0x1f) |= 1;
        if ((unsigned int)(a4 - 8) <= 2) {
            *(int *)a0 = ((((((t1 & 0xfffffffc) | ((a5 & 0x3))) & 0xfffffff3) | ((a6 & 0x3) << 2)) | 16) & 0xffffff1f) | ((5 & 0x7) << 5);
        } else {
            *(int *)a0 = ((((((t1 & 0xfffffffc) | ((a5 & 0x3))) & 0xfffffff3) | ((a6 & 0x3) << 2)) | 16) & 0xffffff1f) | ((6 & 0x7) << 5);
        }
        int v1;
        if (a2 > (unsigned int)a3) {
            v1 = 31 - __cntlzw(a2);
        } else {
            v1 = 31 - __cntlzw(a3);
        }
        *(int *)((char *)a0 + 0x4) = (*(int *)((char *)a0 + 0x4) & 0xffff00ff) | (((int)(16.0f * (float)v1) & 0xff) << 8);
    } else {
        *(int *)a0 = ((((((t1 & 0xfffffffc) | ((a5 & 0x3))) & 0xfffffff3) | ((a6 & 0x3) << 2)) | 16) & 0xffffff1f) | ((4 & 0x7) << 5);
    }
    *(int *)((char *)a0 + 0x14) = a4;
    *(int *)((char *)a0 + 0xc) = __rlwimi(*(int *)((char *)a0 + 0xc), (int)a1, 27, 8, 31);
    *(int *)((char *)a0 + 0x8) = (((((*(int *)((char *)a0 + 0x8) & 0xfffffc00) | (((a2 - 1) & 0x3ff))) & 0xfff003ff) | (((a3 - 1) & 0x3ff) << 10)) & 0xff0fffff) | ((a4 & 0xf) << 20);
    int v2;
    int v3;
    switch (a4 & 15) {
    case 0:
    case 8: {
        v2 = 3;
        *(unsigned char *)((char *)a0 + 0x1e) = 1;
        v3 = 3;
        break;
    }
    case 1:
    case 2:
    case 9: {
        v2 = 3;
        *(unsigned char *)((char *)a0 + 0x1e) = 2;
        v3 = 2;
        break;
    }
    case 3:
    case 4:
    case 5:
    case 10: {
        v2 = 2;
        *(unsigned char *)((char *)a0 + 0x1e) = 2;
        v3 = 2;
        break;
    }
    case 6: {
        v2 = 2;
        *(unsigned char *)((char *)a0 + 0x1e) = 3;
        v3 = 2;
        break;
    }
    case 14: {
        v2 = 3;
        *(unsigned char *)((char *)a0 + 0x1e) = 0;
        v3 = 3;
        break;
    }
    case 7:
    case 11:
    case 12:
    case 13:
    default: {
        v2 = 2;
        *(unsigned char *)((char *)a0 + 0x1e) = 2;
        v3 = 2;
        break;
    }
    }
    *(unsigned char *)((char *)a0 + 0x1f) |= 2;
    *(unsigned short *)((char *)a0 + 0x1c) = ((a2 + (1 << v2) - 1) >> v2) * ((a3 + (1 << v3) - 1) >> v3) & 32767;
}
#endif

// 0x8030B9C8, size 0x48, TODO: GXInitTexObjCI
#ifdef NON_MATCHING
// 0x8030BA10, size 0x104. Compiles, but does not match the original code.
void GXInitTexObjLOD(void *a0, int a1, int a2, float a3, float a4, float a5, unsigned char a6, unsigned char a7, int a8) {
    if (a5 < -4.0f) {
        a5 = -4.0f;
    } else if (a5 >= 4.0f) {
        a5 = 3.99f;
    }
    int t1 = *(int *)a0;
    *(int *)a0 = __rlwimi((t1 & 0xfffe01ff) | (((int)(32.0f * a5) & 0xff) << 9), __cntlzw(a2 - 1), 31, 27, 27);
    *(int *)a0 = (((((((__cntlzw(a7) << 3) & 256) | (((__rlwimi((t1 & 0xfffe01ff) | (((int)(32.0f * a5) & 0xff) << 9), __cntlzw(a2 - 1), 31, 27, 27) & 0xffffff1f) | ((((unsigned char *)&GX2HWFiltConv)[a1] & 0x7) << 5)) & 0xfffffeff)) & 0xfff9ffff) & 0xffe7ffff) | ((a8 & 0x3) << 19)) & 0xffdfffff) | ((a6 & 0x1) << 21);
    if (a3 < 0.0f) {
        a3 = 0.0f;
    } else if (a3 > 10.0f) {
        a3 = 10.0f;
    }
    if (a4 < 0.0f) {
        a4 = 0.0f;
    } else if (a4 > 10.0f) {
        a4 = 10.0f;
    }
    *(int *)((char *)a0 + 0x4) = (((*(int *)((char *)a0 + 0x4) & 0xffffff00) | (((int)(16.0f * a3) & 0xff))) & 0xffff00ff) | (((int)(16.0f * a4) & 0xff) << 8);
}
#endif

// 0x8030BB14, size 0x14
void GXInitTexObjWrapMode(void *a0, int a1, int a2) {
    *(int *)a0 = __rlwimi(__rlwimi(*(int *)a0, a1, 0, 30, 31), a2, 2, 28, 29);
}

// 0x8030BB28, size 0x8
void GXInitTexObjTlut(int a0, int a1) {
    *(int *)((char *)a0 + 0x18) = a1;
}

// 0x8030BB30, size 0x8
void GXInitTexObjUserData(int a0, int a1) {
    *(int *)((char *)a0 + 0x10) = a1;
}

// 0x8030BB38, size 0x8
int GXGetTexObjUserData(int a0) {
    return *(int *)((char *)a0 + 0x10);
}

// 0x8030BB40, size 0xC
void *GXGetTexObjData(const void *a0) {
    return (void *)((*(int *)((char *)a0 + 0xc) & 0xffffff) << 5);
}

// 0x8030BB4C, size 0x14
int GXGetTexObjWidth(int a0) {
    return (unsigned short)((*(int *)((char *)a0 + 0x8) & 1023) + 1);
}

// 0x8030BB60, size 0x14
int GXGetTexObjHeight(int a0) {
    return (unsigned short)(((*(int *)((char *)a0 + 0x8) >> 10) & 1023) + 1);
}

// 0x8030BB74, size 0x8
int GXGetTexObjFmt(int a0) {
    return *(int *)((char *)a0 + 0x14);
}

// 0x8030BB7C, size 0xC
int GXGetTexObjWrapS(int a0) {
    return *(int *)a0 & 3;
}

// 0x8030BB88, size 0xC
int GXGetTexObjWrapT(int a0) {
    return (*(int *)a0 >> 2) & 3;
}

// 0x8030BB94, size 0xC
int GXGetTexObjMipMap(int a0) {
    return *(unsigned char *)((char *)a0 + 0x1f) & 1;
}

#ifdef NON_MATCHING
// 0x8030BBA0, size 0x164. Compiles, but does not match the original code.
void GXLoadTexObjPreLoaded(void *a0, void *a1, int a2) {
    unsigned char t1 = ((unsigned char *)&GXTexImage2Ids)[a2];
    unsigned char t2 = ((unsigned char *)&GXTexImage1Ids)[a2];
    unsigned char t3 = ((unsigned char *)&GXTexImage3Ids)[a2];
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (*(int *)a0 & 0xffffff) | ((((unsigned char *)&GXTexMode0Ids)[a2] & 0xff) << 24);
    *(volatile unsigned char *)0xcc008000 = 97;
    unsigned char t4 = *(unsigned char *)((char *)a0 + 0x1f);
    *(volatile int *)0xcc008000 = (*(int *)((char *)a0 + 0x4) & 0xffffff) | ((((unsigned char *)&GXTexMode1Ids)[a2] & 0xff) << 24);
    int t5 = *(int *)((char *)a0 + 0xc);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (*(int *)((char *)a0 + 0x8) & 0xffffff) | ((((unsigned char *)&GXTexImage0Ids)[a2] & 0xff) << 24);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (*(int *)a1 & 0xffffff) | ((t2 & 0xff) << 24);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = (*(int *)((char *)a1 + 0x4) & 0xffffff) | ((t1 & 0xff) << 24);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(int *)a0 = (*(int *)a0 & 0xffffff) | ((((unsigned char *)&GXTexMode0Ids)[a2] & 0xff) << 24);
    *(int *)((char *)a0 + 0x4) = (*(int *)((char *)a0 + 0x4) & 0xffffff) | ((((unsigned char *)&GXTexMode1Ids)[a2] & 0xff) << 24);
    *(int *)((char *)a0 + 0x8) = (*(int *)((char *)a0 + 0x8) & 0xffffff) | ((((unsigned char *)&GXTexImage0Ids)[a2] & 0xff) << 24);
    *(int *)a1 = (*(int *)a1 & 0xffffff) | ((t2 & 0xff) << 24);
    *(int *)((char *)a1 + 0x4) = (*(int *)((char *)a1 + 0x4) & 0xffffff) | ((t1 & 0xff) << 24);
    *(int *)((char *)a0 + 0xc) = (t5 & 0xffffff) | ((t3 & 0xff) << 24);
    *(volatile int *)0xcc008000 = *(int *)((char *)a0 + 0xc);
    if (!(t4 & 2)) {
        int t6 = *(int *)((char *)a0 + 0x18);
        int t7 = (*(int (**)(int))((char *)__GXData + 0x51c))(t6);
        *(int *)((char *)t7 + 0x4) = (*(int *)((char *)t7 + 0x4) & 0xffffff) | ((((unsigned char *)&GXTexTlutIds)[a2] & 0xff) << 24);
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = *(int *)((char *)t7 + 0x4);
    }
    int t8 = *(int *)a0;
    *(int *)((char *)(__GXData + (a2 << 2)) + 0x564) = *(int *)((char *)a0 + 0x8);
    *(int *)((char *)(__GXData + (a2 << 2)) + 0x584) = t8;
    *(int *)((char *)__GXData + 0x5fc) |= 1;
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

// 0x8030BD04, size 0x54
void GXLoadTexObj(const void *a0, int a1) {
    GXLoadTexObjPreLoaded((void *)a0, (void *)((int (*)())*(int *)((char *)__GXData + 0x518))(), a1);
}

// 0x8030BD58, size 0x28
void GXInitTlutObj(void *a0, int a1, int a2, int a3) {
    *(unsigned short *)((char *)a0 + 0x8) = a3;
    *(int *)a0 = __rlwimi(0, a2, 10, 20, 21);
    *(int *)((char *)a0 + 0x4) = __rlwimi(__rlwimi(*(int *)((char *)a0 + 0x4), a1, 27, 8, 31), 100, 24, 0, 7);
}

#ifdef NON_MATCHING
// 0x8030BD80, size 0x94. Compiles, but does not match the original code.
void GXLoadTlut(void *a0, int a1) {
    int t1 = (*(int (**)(int))((char *)__GXData + 0x51c))(a1);
    __GXFlushTextureState();
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)a0 + 0x4);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)t1;
    __GXFlushTextureState();
    int t2 = *(int *)((char *)a0 + 0x4);
    *(int *)((char *)t1 + 0x4) = (*(int *)a0 & 0xfffffc00) | ((*(int *)t1 & 0x3ff));
    int t3 = *(int *)((char *)a0 + 0x8);
    *(int *)((char *)t1 + 0x8) = t2;
    *(int *)((char *)t1 + 0xc) = t3;
    *(int *)a0 = *(int *)((char *)t1 + 0x4);
}
#endif

#ifdef NON_MATCHING
// 0x8030BE14, size 0xB4. Compiles, but does not match the original code.
void GXInitTexCacheRegion(void *a0, int a1, int a2, int a3, int a4, int a5) {
    int v1;
    if (a3 != 1) {
        if (a3 < 1) {
            if (a3 < 0) {
                v1 = a3;
            } else {
                v1 = 3;
            }
        } else {
            int v2;
            if (a3 < 3) {
                v2 = 5;
            } else {
                v2 = a3;
            }
            v1 = v2;
        }
    } else {
        v1 = 4;
    }
    *(int *)a0 = (((__rlwimi(0, a2, 27, 17, 31) & 0xfffc7fff) | ((v1 & 0x7) << 15)) & 0xffe3ffff) | ((v1 & 0x7) << 18);
    if (a5 != 2) {
        if (a5 < 2) {
            if (a5) {
                if (a5 < 0) {
                } else {
                    v1 = 4;
                }
            } else {
                v1 = 3;
            }
        } else if (a5 < 4) {
            v1 = 0;
        }
    } else {
        v1 = 5;
    }
    *(int *)((char *)a0 + 0x4) = (((__rlwimi(0, a4, 27, 17, 31) & 0xfffc7fff) | ((v1 & 0x7) << 15)) & 0xffe3ffff) | ((v1 & 0x7) << 18);
    *(unsigned char *)((char *)a0 + 0xc) = a1;
    *(unsigned char *)((char *)a0 + 0xd) = 1;
}
#endif

// 0x8030BEC8, size 0x20
void GXInitTlutRegion(int a0, int a1, int a2) {
    *(int *)a0 = __rlwimi(__rlwimi(__rlwimi(0, a1 - 0x80000, 23, 22, 31), a2, 10, 11, 21), 101, 24, 0, 7);
}

// 0x8030BEE8, size 0x48
void GXInvalidateTexAll(void) {
    __GXFlushTextureState();
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = 0x66001000;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = 0x66001100;
    __GXFlushTextureState();
}

// 0x8030BF30, size 0x14
int GXSetTexRegionCallback(int a0) {
    int t1 = *(int *)((char *)__GXData + 0x518);
    *(int *)((char *)__GXData + 0x518) = a0;
    return t1;
}

// 0x8030BF44, size 0x14
int GXSetTlutRegionCallback(int a0) {
    int t1 = *(int *)((char *)__GXData + 0x51c);
    *(int *)((char *)__GXData + 0x51c) = a0;
    return t1;
}

#ifdef NON_MATCHING
// 0x8030BF58, size 0x7C. Compiles, but does not match the original code.
void GXSetTexCoordScaleManually(int a0, unsigned char a1, unsigned short a2, unsigned short a3) {
    *(int *)((char *)__GXData + 0x5e4) = (*(int *)((char *)__GXData + 0x5e4) & ~(1 << a0)) | (a1 << a0);
    if (!a1) {
        return;
    }
    *(int *)((char *)(__GXData + (a0 << 2)) + 0x108) = (*(int *)((char *)(__GXData + (a0 << 2)) + 0x108) & 0xffff0000) | (((a2 - 1) & 0xffff));
    *(int *)((char *)(__GXData + (a0 << 2)) + 0x128) = (*(int *)((char *)(__GXData + (a0 << 2)) + 0x128) & 0xffff0000) | (((a3 - 1) & 0xffff));
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + (a0 << 2)) + 0x108);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + (a0 << 2)) + 0x128);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

// 0x8030BFD4, size 0x64
void GXSetTexCoordCylWrap(int a0, unsigned char a1, unsigned char a2) {
    *(int *)((char *)(__GXData + (a0 << 2)) + 0x108) = __rlwimi(*(int *)((char *)(__GXData + (a0 << 2)) + 0x108), a1, 17, 14, 14);
    *(int *)((char *)(__GXData + (a0 << 2)) + 0x128) = __rlwimi(*(int *)((char *)(__GXData + (a0 << 2)) + 0x128), a2, 17, 14, 14);
    if (!(*(int *)((char *)__GXData + 0x5e4) & (1 << a0))) {
        return;
    }
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + (a0 << 2)) + 0x108);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + (a0 << 2)) + 0x128);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}

#ifdef NON_MATCHING
// 0x8030C038, size 0x90. Compiles, but does not match the original code.
void __SetSURegs(int a0, int a1) {
    int t1 = *(int *)((char *)(__GXData + (a1 << 2)) + 0x108);
    unsigned short t2 = (*(int *)((char *)(__GXData + (a0 << 2)) + 0x564) >> 10) & 1023;
    *(int *)((char *)(__GXData + (a1 << 2)) + 0x108) = (t1 & 0xffff0000) | (((*(int *)((char *)(__GXData + (a0 << 2)) + 0x564) & 1023) & 0xffff));
    int t3 = *(int *)((char *)(__GXData + (a1 << 2)) + 0x128);
    *(int *)((char *)(__GXData + (a1 << 2)) + 0x128) = (t3 & 0xffff0000) | (t2);
    *(int *)((char *)(__GXData + (a1 << 2)) + 0x108) = ((__cntlzw((*(int *)((char *)(__GXData + (a0 << 2)) + 0x584) & 3) - 1) << 11) & 0x10000) | (((t1 & 0xffff0000) | (((*(int *)((char *)(__GXData + (a0 << 2)) + 0x564) & 1023) & 0xffff))) & 0xfffeffff);
    *(int *)((char *)(__GXData + (a1 << 2)) + 0x128) = ((__cntlzw(((*(int *)((char *)(__GXData + (a0 << 2)) + 0x584) >> 2) & 3) - 1) << 11) & 0x10000) | (((t3 & 0xffff0000) | (t2)) & 0xfffeffff);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + (a1 << 2)) + 0x108);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + (a1 << 2)) + 0x128);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030C0C8, size 0x168. Compiles, but does not match the original code.
void __GXSetSUTexRegs(void) {
    int t1 = __GXData;
    if ((unsigned int)*(int *)((char *)t1 + 0x5e4) != 255) {
        int t2 = (*(int *)((char *)t1 + 0x254) >> 16) & 7;
        int t3 = ((*(int *)((char *)t1 + 0x254) >> 10) & 15) + 1;
        for (unsigned int v1 = 0; v1 < t2; v1++) {
            int v2;
            int v3;
            switch ((int)v1) {
            case 0: {
                v2 = *(int *)((char *)t1 + 0x170) & 7;
                v3 = (*(int *)((char *)t1 + 0x170) >> 3) & 7;
                break;
            }
            case 1: {
                v2 = (*(int *)((char *)t1 + 0x170) >> 6) & 7;
                v3 = (*(int *)((char *)t1 + 0x170) >> 9) & 7;
                break;
            }
            case 2: {
                v2 = (*(int *)((char *)t1 + 0x170) >> 12) & 7;
                v3 = (*(int *)((char *)t1 + 0x170) >> 15) & 7;
                break;
            }
            case 3: {
                v2 = (*(int *)((char *)t1 + 0x170) >> 18) & 7;
                v3 = (*(int *)((char *)t1 + 0x170) >> 21) & 7;
                break;
            }
            }
            if (!(*(int *)((char *)t1 + 0x5e4) & (1 << v3))) {
                __SetSURegs(v2, v3);
            }
        }
        int v5 = __GXData;
        for (unsigned int v4 = 0; v4 < t3; v4++) {
            int t4 = *(int *)((char *)v5 + 0x5a4) & -257;
            int v6;
            if (v4 & 1) {
                v6 = (*(int *)((char *)&((xE2 *)(__GXData + 336))[v4 & 0x7ffffffe]) >> 15) & 7;
            } else {
                v6 = (*(int *)((char *)&((xE2 *)(__GXData + 336))[v4 & 0x7ffffffe]) >> 3) & 7;
            }
            if ((unsigned int)t4 != 255 && !(*(int *)((char *)t1 + 0x5e4) & (1 << v6)) && *(int *)((char *)__GXData + 0x5e8) & (1 << v4)) {
                __SetSURegs(t4, v6);
            }
            v5 += 4;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8030C230, size 0x354. Compiles, but does not match the original code.
void __GXSetTmemConfig(int a0) {
    switch (a0) {
    case 2:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8c0d8000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x900dc000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8d0d8800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x910dc800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8e0d9000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x920dd000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8f0d9800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x930dd800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xac0da000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb00dc400;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xad0da800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb10dcc00;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xae0db000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb20dd400;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xaf0db800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb30ddc00;
        return;
    case 1:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8c0d8000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x900dc000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8d0d8800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x910dc800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8e0d9000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x920dd000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8f0d9800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x930dd800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xac0da000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb00de000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xad0da800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb10de800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xae0db000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb20df000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xaf0db800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb30df800;
        return;
    default:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8c0d8000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x900dc000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8d0d8400;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x910dc400;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8e0d8800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x920dc800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x8f0d8c00;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x930dcc00;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xac0d9000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb00dd000;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xad0d9400;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb10dd400;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xae0d9800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb20dd800;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xaf0d9c00;
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0xb30ddc00;
        return;
    }
}
#endif
