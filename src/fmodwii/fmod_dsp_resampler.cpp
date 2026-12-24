// fmod_dsp_resampler.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD4DSPIFv(void *);
extern "C" int __vt__Q24FMOD12DSPResampler[];
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int release__Q24FMOD4DSPIFb(void *, bool);
extern "C" int setPosition__Q24FMOD4DSPIFUib(void *, unsigned int, bool);
#ifdef NON_MATCHING
extern "C" int alloc__Q24FMOD4DSPIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *, void *);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(unsigned int, unsigned int *, int, int);
extern "C" int getDSPBufferSize__Q24FMOD7SystemIFPUiPi(FMOD::SystemI *, unsigned int *, int *);
#endif

// 0x806370A0, size 0x80, FMOD::DSPResampler::constructor
extern "C" void *__ct__Q24FMOD12DSPResamplerFv(void *self) {
    __ct__Q24FMOD4DSPIFv(self);
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD12DSPResampler;
    *(int *)((char *)self + 0x128) = 0;
    *(int *)((char *)self + 0x12c) = 0;
    *(int *)((char *)self + 0x11c) = 0;
    *(int *)((char *)self + 0x114) = 0;
    *(int *)((char *)self + 0x110) = 0;
    *(int *)((char *)self + 0x144) = 4;
    *(int *)((char *)self + 0x13c) = 0;
    *(int *)((char *)self + 0x140) = -1;
    *(int *)((char *)self + 0x14c) = 2;
    *(int *)((char *)self + 0x124) = 0;
    *(int *)((char *)self + 0x120) = 0;
    *(int *)((char *)self + 0x10c) = 0;
    *(int *)((char *)self + 0x108) = 0;
    return self;
}

// 0x80637120, size 0x98, FMOD::DSPResampler::release
extern "C" int release__Q24FMOD12DSPResamplerFb(void *self, bool a1) {
    release__Q24FMOD4DSPIFb(self, false);
    if (*(int *)((char *)self + 0x128)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x128), "fmod_dsp_resampler.cpp", 81, 0);
        *(int *)((char *)self + 0x128) = 0;
    }
    if (a1) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_dsp_resampler.cpp", 95, 0);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x806371C0, size 0x1C4, FMOD::DSPResampler::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD12DSPResamplerFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *a0, void *a1) {
    unsigned int tmp1;
    tmp1 = 0;
    int t1 = alloc__Q24FMOD4DSPIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(a0, a1);
    if (t1) {
        return t1;
    }
    void *t2 = *(void **)((char *)a0 + 0xc);
    if (((char *)a0 + 0x11c)) {
        *(int *)((char *)a0 + 0x11c) = *(int *)((char *)t2 + 0x4b0);
    }
    int v2;
    if (*(int *)((char *)a1 + 0x80)) {
        *(int *)((char *)a0 + 0x134) = *(int *)((char *)a1 + 0x80);
        v2 = *(int *)((char *)a1 + 0x24);
    } else {
        int t3 = *(int *)((char *)a0 + 0xc);
        int t4 = getDSPBufferSize__Q24FMOD7SystemIFPUiPi((FMOD::SystemI *)t3, (unsigned int *)((char *)a0 + 0x134), 0);
        if (t4) {
            return t4;
        }
        v2 = *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4b8);
    }
    *(int *)((char *)a0 + 0x138) = *(int *)((char *)a0 + 0x134) << 1;
    if (!*(int *)((char *)a0 + 0xb4)) {
        *(int *)((char *)a0 + 0xb4) = 5;
    }
    getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(1, &tmp1, v2, *(int *)((char *)a0 + 0xb4));
    if (*(int *)((char *)a0 + 0xc0) == 1) {
        *(int *)((char *)a0 + 0x12c) = (unsigned int)((char *)a0 + 0x44b) & 0xfffffff0;
    } else if (*(int *)((char *)a0 + 0xc0) == 2) {
        *(int *)((char *)a0 + 0x12c) = (unsigned int)((char *)a0 + 0x44b) & 0xfffffff0;
    } else if (*(int *)((char *)a0 + 0xc0) == 4) {
        *(int *)((char *)a0 + 0x12c) = (unsigned int)((char *)a0 + 0x44b) & 0xfffffff0;
    } else {
        int t5 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        unsigned int t6 = tmp1 * (*(int *)((char *)a0 + 0x138) + (*(int *)((char *)a0 + 0x144) << 2)) + 16;
        int t7 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t5, t6, "fmod_dsp_resampler.cpp", 198, 0);
        *(int *)((char *)a0 + 0x128) = t7;
        if (t7) {
            *(int *)((char *)a0 + 0x12c) = (t7 + 15) & 0xfffffff0;
        }
        unsigned int t8 = *(int *)((char *)a0 + 0x144) * tmp1;
        *(int *)((char *)a0 + 0x140) = -1;
        *(int *)((char *)a0 + 0x14c) = 2;
        *(int *)((char *)a0 + 0x13c) = 0;
        *(int *)((char *)a0 + 0x10c) = 0;
        *(int *)((char *)a0 + 0x12c) = (*(int *)((char *)a0 + 0x12c) + t8 + 15) & 0xfffffff0;
        *(int *)((char *)a0 + 0x108) = 0;
        *(int *)((char *)a0 + 0x124) = 0;
        *(int *)((char *)a0 + 0x120) = 0;
        return 0;
        }
        return 42;
}
#endif

// 0x80637390, size 0x5F0, TODO: execute__Q24FMOD12DSPResamplerFPfPPfPUiiPi16FMOD_SPEAKERMODE
// 0x80637980, size 0x8, FMOD::DSPResampler::addInput
extern "C" int addInput__Q24FMOD12DSPResamplerFPQ24FMOD4DSPI(void *self, void *a1) {
    return 14;
}

#ifdef NON_MATCHING
// 0x80637990, size 0x6C, FMOD::DSPResampler::setFrequency. Compiles, but does not match the original code.
extern "C" int setFrequency__Q24FMOD12DSPResamplerFf(void *a0, float a1) {
    *(float *)((char *)a0 + 0x118) = a1;
    *(int *)((char *)a0 + 0x110) = (unsigned int)((long long)(4.2949673e+09f * ((float)(double)a1 / (float)*(int *)((char *)a0 + 0x11c))) >> 32);
    *(int *)((char *)a0 + 0x114) = (unsigned int)(long long)(4.2949673e+09f * ((float)(double)a1 / (float)*(int *)((char *)a0 + 0x11c)));
    return 0;
}
#endif

// 0x80637A00, size 0x70, FMOD::DSPResampler::setPosition
extern "C" int setPosition__Q24FMOD12DSPResamplerFUib(void *self, unsigned int a1, bool a2) {
    int t1 = setPosition__Q24FMOD4DSPIFUib(self, a1, a2);
    if (t1) {
        return t1;
    }
    *(int *)((char *)self + 0x13c) = 0;
    *(int *)((char *)self + 0x140) = -1;
    *(int *)((char *)self + 0x14c) = 2;
    *(int *)((char *)self + 0x124) = 0;
    *(int *)((char *)self + 0x120) = 0;
    *(int *)((char *)self + 0x108) = a1;
    *(int *)((char *)self + 0x10c) = 0;
    return 0;
}
