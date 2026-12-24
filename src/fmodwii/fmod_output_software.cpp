// fmod_output_software.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int getSampleMaxChannelsCallback__Q24FMOD14OutputSoftwareFP17FMOD_OUTPUT_STATEUi17FMOD_SOUND_FORMAT(void *self, void *a1, unsigned int a2, int a3);
extern "C" void *__ct__Q24FMOD11ChannelPoolFv(void *);
extern "C" void *__ct__Q24FMOD15ChannelSoftwareFv(void *);
extern "C" void *__ct__Q24FMOD6OutputFv(void *);
extern "C" int __vt__Q24FMOD14OutputSoftware[];
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int init__Q24FMOD11ChannelPoolFPQ24FMOD7SystemIPQ24FMOD6Outputi(void *, FMOD::SystemI *, void *, int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int release__Q24FMOD11ChannelPoolFv(void *);
extern "C" int release__Q24FMOD6OutputFv(void *);
extern "C" int setChannel__Q24FMOD11ChannelPoolFiPQ24FMOD11ChannelRealPQ24FMOD4DSPI(void *, int, void *, void *);
#ifdef NON_MATCHING
extern "C" void *__ct__Q24FMOD14SampleSoftwareFv(void *);
extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
extern "C" int getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(unsigned int, unsigned int *, int, int);
#endif

// 0x8067DF10, size 0x90, FMOD::OutputSoftware::constructor
extern "C" int __ct__Q24FMOD14OutputSoftwareFv(void *a0) {
    __ct__Q24FMOD6OutputFv(a0);
    *(int *)((char *)a0 + 0x14) = (int)__vt__Q24FMOD14OutputSoftware;
    memset((void *)((char *)a0 + 0x44), 0, 156);
    char *t1 = (char *)a0;
    *(const char **)(t1 + 0x44) = "FMOD Software Output";
    *(int *)(t1 + 0x48) = 0x10100;
    *(int *)(t1 + 0x4c) = 0;
    *(int (**)(void *, void *, unsigned int, int))(t1 + 0x90) = getSampleMaxChannelsCallback__Q24FMOD14OutputSoftwareFP17FMOD_OUTPUT_STATEUi17FMOD_SOUND_FORMAT;
    *(int *)(t1 + 0x84) = -2;
    *(int *)(t1 + 0x88) = 228;
    *(int *)(t1 + 0x20) = *(int *)(t1 + 0xe0) = 0;
    return (int)a0;
}

// 0x8067DFA0, size 0x13C, FMOD::OutputSoftware::init
extern "C" int init__Q24FMOD14OutputSoftwareFi(void *a0, int a1) {
    if (!*(int *)((char *)a0 + 0x28)) {
        return 75;
    }
    if (a1) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, 20, "fmod_output_software.cpp", 87, 0, false);
        void *v1;
        if (t2) {
            v1 = __ct__Q24FMOD11ChannelPoolFv((void *)t2);
        } else {
            v1 = (void *)t2;
        }
        *(void **)((char *)a0 + 0x2c) = v1;
        *(void **)((char *)a0 + 0x20) = v1;
        if (!v1) {
            return 42;
        }
        int t4 = *(int *)((char *)a0 + 0x28);
        int t5 = init__Q24FMOD11ChannelPoolFPQ24FMOD7SystemIPQ24FMOD6Outputi(v1, (FMOD::SystemI *)t4, a0, a1);
        if (t5) {
            return t5;
        }
        int t6 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t7 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t6, a1 * 744, "fmod_output_software.cpp", 99, 0);
        *(int *)((char *)a0 + 0xe0) = t7;
        if (!t7) {
            return 42;
        }
        for (int v2 = 0; v2 < a1; v2++) {
            if (*(int *)((char *)a0 + 0xe0) + v2 * 744) {
                __ct__Q24FMOD15ChannelSoftwareFv((void *)(*(int *)((char *)a0 + 0xe0) + v2 * 744));
            }
            setChannel__Q24FMOD11ChannelPoolFiPQ24FMOD11ChannelRealPQ24FMOD4DSPI((void *)*(int *)((char *)a0 + 0x20), v2, (void *)(*(int *)((char *)a0 + 0xe0) + v2 * 744), (void *)*(int *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7ae4) + 0x10));
        }
    }
    return 0;
}

// 0x8067E0E0, size 0x7C, FMOD::OutputSoftware::release
extern "C" void release__Q24FMOD14OutputSoftwareFv(void *self) {
    if (*(int *)((char *)self + 0x20)) {
        release__Q24FMOD11ChannelPoolFv((void *)*(int *)((char *)self + 0x20));
        *(int *)((char *)self + 0x20) = 0;
    }
    if (*(int *)((char *)self + 0xe0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xe0), "fmod_output_software.cpp", 141, 0);
        *(int *)((char *)self + 0xe0) = 0;
    }
    release__Q24FMOD6OutputFv(self);
}

#ifdef NON_MATCHING
// 0x8067E160, size 0x274, FMOD::OutputSoftware::createSample. Compiles, but does not match the original code.
extern "C" int createSample__Q24FMOD14OutputSoftwareFUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample(void *a0, unsigned int a1, void *a2, void **a3) {
    int tmp2;
    unsigned int tmp1;
    tmp2 = 0;
    tmp1 = 0;
    int v3 = 0;
    if (!a3) {
        return 37;
    }
    if (a2) {
        int t1 = *(int *)((char *)a2 + 0x100);
        int t2 = getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t1, &tmp2);
        if (t2) {
            return t2;
        }
        if (!tmp2 && *(int *)((char *)a2 + 0x100) && *(int *)((char *)a2 + 0x100) != 7 && *(int *)((char *)a2 + 0x100) != 10) {
            return 25;
        }
    }
    void *v4 = *a3;
    if (!v4) {
        int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t4 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t3, 344, "fmod_output_software.cpp", 215, 0);
        void *v5;
        if (t4) {
            v5 = __ct__Q24FMOD14SampleSoftwareFv((void *)t4);
        } else {
            v5 = (void *)t4;
        }
        v4 = v5;
        if (!v5) {
            return 42;
        }
        v3 = 1;
    }
    if (!a2) {
        *a3 = v4;
        return 0;
    }
    *(int *)((char *)v4 + 0x10) = *(int *)((char *)a2 + 0x100);
    int t6 = *(int *)((char *)a2 + 0x100);
    switch ((unsigned int)t6) {
    case 7:
    case 9:
    case 10: {
        *(int *)((char *)v4 + 0x24) = *(int *)((char *)a2 + 0x10c);
        *(int *)((char *)v4 + 0x148) = 0;
        tmp1 = 0;
        break;
    }
    default: {
        int t7 = *(int *)((char *)a2 + 0x110);
        int t8 = *(int *)((char *)a2 + 0x104);
        int t9 = getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(t7, (unsigned int *)((char *)v4 + 0x24), t8, t6);
        if (t9) {
            return t9;
        }
        int t10 = *(int *)((char *)a2 + 0x104);
        int t11 = *(int *)((char *)a2 + 0x100);
        int t12 = getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(4, &tmp1, t10, t11);
        if (t12) {
            return t12;
        }
        unsigned int t13 = tmp1;
        if (t13 <= 8) {
            *(void **)((char *)v4 + 0x148) = (void *)((char *)v4 + 0x14c);
        } else {
            int t14 = *(int *)((char *)gGlobal__4FMOD + 0x4);
            int t15 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t14, t13, "fmod_output_software.cpp", 269, 0);
            *(int *)((char *)v4 + 0x148) = t15;
            if (!t15) {
                return 42;
            }
        }
        break;
    }
    }
    if (a1 & 0x10000000) {
        *(int *)((char *)v4 + 0x144) = 0;
        *(int *)((char *)v4 + 0x140) = 0;
    } else {
        int t16 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        unsigned int t17 = *(int *)((char *)v4 + 0x24) + (tmp1 << 1) + 16;
        int t18 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t16, t17, "fmod_output_software.cpp", 303, 0);
        *(int *)((char *)v4 + 0x144) = t18;
        if (!t18) {
            if (v3) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), v4, "fmod_output_software.cpp", 308, 0);
            }
            return 42;
        }
        *(int *)((char *)v4 + 0x140) = (t18 + tmp1 + 15) & 0xfffffff0;
    }
    *(int *)((char *)v4 + 0x10) = *(int *)((char *)a2 + 0x100);
    *(int *)((char *)v4 + 0x20) = *(int *)((char *)a2 + 0x110);
    *a3 = v4;
    return 0;
}
#endif

// 0x8067E3E0, size 0x8, FMOD::OutputSoftware::getSampleMaxChannelsCallback
extern "C" int getSampleMaxChannelsCallback__Q24FMOD14OutputSoftwareFP17FMOD_OUTPUT_STATEUi17FMOD_SOUND_FORMAT(void *self, void *a1, unsigned int a2, int a3) {
    return 16;
}
