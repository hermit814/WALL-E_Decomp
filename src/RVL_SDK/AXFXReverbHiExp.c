// AXFXReverbHiExp.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
int __AllocDelayLine(void *a0);
void __BzeroDelayLines(void *a0);
void __FreeDelayLine(void *a0);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int __EarlySizeTable[];
extern int __FilterSizeTable[];
int __InitParams(void *);
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE8 { char b[8]; } xE8;
extern int __AXFXAlloc;
extern int __AXFXFree;
void *memset(void *, int, unsigned long);
#endif

// 0x802C9870, size 0x19C
bool AXFXReverbHiExpInit(void *a0) {
    int t1 = OSDisableInterrupts();
    float t2 = *(float *)((char *)a0 + 0x114);
    *(int *)((char *)a0 + 0x10c) = 1;
    bool v3;
    if (t2 < 0.0f) {
        int t3 = OSDisableInterrupts();
        *(int *)((char *)a0 + 0x10c) = *(int *)((char *)a0 + 0x10c) | 1;
        __FreeDelayLine(a0);
        OSRestoreInterrupts(t3);
        OSRestoreInterrupts(t1);
        v3 = false;
    } else {
        float t4 = 32000.0f * t2;
        *(int *)((char *)a0 + 0x1c) = __EarlySizeTable[23];
        *(int *)((char *)a0 + 0x40) = (unsigned int)t4;
        *(int *)((char *)a0 + 0x80) = __FilterSizeTable[48];
        *(int *)((char *)a0 + 0x84) = __FilterSizeTable[49];
        *(int *)((char *)a0 + 0x88) = __FilterSizeTable[50];
        *(int *)((char *)a0 + 0xc0) = __FilterSizeTable[51];
        *(int *)((char *)a0 + 0xc4) = __FilterSizeTable[52];
        *(int *)((char *)a0 + 0xec) = __FilterSizeTable[53];
        *(int *)((char *)a0 + 0xf0) = __FilterSizeTable[54];
        *(int *)((char *)a0 + 0xf4) = __FilterSizeTable[55];
        bool v2;
        if (!__AllocDelayLine(a0)) {
            int t5 = OSDisableInterrupts();
            *(int *)((char *)a0 + 0x10c) = *(int *)((char *)a0 + 0x10c) | 1;
            __FreeDelayLine(a0);
            OSRestoreInterrupts(t5);
            OSRestoreInterrupts(t1);
            v2 = false;
        } else {
            __BzeroDelayLines(a0);
            bool v1;
            if (!__InitParams(a0)) {
                int t6 = OSDisableInterrupts();
                *(int *)((char *)a0 + 0x10c) = *(int *)((char *)a0 + 0x10c) | 1;
                __FreeDelayLine(a0);
                OSRestoreInterrupts(t6);
                OSRestoreInterrupts(t1);
                v1 = false;
            } else {
                *(int *)((char *)a0 + 0x10c) = *(int *)((char *)a0 + 0x10c) & 0xfffffffe;
                OSRestoreInterrupts(t1);
                v1 = true;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    return v3;
}

// 0x802C9A0C, size 0x54
void AXFXReverbHiExpShutdown(void *a0) {
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0x10c) = *(int *)((char *)a0 + 0x10c) | 1;
    __FreeDelayLine(a0);
    OSRestoreInterrupts(t1);
}

// 0x802C9A60, size 0x51C, TODO: AXFXReverbHiExpCallback
#ifdef NON_MATCHING
// 0x802CBAB0, size 0x174. Compiles, but does not match the original code.
int __AllocDelayLine(void *a0) {
    unsigned int v1 = 0;
    void *v2 = a0;
    void *v3 = a0;
    do {
        int t1 = *(int *)((char *)a0 + 0x14) << 2;
        int t2 = ((int (*)(int))__AXFXAlloc)(t1);
        *(int *)v3 = t2;
        if (!t2) {
            return 0;
        } else {
            if (*(int *)((char *)a0 + 0x30)) {
                int t3 = *(int *)((char *)a0 + 0x30) << 2;
                int t4 = ((int (*)(int))__AXFXAlloc)(t3);
                *(int *)((char *)v3 + 0x1c) = t4;
                if (!t4) {
                    return 0;
                } else {
                    unsigned int v4 = 0;
                    void *v5 = a0;
                    void *v6 = v2;
                    do {
                        int t5 = *(int *)((char *)v5 + 0x5c) << 2;
                        int t6 = ((int (*)(int))__AXFXAlloc)(t5);
                        *(int *)((char *)v6 + 0x34) = t6;
                        if (!t6) {
                            return 0;
                        }
                        v4 = v4 + 1;
                        v5 = ((char *)v5 + 0x4);
                        v6 = ((char *)v6 + 0x4);
                    } while (v4 < 2);
                    unsigned int v7 = 0;
                    void *v8 = v2;
                    void *v9 = a0;
                    do {
                        int t8 = *(int *)((char *)v9 + 0x94) << 2;
                        int t9 = ((int (*)(int))__AXFXAlloc)(t8);
                        *(int *)((char *)v8 + 0x6c) = t9;
                        if (!t9) {
                            return 0;
                        }
                        v7 = v7 + 1;
                        v8 = ((char *)v8 + 0x4);
                        v9 = ((char *)v9 + 0x4);
                    } while (v7 < 2);
                }
            } else {
                *(int *)((char *)v3 + 0x1c) = 0;
                unsigned int v10 = 0;
                void *v11 = a0;
                void *v12 = v2;
                do {
                    int t11 = *(int *)((char *)v11 + 0x5c) << 2;
                    int t12 = ((int (*)(int))__AXFXAlloc)(t11);
                    *(int *)((char *)v12 + 0x34) = t12;
                    if (!t12) {
                        return 0;
                    }
                    v10 = v10 + 1;
                    v11 = ((char *)v11 + 0x4);
                    v12 = ((char *)v12 + 0x4);
                } while (v10 < 2);
                unsigned int v13 = 0;
                void *v14 = v2;
                void *v15 = a0;
                do {
                    int t14 = *(int *)((char *)v15 + 0x94) << 2;
                    int t15 = ((int (*)(int))__AXFXAlloc)(t14);
                    *(int *)((char *)v14 + 0x6c) = t15;
                    if (!t15) {
                        return 0;
                    }
                    v13 = v13 + 1;
                    v14 = ((char *)v14 + 0x4);
                    v15 = ((char *)v15 + 0x4);
                } while (v13 < 2);
            }
        }
        v1 = v1 + 1;
        v2 = ((char *)v2 + 0x8);
        v3 = ((char *)v3 + 0x4);
    } while (v1 < 3);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802CBBF4, size 0x124. Compiles, but does not match the original code.
void __BzeroDelayLines(void *a0) {
    for (unsigned int v1 = 0; v1 < 3; v1++) {
        if (((int *)a0)[v1]) {
            memset((void *)((int *)a0)[v1], 0, *(int *)((char *)a0 + 0x14) << 2);
        }
        if (*(int *)((char *)&((xE4 *)a0)[v1] + 0x1c)) {
            memset((void *)*(int *)((char *)&((xE4 *)a0)[v1] + 0x1c), 0, *(int *)((char *)a0 + 0x30) << 2);
        }
        for (unsigned int v2 = 0; v2 < 2; v2++) {
            if (*(int *)((char *)&((xE4 *)((char *)&((xE8 *)a0)[v1]))[v2] + 0x34)) {
                memset((void *)*(int *)((char *)&((xE4 *)((char *)&((xE8 *)a0)[v1]))[v2] + 0x34), 0, *(int *)((char *)&((xE4 *)a0)[v2] + 0x5c) << 2);
            }
        }
        for (unsigned int v3 = 0; v3 < 2; v3++) {
            if (*(int *)((char *)&((xE4 *)((char *)&((xE8 *)a0)[v1]))[v3] + 0x6c)) {
                memset((void *)*(int *)((char *)&((xE4 *)((char *)&((xE8 *)a0)[v1]))[v3] + 0x6c), 0, *(int *)((char *)&((xE4 *)a0)[v3] + 0x94) << 2);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802CBCF4, size 0x114. Compiles, but does not match the original code.
void __FreeDelayLine(void *a0) {
    unsigned int v1 = 0;
    void *v2 = a0;
    void *v3 = a0;
    do {
        if (*(int *)v3) {
            ((void (*)())__AXFXFree)();
            *(int *)v3 = 0;
        }
        if (*(int *)((char *)v3 + 0x1c)) {
            ((void (*)())__AXFXFree)();
            *(int *)((char *)v3 + 0x1c) = 0;
        }
        unsigned int v4 = 0;
        void *v5 = v2;
        do {
            if (*(int *)((char *)v5 + 0x34)) {
                ((void (*)())__AXFXFree)();
                *(int *)((char *)v5 + 0x34) = 0;
            }
            v4 = v4 + 1;
            v5 = ((char *)v5 + 0x4);
        } while (v4 < 2);
        unsigned int v6 = 0;
        void *v7 = v2;
        do {
            if (*(int *)((char *)v7 + 0x6c)) {
                ((void (*)())__AXFXFree)();
                *(int *)((char *)v7 + 0x6c) = 0;
            }
            v6 = v6 + 1;
            v7 = ((char *)v7 + 0x4);
        } while (v6 < 2);
        v1 = v1 + 1;
        v2 = ((char *)v2 + 0x8);
        v3 = ((char *)v3 + 0x4);
    } while (v1 < 3);
}
#endif

// 0x802CBDE4, size 0x324, TODO: __InitParams
