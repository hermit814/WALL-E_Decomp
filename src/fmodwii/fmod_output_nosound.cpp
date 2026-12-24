// fmod_output_nosound.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATE(void *self, void *a1);
extern "C" int close__Q24FMOD13OutputNoSoundFv(void *self);
extern "C" int getDriverCapsCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEiPUi(void *self, void *a1, int a2, unsigned int *a3);
extern "C" int getDriverCaps__Q24FMOD13OutputNoSoundFiPUi(void *self, int a1, unsigned int *a2);
extern "C" int getDriverNameCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEiPci(void *a0, void *a1, int a2, char *a3, int a4);
extern "C" int getNumDriversCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEPi(void *self, void *a1, int *a2);
extern "C" int getPositionCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEPUi(void *self, void *a1, unsigned int *a2);
extern "C" int getPosition__Q24FMOD13OutputNoSoundFPUi(void *self, unsigned int *a1);
extern "C" void initCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, void *a1, int a2, unsigned int a3, int *a4, int a5, void *a6, int a7, int a8, void *a9);
extern "C" void init__Q24FMOD13OutputNoSoundFiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, int a1, unsigned int a2, int *a3, int a4, void *a5, int a6, int a7, void *a8);
extern "C" int lockCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEUiUiPPvPPvPUiPUi(void *self, void *a1, unsigned int a2, unsigned int a3, void **a4, void **a5, unsigned int *a6, unsigned int *a7);
extern "C" int lock__Q24FMOD13OutputNoSoundFUiUiPPvPPvPUiPUi(void *self, unsigned int a1, unsigned int a2, void **a3, void **a4, unsigned int *a5, unsigned int *a6);
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int nosoundoutput__4FMOD[];
#ifdef NON_MATCHING
extern "C" int FMOD_OS_Time_GetMs__FPUi(unsigned int *);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
#endif

// 0x8068FBB0, size 0xC8, FMOD::OutputNoSound::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD13OutputNoSoundFv(void) {
    memset(nosoundoutput__4FMOD, 0, 156);
    nosoundoutput__4FMOD[0] = (int)"FMOD NoSound Output";
    nosoundoutput__4FMOD[1] = 0x10100;
    nosoundoutput__4FMOD[2] = 1;
    nosoundoutput__4FMOD[3] = (int)getNumDriversCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEPi;
    nosoundoutput__4FMOD[4] = (int)getDriverNameCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEiPci;
    nosoundoutput__4FMOD[5] = (int)getDriverCapsCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEiPUi;
    nosoundoutput__4FMOD[6] = (int)initCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEiUiPiiP17FMOD_SOUND_FORMATiiPv;
    nosoundoutput__4FMOD[7] = (int)closeCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATE;
    nosoundoutput__4FMOD[10] = (int)getPositionCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEPUi;
    nosoundoutput__4FMOD[11] = (int)lockCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEUiUiPPvPPvPUiPUi;
    nosoundoutput__4FMOD[16] = 2;
    17[nosoundoutput__4FMOD] = 536;
    return (int)nosoundoutput__4FMOD;
}

// 0x8068FC80, size 0x14, FMOD::OutputNoSound::getDriverCaps
#pragma dont_inline on
extern "C" int getDriverCaps__Q24FMOD13OutputNoSoundFiPUi(void *self, int a1, unsigned int *a2) {
    *a2 = *a2 | 252;
    return 0;
}
#pragma dont_inline reset

#ifdef NON_MATCHING
// 0x8068FCA0, size 0x168, FMOD::OutputNoSound::init. Compiles, but does not match the original code.
extern "C" void init__Q24FMOD13OutputNoSoundFiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, int a1, unsigned int a2, int *a3, int a4, void *a5, int a6, int a7, void *a8) {
    gGlobal__4FMOD = *(int *)((char *)a0 + 0x10);
    int t1 = *(int *)a5;
    int tmp1;
    tmp1 = 0;
    getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t1, &tmp1);
    if (tmp1) {
        *(int *)((char *)a0 + 0x210) = (unsigned int)(a6 * a7 * tmp1) >> 3;
        *(int *)((char *)a0 + 0x210) *= a4;
    } else {
        switch (t1) {
        case 6: {
            *(int *)((char *)a0 + 0x210) = (a6 * a7 + 13) / 14 * 112 / 14;
            int t2 = *(int *)((char *)a0 + 0x210);
            *(int *)((char *)a0 + 0x210) *= a4;
            break;
        }
        case 7: {
            *(int *)((char *)a0 + 0x210) = ((unsigned int)(a6 * a7 + 63) >> 6) * 2304 >> 6;
            int t3 = *(int *)((char *)a0 + 0x210);
            *(int *)((char *)a0 + 0x210) *= a4;
            break;
        }
        case 8: {
            *(int *)((char *)a0 + 0x210) = (a6 * a7 + 27) / 28 * 448 / 28;
            int t4 = *(int *)((char *)a0 + 0x210);
            *(int *)((char *)a0 + 0x210) *= a4;
            break;
        }
        case 9:
            *(int *)((char *)a0 + 0x210) = a6 * a7;
            break;
        case 10:
            *(int *)((char *)a0 + 0x210) = a6 * a7;
            break;
        case 0: {
            *(int *)((char *)a0 + 0x210) = 0;
            int t5 = *(int *)((char *)a0 + 0x210);
            *(int *)((char *)a0 + 0x210) *= a4;
            break;
        }
        }
    }
    int t6 = *(int *)((char *)a0 + 0x210);
    int t7 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t8 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t7, t6, "fmod_output_nosound.cpp", 185, 0);
    *(int *)((char *)a0 + 0x214) = t8;
    int v2 = 42;
    if (t8) {
        v2 = 0;
    }
}
#endif

// 0x8068FE10, size 0x5C, FMOD::OutputNoSound::close
extern "C" int close__Q24FMOD13OutputNoSoundFv(void *self) {
    if (*(int *)((char *)self + 0x214)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x214), "fmod_output_nosound.cpp", 219, 0);
    }
    *(int *)((char *)self + 0x214) = 0;
    return 0;
}

#ifdef NON_MATCHING
// 0x8068FE70, size 0x68, FMOD::OutputNoSound::getPosition. Compiles, but does not match the original code.
extern "C" int getPosition__Q24FMOD13OutputNoSoundFPUi(void *self, unsigned int *a1) {
    unsigned int tmp1;
    tmp1 = 0;
    int t1 = *(int *)((char *)*(void **)((char *)self + 0x28) + 0x4b0);
    FMOD_OS_Time_GetMs__FPUi(&tmp1);
    *a1 = tmp1 * t1 / 1000;
    return 0;
}
#endif

// 0x8068FEE0, size 0x74, FMOD::OutputNoSound::lock
extern "C" int lock__Q24FMOD13OutputNoSoundFUiUiPPvPPvPUiPUi(void *self, unsigned int a1, unsigned int a2, void **a3, void **a4, unsigned int *a5, unsigned int *a6) {
    unsigned int t1 = a1 % *(int *)((char *)self + 0x210);
    if (t1 + a2 > *(int *)((char *)self + 0x210)) {
        *a3 = (void *)(*(int *)((char *)self + 0x214) + t1);
        *a4 = (void *)*(int *)((char *)self + 0x214);
        *a5 = *(int *)((char *)self + 0x210) - t1;
        *a6 = a2 - (*(int *)((char *)self + 0x210) - t1);
    } else {
        *a3 = (void *)(*(int *)((char *)self + 0x214) + t1);
        *a4 = 0;
        *a5 = a2;
        *a6 = 0;
    }
    return 0;
}

// 0x8068FF60, size 0x10, FMOD::OutputNoSound::getNumDriversCallback
extern "C" int getNumDriversCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEPi(void *self, void *a1, int *a2) {
    *(int *)a1 = 1;
    return 0;
}

// 0x8068FF70, size 0x34, FMOD::OutputNoSound::getDriverNameCallback
extern "C" int getDriverNameCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEiPci(void *a0, void *a1, int a2, char *a3, int a4) {
    FMOD_strncpy((void *)a2, (void *)"NoSound Driver", (int)a3);
    return 0;
}

// 0x8068FFB0, size 0x10, FMOD::OutputNoSound::getDriverCapsCallback
extern "C" int getDriverCapsCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEiPUi(void *self, void *a1, int a2, unsigned int *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getDriverCaps__Q24FMOD13OutputNoSoundFiPUi(v1, (int)a1, (unsigned int *)a2);
}

// 0x8068FFC0, size 0x34, FMOD::OutputNoSound::initCallback
extern "C" void initCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, void *a1, int a2, unsigned int a3, int *a4, int a5, void *a6, int a7, int a8, void *a9) {
    if (a0) {
        a0 = (void *)((char *)a0 + -0x18);
    }
    init__Q24FMOD13OutputNoSoundFiUiPiiP17FMOD_SOUND_FORMATiiPv(a0, (int)a1, a2, (int *)a3, (int)a4, (void *)a5, (int)a6, a7, (void *)a8);
}

// 0x80690000, size 0x10, FMOD::OutputNoSound::closeCallback
extern "C" int closeCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return close__Q24FMOD13OutputNoSoundFv(v1);
}

// 0x80690010, size 0x10, FMOD::OutputNoSound::getPositionCallback
extern "C" int getPositionCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEPUi(void *self, void *a1, unsigned int *a2) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getPosition__Q24FMOD13OutputNoSoundFPUi(v1, (unsigned int *)a1);
}

// 0x80690020, size 0x10, FMOD::OutputNoSound::lockCallback
extern "C" int lockCallback__Q24FMOD13OutputNoSoundFP17FMOD_OUTPUT_STATEUiUiPPvPPvPUiPUi(void *self, void *a1, unsigned int a2, unsigned int a3, void **a4, void **a5, unsigned int *a6, unsigned int *a7) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return lock__Q24FMOD13OutputNoSoundFUiUiPPvPPvPUiPUi(v1, (unsigned int)a1, a2, (void **)a3, a4, (unsigned int *)a5, a6);
}

// 0x80690030, size 0xC, TODO: __sinit_\fmod_output_nosound_cpp
