// fmod_dsp_codecpool.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int getFinished__Q24FMOD4DSPIFPb(void *self, bool *a1);
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
#ifdef NON_MATCHING
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int createDSP__Q24FMOD7SystemIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPIb(FMOD::SystemI *, void *, void **, bool);
extern "C" int defaultGetWaveFormat__Q24FMOD5CodecFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT(void *, void *, int, void *);
extern "C" int getCodec__Q24FMOD13PluginFactoryFiPPQ24FMOD25FMOD_CODEC_DESCRIPTION_EX(void *, int, void **);
extern "C" int getDescriptionEx__Q24FMOD8CodecRawFv(void);
extern "C" int getDescriptionEx__Q24FMOD8DSPCodecFv(void);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int setFinished__Q24FMOD4DSPIFbb(void *, bool, bool);
#endif

#ifdef NON_MATCHING
// 0x8062A380, size 0x3A8, FMOD::DSPCodecPool::init. Compiles, but does not match the original code.
extern "C" int init__Q24FMOD12DSPCodecPoolFQ24FMOD17FMOD_DSP_CATEGORYii(void *a0, int a1, int a2, int a3) {
    int tmp5[14];
    int tmp4[23];
    void *tmp3;
    void *tmp2;
    void *tmp1;
    tmp5[0] = (int)tmp5;
    tmp5[1] = (int)tmp5;
    tmp5[2] = 0;
    if (!*(int *)((char *)(*(int *)a0 + 0x10000) - 0x7e64)) {
        return 49;
    }
    if (a3 >= 256) {
        return 37;
    }
    *(int *)((char *)a0 + 0x4) = a3;
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, a3 << 2, "fmod_dsp_codecpool.cpp", 58, 0x200000);
    *(int *)((char *)a0 + 0x8) = t2;
    if (!t2) {
        return 42;
    }
    int t3 = getDescriptionEx__Q24FMOD8DSPCodecFv();
    int i;
    for (i = 0; i < 16; i++) {
        unsigned char t4 = *(unsigned char *)(t3 - 1 + 2);
        *(unsigned char *)((char *)&tmp3 + 0x4) = *(unsigned char *)((char *)(t3 - 1) + 0x1);
        *(unsigned char *)((char *)&tmp3 + 0x5) = t4;
    }
    tmp4[8] = *(int *)((char *)t3 + 0x20);
    tmp4[9] = *(int *)((char *)t3 + 0x24);
    tmp4[10] = *(int *)((char *)t3 + 0x28);
    tmp4[11] = *(int *)((char *)t3 + 0x2c);
    tmp4[12] = *(int *)((char *)t3 + 0x30);
    tmp4[13] = *(int *)((char *)t3 + 0x34);
    tmp4[14] = *(int *)((char *)t3 + 0x38);
    tmp4[15] = *(int *)((char *)t3 + 0x3c);
    tmp4[16] = *(int *)((char *)t3 + 0x40);
    tmp4[17] = *(int *)((char *)t3 + 0x44);
    tmp4[18] = *(int *)((char *)t3 + 0x48);
    tmp4[19] = *(int *)((char *)t3 + 0x4c);
    tmp4[20] = *(int *)((char *)t3 + 0x50);
    tmp4[21] = *(int *)((char *)t3 + 0x54);
    tmp4[22] = *(int *)((char *)t3 + 0x58);
    tmp5[0] = *(int *)((char *)t3 + 0x5c);
    tmp5[1] = *(int *)((char *)t3 + 0x60);
    tmp5[2] = *(int *)((char *)t3 + 0x64);
    tmp5[3] = *(int *)((char *)t3 + 0x68);
    tmp5[4] = *(int *)((char *)t3 + 0x6c);
    tmp5[5] = *(int *)((char *)t3 + 0x70);
    tmp5[6] = *(int *)((char *)t3 + 0x74);
    tmp5[7] = *(int *)((char *)t3 + 0x78);
    tmp5[8] = *(int *)((char *)t3 + 0x7c);
    tmp5[9] = *(int *)((char *)t3 + 0x80);
    tmp5[10] = *(int *)((char *)t3 + 0x84);
    for (int v6 = 0; v6 < a3; v6++) {
        tmp4[9] = 2;
        tmp5[3] = 2;
        tmp5[6] = a1;
        tmp5[9] = a2;
        if (a1 == 1) {
            tmp5[5] = 29360;
        } else if (a1 == 2) {
            tmp5[5] = 2056;
        } else {
            if (a1 != 4) {
                return 25;
            }
            tmp5[9] = 256;
            tmp5[5] = 10328;
        }
        int t5 = *(int *)a0;
        int t6 = createDSP__Q24FMOD7SystemIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPIb((FMOD::SystemI *)t5, tmp4, &tmp3, true);
        if (t6) {
            return t6;
        }
        void *t7 = tmp3;
        *(int *)((char *)t7 + 0xec) = 0;
        if (a1 == 1) {
            int t8 = *(int *)((char *)(*(int *)a0 + 0x10000) - 0x7c8c);
            int t9 = *(int *)((char *)(*(int *)a0 + 0x10000) - 0x7b80);
            int t10 = getCodec__Q24FMOD13PluginFactoryFiPPQ24FMOD25FMOD_CODEC_DESCRIPTION_EX((void *)t8, t9, &tmp2);
            if (t10) {
                return t10;
            }
            memcpy((void *)((char *)t7 + 0x290c), tmp2, 80);
            *(int (**)(void *, void *, int, void *))((char *)t7 + 0x2938) = defaultGetWaveFormat__Q24FMOD5CodecFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT;
            *(void **)((char *)t7 + 0x438) = (void *)((char *)t7 + 0x28cc);
            *(int *)((char *)t7 + 0x410) = 10;
            *(void **)((char *)*(void **)((char *)t7 + 0x438) + 0xdc) = (void *)((char *)t7 + 0x29c4);
        } else if (a1 == 2) {
            int t11 = *(int *)((char *)(*(int *)a0 + 0x10000) - 0x7c8c);
            int t12 = *(int *)((char *)(*(int *)a0 + 0x10000) - 0x7b84);
            int t13 = getCodec__Q24FMOD13PluginFactoryFiPPQ24FMOD25FMOD_CODEC_DESCRIPTION_EX((void *)t11, t12, &tmp1);
            if (t13) {
                return t13;
            }
            memcpy((void *)((char *)t7 + 0x70c), tmp1, 80);
            *(int (**)(void *, void *, int, void *))((char *)t7 + 0x738) = defaultGetWaveFormat__Q24FMOD5CodecFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT;
            *(void **)((char *)t7 + 0x438) = (void *)((char *)t7 + 0x6cc);
            *(int *)((char *)t7 + 0x410) = 7;
        } else {
            if (a1 != 4) {
                return 25;
            }
            memcpy((void *)((char *)t7 + 0x268c), (const void *)getDescriptionEx__Q24FMOD8CodecRawFv(), 80);
            *(int (**)(void *, void *, int, void *))((char *)t7 + 0x26b8) = defaultGetWaveFormat__Q24FMOD5CodecFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT;
            *(void **)((char *)t7 + 0x438) = (void *)((char *)t7 + 0x264c);
            *(int *)((char *)t7 + 0x410) = 2;
        }
        *(void **)((char *)*(void **)((char *)t7 + 0x438) + 0xd4) = (void *)((char *)t7 + 0x168);
        *(void **)((char *)*(void **)((char *)t7 + 0x438) + 0x1c) = (void *)((char *)t7 + 0x310);
        *(int *)((char *)*(void **)((char *)t7 + 0x438) + 0x90) = 0;
        *(int *)((char *)*(void **)((char *)t7 + 0x438) + 0xa0) |= 1;
        *(void **)((char *)t7 + 0x164) = a0;
        *(int *)((char *)t7 + 0x30c) = v6;
        setFinished__Q24FMOD4DSPIFbb(t7, true, true);
        *(unsigned char *)((char *)a0 + v6 + 0xc) = 0;
        (*(int **)((char *)a0 + 0x8))[v6] = (int)t7;
    }
    return 0;
}
#endif

// 0x8062A730, size 0x78, TODO: defaultGetWaveFormat__Q24FMOD5CodecFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT
// 0x8062A7B0, size 0x124, FMOD::DSPCodecPool::close
extern "C" int close__Q24FMOD12DSPCodecPoolFv(void *self) {
    if (*(int *)((char *)self + 0x8)) {
        int v1 = 0;
        while (v1 < *(int *)((char *)self + 0x4)) {
            int t1 = *(int *)((char *)*(int *)((char *)self + 0x8) + v1 * 4);
            *(int *)((char *)*(int *)((char *)t1 + 0x438) + 0xd4) = 0;
            *(int *)((char *)*(int *)((char *)t1 + 0x438) + 0xa8) = 0;
            *(int *)((char *)*(int *)((char *)t1 + 0x438) + 0x38) = 0;
            if (*(int *)((char *)*(int *)((char *)t1 + 0x438) + 0xb4)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)*(int *)((char *)t1 + 0x438) + 0xb4), "fmod_dsp_codecpool.cpp", 241, 0);
            }
            ((VObj_14_5_E8EA *)*(int *)((char *)*(int *)((char *)self + 0x8) + v1 * 4))->f5(1);
            v1++;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x8), "fmod_dsp_codecpool.cpp", 246, 0);
        *(int *)((char *)self + 0x8) = 0;
    }
    if (*(int *)((char *)self + 0x10c)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x10c), "fmod_dsp_codecpool.cpp", 252, 0);
        *(int *)((char *)self + 0x10c) = 0;
    }
    return 0;
}

// 0x8062A8E0, size 0xA0, FMOD::DSPCodecPool::alloc
extern "C" int alloc__Q24FMOD12DSPCodecPoolFPPQ24FMOD8DSPCodec(void *self, void **a1) {
    bool tmp1;
    int v2 = 0;
    while (v2 < *(int *)((char *)self + 0x4)) {
        getFinished__Q24FMOD4DSPIFPb((void *)*(int *)((char *)*(int *)((char *)self + 0x8) + v2 * 4), &tmp1);
        if (!*(unsigned char *)((char *)self + v2 + 0xc) && tmp1) {
            *(unsigned char *)((char *)self + v2 + 0xc) = 1;
            *a1 = (void *)*(int *)((char *)*(int *)((char *)self + 0x8) + v2 * 4);
            return 0;
        }
        v2++;
    }
    return 10;
}

// 0x8062A980, size 0x30, FMOD::DSPI::getFinished
extern "C" int getFinished__Q24FMOD4DSPIFPb(void *self, bool *a1) {
    if (*(char *)*(int *)((char *)self + 0xf0)) {
        *a1 = false;
    } else {
        *a1 = (*(int *)((char *)self + 0xec) >> 3) & 1;
    }
    return 0;
}

// 0x8062A9B0, size 0x88, FMOD::DSPCodecPool::areAnyFree
extern "C" int areAnyFree__Q24FMOD12DSPCodecPoolFv(void *self) {
    bool tmp1;
    int v2 = 0;
    while (v2 < *(int *)((char *)self + 0x4)) {
        getFinished__Q24FMOD4DSPIFPb((void *)*(int *)((char *)*(int *)((char *)self + 0x8) + v2 * 4), &tmp1);
        if (!*(unsigned char *)((char *)self + v2 + 0xc) && tmp1) {
            return 0;
        }
        v2++;
    }
    return 10;
}
