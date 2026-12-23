// fmod_output_polled.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int FMOD_OS_Semaphore_Free__FP17FMOD_OS_SEMAPHORE(void *);
extern "C" void *__ct__Q24FMOD6OutputFv(void *);
extern "C" void *__ct__Q24FMOD6ThreadFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q24FMOD12OutputPolled[];
extern "C" int closeThread__Q24FMOD6ThreadFv(void *);
#ifdef NON_MATCHING
extern "C" int FMOD_OS_Semaphore_Create__FPP17FMOD_OS_SEMAPHORE(void **);
extern "C" int getDSPBufferSize__Q24FMOD7SystemIFPUiPi(FMOD::SystemI *, unsigned int *, int *);
extern "C" int getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi(FMOD::SystemI *, int *, void *, int *, int *, void *, int *);
extern "C" int initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi(void *, const char *, void *, void *, int, void *, int, bool, int);
#endif

// 0x8067D8F0, size 0x54, FMOD::OutputPolled::constructor
extern "C" void *__ct__Q24FMOD12OutputPolledFv(void *self) {
    __ct__Q24FMOD6OutputFv(self);
    __ct__Q24FMOD6ThreadFv(((char *)self + 0xe0));
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD12OutputPolled;
    *(int *)((char *)self + 0x200) = (int)(__vt__Q24FMOD12OutputPolled + 4);
    *(int *)((char *)self + 0x204) = 0;
    return self;
}

// 0x8067D950, size 0x348, TODO: threadFunc__Q24FMOD12OutputPolledFv
#ifdef NON_MATCHING
// 0x8067DCA0, size 0x1A4, FMOD::OutputPolled::start. Compiles, but does not match the original code.
extern "C" int start__Q24FMOD12OutputPolledFv(void *a0) {
    unsigned int tmp2;
    int tmp1;
    if (*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x14) & 0x400000) {
        *(unsigned char *)((char *)a0 + 0x208) = 1;
    }
    if (*(unsigned char *)((char *)a0 + 0x208)) {
        int t1 = initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi((void *)((char *)a0 + 0xe0), "FMOD mixer thread", 0, 0, 3, 0, 32768, true, 0);
        if (t1) {
            return t1;
        }
        int t2 = FMOD_OS_Semaphore_Create__FPP17FMOD_OS_SEMAPHORE((void **)((char *)a0 + 0x20c));
        if (t2) {
            return t2;
        }
    } else {
        int t3 = *(int *)((char *)a0 + 0x28);
        int t4 = getDSPBufferSize__Q24FMOD7SystemIFPUiPi((FMOD::SystemI *)t3, &tmp2, 0);
        if (t4) {
            return t4;
        }
        int t5 = *(int *)((char *)a0 + 0x28);
        int t6 = getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi((FMOD::SystemI *)t5, &tmp1, 0, 0, 0, 0, 0);
        if (t6) {
            return t6;
        }
        float t7 = 1000.0f * (float)tmp2 / (float)tmp1;
        float v4;
        if (t7 < 20.0f) {
            float t8 = t7 / 3.0f;
            float v3;
            if (t8 < 1.0f) {
                v3 = 1.0f;
            } else {
                v3 = t8;
            }
            v4 = v3;
        } else {
            v4 = 10.0f;
        }
        int t9 = initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi((void *)((char *)a0 + 0xe0), "FMOD mixer thread", 0, 0, 3, 0, 32768, false, tmp1 ^ 0x80000000);
        if (t9) {
            return t9;
        }
    }
    return 0;
}
#endif

// 0x8067DE50, size 0x5C, FMOD::OutputPolled::stop
extern "C" int stop__Q24FMOD12OutputPolledFv(void *a0) {
    int t1 = closeThread__Q24FMOD6ThreadFv((void *)((char *)a0 + 0xe0));
    if (t1) {
        return t1;
    }
    int t2 = *(int *)((char *)a0 + 0x20c);
    if (t2) {
        int t3 = FMOD_OS_Semaphore_Free__FP17FMOD_OS_SEMAPHORE((void *)t2);
        if (t3) {
            return t3;
        }
    }
    return 0;
}

// 0x8067DEB0, size 0x40, FMOD::OutputPolled::destructor
extern "C" void *__dt__Q24FMOD12OutputPolledFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x8067DEF0, size 0x8, TODO: @224@__dt__Q24FMOD12OutputPolledFv
// 0x8067DF00, size 0x8, TODO: @224@threadFunc__Q24FMOD12OutputPolledFv
