// AXAlloc.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void __AXRemoveFromStack(void *a0);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int __AXCallbackStack;
void __AXSetPBDefault(void *);
extern int __AXStackHead[];
extern int __AXStackTail[];
#ifdef NON_MATCHING
typedef struct xS64_a0ac { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; int x24; int x28; int x2c; int x30; int x34; int x38; int x3c; } xS64_a0ac;
#endif

// 0x802C6108, size 0x14
int __AXGetStackHead(int a0) {
    return __AXStackHead[a0];
}

// 0x802C611C, size 0xAC
void __AXServiceCallbackStack(void) {
    int t1 = __AXCallbackStack;
    if (t1) {
        __AXCallbackStack = *(int *)((char *)t1 + 0x8);
    }
    int v1 = t1;
    while (v1) {
        if (*(int *)((char *)v1 + 0xc)) {
            if (*(int *)((char *)v1 + 0x10)) {
                ((void (*)(int))*(int *)((char *)v1 + 0x10))(v1);
            }
            __AXRemoveFromStack((void *)v1);
            *(int *)v1 = __AXStackHead[0];
            __AXStackHead[0] = v1;
            *(int *)((char *)v1 + 0xc) = 0;
        }
        int t2 = __AXCallbackStack;
        if (t2) {
            __AXCallbackStack = *(int *)((char *)t2 + 0x8);
        }
        v1 = t2;
    }
}

#ifdef NON_MATCHING
// 0x802C61C8, size 0xB0. Compiles, but does not match the original code.
int __AXAllocInit(void) {
    __AXCallbackStack = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((xS64_a0ac *)__AXStackTail)[i].x0 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x0 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x4 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x4 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x8 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x8 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].xc = 0;
        ((xS64_a0ac *)__AXStackHead)[i].xc = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x10 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x10 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x14 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x14 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x18 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x18 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x1c = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x1c = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x20 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x20 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x24 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x24 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x28 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x28 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x2c = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x2c = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x30 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x30 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x34 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x34 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x38 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x38 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x3c = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x3c = 0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802C6278, size 0xB0. Compiles, but does not match the original code.
int __AXAllocQuit(void) {
    __AXCallbackStack = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((xS64_a0ac *)__AXStackTail)[i].x0 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x0 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x4 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x4 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x8 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x8 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].xc = 0;
        ((xS64_a0ac *)__AXStackHead)[i].xc = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x10 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x10 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x14 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x14 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x18 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x18 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x1c = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x1c = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x20 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x20 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x24 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x24 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x28 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x28 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x2c = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x2c = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x30 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x30 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x34 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x34 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x38 = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x38 = 0;
        ((xS64_a0ac *)__AXStackTail)[i].x3c = 0;
        ((xS64_a0ac *)__AXStackHead)[i].x3c = 0;
    }
    return 0;
}
#endif

// 0x802C6328, size 0x1C
void __AXPushFreeStack(int a0) {
    *(int *)a0 = __AXStackHead[0];
    __AXStackHead[0] = a0;
    *(int *)((char *)a0 + 0xc) = 0;
}

// 0x802C6344, size 0x10
void __AXPushCallbackStack(int a0) {
    *(int *)((char *)a0 + 0x8) = __AXCallbackStack;
    __AXCallbackStack = a0;
}

// 0x802C6354, size 0x84
void __AXRemoveFromStack(void *a0) {
    int t1 = *(int *)((char *)a0 + 0xc);
    int t2 = __AXStackHead[t1];
    int t3 = __AXStackTail[t1];
    if ((unsigned int)t2 == (unsigned int)t3) {
        __AXStackTail[t1] = 0;
        __AXStackHead[t1] = 0;
        return;
    }
    if ((unsigned int)a0 == (unsigned int)t2) {
        void *t4 = *(void **)a0;
        __AXStackHead[t1] = (int)t4;
        *(int *)((char *)t4 + 0x4) = 0;
        return;
    }
    if ((unsigned int)a0 == (unsigned int)t3) {
        void *t5 = *(void **)((char *)a0 + 0x4);
        __AXStackTail[t1] = (int)t5;
        *(int *)t5 = 0;
        return;
    }
    void *t6 = *(void **)((char *)a0 + 0x4);
    void *t7 = *(void **)a0;
    *(void **)t6 = t7;
    *(void **)((char *)t7 + 0x4) = t6;
}

// 0x802C63D8, size 0x7C
void AXFreeVoice(void *a0) {
    int t1 = OSDisableInterrupts();
    __AXRemoveFromStack(a0);
    if (*(unsigned short *)((char *)a0 + 0x38) == 1) {
        *(int *)((char *)a0 + 0x20) = 1;
    }
    __AXSetPBDefault(a0);
    *(int *)a0 = __AXStackHead[0];
    __AXStackHead[0] = (int)a0;
    *(int *)((char *)a0 + 0xc) = 0;
    OSRestoreInterrupts(t1);
}

#ifdef NON_MATCHING
// 0x802C6454, size 0x180. Compiles, but does not match the original code.
int AXAcquireVoice(int a0, int a1, int a2) {
    int t1 = OSDisableInterrupts();
    int v1 = __AXStackHead[0];
    if (v1) {
        __AXStackHead[0] = *(int *)v1;
    }
    if (!v1) {
        int *v2 = __AXStackTail;
        unsigned int i;
        int v3;
        for (i = 0; i < a0 - 1; i++) {
            v1 = 0;
            if ((__AXStackHead + 1)[i]) {
                if ((unsigned int)(__AXStackHead + 1)[i] == (unsigned int)(v2 + 1)[i]) {
                    (v2 + 1)[i] = 0;
                    v1 = (__AXStackHead + 1)[i];
                    (__AXStackHead + 1)[i] = 0;
                } else if ((v2 + 1)[i]) {
                    v3 = (v2 + 1)[i];
                    v2 = (int *)*(void **)((char *)(v2 + 1)[i] + 0x4);
                    v1 = v3;
                    (v2 + 1)[i] = (int)v2;
                    *v2 = 0;
                }
            }
            if (v1) {
                if (*(unsigned short *)((char *)v1 + 0x38) == 1) {
                    *(int *)((char *)v1 + 0x20) = 1;
                }
                if (!*(void (**)(int))((char *)v1 + 0x10)) {
                    break;
                }
                (*(void (**)(int))((char *)v1 + 0x10))(v1);
                break;
            }
        }
    }
    if (v1) {
        *(int *)v1 = __AXStackHead[a0];
        *(int *)((char *)v1 + 0x4) = 0;
        if (__AXStackHead[a0]) {
            *(int *)((char *)__AXStackHead[a0] + 0x4) = v1;
            __AXStackHead[a0] = v1;
        } else {
            __AXStackHead[a0] = v1;
            __AXStackTail[a0] = v1;
        }
        *(int *)((char *)v1 + 0xc) = a0;
        *(int *)((char *)v1 + 0x10) = a1;
        *(int *)((char *)v1 + 0x14) = a2;
        __AXSetPBDefault((void *)v1);
    }
    OSRestoreInterrupts(t1);
    return v1;
}
#endif
