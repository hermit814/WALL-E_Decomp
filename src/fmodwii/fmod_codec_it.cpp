// fmod_codec_it.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int closeInternal__Q24FMOD7CodecITFv(void *a0);
extern "C" int fineVibrato__Q24FMOD14MusicChannelITFv(void *a0);
extern "C" int openCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int portamento__Q24FMOD14MusicChannelITFv(void *a0);
extern "C" int readCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int setPositionCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int setPositionInternal__Q24FMOD7CodecITFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3);
extern "C" void update__Q24FMOD7CodecITFb(void *a0, bool a1);
extern "C" int vibrato__Q24FMOD14MusicChannelITFv(void *a0);
typedef struct xE4 { char b[4]; } xE4;
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_130_1_E8EA { char pad[304]; virtual void f0(); virtual void f1(int); };
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gFineSineTable__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" int getLengthCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *, void *, unsigned int *, unsigned int);
extern "C" int getPositionCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *, void *, unsigned int *, unsigned int);
extern "C" int itcodec__4FMOD[];
extern "C" void *memset(void *, int, unsigned long);
extern "C" int openInternal__Q24FMOD7CodecITFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int play__Q24FMOD7CodecITFv(void *);
extern "C" int readInternal__Q24FMOD7CodecITFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int release__Q24FMOD11ChannelPoolFv(void *);
extern "C" int stop__Q24FMOD9MusicSongFv(void *);
#ifdef NON_MATCHING
extern "C" int unpackRow__Q24FMOD7CodecITFv(void *a0);
typedef struct xE5 { char b[5]; } xE5;
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int gSineTable__4FMOD[];
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int rand(void);
extern "C" int updateRow__Q24FMOD7CodecITFb(void *, bool);
#endif

// 0x80652DE0, size 0xC4, FMOD::CodecIT::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD7CodecITFv(void) {
    memset(itcodec__4FMOD, 0, 80);
    itcodec__4FMOD[0] = (int)"FMOD IT Codec";
    itcodec__4FMOD[true] = 0x10100;
    itcodec__4FMOD[3] = 1794;
    itcodec__4FMOD[2] = 1;
    itcodec__4FMOD[4] = (int)openCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    itcodec__4FMOD[5] = (int)closeCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATE;
    itcodec__4FMOD[6] = (int)readCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATEPvUiPUi;
    itcodec__4FMOD[7] = (int)getLengthCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi;
    itcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATEiUiUi;
    itcodec__4FMOD[9] = (int)getPositionCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi;
    itcodec__4FMOD[15] = 10;
    itcodec__4FMOD[16] = 14840;
    return (int)itcodec__4FMOD;
}

// 0x80652EB0, size 0x74, FMOD::CodecIT::calculateLength
extern "C" int calculateLength__Q24FMOD7CodecITFv(void *self) {
    *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) = 0;
    play__Q24FMOD7CodecITFv(self);
    while (!*(unsigned char *)((char *)self + 0x7e9)) {
        update__Q24FMOD7CodecITFb(self, false);
        *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) = *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) + *(int *)((char *)self + 0x460);
    }
    stop__Q24FMOD9MusicSongFv(self);
    return 0;
}

#ifdef NON_MATCHING
// 0x80652F30, size 0x110, FMOD::CodecIT::readBits. Compiles, but does not match the original code.
extern "C" int readBits__Q24FMOD7CodecITFUcPUi(void *a0, unsigned char a1, unsigned int *a2) {
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x3820);
    unsigned int v1;
    if (a1 <= (unsigned int)t1) {
        int t2 = *(int *)*(void **)((char *)a0 + 0x381c);
        *(int *)*(void **)((char *)a0 + 0x381c) = __rlwimi((((__rlwimi((t2 >> 8) & 65280, t2, 8, 24, 31) | ((((t2 & 65280) << 8) & 0xffffff) | ((t2 & 0xff) << 24))) >> a1) >> 8) & 65280, (__rlwimi((t2 >> 8) & 65280, t2, 8, 24, 31) | ((((t2 & 65280) << 8) & 0xffffff) | ((t2 & 0xff) << 24))) >> a1, 8, 24, 31) | ((((((__rlwimi((t2 >> 8) & 65280, t2, 8, 24, 31) | ((((t2 & 65280) << 8) & 0xffffff) | ((t2 & 0xff) << 24))) >> a1) & 65280) << 8) & 0xffffff) | ((((__rlwimi((t2 >> 8) & 65280, t2, 8, 24, 31) | ((((t2 & 65280) << 8) & 0xffffff) | ((t2 & 0xff) << 24))) >> a1) & 0xff) << 24));
        *(unsigned char *)((char *)a0 + 0x3820) -= a1;
        v1 = (__rlwimi((t2 >> 8) & 65280, t2, 8, 24, 31) | ((((t2 & 65280) << 8) & 0xffffff) | ((t2 & 0xff) << 24))) & ((1 << a1) - 1);
    } else {
        void *t3 = *(void **)((char *)a0 + 0x381c);
        *(void **)((char *)a0 + 0x381c) = (void *)((char *)t3 + 0x4);
        int t4 = *(int *)((char *)t3 + 0x4);
        unsigned int t5 = (__rlwimi((*(int *)t3 >> 8) & 65280, *(int *)t3, 8, 24, 31) | ((((*(int *)t3 & 65280) << 8) & 0xffffff) | ((*(int *)t3 & 0xff) << 24))) | (((__rlwimi((t4 >> 8) & 65280, t4, 8, 24, 31) | ((((t4 & 65280) << 8) & 0xffffff) | ((t4 & 0xff) << 24))) & ((1 << a1 - t1) - 1)) << t1);
        *(int *)((char *)t3 + 0x4) = __rlwimi((((__rlwimi((t4 >> 8) & 65280, t4, 8, 24, 31) | ((((t4 & 65280) << 8) & 0xffffff) | ((t4 & 0xff) << 24))) >> a1 - t1) >> 8) & 65280, (__rlwimi((t4 >> 8) & 65280, t4, 8, 24, 31) | ((((t4 & 65280) << 8) & 0xffffff) | ((t4 & 0xff) << 24))) >> a1 - t1, 8, 24, 31) | ((((((__rlwimi((t4 >> 8) & 65280, t4, 8, 24, 31) | ((((t4 & 65280) << 8) & 0xffffff) | ((t4 & 0xff) << 24))) >> a1 - t1) & 65280) << 8) & 0xffffff) | ((((__rlwimi((t4 >> 8) & 65280, t4, 8, 24, 31) | ((((t4 & 65280) << 8) & 0xffffff) | ((t4 & 0xff) << 24))) >> a1 - t1) & 0xff) << 24));
        *(unsigned char *)((char *)a0 + 0x3820) = 32 - (a1 - t1);
        v1 = t5;
    }
    if (a2) {
        *a2 = v1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80653040, size 0xB4, FMOD::CodecIT::readBlock. Compiles, but does not match the original code.
extern "C" void readBlock__Q24FMOD7CodecITFPPSc(void *a0, signed char **a1) {
    signed char *t1 = *a1;
    *a1 += 2;
    unsigned int t2 = ((*t1 & 0xffff00ff) | ((t1[1] & 0xff) << 8)) << 1;
    int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t4 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t3, t2, "fmod_codec_it.cpp", 225, 0, false);
    *(int *)((char *)a0 + 0x3818) = t4;
    int v1;
    if (!t4) {
        v1 = 42;
        return;
    }
    memcpy((void *)t4, *a1, (unsigned short)((*t1 & 0xffff00ff) | ((t1[1] & 0xff) << 8)));
    v1 = 0;
    *a1 = &(*a1)[(unsigned short)((*t1 & 0xffff00ff) | ((t1[1] & 0xff) << 8))];
    *(int *)((char *)a0 + 0x381c) = *(int *)((char *)a0 + 0x3818);
    *(unsigned char *)((char *)a0 + 0x3820) = 32;
}
#endif

// 0x80653100, size 0x5C, FMOD::CodecIT::freeBlock
extern "C" int freeBlock__Q24FMOD7CodecITFv(void *self) {
    if (*(int *)((char *)self + 0x3818)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x3818), "fmod_codec_it.cpp", 258, 0);
        *(int *)((char *)self + 0x3818) = 0;
    }
    return 0;
}

// 0x80653160, size 0x20C, TODO: decompress8__Q24FMOD7CodecITFPPvPvibi
// 0x80653370, size 0x210, TODO: decompress16__Q24FMOD7CodecITFPPvPvibi
// 0x80653580, size 0x78, FMOD::MusicChannelIT::volumeSlide
extern "C" int volumeSlide__Q24FMOD14MusicChannelITFv(void *self) {
    int t1 = *(int *)self;
    if (!(*(unsigned char *)((char *)self + 0x269) & 15)) {
        *(int *)((char *)self + 0x250) = *(int *)((char *)self + 0x250) + ((*(unsigned char *)((char *)self + 0x269) >> 4) & 15);
    }
    if (!(*(unsigned char *)((char *)self + 0x269) >> 4)) {
        *(int *)((char *)self + 0x250) = *(int *)((char *)self + 0x250) - (*(unsigned char *)((char *)self + 0x269) & 15);
    }
    if (*(int *)((char *)self + 0x250) > 64) {
        *(int *)((char *)self + 0x250) = 64;
    }
    if (*(int *)((char *)self + 0x250) < 0) {
        *(int *)((char *)self + 0x250) = 0;
    }
    *(unsigned char *)((char *)t1 + 0x1c0) = *(unsigned char *)((char *)t1 + 0x1c0) | 2;
    return 0;
}

// 0x80653600, size 0xE0, FMOD::MusicChannelIT::portamento
extern "C" int portamento__Q24FMOD14MusicChannelITFv(void *a0) {
    void *t1 = *(void **)a0;
    void *t2 = *(void **)((char *)a0 + 0x2a0);
    unsigned char *t3 = (unsigned char *)((char *)a0 + 0x275);
    if (*t3) {
        return 0;
    }
    int *t4 = (int *)((char *)a0 + 0x270);
    int *t5 = (int *)((char *)t1 + 0x1c4);
    if (*t5 < *t4) {
        if (*(unsigned short *)((char *)t2 + 0x7e6) & 32) {
            *t5 += *(unsigned char *)((char *)a0 + 0x274) << 2;
        } else {
            *t5 += *(unsigned char *)((char *)a0 + 0x264) << 2;
        }
        if (*t5 >= *t4) {
            *t5 = *t4;
            *t3 = 1;
        }
    } else if (*t5 > *t4) {
        if (*(unsigned short *)((char *)t2 + 0x7e6) & 32) {
            *t5 -= *(unsigned char *)((char *)a0 + 0x274) << 2;
        } else {
            *t5 -= *(unsigned char *)((char *)a0 + 0x264) << 2;
        }
        if (*t5 >= *t4 == 0) {
            *t5 = *t4;
            *t3 = 1;
        }
    }
    *(unsigned char *)((char *)t1 + 0x1c0) |= 1;
    return 0;
}

#ifdef NON_MATCHING
// 0x806536E0, size 0x128, FMOD::MusicChannelIT::vibrato. Compiles, but does not match the original code.
extern "C" int vibrato__Q24FMOD14MusicChannelITFv(void *a0) {
    char t1 = *(char *)((char *)a0 + 0x276);
    void *t2 = *(void **)a0;
    void *t3 = *(void **)((char *)a0 + 0x2a0);
    int t4 = t1 & 31;
    unsigned char v4;
    unsigned char v1;
    if (*(unsigned char *)((char *)a0 + 0x297)) {
        unsigned char v3;
        if ((int)*(unsigned char *)((char *)a0 + 0x297) != 1) {
            unsigned char v2;
            switch (*(unsigned char *)((char *)a0 + 0x297)) {
            case 3: {
                v1 = (unsigned char)rand();
                v2 = v1;
                break;
            }
            default: {
                v1 = 0;
                v2 = v1;
                break;
            }
            case 2: {
                v2 = t4;
                break;
            }
            }
            v3 = v2;
        } else {
            v1 = (t4 & 31) << 3;
            if (t1 < 0) {
                v1 = (unsigned char)(255 - v1);
            }
            v3 = v1;
        }
        v4 = v3;
    } else {
        v1 = ((unsigned char *)gSineTable__4FMOD)[t4];
        v4 = v1;
    }
    int v5 = (v4 * *(unsigned char *)((char *)a0 + 0x278) >> 7) << 1;
    if (*(unsigned short *)((char *)t3 + 0x7e6) & 16) {
        v5 <<= 1;
    }
    unsigned char t5 = *(unsigned char *)((char *)a0 + 0x276);
    *(unsigned char *)((char *)a0 + 0x276) += *(unsigned char *)((char *)a0 + 0x277);
    if ((signed char)(unsigned char)*(unsigned char *)((char *)a0 + 0x276) > 31) {
        *(unsigned char *)((char *)a0 + 0x276) = (unsigned char)*(unsigned char *)((char *)a0 + 0x276) - 64;
    }
    if (*(char *)((char *)a0 + 0x276) >= 0) {
        *(int *)((char *)t2 + 0x1d4) -= v5;
    } else {
        *(int *)((char *)t2 + 0x1d4) += v5;
    }
    *(unsigned char *)((char *)t2 + 0x1c0) |= 1;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80653810, size 0x124, FMOD::MusicChannelIT::fineVibrato. Compiles, but does not match the original code.
extern "C" int fineVibrato__Q24FMOD14MusicChannelITFv(void *a0) {
    char t1 = *(char *)((char *)a0 + 0x276);
    void *t2 = *(void **)a0;
    void *t3 = *(void **)((char *)a0 + 0x2a0);
    int t4 = t1 & 31;
    unsigned char v4;
    unsigned char v1;
    if (*(unsigned char *)((char *)a0 + 0x297)) {
        unsigned char v3;
        if ((int)*(unsigned char *)((char *)a0 + 0x297) != 1) {
            unsigned char v2;
            switch (*(unsigned char *)((char *)a0 + 0x297)) {
            case 3: {
                v1 = (unsigned char)rand();
                v2 = v1;
                break;
            }
            default: {
                v1 = 0;
                v2 = v1;
                break;
            }
            case 2: {
                v2 = t4;
                break;
            }
            }
            v3 = v2;
        } else {
            v1 = (t4 & 31) << 3;
            if (t1 < 0) {
                v1 = (unsigned char)(255 - v1);
            }
            v3 = v1;
        }
        v4 = v3;
    } else {
        v1 = ((unsigned char *)gSineTable__4FMOD)[t4];
        v4 = v1;
    }
    int v5 = v4 * *(unsigned char *)((char *)a0 + 0x278) >> 7;
    if (*(unsigned short *)((char *)t3 + 0x7e6) & 16) {
        v5 <<= 1;
    }
    if (*(char *)((char *)a0 + 0x276) >= 0) {
        *(int *)((char *)t2 + 0x1d4) += v5;
    } else {
        *(int *)((char *)t2 + 0x1d4) -= v5;
    }
    unsigned char t5 = *(unsigned char *)((char *)a0 + 0x276);
    *(unsigned char *)((char *)a0 + 0x276) += *(unsigned char *)((char *)a0 + 0x277);
    if ((signed char)(unsigned char)*(unsigned char *)((char *)a0 + 0x276) > 31) {
        *(unsigned char *)((char *)a0 + 0x276) = (unsigned char)*(unsigned char *)((char *)a0 + 0x276) - 64;
    }
    *(unsigned char *)((char *)t2 + 0x1c0) |= 1;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80653940, size 0x118, FMOD::MusicChannelIT::tremolo. Compiles, but does not match the original code.
extern "C" int tremolo__Q24FMOD14MusicChannelITFv(void *a0) {
    void *t1 = *(void **)a0;
    int t2 = *(char *)((char *)a0 + 0x27a) & 31;
    switch (*(unsigned char *)((char *)a0 + 0x298)) {
    case 0:
        *(int *)((char *)a0 + 0x258) = ((unsigned char *)gSineTable__4FMOD)[t2];
        break;
    case 1: {
        unsigned char v1;
        if (*(char *)((char *)a0 + 0x27a) < 0) {
            v1 = (unsigned char)(255 - ((t2 & 31) << 3));
        } else {
            v1 = (t2 & 31) << 3;
        }
        *(int *)((char *)a0 + 0x258) = v1;
        break;
    }
    case 2:
        *(int *)((char *)a0 + 0x258) = 255;
        break;
    case 3:
        *(int *)((char *)a0 + 0x258) = ((unsigned char *)gSineTable__4FMOD)[t2];
        break;
    }
    *(int *)((char *)a0 + 0x258) = *(int *)((char *)a0 + 0x258) * *(unsigned char *)((char *)a0 + 0x27c) >> 6;
    if (*(char *)((char *)a0 + 0x27a) >= 0) {
        if (*(int *)((char *)a0 + 0x250) + *(int *)((char *)a0 + 0x258) > 64) {
            *(int *)((char *)a0 + 0x258) = 64 - *(int *)((char *)a0 + 0x250);
        }
    } else {
        if ((short)(*(int *)((char *)a0 + 0x250) - *(int *)((char *)a0 + 0x258)) < 0) {
            *(int *)((char *)a0 + 0x258) = *(int *)((char *)a0 + 0x250);
        }
        *(int *)((char *)a0 + 0x258) = -(*(int *)((char *)a0 + 0x258));
    }
    unsigned char t3 = *(unsigned char *)((char *)a0 + 0x27a);
    *(unsigned char *)((char *)a0 + 0x27a) += *(unsigned char *)((char *)a0 + 0x27b);
    if ((signed char)(unsigned char)*(unsigned char *)((char *)a0 + 0x27a) > 31) {
        *(unsigned char *)((char *)a0 + 0x27a) = (unsigned char)*(unsigned char *)((char *)a0 + 0x27a) - 64;
    }
    *(unsigned char *)((char *)t1 + 0x1c0) |= 2;
    return 0;
}
#endif

// 0x80653A60, size 0x130, FMOD::MusicChannelIT::panbrello
extern "C" int panbrello__Q24FMOD14MusicChannelITFv(void *a0) {
    void *t1 = *(void **)a0;
    switch (*(unsigned char *)((char *)a0 + 0x299)) {
    case 0:
        *(int *)((char *)t1 + 0x1d8) = ((char *)gFineSineTable__4FMOD)[*(int *)((char *)a0 + 0x280)];
        break;
    case 1:
        *(int *)((char *)t1 + 0x1d8) = (128 - *(int *)((char *)a0 + 0x280)) >> 1;
        break;
    case 2:
        if (*(int *)((char *)a0 + 0x280) < 128) {
            *(int *)((char *)t1 + 0x1d8) = 64;
        } else {
            *(int *)((char *)t1 + 0x1d8) = -64;
        }
        break;
    case 3:
        *(int *)((char *)t1 + 0x1d8) = ((char *)gFineSineTable__4FMOD)[*(int *)((char *)a0 + 0x280)];
        break;
    }
    *(int *)((char *)t1 + 0x1d8) = *(int *)((char *)t1 + 0x1d8) * *(unsigned char *)((char *)a0 + 0x285) >> 5;
    if (*(int *)((char *)a0 + 0x280) >= 0) {
        if (*(int *)((char *)t1 + 0x1cc) + *(int *)((char *)t1 + 0x1d8) > 64) {
            *(int *)((char *)t1 + 0x1d8) = 64 - *(int *)((char *)t1 + 0x1cc);
        }
    } else {
        if ((short)(*(int *)((char *)t1 + 0x1cc) - *(int *)((char *)t1 + 0x1d8)) < 0) {
            *(int *)((char *)t1 + 0x1d8) = *(int *)((char *)t1 + 0x1cc);
        }
        *(int *)((char *)t1 + 0x1d8) = -(*(int *)((char *)t1 + 0x1d8));
    }
    int t2 = *(int *)((char *)a0 + 0x280);
    *(int *)((char *)a0 + 0x280) += *(unsigned char *)((char *)a0 + 0x284);
    if (*(int *)((char *)a0 + 0x280) > 255) {
        *(int *)((char *)a0 + 0x280) = *(int *)((char *)a0 + 0x280) - 256;
    }
    *(unsigned char *)((char *)t1 + 0x1c0) |= 4;
    return 0;
}

// 0x80653B90, size 0x204, TODO: processEnvelope__Q24FMOD7CodecITFPQ24FMOD18MusicEnvelopeStatePQ24FMOD19MusicVirtualChanneliPQ24FMOD17MusicEnvelopeNodeiiiiiUc
// 0x80653DA0, size 0x568, TODO: processPitchEnvelope__Q24FMOD7CodecITFPQ24FMOD19MusicVirtualChannelPQ24FMOD15MusicInstrumenti
#ifdef NON_MATCHING
// 0x80654310, size 0x110, FMOD::CodecIT::sampleVibrato. Compiles, but does not match the original code.
extern "C" int sampleVibrato__Q24FMOD7CodecITFPQ24FMOD19MusicVirtualChannel(void *a0, void *a1) {
    void *t1 = *(void **)((char *)a1 + 0x1b4);
    char v1 = 0;
    switch (*(unsigned char *)((char *)t1 + 0x2e)) {
    case 0: {
        v1 = ((char *)gFineSineTable__4FMOD)[*(int *)((char *)a1 + 0x234)];
        break;
    }
    case 1: {
        v1 = (128 - (*(int *)((char *)a1 + 0x234) + 128 - ((*(int *)((char *)a1 + 0x234) + 128) / 256 << 8))) >> 1;
        break;
    }
    case 2: {
        if (*(int *)((char *)a1 + 0x234) < 128) {
            v1 = 64;
        } else {
            v1 = -64;
        }
        break;
    }
    case 3: {
        v1 = ((char *)gFineSineTable__4FMOD)[*(int *)((char *)a1 + 0x234)];
        break;
    }
    }
    int t2 = *(int *)((char *)a1 + 0x238);
    *(int *)((char *)a1 + 0x1d4) -= v1 * *(unsigned char *)((char *)t1 + 0x2d) * t2 >> 23;
    int t3 = t2 + (*(unsigned char *)((char *)t1 + 0x2f) << 1);
    *(int *)((char *)a1 + 0x238) = t3;
    if (t3 > 0x10000) {
        *(int *)((char *)a1 + 0x238) = 0x10000;
    }
    int t4 = *(int *)((char *)a1 + 0x234);
    int t5 = t4 + *(unsigned char *)((char *)t1 + 0x2c);
    *(int *)((char *)a1 + 0x234) = t5;
    if (t5 > 255) {
        *(int *)((char *)a1 + 0x234) = t5 - 256;
    }
    *(unsigned char *)((char *)a1 + 0x1c0) |= 1;
    return 0;
}
#endif

// 0x80654420, size 0x344, FMOD::MusicChannelIT::processVolumeByte
extern "C" int processVolumeByte__Q24FMOD14MusicChannelITFPQ24FMOD9MusicNoteb(void *a0, void *a1, bool a2) {
    void *t1 = *(void **)a0;
    void *t2 = *(void **)((char *)a0 + 0x2a0);
    unsigned char t3 = (unsigned char)(*(unsigned char *)((char *)a1 + 0x2) - 1);
    if (a2) {
        if (t3 <= 64) {
            *(int *)((char *)a0 + 0x250) = t3;
        }
        if ((unsigned char)(t3 + 191) <= 9) {
            unsigned char t4 = (unsigned char)(t3 - 65);
            if (t4) {
                *(unsigned char *)((char *)a0 + 0x29f) = t4;
            }
            *(int *)((char *)a0 + 0x250) += *(unsigned char *)((char *)a0 + 0x29f);
            if (*(int *)((char *)a0 + 0x250) > 64) {
                *(int *)((char *)a0 + 0x250) = 64;
            }
        }
        if ((unsigned char)(t3 + 181) <= 9) {
            unsigned char t5 = (unsigned char)(t3 - 75);
            if (t5) {
                *(unsigned char *)((char *)a0 + 0x29f) = t5;
            }
            *(int *)((char *)a0 + 0x250) -= *(unsigned char *)((char *)a0 + 0x29f);
            if (*(int *)((char *)a0 + 0x250) < 0) {
                *(int *)((char *)a0 + 0x250) = 0;
            }
        }
        if ((unsigned char)(t3 + 128) <= 64) {
            *(int *)((char *)a0 + 0x254) = t3 - 128;
            *(int *)((char *)t1 + 0x1cc) = t3 - 128;
            *(unsigned char *)((char *)t1 + 0x1c0) |= 4;
        }
    }
    if ((unsigned char)(t3 + 171) <= 9) {
        unsigned char t6 = (unsigned char)(t3 - 85);
        if (t6) {
            *(unsigned char *)((char *)a0 + 0x29f) = t6;
        }
        if (!a2) {
            *(int *)((char *)a0 + 0x250) += *(unsigned char *)((char *)a0 + 0x29f);
            if (*(int *)((char *)a0 + 0x250) > 64) {
                *(int *)((char *)a0 + 0x250) = 64;
            }
        }
    }
    if ((unsigned char)(t3 + 161) <= 9) {
        unsigned char t7 = (unsigned char)(t3 - 95);
        if (t7) {
            *(unsigned char *)((char *)a0 + 0x29f) = t7;
        }
        if (!a2) {
            *(int *)((char *)a0 + 0x250) -= *(unsigned char *)((char *)a0 + 0x29f);
            if (*(int *)((char *)a0 + 0x250) < 0) {
                *(int *)((char *)a0 + 0x250) = 0;
            }
        }
    }
    if ((unsigned char)(t3 + 151) <= 9) {
        unsigned char t8 = (unsigned char)(t3 - 105);
        if (t8) {
            *(unsigned char *)((char *)a0 + 0x264) = t8;
        }
        *(int *)((char *)t1 + 0x1c4) += *(unsigned char *)((char *)a0 + 0x264) << 4;
    }
    if ((unsigned char)(t3 + 141) <= 9) {
        unsigned char t9 = (unsigned char)(t3 - 115);
        if (t9) {
            *(unsigned char *)((char *)a0 + 0x264) = t9;
        }
        *(int *)((char *)t1 + 0x1c4) -= *(unsigned char *)((char *)a0 + 0x264) << 4;
        if (*(int *)((char *)t1 + 0x1c4) < 1) {
            *(unsigned char *)((char *)t1 + 0x1c0) |= 32;
        } else {
            *(unsigned char *)((char *)t1 + 0x1c0) |= 1;
        }
    }
    if ((unsigned char)(t3 + 63) <= 9) {
        unsigned char t10 = (unsigned char)(t3 - 193);
        if (!*(int *)((char *)t2 + 0x7ec)) {
            if (t10) {
                if (*(unsigned short *)((char *)t2 + 0x7e6) & 32) {
                    *(unsigned char *)((char *)a0 + 0x274) = (t10 & 15) << 4;
                } else {
                    *(unsigned char *)((char *)a0 + 0x264) = (t10 & 15) << 4;
                }
            }
            *(int *)((char *)a0 + 0x270) = *(int *)((char *)a0 + 0x248);
            if (*(unsigned char *)a1) {
                *(unsigned char *)((char *)a0 + 0x275) = 0;
            }
        } else {
            portamento__Q24FMOD14MusicChannelITFv(a0);
        }
    }
    if ((unsigned char)(t3 + 53) <= 9) {
        unsigned char t11 = (unsigned char)(t3 - 203);
        if (!*(int *)((char *)t2 + 0x7ec)) {
            if (t11) {
                *(unsigned char *)((char *)a0 + 0x278) = t11;
            }
            if (t11) {
                *(unsigned char *)((char *)a0 + 0x279) = 8;
            }
            if (*(unsigned char *)((char *)t1 + 0x1bf)) {
                return 0;
            }
            if (!(*(unsigned short *)((char *)t2 + 0x7e6) & 16)) {
                if (*(unsigned char *)((char *)a0 + 0x279) == 21) {
                    fineVibrato__Q24FMOD14MusicChannelITFv(a0);
                } else {
                    vibrato__Q24FMOD14MusicChannelITFv(a0);
                }
            }
        } else {
            if (*(unsigned char *)((char *)t1 + 0x1bf)) {
                return 0;
            }
            if (*(unsigned char *)((char *)a0 + 0x279) == 21) {
                fineVibrato__Q24FMOD14MusicChannelITFv(a0);
            } else {
                vibrato__Q24FMOD14MusicChannelITFv(a0);
            }
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80654770, size 0x1B4, FMOD::CodecIT::unpackRow. Compiles, but does not match the original code.
extern "C" int unpackRow__Q24FMOD7CodecITFv(void *a0) {
    if (!*(int *)((char *)a0 + 0x3814)) {
        return 33;
    }
    memset((void *)((char *)a0 + 0x690), 0, *(int *)((char *)a0 + 0x2e8) * 5);
    unsigned char t2;
    do {
        void *t1 = *(void **)((char *)a0 + 0x3814);
        *(void **)((char *)a0 + 0x3814) = (void *)((char *)t1 + 0x1);
        t2 = *(unsigned char *)t1;
        if (t2) {
            int t3 = (t2 - 1) & 63;
            char *v2;
            unsigned char v1;
            if (t2 & 128) {
                *(void **)((char *)a0 + 0x3814) = (void *)((char *)t1 + 0x2);
                v1 = *(unsigned char *)((char *)t1 + 0x1);
                *(unsigned char *)((char *)a0 + t3 + 0x650) = v1;
                v2 = ((char *)a0 + t3);
            } else {
                v1 = *(unsigned char *)((char *)a0 + t3 + 0x650);
                v2 = ((char *)a0 + t3);
            }
            if (v1 & 1) {
                void *t4 = *(void **)((char *)a0 + 0x3814);
                *(void **)((char *)a0 + 0x3814) = (void *)((char *)t4 + 0x1);
                unsigned char t5 = *(unsigned char *)t4;
                if (t5 >= 254) {
                    *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x690) = t5;
                } else {
                    *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x690) = t5 + 1;
                }
                v2[1296] = *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x690);
            }
            if (v1 & 2) {
                *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x691) = *(unsigned char *)*(void **)((char *)a0 + 0x3814);
                *(void **)((char *)a0 + 0x3814) = (void *)((char *)*(void **)((char *)a0 + 0x3814) + 0x1);
                v2[1360] = *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x691);
            }
            if (v1 & 4) {
                *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x692) = *(unsigned char *)*(void **)((char *)a0 + 0x3814) + 1;
                *(void **)((char *)a0 + 0x3814) = (void *)((char *)*(void **)((char *)a0 + 0x3814) + 0x1);
                v2[1424] = *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x692);
            }
            if (v1 & 8) {
                void *t6 = *(void **)((char *)a0 + 0x3814);
                *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x693) = *(unsigned char *)t6;
                *(void **)((char *)a0 + 0x3814) = (void *)((char *)t6 + 0x1);
                *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x694) = *(unsigned char *)((char *)t6 + 0x1);
                *(void **)((char *)a0 + 0x3814) = (void *)((char *)t6 + 0x2);
                v2[1488] = *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x693);
                v2[1552] = *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x694);
            }
            if (v1 & 16) {
                *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x690) = v2[1296];
            }
            if (v1 & 32) {
                *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x691) = v2[1360];
            }
            if (v1 & 64) {
                *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x692) = v2[1424];
            }
            if (v1 & 128) {
                *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x693) = v2[1488];
                *(unsigned char *)((char *)&((xE5 *)a0)[t3] + 0x694) = v2[1552];
            }
        }
    } while (t2);
    return 0;
}
#endif

// 0x80654930, size 0x2614, TODO: updateRow__Q24FMOD7CodecITFb
#ifdef NON_MATCHING
// 0x80656F50, size 0x224, FMOD::CodecIT::update. Compiles, but does not match the original code.
extern "C" void update__Q24FMOD7CodecITFb(void *a0, bool a1) {
    if (!*(int *)((char *)a0 + 0x7ec)) {
        if (*(int *)((char *)a0 + 0x80c) >= 0) {
            *(int *)((char *)a0 + 0x7fc) = *(int *)((char *)a0 + 0x80c);
            if (*(int *)((char *)a0 + 0x80c) >= 0) {
                *(int *)((char *)a0 + 0x7fc) = *(int *)((char *)a0 + 0x80c);
            }
            while (*(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7fc) + 0x1e8) == 254) {
                int t1 = *(int *)((char *)a0 + 0x7fc);
                (*(int *)((char *)a0 + 0x7fc))++;
                if (*(int *)((char *)a0 + 0x7fc) >= *(int *)((char *)a0 + 0x4f4)) {
                    if (!*(unsigned char *)((char *)a0 + 0x7ea)) {
                        stop__Q24FMOD9MusicSongFv(a0);
                    }
                    *(int *)((char *)a0 + 0x7fc) = *(int *)((char *)a0 + 0x7d0);
                }
            }
            if (*(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7fc) + 0x1e8) == 255) {
                *(int *)((char *)a0 + 0x7fc) = *(int *)((char *)a0 + 0x7d0);
                *(int *)((char *)a0 + 0x3814) = *(int *)((char *)(*(int *)((char *)a0 + 0x1dc) + (*(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7d0) + 0x1e8) << 3)) + 0x4);
            }
        }
        int v1 = *(int *)((char *)a0 + 0x808);
        if (v1 >= 0 && v1 != *(int *)((char *)a0 + 0x7f8) + 1) {
            *(int *)((char *)a0 + 0x3814) = *(int *)((char *)(*(int *)((char *)a0 + 0x1dc) + (*(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7fc) + 0x1e8) << 3)) + 0x4);
            int v2 = 0;
            while (v2 < (v1 = *(int *)((char *)a0 + 0x808))) {
                unpackRow__Q24FMOD7CodecITFv(a0);
                v2++;
            }
        } else if (*(int *)((char *)a0 + 0x80c) >= 0) {
            *(int *)((char *)a0 + 0x3814) = *(int *)((char *)(*(int *)((char *)a0 + 0x1dc) + (*(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7fc) + 0x1e8) << 3)) + 0x4);
            int v3 = 0;
            while (v3 < (v1 = *(int *)((char *)a0 + 0x808))) {
                unpackRow__Q24FMOD7CodecITFv(a0);
                v3++;
            }
        }
        if (v1 >= 0) {
            *(int *)((char *)a0 + 0x7f8) = v1;
            if (*(int *)((char *)a0 + 0x808) >= 0) {
                *(int *)((char *)a0 + 0x7f8) = *(int *)((char *)a0 + 0x808);
            }
            unpackRow__Q24FMOD7CodecITFv(a0);
        }
        *(int *)((char *)a0 + 0x80c) = -1;
        *(int *)((char *)a0 + 0x808) = -1;
        updateRow__Q24FMOD7CodecITFb(a0, a1);
        if (*(int *)((char *)a0 + 0x808) == -1) {
            *(int *)((char *)a0 + 0x808) = *(int *)((char *)a0 + 0x7f8) + 1;
            if (*(int *)((char *)a0 + 0x7f8) + 1 >= (*(xS8_3ccd **)((char *)a0 + 0x1dc))[*(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7fc) + 0x1e8)].x0) {
                *(int *)((char *)a0 + 0x80c) = *(int *)((char *)a0 + 0x7fc) + 1;
                if (*(int *)((char *)a0 + 0x7fc) + 1 >= *(int *)((char *)a0 + 0x4f4)) {
                    *(int *)((char *)a0 + 0x80c) = *(int *)((char *)a0 + 0x7d0);
                }
                *(int *)((char *)a0 + 0x808) = 0;
            }
        }
    } else {
        updateRow__Q24FMOD7CodecITFb(a0, a1);
    }
    int t2 = *(int *)((char *)a0 + 0x7ec);
    (*(int *)((char *)a0 + 0x7ec))++;
    if (*(int *)((char *)a0 + 0x7ec) >= *(int *)((char *)a0 + 0x800) + (*(int *)((char *)a0 + 0x804) + *(int *)((char *)a0 + 0x7f0))) {
        *(int *)((char *)a0 + 0x800) = 0;
        *(int *)((char *)a0 + 0x804) = 0;
        *(int *)((char *)a0 + 0x7ec) = 0;
    }
    *(int *)((char *)a0 + 0x464) += *(int *)((char *)a0 + 0x460);
}
#endif

// 0x80657180, size 0xB4, TODO: play__Q24FMOD7CodecITFv
// 0x80657240, size 0x2AEC, TODO: openInternal__Q24FMOD7CodecITFUiP22FMOD_CREATESOUNDEXINFO
// 0x80659D30, size 0x3E4, FMOD::CodecIT::closeInternal
static inline char *closeInternal__Q24FMOD7CodecITFv_inl1() {
    return (char *)gGlobal__4FMOD;
}
extern "C" int closeInternal__Q24FMOD7CodecITFv(void *a0) {
    int *t1 = (int *)((char *)a0 + 0x810);
    stop__Q24FMOD9MusicSongFv(a0);
    if (*t1) {
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x504); v1++) {
            void **t2 = (void **)(*(int **)((char *)a0 + 0x810))[v1];
            if ((*(int **)((char *)a0 + 0x810))[v1] && *t2) {
                ((VObj_130_1_E8EA *)*t2)->f1(1);
                (*(int **)((char *)a0 + 0x810))[v1] = *(int *)(*(int **)((char *)a0 + 0x810))[v1] = 0;
            }
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*t1, "fmod_codec_it.cpp", 6131, 0);
        *t1 = 0;
    }
    t1 = (int *)((char *)a0 + 0x3fc);
    if (*t1) {
        for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x3824); v2++) {
            if ((*(int **)((char *)a0 + 0x3fc))[v2]) {
                ((VObj_14_5_E8EA *)(*(int **)((char *)a0 + 0x3fc))[v2])->f5(1);
            }
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*t1, "fmod_codec_it.cpp", 6145, 0);
        *t1 = 0;
    }
    t1 = (int *)((char *)a0 + 0x508);
    if (*t1) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*t1, "fmod_codec_it.cpp", 6151, 0);
        *t1 = 0;
    }
    if (*(int *)((char *)a0 + 0x3f0)) {
        t1 = (int *)((char *)a0 + 0x3f0);
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*t1, "fmod_codec_it.cpp", 6157, 0);
        *t1 = 0;
    }
    t1 = (int *)((char *)a0 + 1012);
    int t3 = *t1;
    if (t3) {
        release__Q24FMOD11ChannelPoolFv((void *)t3);
        *t1 = 0;
    }
    if (*(int *)((char *)a0 + 0x3f8)) {
        t1 = (int *)((char *)a0 + 0x3f8);
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*t1, "fmod_codec_it.cpp", 6168, 0);
        *t1 = 0;
    }
    t1 = (int *)((char *)a0 - -476);
    if (*t1) {
        for (t3 = 0; t3 < *(int *)((char *)a0 + 0x4fc); t3++) {
            if (*(int *)((char *)(*t1 + t3 * 8) + 0x4)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*(int *)((char *)(*t1 + t3 * 8) + 0x4), "fmod_codec_it.cpp", 6178, 0);
                *(int *)((char *)(*t1 + t3 * 8) + 0x4) = 0;
            }
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*t1, "fmod_codec_it.cpp", 6183, 0);
        *t1 = 0;
    }
    for (t3 = 0; t3 < 50; t3++) {
        if (*(void **)((char *)&((xE4 *)a0)[t3] + 0x3828)) {
            ((VObj_14_5_E8EA *)*(void **)((char *)*(void **)((char *)((xE4 *)a0 + t3) + 0x3828) + 0x10))->f5(1);
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*(int *)((char *)&((xE4 *)a0)[t3] + 0x3828), "fmod_codec_it.cpp", 6193, 0);
        }
    }
    for (t3 = 0; t3 < *(int *)((char *)a0 + 0x2e8); t3++) {
        if (*(int *)((char *)&((xE4 *)a0)[t3] + 0x2ec)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*(int *)((char *)&((xE4 *)a0)[t3] + 0x2ec), "fmod_codec_it.cpp", 6201, 0);
            *(int *)((char *)&((xE4 *)a0)[t3] + 0x2ec) = 0;
        }
    }
    if (*(int *)((char *)a0 + 0x1e4)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)(closeInternal__Q24FMOD7CodecITFv_inl1() + 0x4), (void *)*(int *)((char *)a0 + 0x1e4), "fmod_codec_it.cpp", 6208, 0);
        *(int *)((char *)a0 + 0x1e4) = 0;
    }
    if (*(void **)((char *)a0 + 0x39f0)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)a0 + 0x39f0))->f5(1);
        *(int *)((char *)a0 + 0x39f0) = 0;
    }
    void **t4 = (void **)((char *)a0 + 0x39f4);
    if (*t4) {
        ((VObj_14_5_E8EA *)*t4)->f5(1);
        *(int *)((char *)a0 + 0x39f4) = 0;
    }
    if (*(void **)((char *)a0 + 0x1e0)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)a0 + 0x1e0))->f5(1);
        *(int *)((char *)a0 + 0x1e0) = 0;
    }
    return 0;
}

// 0x8065A120, size 0x28C, TODO: readInternal__Q24FMOD7CodecITFPvUiPUi
// 0x8065A3B0, size 0xC4, FMOD::CodecIT::setPositionInternal
extern "C" int setPositionInternal__Q24FMOD7CodecITFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3) {
    if (a3 == 256) {
        play__Q24FMOD7CodecITFv(a0);
        *(int *)((char *)a0 + 0x7fc) = a2;
        *(int *)((char *)a0 + 0x80c) = a2;
        return 0;
    }
    if (a3 == 2) {
        int v1 = 0;
        if (a2 == *(int *)((char *)a0 + 0x464)) {
            return 0;
        }
        if (a2 < *(int *)((char *)a0 + 0x464)) {
            play__Q24FMOD7CodecITFv(a0);
            v1 = 1;
        }
        while ((unsigned int)*(int *)((char *)a0 + 0x464) < a2) {
            update__Q24FMOD7CodecITFb(a0, true);
        }
        if (v1) {
            unsigned char t1 = *(unsigned char *)((char *)a0 + 0x7e8);
            unsigned char t2 = *(unsigned char *)((char *)a0 + 0x7e9);
            stop__Q24FMOD9MusicSongFv(a0);
            *(unsigned char *)((char *)a0 + 0x7e8) = t1;
            *(unsigned char *)((char *)a0 + 0x7e9) = t2;
        }
        return 0;
    }
    return 25;
}

// 0x8065A480, size 0x10, FMOD::CodecIT::openCallback
extern "C" int openCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD7CodecITFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x8065A490, size 0x10, FMOD::CodecIT::closeCallback
extern "C" int closeCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return closeInternal__Q24FMOD7CodecITFv(v1);
}

// 0x8065A4A0, size 0x10, FMOD::CodecIT::readCallback
extern "C" int readCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD7CodecITFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x8065A4B0, size 0x10, FMOD::CodecIT::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD7CodecITFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setPositionInternal__Q24FMOD7CodecITFiUiUi(v1, (int)a1, a2, a3);
}

// 0x8065A4C0, size 0xC, TODO: __sinit_\fmod_codec_it_cpp
