// fmod_sample_revolution.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD6SampleFv(void *);
extern "C" int __vt__Q24FMOD16SampleRevolution[];
#ifdef NON_MATCHING
extern "C" void AXSetVoiceAdpcmLoop(void *, void *);
extern "C" void DCFlushRange(void *, unsigned long);
extern "C" int FMOD_OS_Time_Sleep__FUi(unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void release__Q24FMOD6SampleFb(void *, bool);
extern "C" int stopSound__Q24FMOD7SystemIFPQ24FMOD6SoundI(FMOD::SystemI *, void *);
#endif

// 0x806288C0, size 0x54, FMOD::SampleRevolution::constructor
extern "C" void *__ct__Q24FMOD16SampleRevolutionFv(void *self) {
    __ct__Q24FMOD6SampleFv(self);
    *(int *)((char *)self + 0x130) = (int)__vt__Q24FMOD16SampleRevolution;
    *(int *)((char *)self + 0x154) = 0;
    *(int *)((char *)self + 0x150) = 0;
    *(int *)((char *)self + 0x14c) = 0;
    *(unsigned char *)((char *)self + 0x158) = 1;
    return self;
}

#ifdef NON_MATCHING
// 0x80628920, size 0xD0, FMOD::SampleRevolution::release. Compiles, but does not match the original code.
extern "C" void release__Q24FMOD16SampleRevolutionFb(void *self, bool a1) {
    if (!!*(int *)((char *)self + 0xf4)) {
        while (*(int *)((char *)self + 0x10c) && *(int *)((char *)self + 0x10c) != 2) {
            FMOD_OS_Time_Sleep__FUi(2);
        }
        int t1 = *(int *)((char *)self + 0xf4);
        if (!stopSound__Q24FMOD7SystemIFPQ24FMOD6SoundI((FMOD::SystemI *)t1, self)) {
            if (*(int *)((char *)self + 0x144) && *(unsigned char *)((char *)self + 0x158)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x144), "fmod_sample_revolution.cpp", 84, 0);
                *(int *)((char *)self + 0x140) = 0;
                *(int *)((char *)self + 0x144) = 0;
            }
            release__Q24FMOD6SampleFb(self, a1);
        }
        return;
    }
    return;
}
#endif

#ifdef NON_MATCHING
// 0x806289F0, size 0x214, FMOD::SampleRevolution::lockInternal. Compiles, but does not match the original code.
extern "C" int lockInternal__Q24FMOD16SampleRevolutionFUiUiPPvPPvPUiPUi(void *a0, unsigned int a1, unsigned int a2, void **a3, void **a4, unsigned int *a5, unsigned int *a6) {
    int v5;
    if (*(int *)((char *)a0 + 0x24)) {
        v5 = *(int *)((char *)a0 + 0x24);
    } else {
        int v1 = *(int *)((char *)a0 + 0x10);
        int v2 = 0;
        int t1 = *(int *)((char *)a0 + 0x3c);
        switch (v1) {
        case 1: {
            v2 = 8;
            break;
        }
        case 2: {
            v2 = 16;
            break;
        }
        case 3: {
            v2 = 24;
            break;
        }
        case 4: {
            v2 = 32;
            break;
        }
        case 5: {
            v2 = 32;
            break;
        }
        case 6: {
            v2 = 0;
            break;
        }
        case 7: {
            v2 = 0;
            break;
        }
        case 9: {
            v2 = 0;
            break;
        }
        case 8: {
            v2 = 0;
            break;
        }
        case 10: {
            v2 = 0;
            break;
        }
        case 0: {
            v2 = 0;
            break;
        }
        }
        unsigned int v3;
        int v4;
        if (v2) {
            v3 = (unsigned int)(*(int *)((char *)a0 + 0x20) * v2) >> 3;
            v4 = 0;
            v5 = v3 * t1;
        } else if (v1 != 6) {
            if (v1 != 7) {
                if (v1 != 8) {
                    if (v1 != 9) {
                        if (v1 != 10) {
                            if (v1) {
                                v4 = 25;
                                v5 = *(int *)((char *)a0 + 0x20);
                            } else {
                                v3 = 0;
                                v4 = 0;
                                v5 = v3 * t1;
                            }
                        } else {
                            v4 = 0;
                            v5 = *(int *)((char *)a0 + 0x20);
                        }
                    } else {
                        v4 = 0;
                        v5 = *(int *)((char *)a0 + 0x20);
                    }
                } else {
                    v3 = (*(int *)((char *)a0 + 0x20) + 27) / 28 * 448 / 28;
                    v4 = 0;
                    v5 = v3 * t1;
                }
            } else {
                v3 = ((unsigned int)(*(int *)((char *)a0 + 0x20) + 63) >> 6) * 2304 >> 6;
                v4 = 0;
                v5 = v3 * t1;
            }
        } else {
            v3 = (*(int *)((char *)a0 + 0x20) + 13) / 14 * 112 / 14;
            v4 = 0;
            v5 = v3 * t1;
        }
        if (v4) {
            return v4;
        }
    }
    int t2 = *(int *)((char *)a0 + 0x140);
    if (!t2) {
        *a3 = 0;
        *a4 = 0;
        *a5 = 0;
        *a6 = 0;
        return 37;
    }
    if (a2 > v5) {
        a2 = v5;
    }
    if (a1 >= v5) {
        *a3 = 0;
        *a4 = 0;
        *a5 = 0;
        *a6 = 0;
        return 37;
    }
    if (a1 + a2 <= v5) {
        *a3 = (void *)(t2 + a1);
        *a5 = a2;
        *a4 = 0;
        *a6 = 0;
    } else {
        *a3 = (void *)(t2 + a1);
        *a5 = v5 - a1;
        *a4 = (void *)t2;
        *a6 = a2 - (v5 - a1);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80628C10, size 0xBC, FMOD::SampleRevolution::unlockInternal. Compiles, but does not match the original code.
extern "C" int unlockInternal__Q24FMOD16SampleRevolutionFPvPvUiUi(void *a0, void *a1, void *a2, unsigned int a3, unsigned int a4) {
    int tmp1[3];
    if ((int)a3 && a1) {
        DCFlushRange(a1, a3);
    }
    if ((int)a4 && a2) {
        DCFlushRange(a2, a4);
    }
    if (*(void **)((char *)a0 + 0x154) && !*(int *)((char *)a0 + 0x150) && *(int *)((char *)a0 + 0x10) == 6) {
        *(unsigned short *)tmp1 = *(unsigned char *)*(void **)((char *)a0 + 0x140);
        *(unsigned short *)((char *)tmp1 + 0x2) = 0;
        *(unsigned short *)((char *)tmp1 + 0x4) = 0;
        AXSetVoiceAdpcmLoop((void *)*(int *)((char *)*(void **)((char *)a0 + 0x154) + 0xa8), tmp1);
    }
    return 0;
}
#endif

// 0x80628CD0, size 0x20, FMOD::SampleRevolution::setBufferData
extern "C" int setBufferData__Q24FMOD16SampleRevolutionFPv(void *a0, void *a1) {
    *(void **)((char *)a0 + 0x140) = a1;
    int v1 = 0;
    *(unsigned char *)((char *)a0 + 0x158) = v1;
    if ((unsigned int)a1 & 7) {
        v1 = 34;
    }
    return v1;
}
