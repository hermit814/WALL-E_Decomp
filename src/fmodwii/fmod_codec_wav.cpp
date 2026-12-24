// fmod_codec_wav.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int canPointCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int canPointInternal__Q24FMOD8CodecWavFv(void *a0);
extern "C" int closeCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int closeInternal__Q24FMOD8CodecWavFv(void *self);
extern "C" int openCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int readCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" void setPositionCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int soundCreateCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEiP10FMOD_SOUND(void *self, void *a1, int a2, void *a3);
extern "C" int soundCreateInternal__Q24FMOD8CodecWavFiP10FMOD_SOUND(void *self, int a1, void *a2);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int openInternal__Q24FMOD8CodecWavFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int readInternal__Q24FMOD8CodecWavFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" void setPositionInternal__Q24FMOD8CodecWavFiUiUi(void *, int, unsigned int, unsigned int);
extern "C" int wavcodec__4FMOD[];
#ifdef NON_MATCHING
struct VObj_130_32_65DC { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(int, int, int, int, int); };
extern "C" int KSDATAFORMAT_SUBTYPE_IEEE_FLOAT__4FMOD[];
extern "C" int KSDATAFORMAT_SUBTYPE_PCM__4FMOD[];
extern "C" int memcmp(const void *, const void *, unsigned long);
#endif

// 0x8064E670, size 0xBC, FMOD::CodecWav::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD8CodecWavFv(void) {
    memset(wavcodec__4FMOD, 0, 80);
    wavcodec__4FMOD[0] = (int)"FMOD Wav Codec";
    wavcodec__4FMOD[1] = 0x10100;
    wavcodec__4FMOD[3] = 10;
    wavcodec__4FMOD[4] = (int)openCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    wavcodec__4FMOD[5] = (int)closeCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATE;
    wavcodec__4FMOD[6] = (int)readCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEPvUiPUi;
    wavcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEiUiUi;
    wavcodec__4FMOD[10] = (int)soundCreateCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEiP10FMOD_SOUND;
    wavcodec__4FMOD[19] = (int)canPointCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATE;
    wavcodec__4FMOD[15] = 20;
    wavcodec__4FMOD[16] = 316;
    return (int)wavcodec__4FMOD;
}

// 0x8064E730, size 0x6B8, TODO: openInternal__Q24FMOD8CodecWavFUiP22FMOD_CREATESOUNDEXINFO
// 0x8064EDF0, size 0x140, FMOD::CodecWav::closeInternal
extern "C" int closeInternal__Q24FMOD8CodecWavFv(void *self) {
    if (*(int *)((char *)self + 0x138) && (unsigned int)*(int *)((char *)self + 0x138) != (unsigned int)((char *)self + 0x110)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x138), "fmod_codec_wav.cpp", 523, 0);
        *(int *)((char *)self + 0x138) = 0;
    }
    if (*(int *)((char *)self + 0x38)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x38), "fmod_codec_wav.cpp", 528, 0);
        *(int *)((char *)self + 0x38) = 0;
    }
    if (*(int *)((char *)self + 0xa8)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xa8), "fmod_codec_wav.cpp", 533, 0);
        *(int *)((char *)self + 0xa8) = 0;
    }
    int t1 = *(int *)((char *)self + 0x108);
    *(int *)((char *)self + 0xac) = 0;
    if (t1) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)t1, "fmod_codec_wav.cpp", 539, 0);
        *(int *)((char *)self + 0x108) = 0;
    }
    int t2 = *(int *)((char *)self + 0xb0);
    *(int *)((char *)self + 0x104) = 0;
    if (t2) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)t2, "fmod_codec_wav.cpp", 548, 0);
        *(int *)((char *)self + 0xb0) = 0;
    }
    *(int *)((char *)self + 0xbc) = 0;
    return 0;
}

// 0x8064EF30, size 0x400, TODO: readInternal__Q24FMOD8CodecWavFPvUiPUi
// 0x8064F330, size 0x170, TODO: setPositionInternal__Q24FMOD8CodecWavFiUiUi
#ifdef NON_MATCHING
// 0x8064F4A0, size 0xC8, FMOD::CodecWav::soundCreateInternal. Compiles, but does not match the original code.
extern "C" int soundCreateInternal__Q24FMOD8CodecWavFiP10FMOD_SOUND(void *self, int a1, void *a2) {
    if (*(int *)((char *)self + 0x104) && *(int *)((char *)self + 0x108)) {
        int v1 = 0;
        while (v1 < *(int *)((char *)self + 0x104)) {
            int t1 = *(int *)((char *)self + 0x108) + v1 * 288;
            ((VObj_130_32_65DC *)a2)->f32(*(int *)((char *)t1 + 0x10), 2, t1 + 20, 0, -1);
            v1++;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x108), "fmod_codec_wav.cpp", 891, 0);
        *(int *)((char *)self + 0x108) = 0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8064F570, size 0xBC, FMOD::CodecWav::canPointInternal. Compiles, but does not match the original code.
extern "C" int canPointInternal__Q24FMOD8CodecWavFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x138);
    if (!t1) {
        return 45;
    }
    unsigned short t2 = *(unsigned short *)t1;
    if (t2 == 65534) {
        if (memcmp((const void *)((char *)t1 + 0x18), KSDATAFORMAT_SUBTYPE_PCM__4FMOD, 16)) {
            if (memcmp((const void *)((char *)t1 + 0x18), KSDATAFORMAT_SUBTYPE_IEEE_FLOAT__4FMOD, 16)) {
                return 45;
            }
        }
    } else {
        switch (t2) {
        default:
            return (int)a0;
        }
    }
    if (*(unsigned short *)((char *)t1 + 0xe) == 8) {
        return 45;
    }
    return 0;
}
#endif

// 0x8064F630, size 0x10, FMOD::CodecWav::openCallback
extern "C" int openCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD8CodecWavFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x8064F640, size 0x10, FMOD::CodecWav::closeCallback
extern "C" int closeCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return closeInternal__Q24FMOD8CodecWavFv(v1);
}

// 0x8064F650, size 0x10, FMOD::CodecWav::soundCreateCallback
extern "C" int soundCreateCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEiP10FMOD_SOUND(void *self, void *a1, int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return soundCreateInternal__Q24FMOD8CodecWavFiP10FMOD_SOUND(v1, (int)a1, (void *)a2);
}

// 0x8064F660, size 0x10, FMOD::CodecWav::canPointCallback
extern "C" int canPointCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return canPointInternal__Q24FMOD8CodecWavFv(v1);
}

// 0x8064F670, size 0x10, FMOD::CodecWav::readCallback
extern "C" int readCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD8CodecWavFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x8064F680, size 0x10, FMOD::CodecWav::setPositionCallback
extern "C" void setPositionCallback__Q24FMOD8CodecWavFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    setPositionInternal__Q24FMOD8CodecWavFiUiUi(v1, (int)a1, a2, a3);
}

// 0x8064F690, size 0xC, TODO: __sinit_\fmod_codec_wav_cpp
