// AXCL.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int __AXAuxAVolume;
extern int __AXAuxBVolume;
extern int __AXAuxCVolume;
extern int __AXClMode;
extern int __AXClWrite;
extern int __AXCommandList[];
extern int __AXCommandListCycles;
extern int __AXCommandListPosition;
extern int __AXCompressor;
extern int __AXMasterVolume;
#ifdef NON_MATCHING
typedef struct xE128 { char b[128]; } xE128;
void DCFlushRange(void *, unsigned long);
extern int __AXCompressorTable[];
void __AXGetAuxAInput(void *);
void __AXGetAuxAInputDpl2(void *);
void __AXGetAuxAOutput(void *);
void __AXGetAuxAOutputDpl2Ls(void *);
void __AXGetAuxAOutputDpl2R(void *);
void __AXGetAuxAOutputDpl2Rs(void *);
void __AXGetAuxBInput(void *);
void __AXGetAuxBInputDpl2(void *);
void __AXGetAuxBOutput(void *);
void __AXGetAuxBOutputDpl2Ls(void *);
void __AXGetAuxBOutputDpl2R(void *);
void __AXGetAuxBOutputDpl2Rs(void *);
void __AXGetAuxCInput(void *);
void __AXGetAuxCOutput(void *);
int __AXGetPBs(void);
int __AXGetStudio(void);
#endif

// 0x802C6DD8, size 0x8
int __AXGetCommandListCycles(void) {
    return __AXCommandListCycles;
}

#ifdef NON_MATCHING
// 0x802C6DE0, size 0x30. Compiles, but does not match the original code.
void __AXGetCommandListAddress(void) {
    int t1 = __AXCommandListPosition;
    __AXCommandListPosition = (t1 + 1) & 1;
    __AXClWrite = (int)((char *)&((xE128 *)__AXCommandList)[(t1 + 1) & 1]);
}
#endif

#ifdef NON_MATCHING
// 0x802C6E10, size 0x9C0. Compiles, but does not match the original code.
void __AXNextFrame(int a0, int a1, void *a2) {
    int t1 = __AXClWrite;
    __AXCommandListCycles = 7811;
    int tmp1;
    tmp1 = __AXGetStudio();
    *(unsigned short *)__AXClWrite = 0;
    int t2 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
    int t3 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = tmp1;
    int t4 = __AXClWrite;
    __AXClWrite += 2;
    __AXCommandListCycles += 4126;
    switch (__AXClMode) {
    case 0: {
        *(unsigned short *)__AXClWrite = 1;
        int t5 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = (unsigned int)a0 >> 16;
        int t6 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = a0;
        __AXClWrite += 2;
        __AXCommandListCycles += 733;
        break;
    }
    case 1: {
        *(unsigned short *)__AXClWrite = 2;
        int t7 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = (unsigned int)a0 >> 16;
        int t8 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = a0;
        __AXClWrite += 2;
        __AXCommandListCycles += 829;
        break;
    }
    case 2: {
        *(unsigned short *)__AXClWrite = 3;
        int t9 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = (unsigned int)a0 >> 16;
        int t10 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = a0;
        __AXClWrite += 2;
        __AXCommandListCycles += 925;
        break;
    }
    }
    tmp1 = __AXGetPBs();
    *(unsigned short *)__AXClWrite = 4;
    int t11 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
    int t12 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = tmp1;
    __AXClWrite += 2;
    if ((unsigned int)__AXClMode == 2) {
        __AXGetAuxAInput(&tmp1);
        if (tmp1) {
            *(unsigned short *)__AXClWrite = 8;
            int t13 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = *(unsigned short *)&__AXAuxAVolume;
            int t14 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t15 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxAInputDpl2(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t16 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxAOutput(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t17 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxAOutputDpl2R(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t18 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxAOutputDpl2Ls(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t19 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxAOutputDpl2Rs(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t20 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXCommandListCycles += 3036;
        }
        __AXGetAuxBInput(&tmp1);
        if (tmp1) {
            *(unsigned short *)__AXClWrite = 9;
            int t21 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = *(unsigned short *)&__AXAuxBVolume;
            int t22 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t23 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxBInputDpl2(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t24 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxBOutput(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t25 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxBOutputDpl2R(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t26 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxBOutputDpl2Ls(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t27 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxBOutputDpl2Rs(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t28 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXCommandListCycles += 3036;
        }
    } else {
        __AXGetAuxAInput(&tmp1);
        if (tmp1) {
            *(unsigned short *)__AXClWrite = 5;
            int t29 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = *(unsigned short *)&__AXAuxAVolume;
            int t30 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t31 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxAOutput(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t32 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXCommandListCycles += 2235;
        }
        __AXGetAuxBInput(&tmp1);
        if (tmp1) {
            *(unsigned short *)__AXClWrite = 6;
            int t33 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = *(unsigned short *)&__AXAuxBVolume;
            int t34 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t35 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxBOutput(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t36 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXCommandListCycles += 2235;
        }
        __AXGetAuxCInput(&tmp1);
        if (tmp1) {
            *(unsigned short *)__AXClWrite = 7;
            int t37 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = *(unsigned short *)&__AXAuxCVolume;
            int t38 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t39 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXGetAuxCOutput(&tmp1);
            *(unsigned short *)__AXClWrite = (unsigned int)tmp1 >> 16;
            int t40 = __AXClWrite;
            __AXClWrite += 2;
            *(unsigned short *)__AXClWrite = tmp1;
            __AXClWrite += 2;
            __AXCommandListCycles += 2235;
        }
    }
    if (__AXCompressor) {
        *(unsigned short *)__AXClWrite = 10;
        int t41 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = 32768;
        int t42 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = 10;
        int t43 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = (unsigned int)__AXCompressorTable >> 16;
        int t44 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = (unsigned short)__AXCompressorTable;
        __AXClWrite += 2;
        __AXCommandListCycles += 1850;
    }
    *(unsigned short *)__AXClWrite = 13;
    int t45 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = (unsigned int)*(int *)a2 >> 16;
    int t46 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = *(int *)a2;
    int t47 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = (unsigned int)*(int *)((char *)a2 + 0x4) >> 16;
    int t48 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = *(int *)((char *)a2 + 0x4);
    int t49 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = (unsigned int)*(int *)((char *)a2 + 0x8) >> 16;
    int t50 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = *(int *)((char *)a2 + 0x8);
    int t51 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = (unsigned int)*(int *)((char *)a2 + 0xc) >> 16;
    int t52 = __AXClWrite;
    __AXClWrite += 2;
    *(unsigned short *)__AXClWrite = *(int *)((char *)a2 + 0xc);
    int t53 = __AXClWrite;
    __AXClWrite += 2;
    __AXCommandListCycles += 409;
    void *v2;
    if ((unsigned int)__AXClMode == 2) {
        *(unsigned short *)__AXClWrite = 12;
        int t54 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = *(unsigned short *)&__AXMasterVolume;
        int t55 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = (unsigned int)a0 >> 16;
        int t56 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = a0;
        int t57 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = (unsigned int)a1 >> 16;
        int t58 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = a1;
        v2 = (void *)(__AXClWrite + 2);
        __AXClWrite = (int)v2;
        __AXCommandListCycles += 1195;
    } else {
        *(unsigned short *)__AXClWrite = 11;
        int t59 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = *(unsigned short *)&__AXMasterVolume;
        int t60 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = (unsigned int)a0 >> 16;
        int t61 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = a0;
        int t62 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = (unsigned int)a1 >> 16;
        int t63 = __AXClWrite;
        __AXClWrite += 2;
        *(unsigned short *)__AXClWrite = a1;
        v2 = (void *)(__AXClWrite + 2);
        __AXClWrite = (int)v2;
        __AXCommandListCycles += 1172;
    }
    *(unsigned short *)v2 = 14;
    __AXClWrite += 2;
    __AXCommandListCycles += 30;
    DCFlushRange((void *)t1, 128);
}
#endif

// 0x802C77D0, size 0x3C
void __AXClInit(void) {
    __AXClMode = 0;
    __AXCommandListPosition = 0;
    __AXClWrite = (int)__AXCommandList;
    __AXCompressor = 1;
    *(unsigned short *)&__AXMasterVolume = 32768;
    *(unsigned short *)&__AXAuxAVolume = 32768;
    *(unsigned short *)&__AXAuxBVolume = 32768;
    *(unsigned short *)&__AXAuxCVolume = 32768;
}

// 0x802C780C, size 0x4
void __AXClQuit(void) {
}

// 0x802C7810, size 0x8
void AXSetMode(int a0) {
    __AXClMode = a0;
}

// 0x802C7818, size 0x8
int AXGetMode(void) {
    return __AXClMode;
}

// 0x802C7820, size 0x8
unsigned short AXGetMasterVolume(void) {
    return *(unsigned short *)&__AXMasterVolume;
}

// 0x802C7828, size 0x8
int AXGetAuxAReturnVolume(void) {
    return *(unsigned short *)&__AXAuxAVolume;
}

// 0x802C7830, size 0x8
int AXGetAuxBReturnVolume(void) {
    return *(unsigned short *)&__AXAuxBVolume;
}

// 0x802C7838, size 0x8
int AXGetAuxCReturnVolume(void) {
    return *(unsigned short *)&__AXAuxCVolume;
}

// 0x802C7840, size 0x18
void AXSetMasterVolume(unsigned short a0) {
    if (a0 > 32768) {
        a0 = 32768;
    }
    *(unsigned short *)&__AXMasterVolume = a0;
}

// 0x802C7858, size 0x8
void AXSetAuxAReturnVolume(int a0) {
    *(unsigned short *)&__AXAuxAVolume = a0;
}

// 0x802C7860, size 0x8
void AXSetAuxBReturnVolume(int a0) {
    *(unsigned short *)&__AXAuxBVolume = a0;
}

// 0x802C7868, size 0x8
void AXSetAuxCReturnVolume(int a0) {
    *(unsigned short *)&__AXAuxCVolume = a0;
}
