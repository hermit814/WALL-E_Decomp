// GXLight.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern const int __GXData;

// 0x8030B250, size 0x1C
void GXInitLightAttn(void *a0, float a1, float a2, float a3, float a4, float a5, float a6) {
    *(float *)((char *)a0 + 0x10) = a1;
    *(float *)((char *)a0 + 0x14) = a2;
    *(float *)((char *)a0 + 0x18) = a3;
    *(float *)((char *)a0 + 0x1c) = a4;
    *(float *)((char *)a0 + 0x20) = a5;
    *(float *)((char *)a0 + 0x24) = a6;
}

// 0x8030B26C, size 0x10
void GXInitLightPos(void *a0, float a1, float a2, float a3) {
    *(float *)((char *)a0 + 0x28) = a1;
    *(float *)((char *)a0 + 0x2c) = a2;
    *(float *)((char *)a0 + 0x30) = a3;
}

// 0x8030B27C, size 0x1C
void GXInitLightDir(void *a0, float a1, float a2, float a3) {
    *(float *)((char *)a0 + 0x34) = -a1;
    *(float *)((char *)a0 + 0x38) = -a2;
    *(float *)((char *)a0 + 0x3c) = -a3;
}

// 0x8030B298, size 0xC, TODO: GXInitLightColor
// 0x8030B2A4, size 0x7C, TODO: GXLoadLightObjImm
#ifdef NON_MATCHING
// 0x8030B320, size 0x40. Compiles, but does not match the original code.
void GXLoadLightObjIndx(unsigned long a0, int a1) {
    *(volatile unsigned char *)0xcc008000 = 56;
    *(volatile int *)0xcc008000 = ((((0 & 0xfffff000) | ((((((31 - __cntlzw(a1)) & 7) << 4) + 1536) & 0xfff))) | 61440) & 0xffff) | ((a0 & 0xffff) << 16);
    *(unsigned short *)((char *)__GXData + 0x2) = 1;
}
#endif

#ifdef NON_MATCHING
// 0x8030B360, size 0xD8. Compiles, but does not match the original code.
void GXSetChanAmbColor(int a0, _GXColor a1) {
    unsigned int v2;
    int v1;
    switch (a0) {
    case 0: {
        v1 = 0;
        v2 = (*(int *)&a1 & 0xffffff00) | (*(int *)((char *)__GXData + 0xa8) & 255);
        break;
    }
    case 1: {
        v1 = 1;
        v2 = (*(int *)&a1 & 0xffffff00) | (*(int *)((char *)__GXData + 0xac) & 255);
        break;
    }
    case 2: {
        v1 = 0;
        v2 = (*(int *)((char *)__GXData + 0xa8) & 0xffffff00) | ((a1.a & 0xff));
        break;
    }
    case 3: {
        v1 = 1;
        v2 = (*(int *)((char *)__GXData + 0xac) & 0xffffff00) | ((a1.a & 0xff));
        break;
    }
    case 4: {
        v1 = 0;
        v2 = *(int *)&a1;
        break;
    }
    case 5: {
        v1 = 1;
        v2 = *(int *)&a1;
        break;
    }
    default:
        return;
    }
    *(int *)((char *)__GXData + 0x5fc) |= 256 << v1;
    *(int *)((char *)(__GXData + (v1 << 2)) + 0xa8) = v2;
}
#endif

#ifdef NON_MATCHING
// 0x8030B438, size 0xD8. Compiles, but does not match the original code.
void GXSetChanMatColor(int a0, _GXColor a1) {
    unsigned int v2;
    int v1;
    switch (a0) {
    case 0: {
        v1 = 0;
        v2 = (*(int *)&a1 & 0xffffff00) | (*(int *)((char *)__GXData + 0xb0) & 255);
        break;
    }
    case 1: {
        v1 = 1;
        v2 = (*(int *)&a1 & 0xffffff00) | (*(int *)((char *)__GXData + 0xb4) & 255);
        break;
    }
    case 2: {
        v1 = 0;
        v2 = (*(int *)((char *)__GXData + 0xb0) & 0xffffff00) | ((a1.a & 0xff));
        break;
    }
    case 3: {
        v1 = 1;
        v2 = (*(int *)((char *)__GXData + 0xb4) & 0xffffff00) | ((a1.a & 0xff));
        break;
    }
    case 4: {
        v1 = 0;
        v2 = *(int *)&a1;
        break;
    }
    case 5: {
        v1 = 1;
        v2 = *(int *)&a1;
        break;
    }
    default:
        return;
    }
    *(int *)((char *)__GXData + 0x5fc) |= 1024 << v1;
    *(int *)((char *)(__GXData + (v1 << 2)) + 0xb0) = v2;
}
#endif

// 0x8030B510, size 0x24
void GXSetNumChans(unsigned char a0) {
    int t1 = __GXData;
    *(int *)((char *)t1 + 0x254) = __rlwimi(*(int *)((char *)t1 + 0x254), a0, 4, 25, 27);
    *(int *)((char *)t1 + 0x5fc) = (*(int *)((char *)t1 + 0x5fc) | 0x1000000) | 4;
}

#ifdef NON_MATCHING
// 0x8030B534, size 0xA4. Compiles, but does not match the original code.
void GXSetChanCtrl(int a0, unsigned char a1, int a2, int a3, unsigned long a4, int a5, int a6) {
    int t1 = a0 & 3;
    if (!a6) {
        a5 = 0;
    }
    *(int *)((char *)(__GXData + (t1 << 2)) + 0xb8) = ((a4 << 7) & 30720) | (((__rlwimi(__rlwimi((((((((0 & 0xfffffffd) | ((a1 & 0x1) << 1)) & 0xfffffffe) | ((a3 & 0x1))) & 0xffffffbf) | ((a2 & 0x1) << 6)) & 0xfffffe7f) | ((a5 & 0x3) << 7), (2 - a6) | (a6 - 2), 10, 22, 22), -a6 | a6, 11, 21, 21) & 0xffffffc3) | ((a4 & 0xf) << 2)) & 0xffff87ff);
    *(int *)((char *)__GXData + 0x5fc) |= 4096 << t1;
    if (a0 == 4) {
        *(int *)((char *)__GXData + 0xc0) = ((a4 << 7) & 30720) | (((__rlwimi(__rlwimi((((((((0 & 0xfffffffd) | ((a1 & 0x1) << 1)) & 0xfffffffe) | ((a3 & 0x1))) & 0xffffffbf) | ((a2 & 0x1) << 6)) & 0xfffffe7f) | ((a5 & 0x3) << 7), (2 - a6) | (a6 - 2), 10, 22, 22), -a6 | a6, 11, 21, 21) & 0xffffffc3) | ((a4 & 0xf) << 2)) & 0xffff87ff);
        *(int *)((char *)__GXData + 0x5fc) |= 20480;
        return;
    }
    if (a0 != 5) {
        return;
    }
    *(int *)((char *)__GXData + 0xc4) = ((a4 << 7) & 30720) | (((__rlwimi(__rlwimi((((((((0 & 0xfffffffd) | ((a1 & 0x1) << 1)) & 0xfffffffe) | ((a3 & 0x1))) & 0xffffffbf) | ((a2 & 0x1) << 6)) & 0xfffffe7f) | ((a5 & 0x3) << 7), (2 - a6) | (a6 - 2), 10, 22, 22), -a6 | a6, 11, 21, 21) & 0xffffffc3) | ((a4 & 0xf) << 2)) & 0xffff87ff);
    *(int *)((char *)__GXData + 0x5fc) |= 40960;
}
#endif
