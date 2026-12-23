// AXFXReverbStdExp.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int __InitParams(void *a0);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int __AllocDelayLine(void *);
void __BzeroDelayLines(void *);
extern int __EarlySizeTable[];
extern int __FilterSizeTable[];
void __FreeDelayLine(void *);
#ifdef NON_MATCHING
typedef struct xS16_65ea { char p0[8]; int x8; int xc; } xS16_65ea;
double pow(double, double);
#endif

// 0x802CB574, size 0x17C
int AXFXReverbStdExpInit(void *a0) {
    int *t2 = (int *)((char *)a0 + 0xb0);
    int t1 = OSDisableInterrupts();
    *t2 = 1;
    float *t5 = (float *)((char *)a0 - -184);
    if (*t5 < 0.0f) {
        int t3 = OSDisableInterrupts();
        *t2 |= 1;
        __FreeDelayLine(a0);
        OSRestoreInterrupts(t3);
        OSRestoreInterrupts(t1);
        return 0;
    }
    *(int *)((char *)a0 + 0x14) = __EarlySizeTable[7];
    *(int *)((char *)a0 + 0x30) = (unsigned int)(*t5 * 32000.0f);
    *(int *)((char *)a0 + 0x5c) = __FilterSizeTable[24];
    *(int *)((char *)a0 + 0x60) = __FilterSizeTable[25];
    *(int *)((char *)a0 + 0x94) = __FilterSizeTable[26];
    *(int *)((char *)a0 + 0x98) = __FilterSizeTable[27];
    int t4 = __AllocDelayLine(a0);
    if (!t4) {
        t4 = OSDisableInterrupts();
        *t2 |= 1;
        __FreeDelayLine(a0);
        OSRestoreInterrupts(t4);
        OSRestoreInterrupts(t1);
        return 0;
    }
    __BzeroDelayLines(a0);
    if (!__InitParams(a0)) {
        t4 = OSDisableInterrupts();
        *t2 |= 1;
        __FreeDelayLine(a0);
        OSRestoreInterrupts(t4);
        OSRestoreInterrupts(t1);
        return 0;
    } else {
        *t2 &= 0xfffffffe;
        OSRestoreInterrupts(t1);
        return 1;
    }
}

// 0x802CB6F0, size 0x54
void AXFXReverbStdExpShutdown(void *a0) {
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0xb0) = *(int *)((char *)a0 + 0xb0) | 1;
    __FreeDelayLine(a0);
    OSRestoreInterrupts(t1);
}

// 0x802CB744, size 0x36C, TODO: AXFXReverbStdExpCallback
// 0x802CBAB0, size 0x144, TODO: __AllocDelayLine
// 0x802CBBF4, size 0x100, TODO: __BzeroDelayLines
// 0x802CBCF4, size 0xF0, TODO: __FreeDelayLine
#ifdef NON_MATCHING
// 0x802CBDE4, size 0x2AC. Compiles, but does not match the original code.
int __InitParams(void *a0) {
    int t1 = *(int *)((char *)a0 + 0xb4);
    if ((unsigned int)t1 >= 8) {
        return 0;
    }
    if (*(float *)((char *)a0 + 0xbc) < 0.0f || *(float *)((char *)a0 + 0xbc) > *(float *)((char *)a0 + 0xb8)) {
        return 0;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0xc0) >= 6) {
        return 0;
    }
    if (*(float *)((char *)a0 + 0xc4) < 0.0f) {
        return 0;
    }
    if (*(float *)((char *)a0 + 0xc8) < 0.0f || *(float *)((char *)a0 + 0xc8) > 1.0f) {
        return 0;
    }
    if (*(float *)((char *)a0 + 0xcc) < 0.0f || *(float *)((char *)a0 + 0xcc) > 1.0f) {
        return 0;
    }
    if (*(float *)((char *)a0 + 0xd0) < 0.0f || *(float *)((char *)a0 + 0xd0) > 1.0f) {
        return 0;
    }
    if (*(float *)((char *)a0 + 0xd4) < 0.0f || *(float *)((char *)a0 + 0xd4) > 1.0f) {
        return 0;
    }
    if (*(float *)((char *)a0 + 0xe0) < 0.0f || *(float *)((char *)a0 + 0xe0) > 1.0f) {
        return 0;
    }
    if (*(float *)((char *)a0 + 0xe4) < 0.0f || *(float *)((char *)a0 + 0xe4) > 1.0f) {
        return 0;
    }
    *(int *)((char *)a0 + 0xc) = 0;
    *(int *)((char *)a0 + 0x10) = __EarlySizeTable[t1];
    if ((unsigned int)t1 <= 3) {
        *(float *)((char *)a0 + 0x18) = -0.33f;
    } else {
        *(float *)((char *)a0 + 0x18) = 0.33f;
    }
    float t2 = *(float *)((char *)a0 + 0xbc);
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x2c) = (unsigned int)(32000.0f * t2);
    unsigned int v1 = 0;
    void *v2 = a0;
    do {
        *(int *)((char *)v2 + 0x4c) = 0;
        int t3 = *(int *)((char *)__FilterSizeTable + (v1 * 4 + (*(int *)((char *)a0 + 0xc0) << 4)));
        *(int *)((char *)v2 + 0x54) = t3;
        float t4 = -3.0f * (float)t3 / (32000.0f * *(float *)((char *)a0 + 0xc4));
        unsigned int t5 = v1 + 1;
        *(float *)((char *)v2 + 0x64) = (float)pow(10.0, t4);
        v1 = t5;
        v2 = ((char *)v2 + 0x4);
    } while (v1 < 2);
    int t6 = *(int *)((char *)a0 + 0xc0);
    *(int *)((char *)a0 + 0x84) = 0;
    float t7 = *(float *)((char *)a0 + 0xcc);
    *(int *)((char *)a0 + 0x8c) = ((xS16_65ea *)__FilterSizeTable)[t6].x8;
    float t8 = 1.0f - t7;
    *(int *)((char *)a0 + 0x88) = 0;
    float t9 = *(float *)((char *)a0 + 0xc8);
    *(int *)((char *)a0 + 0x90) = ((xS16_65ea *)__FilterSizeTable)[t6].xc;
    *(float *)((char *)a0 + 0x9c) = t9;
    *(float *)((char *)a0 + 0xac) = t8;
    if (t8 > 0.95f) {
        *(float *)((char *)a0 + 0xac) = 0.95f;
    }
    *(float *)((char *)a0 + 0xa0) = 0.0f;
    *(float *)((char *)a0 + 0xa4) = 0.0f;
    *(float *)((char *)a0 + 0xa8) = 0.0f;
    return 1;
}
#endif
