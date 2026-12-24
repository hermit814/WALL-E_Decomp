// fmod_codec_mpeg.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int closeInternal__Q24FMOD9CodecMPEGFv(void *self);
extern "C" int openCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int readCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int resetCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" void setPositionCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int soundCreateCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEiP10FMOD_SOUND(void *self, void *a1, int a2, void *a3);
extern "C" int soundCreateInternal__Q24FMOD9CodecMPEGFiP10FMOD_SOUND(void *self, int a1, void *a2);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int mpegcodec__4FMOD[];
extern "C" int openInternal__Q24FMOD9CodecMPEGFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int readInternal__Q24FMOD9CodecMPEGFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int resetFrame__Q24FMOD9CodecMPEGFv(void *);
extern "C" void setPositionInternal__Q24FMOD9CodecMPEGFiUiUi(void *, int, unsigned int, unsigned int);
#ifdef NON_MATCHING
struct VObj_130_32_65DC { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(int, int, int, int, int); };
extern "C" int decodeHeader__Q24FMOD9CodecMPEGFPvPiPiPi(void *, void *, int *, int *, int *);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int realloc__Q24FMOD7MemPoolFPviPCciUi(FMOD::MemPool *, void *, int, const char *, int, unsigned int);
extern "C" int seek__Q24FMOD4FileFii(void *, int, int);
extern "C" int tell__Q24FMOD4FileFPUi(void *, unsigned int *);
#endif

// 0x80644680, size 0xBC, FMOD::CodecMPEG::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD9CodecMPEGFv(void) {
    memset(mpegcodec__4FMOD, 0, 80);
    mpegcodec__4FMOD[0] = (int)"FMOD MPEG Codec";
    mpegcodec__4FMOD[1] = 0x10100;
    mpegcodec__4FMOD[3] = 10;
    mpegcodec__4FMOD[4] = (int)openCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    mpegcodec__4FMOD[5] = (int)closeCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATE;
    mpegcodec__4FMOD[6] = (int)readCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEPvUiPUi;
    mpegcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEiUiUi;
    mpegcodec__4FMOD[10] = (int)soundCreateCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEiP10FMOD_SOUND;
    mpegcodec__4FMOD[18] = (int)resetCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATE;
    mpegcodec__4FMOD[15] = 13;
    mpegcodec__4FMOD[16] = 248;
    return (int)mpegcodec__4FMOD;
}

// 0x80644740, size 0x2A0, TODO: makeTables__Q24FMOD9CodecMPEGFi
// 0x806449E0, size 0x70, TODO: initAll__Q24FMOD9CodecMPEGFv
#ifdef NON_MATCHING
// 0x80644A50, size 0x1B0, FMOD::CodecMPEG::getPCMLength. Compiles, but does not match the original code.
extern "C" int getPCMLength__Q24FMOD9CodecMPEGFv(void *a0) {
    unsigned int tmp3;
    int tmp2;
    int tmp1;
    int t1 = *(int *)((char *)a0 + 0xd4);
    unsigned int v4 = 0;
    int t2 = tell__Q24FMOD4FileFPUi((void *)t1, &tmp3);
    if (t2) {
        return t2;
    }
    *(int *)((char *)*(void **)((char *)a0 + 0xdc) + 0x58) = 0;
    *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x110) = 0;
    unsigned int v5 = 0;
    while (true) {
        if (v4 >= *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x10c)) {
            break;
        }
        int t3 = *(int *)((char *)a0 + 0xd4);
        if (read__Q24FMOD4FileFPvUiUiPUi((void *)t3, &tmp2, 1, 4, 0)) {
            break;
        }
        if (!decodeHeader__Q24FMOD9CodecMPEGFPvPiPiPi(a0, &tmp2, 0, 0, &tmp1) && v4 + tmp1 < *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x10c)) {
            void *v6 = *(void **)((char *)a0 + 0xdc);
            int t4 = *(int *)((char *)v6 + 0x58);
            if (v5 >= t4) {
                *(int *)((char *)v6 + 0x58) += 1000;
                int t5 = *(int *)((char *)gGlobal__4FMOD + 0x4);
                int t6 = *(int *)((char *)*(void **)((char *)a0 + 0xdc) + 0x5c);
                int t7 = *(int *)((char *)*(void **)((char *)a0 + 0xdc) + 0x58) << 2;
                *(int *)((char *)*(void **)((char *)a0 + 0xdc) + 0x5c) = realloc__Q24FMOD7MemPoolFPviPCciUi((FMOD::MemPool *)t5, (void *)t6, t7, "fmod_codec_mpeg.cpp", 365, 0);
                v6 = *(void **)((char *)a0 + 0xdc);
                if (!*(int *)((char *)v6 + 0x5c)) {
                    return 42;
                }
            }
            unsigned int t8 = v5 + 1;
            *(int *)((char *)*(int *)((char *)v6 + 0x5c) + 0) = v4;
            *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x110) += *(int *)((char *)a0 + 0xec);
            int t9 = tmp1;
            int t10 = *(int *)((char *)a0 + 0xd4);
            v4 = t9 + v4 + 4;
            if (seek__Q24FMOD4FileFii((void *)t10, t9, 1)) {
                v5 = t8;
                break;
            }
            v5 = t8;
            continue;
        }
        seek__Q24FMOD4FileFii((void *)*(int *)((char *)a0 + 0xd4), -3, 1);
    }
    int t11 = *(int *)((char *)a0 + 0xd4);
    unsigned int t12 = tmp3;
    int t13 = seek__Q24FMOD4FileFii((void *)t11, t12, 0);
    if (t13) {
        return t13;
    }
    *(int *)((char *)*(void **)((char *)a0 + 0xdc) + 0x58) = v5;
    return t13;
}
#endif

// 0x80644C00, size 0x920, TODO: openInternal__Q24FMOD9CodecMPEGFUiP22FMOD_CREATESOUNDEXINFO
// 0x80645520, size 0x100, FMOD::CodecMPEG::closeInternal
extern "C" int closeInternal__Q24FMOD9CodecMPEGFv(void *self) {
    if (*(int *)((char *)self + 0xf0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xf0), "fmod_codec_mpeg.cpp", 874, 0);
        *(int *)((char *)self + 0xb0) = 0;
        *(int *)((char *)self + 0xf0) = 0;
    }
    if (*(int *)((char *)self + 0x38)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x38), "fmod_codec_mpeg.cpp", 879, 0);
        *(int *)((char *)self + 0x38) = 0;
    }
    if (*(int *)((char *)self + 0xe0)) {
        if (*(int *)((char *)*(int *)((char *)self + 0xdc) + 0x5c)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)*(int *)((char *)self + 0xdc) + 0x5c), "fmod_codec_mpeg.cpp", 886, 0);
            *(int *)((char *)*(int *)((char *)self + 0xdc) + 0x5c) = 0;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xe0), "fmod_codec_mpeg.cpp", 890, 0);
        *(int *)((char *)self + 0xdc) = 0;
        *(int *)((char *)self + 0xe0) = 0;
    }
    return 0;
}

// 0x80645620, size 0x26C, TODO: readInternal__Q24FMOD9CodecMPEGFPvUiPUi
// 0x80645890, size 0x2CC, TODO: setPositionInternal__Q24FMOD9CodecMPEGFiUiUi
#ifdef NON_MATCHING
// 0x80645B60, size 0xC8, FMOD::CodecMPEG::soundCreateInternal. Compiles, but does not match the original code.
extern "C" int soundCreateInternal__Q24FMOD9CodecMPEGFiP10FMOD_SOUND(void *self, int a1, void *a2) {
    if (*(int *)((char *)self + 0xe8) && *(int *)((char *)self + 0xe4)) {
        int v1 = 0;
        while (v1 < *(int *)((char *)self + 0xe8)) {
            int t1 = *(int *)((char *)self + 0xe4) + v1 * 288;
            ((VObj_130_32_65DC *)a2)->f32(*(int *)((char *)t1 + 0x10), 2, t1 + 20, 0, -1);
            v1++;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xe4), "fmod_codec_mpeg.cpp", 1347, 0);
        *(int *)((char *)self + 0xe4) = 0;
    }
    return 0;
}
#endif

// 0x80645C30, size 0x10, FMOD::CodecMPEG::openCallback
extern "C" int openCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD9CodecMPEGFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x80645C40, size 0x10, FMOD::CodecMPEG::closeCallback
extern "C" int closeCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return closeInternal__Q24FMOD9CodecMPEGFv(v1);
}

// 0x80645C50, size 0x10, FMOD::CodecMPEG::soundCreateCallback
extern "C" int soundCreateCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEiP10FMOD_SOUND(void *self, void *a1, int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return soundCreateInternal__Q24FMOD9CodecMPEGFiP10FMOD_SOUND(v1, (int)a1, (void *)a2);
}

// 0x80645C60, size 0x10, FMOD::CodecMPEG::readCallback
extern "C" int readCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD9CodecMPEGFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x80645C70, size 0x10, FMOD::CodecMPEG::setPositionCallback
extern "C" void setPositionCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    setPositionInternal__Q24FMOD9CodecMPEGFiUiUi(v1, (int)a1, a2, a3);
}

// 0x80645C80, size 0x10, FMOD::CodecMPEG::resetCallback
extern "C" int resetCallback__Q24FMOD9CodecMPEGFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetFrame__Q24FMOD9CodecMPEGFv(v1);
}

// 0x80645C90, size 0xC, TODO: __sinit_\fmod_codec_mpeg_cpp
