// mix.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __HBMMIXSetPan__FP13HBMMIXChannel(void *a0);
extern "C" int __HBMMIXChannel[];
extern "C" int sId2IndexTable[];
extern "C" int sIndex2IdTable[];
#ifdef NON_MATCHING
typedef struct xE2 { char b[2]; } xE2;
typedef struct xS100_7425 { int x0; char p4[96]; } xS100_7425;
typedef struct xS48_b7dc { char x0; char x1; char x2; char x3; char x4; char x5; char x6; char x7; char x8; char x9; char xa; char xb; char xc; char xd; char xe; char xf; char x10; char x11; char x12; char x13; char x14; char x15; char x16; char x17; char x18; char x19; char x1a; char x1b; char x1c; char x1d; char x1e; char x1f; char x20; char x21; char x22; char x23; char x24; char x25; char x26; char x27; char x28; char x29; char x2a; char x2b; char x2c; char x2d; char x2e; char x2f; } xS48_b7dc;
extern "C" int AXIsInit(void);
extern "C" int OSDisableInterrupts(void);
extern "C" int OSRestoreInterrupts(int);
extern "C" int __HBMMIXPanTable[];
extern "C" int __HBMMIXSoundMode[];
extern "C" int __HBMMIXVolumeTable[];
extern "C" int __HBMMIX_DPL2_front[];
extern "C" int __HBMMIX_DPL2_rear[];
extern "C" int __init;
extern "C" int __s_HBMMIXChannel[];
extern "C" void *memset(void *, int, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x80604C5C, size 0xA0, __HBMMIXSetPan. Compiles, but does not match the original code.
extern "C" void __HBMMIXSetPan__FP13HBMMIXChannel(void *a0) {
    int t1 = *(int *)((char *)a0 + 0x10);
    int t2 = 127 - t1;
    if ((unsigned int)__HBMMIXSoundMode[0] == 3) {
        *(int *)((char *)a0 + 0x18) = *(short *)((char *)&__HBMMIX_DPL2_front + t1 * 2);
        *(int *)((char *)a0 + 0x1c) = *(short *)((char *)&__HBMMIX_DPL2_front + t2 * 2);
        *(int *)((char *)a0 + 0x20) = *(short *)__HBMMIX_DPL2_front;
        *(int *)((char *)a0 + 0x24) = *(short *)((char *)__HBMMIX_DPL2_front + 0xfe);
        *(int *)((char *)a0 + 0x28) = *(short *)((char *)&__HBMMIX_DPL2_rear + t2 * 2);
        *(int *)((char *)a0 + 0x2c) = *(short *)((char *)&__HBMMIX_DPL2_rear + t1 * 2);
        return;
    }
    *(int *)((char *)a0 + 0x18) = *(int *)((char *)&__HBMMIXPanTable + t1 * 4);
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)&__HBMMIXPanTable + t2 * 4);
    *(int *)((char *)a0 + 0x20) = __HBMMIXPanTable[0];
    *(int *)((char *)a0 + 0x24) = __HBMMIXPanTable[127];
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x2c) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x80604CFC, size 0x200. Compiles, but does not match the original code.
extern "C" void HBMMIXInit(void) {
    if (AXIsInit() && !__init) {
        *(char *)sIndex2IdTable = -1;
        *(char *)((char *)sIndex2IdTable + 0x1) = -1;
        *(char *)((char *)sIndex2IdTable + 0x2) = -1;
        *(char *)((char *)sIndex2IdTable + 0x3) = -1;
        *(char *)((char *)sIndex2IdTable + 0x4) = -1;
        *(char *)((char *)sIndex2IdTable + 0x5) = -1;
        *(char *)((char *)sIndex2IdTable + 0x6) = -1;
        *(char *)((char *)sIndex2IdTable + 0x7) = -1;
        *(char *)((char *)sIndex2IdTable + 0x8) = -1;
        *(char *)((char *)sIndex2IdTable + 0x9) = -1;
        *(char *)((char *)sIndex2IdTable + 0xa) = -1;
        *(char *)((char *)sIndex2IdTable + 0xb) = -1;
        *(char *)((char *)sIndex2IdTable + 0xc) = -1;
        *(char *)((char *)sIndex2IdTable + 0xd) = -1;
        *(char *)((char *)sIndex2IdTable + 0xe) = -1;
        *(char *)((char *)sIndex2IdTable + 0xf) = -1;
        int i;
        for (i = 0; i < 2; i++) {
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x0 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x1 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x2 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x3 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x4 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x5 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x6 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x7 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x8 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x9 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].xa = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].xb = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].xc = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].xd = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].xe = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].xf = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x10 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x11 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x12 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x13 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x14 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x15 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x16 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x17 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x18 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x19 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x1a = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x1b = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x1c = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x1d = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x1e = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x1f = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x20 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x21 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x22 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x23 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x24 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x25 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x26 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x27 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x28 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x29 = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x2a = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x2b = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x2c = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x2d = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x2e = -1;
            ((xS48_b7dc *)(sIndex2IdTable + 4))[i].x2f = -1;
        }
        __HBMMIXChannel[0] = (int)&__s_HBMMIXChannel;
        for (int v1 = 0; v1 < 16; v1++) {
            ((xS100_7425 *)__HBMMIXChannel[0])[v1].x0 = 0;
            *(int *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x4) = 0x50000000;
            *(int *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x8) = 0;
            *(int *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0xc) = -960;
            *(int *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x14) = 0;
            *(int *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x10) = 64;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x60) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x5c) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x58) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x54) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x50) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x4c) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x48) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x44) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x40) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x3c) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x38) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x34) = 0;
            *(unsigned short *)((char *)(__HBMMIXChannel[0] + v1 * 100) + 0x30) = 0;
            __HBMMIXSetPan__FP13HBMMIXChannel((void *)(__HBMMIXChannel[0] + v1 * 100));
        }
        __HBMMIXSoundMode[0] = 1;
        __init = 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80604EFC, size 0x18. Compiles, but does not match the original code.
extern "C" void HBMMIXQuit(void) {
    __HBMMIXChannel[0] = 0;
    __init = 0;
}
#endif

#ifdef NON_MATCHING
// 0x80604F14, size 0x948. Compiles, but does not match the original code.
extern "C" void HBMMIXInitChannel(void *a0, int a1, int a2, int a3, int a4) {
    int t1 = __HBMMIXChannel[0];
    int t2 = ((char *)(sIndex2IdTable + 4))[*(int *)((char *)a0 + 0x18)] * 100;
    ((xS100_7425 *)t1)[((char *)(sIndex2IdTable + 4))[*(int *)((char *)a0 + 0x18)]].x0 = (int)a0;
    int t3 = t1 + t2;
    *(int *)((char *)t3 + 0x4) = 0;
    *(int *)((char *)t3 + 0x8) = a1;
    *(int *)((char *)t3 + 0xc) = a2;
    *(int *)((char *)t3 + 0x10) = a3;
    *(int *)((char *)t3 + 0x14) = a4;
    __HBMMIXSetPan__FP13HBMMIXChannel((void *)t3);
    unsigned short v1;
    if (a1 <= -904) {
        v1 = 0;
    } else if (a1 >= 60) {
        v1 = 65380;
    } else {
        v1 = ((unsigned short *)__HBMMIXVolumeTable)[a1 + 904];
    }
    *(unsigned short *)((char *)t3 + 0x30) = v1;
    int v2 = 0;
    switch (__HBMMIXSoundMode[0]) {
    case 0: {
        unsigned short v3;
        if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x20) <= -904) {
            v3 = 0;
        } else if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x20) >= 60) {
            v3 = 65380;
        } else {
            v3 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x20) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x34) = v3;
        unsigned short v4;
        if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x20) <= -904) {
            v4 = 0;
        } else if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x20) >= 60) {
            v4 = 65380;
        } else {
            v4 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x20) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x38) = v4;
        unsigned short v5;
        if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x24) - 30 <= -904) {
            v5 = 0;
        } else if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x24) - 30 >= 60) {
            v5 = 65380;
        } else {
            v5 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x24) - 30 + 904];
        }
        *(unsigned short *)((char *)t3 + 0x3c) = v5;
        unsigned short v6;
        if (*(int *)((char *)t3 + 0xc) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) <= -904) {
            v6 = 0;
        } else if (*(int *)((char *)t3 + 0xc) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) >= 60) {
            v6 = 65380;
        } else {
            v6 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0xc) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x40) = v6;
        unsigned short v7;
        if (*(int *)((char *)t3 + 0xc) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) <= -904) {
            v7 = 0;
        } else if (*(int *)((char *)t3 + 0xc) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) >= 60) {
            v7 = 65380;
        } else {
            v7 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0xc) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x44) = v7;
        unsigned short v8;
        if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc) + *(int *)((char *)t3 + 0x24) - 30 <= -904) {
            v8 = 0;
        } else if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc) + *(int *)((char *)t3 + 0x24) - 30 >= 60) {
            v8 = 65380;
        } else {
            v8 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc) + *(int *)((char *)t3 + 0x24) - 30 + 904];
        }
        *(unsigned short *)((char *)t3 + 0x48) = v8;
        *(unsigned short *)((char *)t3 + 0x4c) = 0;
        *(unsigned short *)((char *)t3 + 0x50) = 0;
        *(unsigned short *)((char *)t3 + 0x54) = 0;
        *(unsigned short *)((char *)t3 + 0x58) = 0;
        *(unsigned short *)((char *)t3 + 0x5c) = 0;
        *(unsigned short *)((char *)t3 + 0x60) = 0;
        break;
    }
    case 1:
    case 2: {
        unsigned short v9;
        if (*(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) <= -904) {
            v9 = 0;
        } else if (*(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) >= 60) {
            v9 = 65380;
        } else {
            v9 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x34) = v9;
        unsigned short v10;
        if (*(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) <= -904) {
            v10 = 0;
        } else if (*(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) >= 60) {
            v10 = 65380;
        } else {
            v10 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x38) = v10;
        unsigned short v11;
        if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x24) - 30 <= -904) {
            v11 = 0;
        } else if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x24) - 30 >= 60) {
            v11 = 65380;
        } else {
            v11 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0x24) - 30 + 904];
        }
        *(unsigned short *)((char *)t3 + 0x3c) = v11;
        unsigned short v12;
        if (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) <= -904) {
            v12 = 0;
        } else if (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) >= 60) {
            v12 = 65380;
        } else {
            v12 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x40) = v12;
        unsigned short v13;
        if (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) <= -904) {
            v13 = 0;
        } else if (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) >= 60) {
            v13 = 65380;
        } else {
            v13 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x44) = v13;
        unsigned short v14;
        if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc) + *(int *)((char *)t3 + 0x24) - 30 <= -904) {
            v14 = 0;
        } else if (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc) + *(int *)((char *)t3 + 0x24) - 30 >= 60) {
            v14 = 65380;
        } else {
            v14 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc) + *(int *)((char *)t3 + 0x24) - 30 + 904];
        }
        *(unsigned short *)((char *)t3 + 0x48) = v14;
        *(unsigned short *)((char *)t3 + 0x4c) = 0;
        *(unsigned short *)((char *)t3 + 0x50) = 0;
        *(unsigned short *)((char *)t3 + 0x54) = 0;
        *(unsigned short *)((char *)t3 + 0x58) = 0;
        *(unsigned short *)((char *)t3 + 0x5c) = 0;
        *(unsigned short *)((char *)t3 + 0x60) = 0;
        break;
    }
    case 3: {
        unsigned short v15;
        if (*(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) <= -904) {
            v15 = 0;
        } else if (*(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) >= 60) {
            v15 = 65380;
        } else {
            v15 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x34) = v15;
        unsigned short v16;
        if (*(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) <= -904) {
            v16 = 0;
        } else if (*(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) >= 60) {
            v16 = 65380;
        } else {
            v16 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x14)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x38) = v16;
        unsigned short v17;
        if (*(int *)((char *)t3 + 0x28) + (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x14)) <= -904) {
            v17 = 0;
        } else if (*(int *)((char *)t3 + 0x28) + (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x14)) >= 60) {
            v17 = 65380;
        } else {
            v17 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x28) + (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x14)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x3c) = v17;
        unsigned short v18;
        if (*(int *)((char *)t3 + 0x2c) + (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x14)) <= -904) {
            v18 = 0;
        } else if (*(int *)((char *)t3 + 0x2c) + (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x14)) >= 60) {
            v18 = 65380;
        } else {
            v18 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x2c) + (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x14)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x58) = v18;
        unsigned short v19;
        if (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) <= -904) {
            v19 = 0;
        } else if (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) >= 60) {
            v19 = 65380;
        } else {
            v19 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x18) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x40) = v19;
        unsigned short v20;
        if (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) <= -904) {
            v20 = 0;
        } else if (*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) >= 60) {
            v20 = 65380;
        } else {
            v20 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x20) + *(int *)((char *)t3 + 0x1c) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x44) = v20;
        unsigned short v21;
        if (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x28) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) <= -904) {
            v21 = 0;
        } else if (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x28) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) >= 60) {
            v21 = 65380;
        } else {
            v21 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x28) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x48) = v21;
        unsigned short v22;
        if (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x2c) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) <= -904) {
            v22 = 0;
        } else if (*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x2c) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) >= 60) {
            v22 = 65380;
        } else {
            v22 = ((unsigned short *)__HBMMIXVolumeTable)[*(int *)((char *)t3 + 0x24) + *(int *)((char *)t3 + 0x2c) + (*(int *)((char *)t3 + 0x14) + *(int *)((char *)t3 + 0xc)) + 904];
        }
        *(unsigned short *)((char *)t3 + 0x5c) = v22;
        v2 |= 0x80000000;
        *(unsigned short *)((char *)t3 + 0x4c) = 0;
        *(unsigned short *)((char *)t3 + 0x50) = 0;
        *(unsigned short *)((char *)t3 + 0x54) = 0;
        *(unsigned short *)((char *)t3 + 0x60) = 0;
        break;
    }
    }
    int t4 = OSDisableInterrupts();
    *(unsigned short *)((char *)a0 + 0x92) = *(unsigned short *)((char *)t3 + 0x30);
    *(unsigned short *)((char *)a0 + 0x94) = 0;
    unsigned short t5 = *(unsigned short *)((char *)t3 + 0x34);
    *(unsigned short *)((char *)a0 + 0x3c) = t5;
    if (t5) {
        v2 |= 1;
    }
    *(unsigned short *)((char *)a0 + 0x3e) = 0;
    unsigned short t6 = *(unsigned short *)((char *)t3 + 0x38);
    *(unsigned short *)((char *)a0 + 0x40) = t6;
    if (t6) {
        v2 |= 2;
    }
    *(unsigned short *)((char *)a0 + 0x42) = 0;
    unsigned short t7 = *(unsigned short *)((char *)t3 + 0x40);
    *(unsigned short *)((char *)a0 + 0x44) = t7;
    if (t7) {
        v2 |= 0x10000;
    }
    *(unsigned short *)((char *)a0 + 0x46) = 0;
    unsigned short t8 = *(unsigned short *)((char *)t3 + 0x44);
    *(unsigned short *)((char *)a0 + 0x48) = t8;
    if (t8) {
        v2 |= 0x20000;
    }
    *(unsigned short *)((char *)a0 + 0x4a) = 0;
    unsigned short t9 = *(unsigned short *)((char *)t3 + 0x4c);
    *(unsigned short *)((char *)a0 + 0x4c) = t9;
    if (t9) {
        v2 |= 0x200000;
    }
    *(unsigned short *)((char *)a0 + 0x4e) = 0;
    unsigned short t10 = *(unsigned short *)((char *)t3 + 0x50);
    *(unsigned short *)((char *)a0 + 0x50) = t10;
    if (t10) {
        v2 |= 0x400000;
    }
    *(unsigned short *)((char *)a0 + 0x52) = 0;
    unsigned short t11 = *(unsigned short *)((char *)t3 + 0x58);
    *(unsigned short *)((char *)a0 + 0x54) = t11;
    if (t11) {
        v2 |= 0x4000000;
    }
    *(unsigned short *)((char *)a0 + 0x56) = 0;
    unsigned short t12 = *(unsigned short *)((char *)t3 + 0x5c);
    *(unsigned short *)((char *)a0 + 0x58) = t12;
    if (t12) {
        v2 |= 0x8000000;
    }
    *(unsigned short *)((char *)a0 + 0x5a) = 0;
    unsigned short t13 = *(unsigned short *)((char *)t3 + 0x3c);
    *(unsigned short *)((char *)a0 + 0x5c) = t13;
    if (t13) {
        v2 |= 8;
    }
    *(unsigned short *)((char *)a0 + 0x5e) = 0;
    unsigned short t14 = *(unsigned short *)((char *)t3 + 0x48);
    *(unsigned short *)((char *)a0 + 0x60) = t14;
    if (t14) {
        v2 |= 0x80000;
    }
    *(unsigned short *)((char *)a0 + 0x62) = 0;
    unsigned short t15 = *(unsigned short *)((char *)t3 + 0x54);
    *(unsigned short *)((char *)a0 + 0x64) = t15;
    if (t15) {
        v2 |= 0x1000000;
    }
    *(unsigned short *)((char *)a0 + 0x66) = 0;
    unsigned short t16 = *(unsigned short *)((char *)t3 + 0x60);
    *(unsigned short *)((char *)a0 + 0x68) = t16;
    if (t16) {
        v2 |= 0x20000000;
    }
    *(int *)((char *)a0 + 0x34) = v2;
    *(unsigned short *)((char *)a0 + 0x6a) = 0;
    *(int *)((char *)a0 + 0x1c) |= 274;
    memset((void *)((char *)a0 + 0x102), 0, 32);
    *(unsigned short *)((char *)a0 + 0x100) = 0;
    *(int *)((char *)a0 + 0x1c) |= 0x3000000;
    OSRestoreInterrupts(t4);
}
#endif

// 0x8060585C, size 0x2C
extern "C" void HBMMIXReleaseChannel(int a0) {
    *(int *)((char *)__HBMMIXChannel[0] + *(char *)((char *)sId2IndexTable + *(int *)((char *)a0 + 0x18)) * 100) = 0;
}

// 0x80605888, size 0x38
extern "C" void HBMMIXSetInput(int a0, int a1) {
    int t1 = __HBMMIXChannel[0] + *(char *)((char *)sId2IndexTable + *(int *)((char *)a0 + 0x18)) * 100;
    *(int *)((char *)t1 + 0x8) = a1;
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x10000000;
}

// 0x806058C0, size 0x38
extern "C" void HBMMIXSetAuxA(int a0, int a1) {
    int t1 = __HBMMIXChannel[0] + *(char *)((char *)sId2IndexTable + *(int *)((char *)a0 + 0x18)) * 100;
    *(int *)((char *)t1 + 0xc) = a1;
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x40000000;
}

// 0x806058F8, size 0x80
extern "C" void HBMMIXSetPan(int a0, int a1) {
    int t1 = __HBMMIXChannel[0] + *(char *)((char *)sId2IndexTable + *(int *)((char *)a0 + 0x18)) * 100;
    int v2;
    if (a1 < 0) {
        v2 = 0;
    } else {
        int v1;
        if (a1 <= 127) {
            v1 = a1;
        } else {
            v1 = 127;
        }
        v2 = v1;
    }
    *(int *)((char *)t1 + 0x10) = v2;
    __HBMMIXSetPan__FP13HBMMIXChannel((void *)t1);
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x40000000;
}

// 0x80605978, size 0x38
extern "C" void HBMMIXSetFader(int a0, int a1) {
    int t1 = __HBMMIXChannel[0] + *(char *)((char *)sId2IndexTable + *(int *)((char *)a0 + 0x18)) * 100;
    *(int *)((char *)t1 + 0x14) = a1;
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) | 0x40000000;
}

#ifdef NON_MATCHING
// 0x806059B0, size 0xAF4. Compiles, but does not match the original code.
extern "C" void HBMMIXUpdateSettings(void) {
    if (__init) {
        int i;
        int v1;
        int v2;
        int v3;
        unsigned short v4;
        unsigned short v5;
        unsigned short v6;
        unsigned short v7;
        unsigned short v8;
        unsigned short v9;
        unsigned short v10;
        unsigned short v11;
        unsigned short v12;
        unsigned short v13;
        unsigned short v14;
        unsigned short v15;
        unsigned short v16;
        unsigned short v17;
        unsigned short v18;
        unsigned short v19;
        unsigned short v20;
        unsigned short v21;
        unsigned short v22;
        unsigned short v23;
        unsigned short v24;
        for (i = 0; i < 16; i++) {
            v1 = 0;
            int t1 = __HBMMIXChannel[0] + i * 100;
            void *t2 = *(void **)t1;
            v2 = 0;
            if (t2) {
                v3 = 0;
                if (*(int *)((char *)t1 + 0x4) & 0x20000000) {
                    v1 = 1;
                    *(unsigned short *)((char *)t1 + 0x30) = *(unsigned short *)((char *)t1 + 0x32);
                    *(int *)((char *)t1 + 0x4) &= 0xdfffffff;
                }
                if (*(int *)((char *)t1 + 0x4) & 0x10000000) {
                    if (*(int *)((char *)t1 + 0x8) <= -904) {
                        v4 = 0;
                    } else if (*(int *)((char *)t1 + 0x8) >= 60) {
                        v4 = 65380;
                    } else {
                        v4 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x8)] + 0x710);
                    }
                    *(unsigned short *)((char *)t1 + 0x32) = v4;
                    v1 = 1;
                    *(int *)((char *)t1 + 0x4) = (*(int *)((char *)t1 + 0x4) & 0xefffffff) | 0x20000000;
                }
                if (*(int *)((char *)t1 + 0x4) & 0x80000000) {
                    v2 = 1;
                    *(unsigned short *)((char *)t1 + 0x34) = *(unsigned short *)((char *)t1 + 0x36);
                    *(unsigned short *)((char *)t1 + 0x38) = *(unsigned short *)((char *)t1 + 0x3a);
                    *(unsigned short *)((char *)t1 + 0x3c) = *(unsigned short *)((char *)t1 + 0x3e);
                    *(unsigned short *)((char *)t1 + 0x40) = *(unsigned short *)((char *)t1 + 0x42);
                    *(unsigned short *)((char *)t1 + 0x44) = *(unsigned short *)((char *)t1 + 0x46);
                    *(unsigned short *)((char *)t1 + 0x48) = *(unsigned short *)((char *)t1 + 0x4a);
                    *(unsigned short *)((char *)t1 + 0x4c) = *(unsigned short *)((char *)t1 + 0x4e);
                    *(unsigned short *)((char *)t1 + 0x50) = *(unsigned short *)((char *)t1 + 0x52);
                    *(unsigned short *)((char *)t1 + 0x54) = *(unsigned short *)((char *)t1 + 0x56);
                    *(unsigned short *)((char *)t1 + 0x58) = *(unsigned short *)((char *)t1 + 0x5a);
                    *(unsigned short *)((char *)t1 + 0x5c) = *(unsigned short *)((char *)t1 + 0x5e);
                    *(unsigned short *)((char *)t1 + 0x60) = *(unsigned short *)((char *)t1 + 0x62);
                    *(int *)((char *)t1 + 0x4) &= 0x7fffffff;
                }
                if (*(int *)((char *)t1 + 0x4) & 0x40000000) {
                    switch (__HBMMIXSoundMode[0]) {
                    case 0: {
                        if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x20) <= -904) {
                            v5 = 0;
                        } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x20) >= 60) {
                            v5 = 65380;
                        } else {
                            v5 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x20)] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x36) = v5;
                        if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x20) <= -904) {
                            v6 = 0;
                        } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x20) >= 60) {
                            v6 = 65380;
                        } else {
                            v6 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x20)] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x3a) = v6;
                        if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x24) - 30 <= -904) {
                            v7 = 0;
                        } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x24) - 30 >= 60) {
                            v7 = 65380;
                        } else {
                            v7 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x24) - 30] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x3e) = v7;
                        if (*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) <= -904) {
                            v8 = 0;
                        } else if (*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) >= 60) {
                            v8 = 65380;
                        } else {
                            v8 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x42) = v8;
                        if (*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) <= -904) {
                            v9 = 0;
                        } else if (*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) >= 60) {
                            v9 = 65380;
                        } else {
                            v9 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x46) = v9;
                        if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x24) - 30 <= -904) {
                            v10 = 0;
                        } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x24) - 30 >= 60) {
                            v10 = 65380;
                        } else {
                            v10 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x24) - 30] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x4a) = v10;
                        *(unsigned short *)((char *)t1 + 0x4e) = 0;
                        *(unsigned short *)((char *)t1 + 0x52) = 0;
                        *(unsigned short *)((char *)t1 + 0x56) = 0;
                        *(unsigned short *)((char *)t1 + 0x5a) = 0;
                        *(unsigned short *)((char *)t1 + 0x5e) = 0;
                        *(unsigned short *)((char *)t1 + 0x62) = 0;
                        break;
                    }
                    case 1:
                    case 2: {
                        if (*(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) <= -904) {
                            v11 = 0;
                        } else if (*(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) >= 60) {
                            v11 = 65380;
                        } else {
                            v11 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x36) = v11;
                        if (*(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) <= -904) {
                            v12 = 0;
                        } else if (*(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) >= 60) {
                            v12 = 65380;
                        } else {
                            v12 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x3a) = v12;
                        if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x24) - 30 <= -904) {
                            v13 = 0;
                        } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x24) - 30 >= 60) {
                            v13 = 65380;
                        } else {
                            v13 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0x24) - 30] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x3e) = v13;
                        if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) <= -904) {
                            v14 = 0;
                        } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) >= 60) {
                            v14 = 65380;
                        } else {
                            v14 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x42) = v14;
                        if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) <= -904) {
                            v15 = 0;
                        } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) >= 60) {
                            v15 = 65380;
                        } else {
                            v15 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x46) = v15;
                        if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x24) - 30 <= -904) {
                            v16 = 0;
                        } else if (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x24) - 30 >= 60) {
                            v16 = 65380;
                        } else {
                            v16 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x24) - 30] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x4a) = v16;
                        *(unsigned short *)((char *)t1 + 0x4e) = 0;
                        *(unsigned short *)((char *)t1 + 0x52) = 0;
                        *(unsigned short *)((char *)t1 + 0x56) = 0;
                        *(unsigned short *)((char *)t1 + 0x5a) = 0;
                        *(unsigned short *)((char *)t1 + 0x5e) = 0;
                        *(unsigned short *)((char *)t1 + 0x62) = 0;
                        break;
                    }
                    case 3: {
                        if (*(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) <= -904) {
                            v17 = 0;
                        } else if (*(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) >= 60) {
                            v17 = 65380;
                        } else {
                            v17 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x36) = v17;
                        if (*(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) <= -904) {
                            v18 = 0;
                        } else if (*(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14)) >= 60) {
                            v18 = 65380;
                        } else {
                            v18 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x14))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x3a) = v18;
                        if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x14)) <= -904) {
                            v19 = 0;
                        } else if (*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x14)) >= 60) {
                            v19 = 65380;
                        } else {
                            v19 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x14))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x3e) = v19;
                        if (*(int *)((char *)t1 + 0x2c) + (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x14)) <= -904) {
                            v20 = 0;
                        } else if (*(int *)((char *)t1 + 0x2c) + (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x14)) >= 60) {
                            v20 = 65380;
                        } else {
                            v20 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x2c) + (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x14))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x5a) = v20;
                        if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) <= -904) {
                            v21 = 0;
                        } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) >= 60) {
                            v21 = 65380;
                        } else {
                            v21 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x18) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x42) = v21;
                        if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) <= -904) {
                            v22 = 0;
                        } else if (*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) >= 60) {
                            v22 = 65380;
                        } else {
                            v22 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x20) + *(int *)((char *)t1 + 0x1c) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x46) = v22;
                        if (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) <= -904) {
                            v23 = 0;
                        } else if (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) >= 60) {
                            v23 = 65380;
                        } else {
                            v23 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x28) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x4a) = v23;
                        if (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x2c) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) <= -904) {
                            v24 = 0;
                        } else if (*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x2c) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc)) >= 60) {
                            v24 = 65380;
                        } else {
                            v24 = *(unsigned short *)((char *)&((xE2 *)__HBMMIXVolumeTable)[*(int *)((char *)t1 + 0x24) + *(int *)((char *)t1 + 0x2c) + (*(int *)((char *)t1 + 0x14) + *(int *)((char *)t1 + 0xc))] + 0x710);
                        }
                        *(unsigned short *)((char *)t1 + 0x5e) = v24;
                        v3 |= 0x80000000;
                        *(unsigned short *)((char *)t1 + 0x4e) = 0;
                        *(unsigned short *)((char *)t1 + 0x52) = 0;
                        *(unsigned short *)((char *)t1 + 0x56) = 0;
                        *(unsigned short *)((char *)t1 + 0x62) = 0;
                        break;
                    }
                    }
                    v2 = 1;
                    *(int *)((char *)t1 + 0x4) = (*(int *)((char *)t1 + 0x4) & 0xbfffffff) | 0x80000000;
                }
                if (v1) {
                    *(unsigned short *)((char *)t2 + 0x92) = *(unsigned short *)((char *)t1 + 0x30);
                    *(unsigned short *)((char *)t2 + 0x94) = (*(unsigned short *)((char *)t1 + 0x32) - *(unsigned short *)((char *)t1 + 0x30)) / 96;
                    *(int *)((char *)t2 + 0x1c) |= 256;
                }
                if (v2) {
                    unsigned short t3 = *(unsigned short *)((char *)t1 + 0x34);
                    *(unsigned short *)((char *)t2 + 0x3c) = t3;
                    if (t3) {
                        v3 |= 1;
                    }
                    unsigned short t4 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x36) - *(unsigned short *)((char *)t1 + 0x34)) / 96);
                    *(unsigned short *)((char *)t2 + 0x3e) = (*(unsigned short *)((char *)t1 + 0x36) - *(unsigned short *)((char *)t1 + 0x34)) / 96;
                    if (t4) {
                        v3 |= 4;
                    }
                    unsigned short t5 = *(unsigned short *)((char *)t1 + 0x38);
                    *(unsigned short *)((char *)t2 + 0x40) = t5;
                    if (t5) {
                        v3 |= 2;
                    }
                    unsigned short t6 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x3a) - *(unsigned short *)((char *)t1 + 0x38)) / 96);
                    *(unsigned short *)((char *)t2 + 0x42) = (*(unsigned short *)((char *)t1 + 0x3a) - *(unsigned short *)((char *)t1 + 0x38)) / 96;
                    if (t6) {
                        v3 |= 4;
                    }
                    unsigned short t7 = *(unsigned short *)((char *)t1 + 0x40);
                    *(unsigned short *)((char *)t2 + 0x44) = t7;
                    if (t7) {
                        v3 |= 0x10000;
                    }
                    unsigned short t8 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x42) - *(unsigned short *)((char *)t1 + 0x40)) / 96);
                    *(unsigned short *)((char *)t2 + 0x46) = (*(unsigned short *)((char *)t1 + 0x42) - *(unsigned short *)((char *)t1 + 0x40)) / 96;
                    if (t8) {
                        v3 |= 0x40000;
                    }
                    unsigned short t9 = *(unsigned short *)((char *)t1 + 0x44);
                    *(unsigned short *)((char *)t2 + 0x48) = t9;
                    if (t9) {
                        v3 |= 0x20000;
                    }
                    unsigned short t10 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x46) - *(unsigned short *)((char *)t1 + 0x44)) / 96);
                    *(unsigned short *)((char *)t2 + 0x4a) = (*(unsigned short *)((char *)t1 + 0x46) - *(unsigned short *)((char *)t1 + 0x44)) / 96;
                    if (t10) {
                        v3 |= 0x40000;
                    }
                    unsigned short t11 = *(unsigned short *)((char *)t1 + 0x4c);
                    *(unsigned short *)((char *)t2 + 0x4c) = t11;
                    if (t11) {
                        v3 |= 0x200000;
                    }
                    unsigned short t12 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x4e) - *(unsigned short *)((char *)t1 + 0x4c)) / 96);
                    *(unsigned short *)((char *)t2 + 0x4e) = (*(unsigned short *)((char *)t1 + 0x4e) - *(unsigned short *)((char *)t1 + 0x4c)) / 96;
                    if (t12) {
                        v3 |= 0x800000;
                    }
                    unsigned short t13 = *(unsigned short *)((char *)t1 + 0x50);
                    *(unsigned short *)((char *)t2 + 0x50) = t13;
                    if (t13) {
                        v3 |= 0x400000;
                    }
                    unsigned short t14 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x52) - *(unsigned short *)((char *)t1 + 0x50)) / 96);
                    *(unsigned short *)((char *)t2 + 0x52) = (*(unsigned short *)((char *)t1 + 0x52) - *(unsigned short *)((char *)t1 + 0x50)) / 96;
                    if (t14) {
                        v3 |= 0x800000;
                    }
                    unsigned short t15 = *(unsigned short *)((char *)t1 + 0x58);
                    *(unsigned short *)((char *)t2 + 0x54) = t15;
                    if (t15) {
                        v3 |= 0x4000000;
                    }
                    unsigned short t16 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x5a) - *(unsigned short *)((char *)t1 + 0x58)) / 96);
                    *(unsigned short *)((char *)t2 + 0x56) = (*(unsigned short *)((char *)t1 + 0x5a) - *(unsigned short *)((char *)t1 + 0x58)) / 96;
                    if (t16) {
                        v3 |= 0x10000000;
                    }
                    unsigned short t17 = *(unsigned short *)((char *)t1 + 0x5c);
                    *(unsigned short *)((char *)t2 + 0x58) = t17;
                    if (t17) {
                        v3 |= 0x8000000;
                    }
                    unsigned short t18 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x5e) - *(unsigned short *)((char *)t1 + 0x5c)) / 96);
                    *(unsigned short *)((char *)t2 + 0x5a) = (*(unsigned short *)((char *)t1 + 0x5e) - *(unsigned short *)((char *)t1 + 0x5c)) / 96;
                    if (t18) {
                        v3 |= 0x10000000;
                    }
                    unsigned short t19 = *(unsigned short *)((char *)t1 + 0x3c);
                    *(unsigned short *)((char *)t2 + 0x5c) = t19;
                    if (t19) {
                        v3 |= 8;
                    }
                    unsigned short t20 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x3e) - *(unsigned short *)((char *)t1 + 0x3c)) / 96);
                    *(unsigned short *)((char *)t2 + 0x5e) = (*(unsigned short *)((char *)t1 + 0x3e) - *(unsigned short *)((char *)t1 + 0x3c)) / 96;
                    if (t20) {
                        v3 |= 16;
                    }
                    unsigned short t21 = *(unsigned short *)((char *)t1 + 0x48);
                    *(unsigned short *)((char *)t2 + 0x60) = t21;
                    if (t21) {
                        v3 |= 0x80000;
                    }
                    unsigned short t22 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x4a) - *(unsigned short *)((char *)t1 + 0x48)) / 96);
                    *(unsigned short *)((char *)t2 + 0x62) = (*(unsigned short *)((char *)t1 + 0x4a) - *(unsigned short *)((char *)t1 + 0x48)) / 96;
                    if (t22) {
                        v3 |= 0x100000;
                    }
                    unsigned short t23 = *(unsigned short *)((char *)t1 + 0x54);
                    *(unsigned short *)((char *)t2 + 0x64) = t23;
                    if (t23) {
                        v3 |= 0x1000000;
                    }
                    unsigned short t24 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x56) - *(unsigned short *)((char *)t1 + 0x54)) / 96);
                    *(unsigned short *)((char *)t2 + 0x66) = (*(unsigned short *)((char *)t1 + 0x56) - *(unsigned short *)((char *)t1 + 0x54)) / 96;
                    if (t24) {
                        v3 |= 0x2000000;
                    }
                    unsigned short t25 = *(unsigned short *)((char *)t1 + 0x60);
                    *(unsigned short *)((char *)t2 + 0x68) = t25;
                    if (t25) {
                        v3 |= 0x20000000;
                    }
                    unsigned short t26 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x62) - *(unsigned short *)((char *)t1 + 0x60)) / 96);
                    *(unsigned short *)((char *)t2 + 0x6a) = (*(unsigned short *)((char *)t1 + 0x62) - *(unsigned short *)((char *)t1 + 0x60)) / 96;
                    if (t26) {
                        v3 |= 0x40000000;
                    }
                    *(int *)((char *)t2 + 0x34) = v3;
                    *(int *)((char *)t2 + 0x1c) |= 18;
                }
            }
        }
    }
}
#endif

// 0x806064A4, size 0x54
extern "C" int HBMAllocIndex(int a0) {
    int v1 = a0;
    int *v2 = sIndex2IdTable;
    for (int v3 = 0; v3 < 16; v3++) {
        if (*(char *)v2 < 0) {
            *(unsigned char *)((char *)sIndex2IdTable + v3) = v1;
            *(unsigned char *)((char *)sId2IndexTable + v1) = v3;
            return v3;
        }
        v2 = (int *)((char *)v2 + 0x1);
    }
    return -1;
}

// 0x806064F8, size 0x14
extern "C" int HBMGetIndex(int a0) {
    return *(char *)((char *)sId2IndexTable + a0);
}

#ifdef NON_MATCHING
// 0x8060650C, size 0x28. Compiles, but does not match the original code.
extern "C" void HBMFreeIndex(int a0) {
    char t1 = *(char *)((char *)sIndex2IdTable + a0);
    *(unsigned char *)((char *)sIndex2IdTable + a0) = -1;
    *(unsigned char *)((char *)sId2IndexTable + t1) = -1;
}
#endif

#ifdef NON_MATCHING
// 0x80606534, size 0x2C. Compiles, but does not match the original code.
extern "C" void HBMFreeIndexByKey(int a0) {
    if (*(char *)((char *)sId2IndexTable + a0) < 0) {
        return;
    }
    *(unsigned char *)((char *)sId2IndexTable + a0) = -1;
    *(unsigned char *)((char *)sIndex2IdTable + *(char *)((char *)sId2IndexTable + a0)) = -1;
}
#endif
