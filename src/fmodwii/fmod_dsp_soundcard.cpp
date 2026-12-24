// fmod_dsp_soundcard.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int alloc__Q24FMOD4DSPIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *, void *);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void release__Q24FMOD9DSPFilterFb(void *, bool);
extern "C" int updateTreeLevel__Q24FMOD4DSPIFi(void *, int);

// 0x8063DA30, size 0xC0, FMOD::DSPSoundCard::alloc
extern "C" int alloc__Q24FMOD12DSPSoundCardFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *a0, void *a1) {
    int t1 = alloc__Q24FMOD4DSPIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(a0, a1);
    if (t1) {
        return t1;
    }
    if (*(int *)((char *)a1 + 0x68) == 5) {
        *(int *)((char *)a0 + 0x108) = 0;
    } else {
        int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t3 = (*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4cc) * *(int *)((char *)a1 + 0x24) << 2) + 16;
        int t4 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t2, t3, "fmod_dsp_soundcard.cpp", 47, 0);
        *(int *)((char *)a0 + 0x10c) = t4;
        if (!t4) {
            return 42;
        }
        *(int *)((char *)a0 + 0x108) = (t4 + 15) & 0xfffffff0;
    }
    updateTreeLevel__Q24FMOD4DSPIFi(a0, 0);
    return 0;
}

// 0x8063DAF0, size 0x78, FMOD::DSPSoundCard::release
extern "C" void release__Q24FMOD12DSPSoundCardFb(void *self, bool a1) {
    if (*(int *)((char *)self + 0x10c)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x10c), "fmod_dsp_soundcard.cpp", 83, 0);
        *(int *)((char *)self + 0x108) = 0;
        *(int *)((char *)self + 0x10c) = 0;
    }
    release__Q24FMOD9DSPFilterFb(self, a1);
}

// 0x8063DB70, size 0xB4, TODO: execute__Q24FMOD12DSPSoundCardFPvPPvPUiiPi16FMOD_SPEAKERMODE
