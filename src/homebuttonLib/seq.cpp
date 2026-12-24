// seq.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __HBMSEQReadHeader__FP15_HBMSEQSEQUENCEPUc(void *a1, unsigned char *a2);
extern "C" void HBMSYNInitSynth(void *, void *, int, int);
extern "C" void HBMSYNQuitSynth(void *);
extern "C" void HBMSYNSetMasterVolume(void *, int);
extern "C" int OSDisableInterrupts(void);
extern "C" int OSRestoreInterrupts(int);
extern "C" int __HBMSEQSequenceList[];
#ifdef NON_MATCHING
extern "C" void HBMSEQSetState(void *a0, int a1);
typedef struct xE40 { char b[40]; } xE40;
typedef struct xS40_cb4d { char p0[4]; void *x4; char p8[4]; void *xc; char p10[8]; int x18; int x1c; int x20; int x24; } xS40_cb4d;
extern "C" void HBMSYNMidiInput(void *, void *);
extern "C" void __HBMSEQInitTracks__FP15_HBMSEQSEQUENCEPUci(void *, unsigned char *, int);
extern "C" void __HBMSEQRunEvent__FP11HBMSYNSYNTHP12_HBMSEQTRACK(void *, void *);
extern "C" int __init;
#endif

// 0x80607BE8, size 0x2E4, TODO: __HBMSEQRunEvent__FP11HBMSYNSYNTHP12_HBMSEQTRACK
// 0x80607ECC, size 0x11C, TODO: __HBMSEQInitTracks__FP15_HBMSEQSEQUENCEPUci
#ifdef NON_MATCHING
// 0x80607FE8, size 0x8C, __HBMSEQReadHeader. Compiles, but does not match the original code.
extern "C" void __HBMSEQReadHeader__FP15_HBMSEQSEQUENCEPUc(void *a1, unsigned char *a2) {
    unsigned short t1 = *(unsigned short *)((char *)a2 + 0x8);
    int t2 = *(int *)((char *)a2 + 0x4);
    unsigned short t3 = *(unsigned short *)((char *)a2 + 0xa);
    *(unsigned short *)((char *)a1 + 0x8) = t3;
    *(unsigned short *)((char *)a1 + 0xa) = *(short *)((char *)a2 + 0xc);
    if ((int)t1 != 1) {
        if ((int)t1 < 1) {
            if (t1 >= 0) {
                *(unsigned short *)((char *)a1 + 0x8) = 1;
                __HBMSEQInitTracks__FP15_HBMSEQSEQUENCEPUci(a1, &(a2 + 14)[t2] + -6, 1);
            }
        }
    } else {
        __HBMSEQInitTracks__FP15_HBMSEQSEQUENCEPUci(a1, &(a2 + 14)[t2] + -6, t3);
    }
    *(int *)((char *)a1 + 0xc) = *(unsigned short *)((char *)a1 + 0x8);
}
#endif

#ifdef NON_MATCHING
// 0x80608074, size 0x28. Compiles, but does not match the original code.
extern "C" void HBMSEQInit(void) {
    if (__init) {
        return;
    }
    __init = 1;
    __HBMSEQSequenceList[0] = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8060809C, size 0x18. Compiles, but does not match the original code.
extern "C" void HBMSEQQuit(void) {
    __HBMSEQSequenceList[0] = 0;
    __init = 0;
}
#endif

#ifdef NON_MATCHING
// 0x806080B4, size 0x184. Compiles, but does not match the original code.
extern "C" void HBMSEQRunAudioFrame(void) {
    void *v1 = (void *)(__HBMSEQSequenceList[0]);
    if (!__init) {
        return;
    }
    while (v1) {
        if ((unsigned int)(*(int *)((char *)v1 + 0x4) - 1) <= 1) {
            int v3 = (int)v1 + 9244;
            for (unsigned int v2 = 0; v2 < *(unsigned short *)((char *)v1 + 0x8); v2++) {
                if ((unsigned int)(*(int *)((char *)v3 + 0x24) - 1) <= 1) {
                    unsigned int v4 = *(int *)((char *)v3 + 0x1c);
                    if ((unsigned int)*(int *)((char *)v3 + 0x20) > v4) {
                        *(int *)((char *)v3 + 0x20) -= v4;
                    } else {
                        while (v4 >= *(int *)((char *)v3 + 0x20)) {
                            v4 -= *(int *)((char *)v3 + 0x20);
                            __HBMSEQRunEvent__FP11HBMSYNSYNTHP12_HBMSEQTRACK((void *)((int)v1 + 20), (void *)v3);
                            if (!*(int *)((char *)v3 + 0x24)) {
                                break;
                            }
                            unsigned char v5 = *(unsigned char *)*(void **)((char *)v3 + 0xc);
                            int v6 = v5 & 127;
                            unsigned char v7 = v5;
                            while (v7 & 128) {
                                void *t1 = *(void **)((char *)v3 + 0xc);
                                *(void **)((char *)v3 + 0xc) = (void *)((char *)t1 + 0x1);
                                v5 = *(unsigned char *)((char *)t1 + 0x1);
                                v6 = (v6 << 7) + (v5 & 127);
                                v7 = v5;
                            }
                            (*(int *)((char *)v3 + 0xc))++;
                            *(int *)((char *)v3 + 0x20) = v6 << 16;
                        }
                        *(int *)((char *)v3 + 0x20) -= v4;
                    }
                }
                v3 += 40;
            }
        }
        if (*(int *)((char *)v1 + 0x10)) {
            if ((unsigned int)*(int *)((char *)v1 + 0x4) == 2) {
                HBMSEQSetState((void *)v1, 0);
                HBMSEQSetState((void *)v1, 2);
            } else {
                HBMSEQSetState((void *)v1, 0);
            }
        }
        v1 = (void *)((int)*(void **)(int)v1);
    }
}
#endif

// 0x80608238, size 0x90
extern "C" void HBMSEQAddSequence(void *a0, int a1, int a2, int a3, int a4) {
    HBMSYNInitSynth(((char *)a0 + 0x14), (void *)a2, a3, a4);
    *(int *)((char *)a0 + 0x4) = 0;
    __HBMSEQReadHeader__FP15_HBMSEQSEQUENCEPUc(a0, (unsigned char *)a1);
    int t1 = OSDisableInterrupts();
    if (__HBMSEQSequenceList[0]) {
        *(int *)a0 = __HBMSEQSequenceList[0];
    } else {
        *(int *)a0 = 0;
    }
    __HBMSEQSequenceList[0] = (int)a0;
    OSRestoreInterrupts(t1);
}

// 0x806082C8, size 0x98
static inline void HBMSEQRemoveSequence_inl1(int t4) {
    int t2 = __HBMSEQSequenceList[0];
    __HBMSEQSequenceList[0] = 0;
    unsigned int v1 = t2;
    while (v1) {
        void *t3 = *(void **)v1;
        if (v1 != t4) {
            t2 = OSDisableInterrupts();
            if (__HBMSEQSequenceList[0]) {
                *(int *)v1 = __HBMSEQSequenceList[0];
            } else {
                *(int *)v1 = 0;
            }
            __HBMSEQSequenceList[0] = v1;
            OSRestoreInterrupts(t2);
        }
        v1 = (unsigned int)t3;
    }
}
extern "C" void HBMSEQRemoveSequence(int a0) {
    int t1 = OSDisableInterrupts();
    HBMSEQRemoveSequence_inl1(a0);
    OSRestoreInterrupts(t1);
    HBMSYNQuitSynth((void *)(a0 + 20));
}

#ifdef NON_MATCHING
// 0x80608360, size 0x138. Compiles, but does not match the original code.
extern "C" void HBMSEQSetState(void *a0, int a1) {
    int tmp1;
    switch (a1) {
    case 1:
    case 2: {
        if (!*(int *)((char *)a0 + 0x4)) {
            int t1 = OSDisableInterrupts();
            for (int v2 = 0; v2 < *(unsigned short *)((char *)a0 + 0x8); v2++) {
                void *t2 = ((xS40_cb4d *)((char *)a0 + 0x241c))[v2].x4;
                ((xS40_cb4d *)((char *)a0 + 0x241c))[v2].xc = t2;
                ((xS40_cb4d *)((char *)a0 + 0x241c))[v2].x1c = ((xS40_cb4d *)((char *)a0 + 0x241c))[v2].x18;
                unsigned char v3 = *(unsigned char *)t2;
                int v4 = v3 & 127;
                while (v3 & 128) {
                    void *t3 = ((xS40_cb4d *)((char *)a0 + 0x241c))[v2].xc;
                    ((xS40_cb4d *)((char *)a0 + 0x241c))[v2].xc = (void *)((char *)t3 + 0x1);
                    v3 = *(unsigned char *)((char *)t3 + 0x1);
                    v4 = (v4 << 7) + (v3 & 127);
                }
                *(int *)((char *)&((xE40 *)((char *)a0 + 0x241c))[v2] + 0xc) = *(int *)((char *)&((xE40 *)((char *)a0 + 0x241c))[v2] + 0xc) + 1;
                ((xS40_cb4d *)((char *)a0 + 0x241c))[v2].x20 = v4 << 16;
                ((xS40_cb4d *)((char *)a0 + 0x241c))[v2].x24 = 1;
            }
            *(int *)((char *)a0 + 0xc) = *(unsigned short *)((char *)a0 + 0x8);
            OSRestoreInterrupts(t1);
        }
        *(int *)((char *)a0 + 0x10) = 0;
        break;
    }
    case 0:
    case 3: {
        for (int v5 = 0; v5 < 16; v5++) {
            int t4 = OSDisableInterrupts();
            *((unsigned char *)&tmp1) = v5 | 176;
            *(unsigned char *)((char *)&tmp1 + 0x1) = 123;
            *(unsigned char *)((char *)&tmp1 + 0x2) = 0;
            HBMSYNMidiInput((void *)((char *)a0 + 0x14), &tmp1);
            OSRestoreInterrupts(t4);
        }
        break;
    }
    }
    *(int *)((char *)a0 + 0x4) = a1;
}
#endif

// 0x80608498, size 0x8
extern "C" int HBMSEQGetState(int a0) {
    return *(int *)((char *)a0 + 0x4);
}

// 0x806084A0, size 0x8
extern "C" void HBMSEQSetVolume(int a0, int a1) {
    HBMSYNSetMasterVolume((void *)(a0 + 20), a1);
}
