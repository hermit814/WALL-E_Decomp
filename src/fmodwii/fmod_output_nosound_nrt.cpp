// fmod_output_nosound_nrt.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATE(void *self, void *a1);
extern "C" int close__Q24FMOD17OutputNoSound_NRTFv(void *self);
extern "C" int getDriverCapsCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEiPUi(void *self, void *a1, int a2, unsigned int *a3);
extern "C" int getDriverCaps__Q24FMOD17OutputNoSound_NRTFiPUi(void *self, int a1, unsigned int *a2);
extern "C" int getDriverNameCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEiPci(void *a0, void *a1, int a2, char *a3, int a4);
extern "C" int getNumDriversCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEPi(void *self, void *a1, int *a2);
extern "C" void initCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, void *a1, int a2, unsigned int a3, int *a4, int a5, void *a6, int a7, int a8, void *a9);
extern "C" int init__Q24FMOD17OutputNoSound_NRTFiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, int a1, unsigned int a2, int *a3, int a4, void *a5, int a6, int a7, void *a8);
extern "C" int updateCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATE(void *self, void *a1);
extern "C" int update__Q24FMOD17OutputNoSound_NRTFv(void *self);
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int mix__Q24FMOD6OutputFPvUi(void *, void *, unsigned int);
extern "C" int nosoundoutput_nrt__4FMOD[];
#ifdef NON_MATCHING
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
#endif

// 0x80690040, size 0xBC, FMOD::OutputNoSound_NRT::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD17OutputNoSound_NRTFv(void) {
    memset(nosoundoutput_nrt__4FMOD, 0, 156);
    nosoundoutput_nrt__4FMOD[0] = (int)"FMOD NoSound Output - Non real-time";
    nosoundoutput_nrt__4FMOD[1] = 0x10100;
    nosoundoutput_nrt__4FMOD[2] = 0;
    nosoundoutput_nrt__4FMOD[3] = (int)getNumDriversCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEPi;
    nosoundoutput_nrt__4FMOD[4] = (int)getDriverNameCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEiPci;
    nosoundoutput_nrt__4FMOD[5] = (int)getDriverCapsCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEiPUi;
    nosoundoutput_nrt__4FMOD[6] = (int)initCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEiUiPiiP17FMOD_SOUND_FORMATiiPv;
    nosoundoutput_nrt__4FMOD[7] = (int)closeCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATE;
    nosoundoutput_nrt__4FMOD[8] = (int)updateCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATE;
    nosoundoutput_nrt__4FMOD[16] = 4;
    nosoundoutput_nrt__4FMOD[17] = 232;
    return (int)nosoundoutput_nrt__4FMOD;
}

// 0x80690100, size 0x14, FMOD::OutputNoSound_NRT::getDriverCaps
#pragma dont_inline on
extern "C" int getDriverCaps__Q24FMOD17OutputNoSound_NRTFiPUi(void *self, int a1, unsigned int *a2) {
    *a2 = *a2 | 252;
    return 0;
}
#pragma dont_inline reset

#ifdef NON_MATCHING
// 0x80690120, size 0x16C, FMOD::OutputNoSound_NRT::init. Compiles, but does not match the original code.
extern "C" int init__Q24FMOD17OutputNoSound_NRTFiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, int a1, unsigned int a2, int *a3, int a4, void *a5, int a6, int a7, void *a8) {
    unsigned int v2 = 0;
    gGlobal__4FMOD = *(int *)((char *)a0 + 0x10);
    int t1 = *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4ac);
    int t2 = *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc);
    *(int *)((char *)a0 + 0xe0) = a6;
    int tmp1;
    tmp1 = 0;
    getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t1, &tmp1);
    unsigned int v3;
    int v4;
    if (tmp1) {
        v3 = (unsigned int)(a6 * tmp1) >> 3;
        v2 = v3 * t2;
        v4 = 0;
    } else if (t1 != 6) {
        if (t1 != 7) {
            if (t1 != 8) {
                if (t1 != 9) {
                    if (t1 != 10) {
                        if (t1) {
                            v4 = 25;
                        } else {
                            v3 = 0;
                            v2 = v3 * t2;
                            v4 = 0;
                        }
                    } else {
                        v2 = a6;
                        v4 = 0;
                    }
                } else {
                    v2 = a6;
                    v4 = 0;
                }
            } else {
                v3 = (a6 + 27) / 28 * 448 / 28;
                v2 = v3 * t2;
                v4 = 0;
            }
        } else {
            v3 = ((unsigned int)(a6 + 63) >> 6) * 2304 >> 6;
            v2 = v3 * t2;
            v4 = 0;
        }
    } else {
        v3 = (a6 + 13) / 14 * 112 / 14;
        v2 = v3 * t2;
        v4 = 0;
    }
    if (v4) {
        return v4;
    }
    int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t4 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t3, v2, "fmod_output_nosound_nrt.cpp", 201, 0);
    *(int *)((char *)a0 + 0xe4) = t4;
    if (t4) {
        return 0;
    }
    return 42;
}
#endif

// 0x80690290, size 0x5C, FMOD::OutputNoSound_NRT::close
extern "C" int close__Q24FMOD17OutputNoSound_NRTFv(void *self) {
    if (*(int *)((char *)self + 0xe4)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xe4), "fmod_output_nosound_nrt.cpp", 233, 0);
        *(int *)((char *)self + 0xe4) = 0;
    }
    return 0;
}

// 0x806902F0, size 0x2C, FMOD::OutputNoSound_NRT::update
#pragma dont_inline on
extern "C" int update__Q24FMOD17OutputNoSound_NRTFv(void *self) {
    mix__Q24FMOD6OutputFPvUi(self, (void *)*(int *)((char *)self + 0xe4), *(int *)((char *)self + 0xe0));
    return 0;
}
#pragma dont_inline reset

// 0x80690320, size 0x10, FMOD::OutputNoSound_NRT::getNumDriversCallback
extern "C" int getNumDriversCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEPi(void *self, void *a1, int *a2) {
    *(int *)a1 = 1;
    return 0;
}

// 0x80690330, size 0x34, FMOD::OutputNoSound_NRT::getDriverNameCallback
extern "C" int getDriverNameCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEiPci(void *a0, void *a1, int a2, char *a3, int a4) {
    FMOD_strncpy((void *)a2, (void *)"NoSound Driver", (int)a3);
    return 0;
}

// 0x80690370, size 0x10, FMOD::OutputNoSound_NRT::getDriverCapsCallback
extern "C" int getDriverCapsCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEiPUi(void *self, void *a1, int a2, unsigned int *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getDriverCaps__Q24FMOD17OutputNoSound_NRTFiPUi(v1, (int)a1, (unsigned int *)a2);
}

// 0x80690380, size 0x34, FMOD::OutputNoSound_NRT::initCallback
extern "C" void initCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATEiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, void *a1, int a2, unsigned int a3, int *a4, int a5, void *a6, int a7, int a8, void *a9) {
    if (a0) {
        a0 = (void *)((char *)a0 + -0x18);
    }
    init__Q24FMOD17OutputNoSound_NRTFiUiPiiP17FMOD_SOUND_FORMATiiPv(a0, (int)a1, a2, (int *)a3, (int)a4, (void *)a5, (int)a6, a7, (void *)a8);
}

// 0x806903C0, size 0x10, FMOD::OutputNoSound_NRT::closeCallback
extern "C" int closeCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return close__Q24FMOD17OutputNoSound_NRTFv(v1);
}

// 0x806903D0, size 0x10, FMOD::OutputNoSound_NRT::updateCallback
extern "C" int updateCallback__Q24FMOD17OutputNoSound_NRTFP17FMOD_OUTPUT_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return update__Q24FMOD17OutputNoSound_NRTFv(v1);
}

// 0x806903E0, size 0xC, TODO: __sinit_\fmod_output_nosound_nrt_cpp
