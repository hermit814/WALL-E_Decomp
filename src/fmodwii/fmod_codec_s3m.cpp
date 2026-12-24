// fmod_codec_s3m.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int closeInternal__Q24FMOD8CodecS3MFv(void *a0);
extern "C" int openCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int readCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int setPositionCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int setPositionInternal__Q24FMOD8CodecS3MFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3);
extern "C" int updateEffects__Q24FMOD8CodecS3MFv(void *a0);
extern "C" int updateNote__Q24FMOD8CodecS3MFb(void *a0, bool a1);
extern "C" int update__Q24FMOD8CodecS3MFb(void *self, bool a1);
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE48 { char b[48]; } xE48;
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_130_1_E8EA { char pad[304]; virtual void f0(); virtual void f1(int); };
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int getLengthCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *, void *, unsigned int *, unsigned int);
extern "C" int getPositionCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *, void *, unsigned int *, unsigned int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int openInternal__Q24FMOD8CodecS3MFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int play__Q24FMOD9MusicSongFv(void *);
extern "C" int readInternal__Q24FMOD8CodecS3MFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int release__Q24FMOD11ChannelPoolFv(void *);
extern "C" int s3mcodec__4FMOD[];
extern "C" int stop__Q24FMOD9MusicSongFv(void *);
#ifdef NON_MATCHING
typedef struct xS256_9c20 { unsigned char x0; char p1[255]; } xS256_9c20;
extern "C" int fineTune2Hz__Q24FMOD9MusicSongFUcPUi(void *, unsigned char, unsigned int *);
extern "C" int gDummySample__4FMOD[];
extern "C" int gDummyVirtualChannel__4FMOD[];
extern "C" int gPeriodTable__4FMOD[];
extern "C" int gSineTable__4FMOD[];
extern "C" int isEmpty__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int playSound__Q24FMOD9MusicSongFPQ24FMOD11MusicSamplePQ24FMOD19MusicVirtualChannelbPQ24FMOD13_SNDMIXPLUGIN(void *, void *, void *, bool, void *);
extern "C" int rand(void);
extern "C" int setBPM__Q24FMOD9MusicSongFi(void *, int);
extern "C" int setFrequency__Q24FMOD8ChannelIFf(void *, float);
extern "C" int setPan__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int spawnNewVirtualChannel__Q24FMOD9MusicSongFPQ24FMOD12MusicChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(void *, void *, void *, void **);
extern "C" int stopEx__Q24FMOD8ChannelIFbbbbbbb(void *, bool, bool, bool, bool, bool, bool, bool);
#endif

// 0x8065A4D0, size 0xC4, FMOD::CodecS3M::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD8CodecS3MFv(void) {
    memset(s3mcodec__4FMOD, 0, 80);
    s3mcodec__4FMOD[0] = (int)"FMOD S3M Codec";
    s3mcodec__4FMOD[1] = 0x10100;
    s3mcodec__4FMOD[3] = 1794;
    s3mcodec__4FMOD[2] = 1;
    s3mcodec__4FMOD[4] = (int)openCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    s3mcodec__4FMOD[5] = (int)closeCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATE;
    s3mcodec__4FMOD[6] = (int)readCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATEPvUiPUi;
    s3mcodec__4FMOD[7] = (int)getLengthCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi;
    s3mcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATEiUiUi;
    s3mcodec__4FMOD[9] = (int)getPositionCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi;
    s3mcodec__4FMOD[15] = 17;
    s3mcodec__4FMOD[16] = 6816;
    return (int)s3mcodec__4FMOD;
}

// 0x8065A5A0, size 0x74, FMOD::CodecS3M::calculateLength
extern "C" int calculateLength__Q24FMOD8CodecS3MFv(void *self) {
    *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) = 0;
    play__Q24FMOD9MusicSongFv(self);
    while (!*(unsigned char *)((char *)self + 0x7e9)) {
        update__Q24FMOD8CodecS3MFb(self, false);
        *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) = *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) + *(int *)((char *)self + 0x460);
    }
    stop__Q24FMOD9MusicSongFv(self);
    return 0;
}

// 0x8065A620, size 0x78, FMOD::MusicChannelS3M::volumeSlide
extern "C" int volumeSlide__Q24FMOD15MusicChannelS3MFv(void *self) {
    int t1 = *(int *)self;
    if (!(*(unsigned char *)((char *)self + 0x269) & 15)) {
        *(int *)((char *)t1 + 0x1c8) = *(int *)((char *)t1 + 0x1c8) + ((*(unsigned char *)((char *)self + 0x269) >> 4) & 15);
    }
    if (!(*(unsigned char *)((char *)self + 0x269) >> 4)) {
        *(int *)((char *)t1 + 0x1c8) = *(int *)((char *)t1 + 0x1c8) - (*(unsigned char *)((char *)self + 0x269) & 15);
    }
    if (*(int *)((char *)t1 + 0x1c8) > 64) {
        *(int *)((char *)t1 + 0x1c8) = 64;
    }
    if (*(int *)((char *)t1 + 0x1c8) < 0) {
        *(int *)((char *)t1 + 0x1c8) = 0;
    }
    *(unsigned char *)((char *)t1 + 0x1c0) = *(unsigned char *)((char *)t1 + 0x1c0) | 2;
    return 0;
}

// 0x8065A6A0, size 0x78, FMOD::MusicChannelS3M::portamento
extern "C" int portamento__Q24FMOD15MusicChannelS3MFv(void *a0) {
    void *t1 = *(void **)a0;
    int t2 = *(int *)((char *)t1 + 0x1c4);
    if (t2 < *(int *)((char *)a0 + 0x270)) {
        *(int *)((char *)t1 + 0x1c4) += *(unsigned char *)((char *)a0 + 0x274) << 2;
        int t3 = *(int *)((char *)a0 + 0x270);
        if (*(int *)((char *)t1 + 0x1c4) > t3) {
            *(int *)((char *)t1 + 0x1c4) = t3;
        }
    }
    int t4 = *(int *)((char *)t1 + 0x1c4);
    if (t4 > *(int *)((char *)a0 + 0x270)) {
        *(int *)((char *)t1 + 0x1c4) -= *(unsigned char *)((char *)a0 + 0x274) << 2;
        int t5 = *(int *)((char *)a0 + 0x270);
        if (*(int *)((char *)t1 + 0x1c4) < t5) {
            *(int *)((char *)t1 + 0x1c4) = t5;
        }
    }
    *(unsigned char *)((char *)t1 + 0x1c0) |= 1;
    return 0;
}

#ifdef NON_MATCHING
// 0x8065A720, size 0x108, FMOD::MusicChannelS3M::vibrato. Compiles, but does not match the original code.
extern "C" int vibrato__Q24FMOD15MusicChannelS3MFv(void *a0) {
    char t1 = *(char *)((char *)a0 + 0x276);
    int t2 = *(unsigned char *)((char *)a0 + 0x296) & 3;
    void *t3 = *(void **)a0;
    int t4 = t1 & 31;
    unsigned char v4;
    if (t2) {
        unsigned char v3;
        if (t2 != 1) {
            unsigned char v1;
            switch (t2) {
            case 3: {
                unsigned char t5 = (unsigned char)rand();
                v1 = t5;
                break;
            }
            default: {
                v1 = 0;
                break;
            }
            case 2: {
                v1 = t4;
                break;
            }
            }
            v3 = v1;
        } else {
            int t6 = (t4 & 31) << 3;
            unsigned char v2;
            if (t1 < 0) {
                v2 = (unsigned char)(255 - t6);
            } else {
                v2 = t6;
            }
            v3 = v2;
        }
        v4 = v3;
    } else {
        unsigned char t7 = ((unsigned char *)gSineTable__4FMOD)[t4];
        v4 = t7;
    }
    int t8 = (v4 * *(unsigned char *)((char *)a0 + 0x278) >> 7) << 2;
    if (*(char *)((char *)a0 + 0x276) >= 0) {
        *(int *)((char *)t3 + 0x1d4) = t8;
    } else {
        *(int *)((char *)t3 + 0x1d4) = -t8;
    }
    unsigned char t9 = *(unsigned char *)((char *)a0 + 0x276);
    *(unsigned char *)((char *)a0 + 0x276) += *(unsigned char *)((char *)a0 + 0x277);
    unsigned char t10 = (unsigned char)*(unsigned char *)((char *)a0 + 0x276);
    if ((signed char)t10 > 31) {
        *(unsigned char *)((char *)a0 + 0x276) = t10 - 64;
    }
    *(unsigned char *)((char *)t3 + 0x1c0) |= 1;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8065A830, size 0x12C, FMOD::MusicChannelS3M::tremolo. Compiles, but does not match the original code.
extern "C" int tremolo__Q24FMOD15MusicChannelS3MFv(void *a0) {
    char t1 = *(char *)((char *)a0 + 0x27a);
    void *t2 = *(void **)a0;
    int t3 = t1 & 31;
    unsigned char v4;
    unsigned char v1;
    if ((*(unsigned char *)((char *)a0 + 0x296) >> 4) & 3) {
        unsigned char v3;
        if (((*(unsigned char *)((char *)a0 + 0x296) >> 4) & 3) != 1) {
            unsigned char v2;
            switch ((*(unsigned char *)((char *)a0 + 0x296) >> 4) & 3) {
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
                v2 = t3;
                break;
            }
            }
            v3 = v2;
        } else {
            v1 = (t3 & 31) << 3;
            if (t1 < 0) {
                v1 = (unsigned char)(255 - v1);
            }
            v3 = v1;
        }
        v4 = v3;
    } else {
        v1 = ((unsigned char *)gSineTable__4FMOD)[t3];
        v4 = v1;
    }
    int v5 = v4 * *(unsigned char *)((char *)a0 + 0x27c) >> 6;
    if (*(char *)((char *)a0 + 0x27a) >= 0) {
        int v6;
        if (*(int *)((char *)t2 + 0x1c8) + v5 > 64) {
            v6 = 64 - *(int *)((char *)t2 + 0x1c8);
        } else {
            v6 = v5;
        }
        *(int *)((char *)t2 + 0x1d0) = v6;
    } else {
        if ((short)*(int *)((char *)t2 + 0x1c8) - v5 < 0) {
            v5 = *(int *)((char *)t2 + 0x1c8);
        }
        *(int *)((char *)t2 + 0x1d0) = -v5;
    }
    unsigned char t4 = *(unsigned char *)((char *)a0 + 0x27a);
    *(unsigned char *)((char *)a0 + 0x27a) += *(unsigned char *)((char *)a0 + 0x27c);
    if ((signed char)(unsigned char)*(unsigned char *)((char *)a0 + 0x27a) > 31) {
        *(unsigned char *)((char *)a0 + 0x27a) = (unsigned char)*(unsigned char *)((char *)a0 + 0x27a) - 64;
    }
    *(unsigned char *)((char *)t2 + 0x1c0) |= 2;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8065A960, size 0x104, FMOD::MusicChannelS3M::fineVibrato. Compiles, but does not match the original code.
extern "C" int fineVibrato__Q24FMOD15MusicChannelS3MFv(void *a0) {
    char t1 = *(char *)((char *)a0 + 0x276);
    int t2 = *(unsigned char *)((char *)a0 + 0x296) & 3;
    void *t3 = *(void **)a0;
    int t4 = t1 & 31;
    unsigned char v4;
    if (t2) {
        unsigned char v3;
        if (t2 != 1) {
            unsigned char v1;
            switch (t2) {
            case 3: {
                unsigned char t5 = (unsigned char)rand();
                v1 = t5;
                break;
            }
            default: {
                v1 = 0;
                break;
            }
            case 2: {
                v1 = t4;
                break;
            }
            }
            v3 = v1;
        } else {
            int t6 = (t4 & 31) << 3;
            unsigned char v2;
            if (t1 < 0) {
                v2 = (unsigned char)(255 - t6);
            } else {
                v2 = t6;
            }
            v3 = v2;
        }
        v4 = v3;
    } else {
        unsigned char t7 = ((unsigned char *)gSineTable__4FMOD)[t4];
        v4 = t7;
    }
    int t8 = v4 * *(unsigned char *)((char *)a0 + 0x278) >> 7;
    if (*(char *)((char *)a0 + 0x276) >= 0) {
        *(int *)((char *)t3 + 0x1d4) = t8;
    } else {
        *(int *)((char *)t3 + 0x1d4) = -t8;
    }
    unsigned char t9 = *(unsigned char *)((char *)a0 + 0x276);
    *(unsigned char *)((char *)a0 + 0x276) += *(unsigned char *)((char *)a0 + 0x277);
    unsigned char t10 = (unsigned char)*(unsigned char *)((char *)a0 + 0x276);
    if ((signed char)t10 > 31) {
        *(unsigned char *)((char *)a0 + 0x276) = t10 - 64;
    }
    *(unsigned char *)((char *)t3 + 0x1c0) |= 1;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8065AA70, size 0xB50, FMOD::CodecS3M::updateNote. Compiles, but does not match the original code.
extern "C" int updateNote__Q24FMOD8CodecS3MFb(void *a0, bool a1) {
    void *tmp1;
    int v2 = 0;
    int t1 = *(int *)((char *)(*(int *)((char *)a0 + 0x1dc) + (*(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7fc) + 0x1e8) << 3)) + 0x4) + *(int *)((char *)a0 + 0x7f8) * *(int *)((char *)a0 + 0x2e8) * 5;
    if (!t1) {
        return 0;
    }
    if (*(int *)((char *)a0 + 0x1e4)) {
        if (((xS256_9c20 *)(*(int *)((char *)a0 + 0x1e4) + *(int *)((char *)a0 + 0x7f8)))[*(int *)((char *)a0 + 0x7fc)].x0) {
            *(unsigned char *)((char *)a0 + 0x7e9) = 1;
            return 0;
        }
        ((xS256_9c20 *)(*(int *)((char *)a0 + 0x1e4) + *(int *)((char *)a0 + 0x7f8)))[*(int *)((char *)a0 + 0x7fc)].x0 = 1;
    }
    int v3 = t1;
    for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x2e8); v4++) {
        tmp1 = 0;
        void *t2 = *(void **)((char *)&((xE4 *)a0)[v4] + 0x2ec);
        int t3 = *(unsigned char *)((char *)v3 + 0x4) >> 4;
        int t4 = *(unsigned char *)((char *)v3 + 0x4) & 15;
        if (isEmpty__Q24FMOD14LinkedListNodeFv(t2)) {
            tmp1 = gDummyVirtualChannel__4FMOD;
            gDummyVirtualChannel__4FMOD[109] = (int)gDummySample__4FMOD;
        } else {
            tmp1 = (void *)*(int *)t2;
        }
        if (*(unsigned char *)((char *)v3 + 0x1)) {
            *(unsigned char *)((char *)t2 + 0x244) = *(unsigned char *)((char *)v3 + 0x1) - 1;
        }
        switch (*(unsigned char *)v3) {
        default:
            *(unsigned char *)((char *)t2 + 0x245) = *(unsigned char *)v3 - 1;
            break;
        }
        char *v5;
        if (*(unsigned char *)((char *)t2 + 0x244) < *(int *)((char *)a0 + 0x504)) {
            v5 = ((char *)&((xE48 *)((char *)a0 + 0x810))[*(unsigned char *)((char *)t2 + 0x244)]);
        } else {
            v5 = (char *)gDummySample__4FMOD;
        }
        void *t5 = tmp1;
        int t6 = *(int *)((char *)t5 + 0x1c8);
        int t7 = *(int *)((char *)t5 + 0x1c4);
        if (*(unsigned char *)((char *)t2 + 0x24c) == 18 && *(unsigned char *)((char *)v3 + 0x3) != 18) {
            *(int *)((char *)t5 + 0x1c8) += *(int *)((char *)t5 + 0x1d0);
        }
        *(unsigned char *)((char *)t2 + 0x24c) = *(unsigned char *)((char *)v3 + 0x3);
        *(int *)((char *)tmp1 + 0x1d0) = 0;
        *(unsigned char *)((char *)tmp1 + 0x1c0) = 0;
        switch (*(unsigned char *)v3) {
        default: {
            if (tmp1 == gDummyVirtualChannel__4FMOD) {
                if (spawnNewVirtualChannel__Q24FMOD9MusicSongFPQ24FMOD12MusicChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(a0, t2, v5, &tmp1)) {
                    tmp1 = gDummyVirtualChannel__4FMOD;
                    gDummyVirtualChannel__4FMOD[109] = (int)gDummySample__4FMOD;
                }
            }
            *(unsigned char *)((char *)t2 + 0x245) = *(unsigned char *)v3 - 1;
            if (*(int *)((char *)v5 + 0x4)) {
                *(int *)((char *)t2 + 0x248) = gPeriodTable__4FMOD[*(unsigned char *)((char *)t2 + 0x245)] * 8363 / *(int *)((char *)v5 + 0x4);
            } else {
                *(int *)((char *)t2 + 0x248) = gPeriodTable__4FMOD[*(unsigned char *)((char *)t2 + 0x245)];
            }
            *(int *)((char *)tmp1 + 0x1cc) = *(unsigned char *)((char *)a0 + v4 + 0x470);
            switch (*(unsigned char *)((char *)v3 + 0x3)) {
            default:
                *(int *)((char *)tmp1 + 0x1c4) = *(int *)((char *)t2 + 0x248);
                break;
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) = 8;
            break;
        }
        }
        if (*(unsigned char *)((char *)v3 + 0x1)) {
            *(int *)((char *)tmp1 + 0x1c8) = v5[8];
            *(unsigned char *)((char *)t2 + 0x286) = 0;
            if ((*(unsigned char *)((char *)t2 + 0x296) & 15) < 4) {
                *(unsigned char *)((char *)t2 + 0x276) = 0;
            }
            if (*(unsigned char *)((char *)t2 + 0x296) >> 4 < 4) {
                *(unsigned char *)((char *)t2 + 0x27a) = 0;
            }
        }
        *(int *)((char *)tmp1 + 0x1d4) = 0;
        *(unsigned char *)((char *)tmp1 + 0x1c0) |= 7;
        if (*(unsigned char *)((char *)v3 + 0x2)) {
            *(int *)((char *)tmp1 + 0x1c8) = *(unsigned char *)((char *)v3 + 0x2) - 1;
        }
        if (*(unsigned char *)v3 == 255) {
            *(int *)((char *)tmp1 + 0x1c8) = 0;
        }
        switch (*(unsigned char *)((char *)v3 + 0x3)) {
        case 1:
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(int *)((char *)a0 + 0x7f0) = *(unsigned char *)((char *)v3 + 0x4);
            }
            break;
        case 2: {
            unsigned char t8 = *(unsigned char *)((char *)v3 + 0x4);
            *(int *)((char *)a0 + 0x80c) = t8;
            *(int *)((char *)a0 + 0x808) = 0;
            if (t8 >= *(int *)((char *)a0 + 0x4f4)) {
                *(int *)((char *)a0 + 0x80c) = 0;
            }
            v2 = 1;
            break;
        }
        case 3:
            *(int *)((char *)a0 + 0x808) = t4 + (unsigned char)t3 * 10;
            if (t4 + (unsigned char)t3 * 10 > 63) {
                *(int *)((char *)a0 + 0x808) = 0;
            }
            if (!v2) {
                *(int *)((char *)a0 + 0x80c) = *(int *)((char *)a0 + 0x7fc) + 1;
            }
            if (*(int *)((char *)a0 + 0x80c) >= *(int *)((char *)a0 + 0x4f4)) {
                *(int *)((char *)a0 + 0x80c) = 0;
            }
            break;
        case 4: {
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(unsigned char *)((char *)t2 + 0x269) = *(unsigned char *)((char *)v3 + 0x4);
            }
            unsigned char t9 = *(unsigned char *)((char *)t2 + 0x269);
            if ((t9 & 15) == 15) {
                *(int *)((char *)tmp1 + 0x1c8) += (t9 >> 4) & 15;
            } else if (((t9 >> 4) & 15) == 15) {
                *(int *)((char *)tmp1 + 0x1c8) -= t9 & 15;
            }
            if (*(unsigned short *)((char *)a0 + 0x7e6) == 1) {
                if (!(*(unsigned char *)((char *)t2 + 0x269) & 15)) {
                    *(int *)((char *)tmp1 + 0x1c8) += (*(unsigned char *)((char *)t2 + 0x269) >> 4) & 15;
                }
                if (!(*(unsigned char *)((char *)t2 + 0x269) >> 4)) {
                    *(int *)((char *)tmp1 + 0x1c8) -= *(unsigned char *)((char *)t2 + 0x269) & 15;
                }
            }
            if (*(int *)((char *)tmp1 + 0x1c8) > 64) {
                *(int *)((char *)tmp1 + 0x1c8) = 64;
            }
            if (*(int *)((char *)tmp1 + 0x1c8) < 0) {
                *(int *)((char *)tmp1 + 0x1c8) = 0;
            }
            break;
        }
        case 5:
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(unsigned char *)((char *)t2 + 0x264) = *(unsigned char *)((char *)v3 + 0x4);
            }
            if (*(unsigned char *)((char *)t2 + 0x264) >> 4 == 15) {
                *(int *)((char *)tmp1 + 0x1c4) += (*(unsigned char *)((char *)t2 + 0x264) & 15) << 2;
            }
            if (*(unsigned char *)((char *)t2 + 0x264) >> 4 == 14) {
                *(int *)((char *)tmp1 + 0x1c4) += *(unsigned char *)((char *)t2 + 0x264) & 15;
            }
            break;
        case 6:
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(unsigned char *)((char *)t2 + 0x264) = *(unsigned char *)((char *)v3 + 0x4);
            }
            if (*(unsigned char *)((char *)t2 + 0x264) >> 4 == 15) {
                *(int *)((char *)tmp1 + 0x1c4) -= (*(unsigned char *)((char *)t2 + 0x264) & 15) << 2;
            }
            if (*(unsigned char *)((char *)t2 + 0x264) >> 4 == 14) {
                *(int *)((char *)tmp1 + 0x1c4) -= *(unsigned char *)((char *)t2 + 0x264) & 15;
            }
            break;
        case 7:
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(unsigned char *)((char *)t2 + 0x274) = *(unsigned char *)((char *)v3 + 0x4);
            }
            *(int *)((char *)t2 + 0x270) = *(int *)((char *)t2 + 0x248);
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
            break;
        case 8:
            if ((unsigned char)t3) {
                *(unsigned char *)((char *)t2 + 0x277) = t3;
            }
            if (t4) {
                *(unsigned char *)((char *)t2 + 0x278) = t4;
            }
            break;
        case 9: {
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(unsigned char *)((char *)t2 + 0x287) = t3 + 1;
                *(unsigned char *)((char *)t2 + 0x288) = t4 + 1;
            }
            if (*(unsigned char *)((char *)t2 + 0x286) >= (unsigned int)*(unsigned char *)((char *)t2 + 0x287)) {
                *(int *)((char *)tmp1 + 0x1d0) = -(*(int *)((char *)tmp1 + 0x1c8));
            }
            unsigned char t10 = *(unsigned char *)((char *)t2 + 0x286);
            (*(unsigned char *)((char *)t2 + 0x286))++;
            if ((unsigned char)*(unsigned char *)((char *)t2 + 0x286) >= *(unsigned char *)((char *)t2 + 0x287) + *(unsigned char *)((char *)t2 + 0x288)) {
                *(unsigned char *)((char *)t2 + 0x286) = 0;
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
            break;
        }
        case 12:
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(unsigned char *)((char *)t2 + 0x269) = *(unsigned char *)((char *)v3 + 0x4);
            }
            *(int *)((char *)t2 + 0x270) = *(int *)((char *)t2 + 0x248);
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
            break;
        case 11:
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(unsigned char *)((char *)t2 + 0x269) = *(unsigned char *)((char *)v3 + 0x4);
            }
            break;
        case 10:
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(unsigned char *)((char *)t2 + 0x289) = *(unsigned char *)((char *)v3 + 0x4);
            }
            break;
        case 15: {
            int t11 = *(unsigned char *)((char *)v3 + 0x4) << 8;
            if ((unsigned int)t11 >= *(int *)((char *)v5 + 0xc) + *(int *)((char *)v5 + 0x10)) {
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
                *(unsigned char *)((char *)tmp1 + 0x1c0) |= 32;
            } else {
                *(int *)((char *)tmp1 + 0x1dc) = t11;
            }
            break;
        }
        case 17:
            if (*(unsigned char *)((char *)v3 + 0x4)) {
                *(unsigned char *)((char *)t2 + 0x26b) = t3;
                *(unsigned char *)((char *)t2 + 0x26c) = t4;
            }
            break;
        case 18:
            if ((unsigned char)t3) {
                *(unsigned char *)((char *)t2 + 0x27c) = t3;
            }
            if (t4) {
                *(unsigned char *)((char *)t2 + 0x27c) = t4;
            }
            break;
        case 19: {
            switch ((unsigned char)t3) {
            case 2:
                fineTune2Hz__Q24FMOD9MusicSongFUcPUi(a0, t4, (unsigned int *)(v5 + 4));
                break;
            case 3:
                *(unsigned char *)((char *)t2 + 0x296) = (*(unsigned char *)((char *)t2 + 0x296) & 240) | t4;
                break;
            case 4:
                *(unsigned char *)((char *)t2 + 0x296) = ((*(unsigned char *)((char *)t2 + 0x296) & 15) & 0xfffff00f) | ((t4 & 0xff) << 4);
                break;
            case 8:
                *(int *)((char *)tmp1 + 0x1cc) = (t4 & 255) << 4;
                *(unsigned char *)((char *)tmp1 + 0x1c0) |= 4;
                break;
            case 10: {
                unsigned char v6;
                if ((unsigned int)t4 > 7) {
                    v6 = (unsigned char)(t4 - 8);
                } else {
                    v6 = (unsigned char)(t4 + 8);
                }
                *(int *)((char *)tmp1 + 0x1cc) = (v6 & 255) << 4;
                *(unsigned char *)((char *)tmp1 + 0x1c0) |= 4;
                break;
            }
            case 11: {
                if (!t4) {
                    *(int *)((char *)t2 + 0x28c) = *(int *)((char *)a0 + 0x7f8);
                } else {
                    int t12 = *(int *)((char *)t2 + 0x290);
                    if (!t12) {
                        *(int *)((char *)t2 + 0x290) = t4;
                    } else {
                        (*(int *)((char *)t2 + 0x290))--;
                    }
                    if (*(int *)((char *)t2 + 0x290)) {
                        *(int *)((char *)a0 + 0x808) = *(int *)((char *)t2 + 0x28c);
                        if (*(int *)((char *)a0 + 0x1e4)) {
                            for (int v7 = *(int *)((char *)t2 + 0x28c); v7 <= *(int *)((char *)a0 + 0x7f8); v7++) {
                                ((xS256_9c20 *)(*(int *)((char *)a0 + 0x1e4) + v7))[*(int *)((char *)a0 + 0x7fc)].x0 = 0;
                            }
                        }
                    }
                }
                break;
            }
            case 13:
                *(int *)((char *)tmp1 + 0x1c8) = t6;
                *(int *)((char *)tmp1 + 0x1c4) = t7;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -5;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -3;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
                break;
            case 14:
                *(int *)((char *)a0 + 0x800) = t4 * *(int *)((char *)a0 + 0x7f0);
                break;
            }
            break;
        }
        case 21:
            if ((unsigned char)t3) {
                *(unsigned char *)((char *)t2 + 0x277) = t3;
            }
            if (t4) {
                *(unsigned char *)((char *)t2 + 0x278) = t4;
            }
            break;
        case 22: {
            unsigned char t13 = *(unsigned char *)((char *)v3 + 0x4);
            *(int *)((char *)a0 + 0x7e0) = t13;
            if ((int)t13 > 64) {
                *(int *)((char *)a0 + 0x7e0) = 64;
            }
            break;
        }
        case 20:
            if (*(unsigned char *)((char *)v3 + 0x4) >= 32) {
                setBPM__Q24FMOD9MusicSongFi(a0, *(unsigned char *)((char *)v3 + 0x4));
            }
            break;
        case 24:
            *(int *)((char *)tmp1 + 0x1cc) = *(unsigned char *)((char *)v3 + 0x4) << 1;
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 4;
            break;
        }
        if (a1) {
            void *t14 = *(void **)t2;
            tmp1 = t14;
            if (!(*(int *)((char *)t14 + 0x1c4) + *(int *)((char *)t14 + 0x1d4))) {
                *(unsigned char *)((char *)t14 + 0x1c0) &= 254;
            }
            if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 8) {
                playSound__Q24FMOD9MusicSongFPQ24FMOD11MusicSamplePQ24FMOD19MusicVirtualChannelbPQ24FMOD13_SNDMIXPLUGIN(a0, v5, tmp1, false, 0);
            }
            if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 2) {
                setVolume__Q24FMOD8ChannelIFfb((void *)((char *)tmp1 + 0x14), 0.5f * ((float)(*(int *)((char *)a0 + 0x7e0) * (*(int *)((char *)tmp1 + 0x1c8) + *(int *)((char *)tmp1 + 0x1d0))) / 4096.0f), false);
            }
            if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 4) {
                setPan__Q24FMOD8ChannelIFfb((void *)((char *)tmp1 + 0x14), ((float)*(int *)((char *)tmp1 + 0x1cc) - 128.0f) * *(float *)((char *)a0 + 0x7d8) * 0.0078125f, true);
            }
            if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 1) {
                int v8 = *(int *)((char *)tmp1 + 0x1c4) + *(int *)((char *)tmp1 + 0x1d4);
                if (v8 < 1) {
                    v8 = 1;
                }
                setFrequency__Q24FMOD8ChannelIFf((void *)((char *)tmp1 + 0x14), (float)(0xda7600 / v8));
            }
            if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 32) {
                stopEx__Q24FMOD8ChannelIFbbbbbbb((void *)((char *)tmp1 + 0x14), false, false, true, true, false, false, false);
                *(int *)((char *)tmp1 + 0x1dc) = 0;
            }
        }
        v3 += 5;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8065B5C0, size 0x930, FMOD::CodecS3M::updateEffects. Compiles, but does not match the original code.
extern "C" int updateEffects__Q24FMOD8CodecS3MFv(void *a0) {
    int t1 = *(int *)((char *)(*(int *)((char *)a0 + 0x1dc) + (*(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7fc) + 0x1e8) << 3)) + 0x4) + *(int *)((char *)a0 + 0x7f8) * *(int *)((char *)a0 + 0x2e8) * 5;
    if (!t1) {
        return 0;
    }
    int v1 = 0;
    int v2 = t1;
    while (v1 < *(int *)((char *)a0 + 0x2e8)) {
        void *t2 = *(void **)((char *)&((xE4 *)a0)[v1] + 0x2ec);
        int v3;
        if (*(unsigned char *)((char *)t2 + 0x244) < *(int *)((char *)a0 + 0x504)) {
            v3 = (int)(((char *)&((xE48 *)a0)[*(unsigned char *)((char *)t2 + 0x244)]) + 2064);
        } else {
            v3 = (int)gDummySample__4FMOD;
        }
        int *v4;
        if (isEmpty__Q24FMOD14LinkedListNodeFv(t2)) {
            v4 = gDummyVirtualChannel__4FMOD;
        } else {
            v4 = (int *)*(void **)t2;
        }
        unsigned char t3 = *(unsigned char *)((char *)v2 + 0x3);
        int t4 = *(unsigned char *)((char *)v2 + 0x4) >> 4;
        v4[116] = 0;
        int t5 = t3 - 4;
        v4[117] = 0;
        *(unsigned char *)((char *)v4 + 0x1c0) = 0;
        if ((unsigned int)t5 <= 17) {
            int t6 = t5 << 2;
            int (*t7)(int, int, int) = ((int (**)(int, int, int))"")[t5];
            return t7((int)t7, t6, t4);
        } else {
            void *t8 = *(void **)t2;
            if (!(*(int *)((char *)t8 + 0x1c4) + *(int *)((char *)t8 + 0x1d4))) {
                *(unsigned char *)((char *)t8 + 0x1c0) = *(unsigned char *)((char *)t8 + 0x1c0) & 254;
            }
            if (*(unsigned char *)((char *)t8 + 0x1c0) & 8) {
                playSound__Q24FMOD9MusicSongFPQ24FMOD11MusicSamplePQ24FMOD19MusicVirtualChannelbPQ24FMOD13_SNDMIXPLUGIN(a0, (void *)v3, t8, false, 0);
            }
            if (*(unsigned char *)((char *)t8 + 0x1c0) & 2) {
                setVolume__Q24FMOD8ChannelIFfb(((char *)t8 + 0x14), 0.5f * ((float)(*(int *)((char *)a0 + 0x7e0) * (*(int *)((char *)t8 + 0x1c8) + *(int *)((char *)t8 + 0x1d0))) / 4096.0f), false);
            }
            if (*(unsigned char *)((char *)t8 + 0x1c0) & 4) {
                setPan__Q24FMOD8ChannelIFfb(((char *)t8 + 0x14), ((float)*(int *)((char *)t8 + 0x1cc) - 128.0f) * *(float *)((char *)a0 + 0x7d8) * 0.0078125f, true);
            }
            if (*(unsigned char *)((char *)t8 + 0x1c0) & 1) {
                int t9 = *(int *)((char *)t8 + 0x1c4) + *(int *)((char *)t8 + 0x1d4);
                int v5 = 1;
                if (t9 >= 1) {
                    v5 = t9;
                }
                setFrequency__Q24FMOD8ChannelIFf(((char *)t8 + 0x14), (float)(0xda7600 / v5));
            }
            if (*(unsigned char *)((char *)t8 + 0x1c0) & 32) {
                stopEx__Q24FMOD8ChannelIFbbbbbbb(((char *)t8 + 0x14), false, false, true, true, false, false, false);
                *(int *)((char *)t8 + 0x1dc) = 0;
            }
        }
        v1++;
        v2 += 5;
    }
    return 0;
}
#endif

// 0x8065BEF0, size 0x134, FMOD::CodecS3M::update
extern "C" int update__Q24FMOD8CodecS3MFb(void *self, bool a1) {
    if (!*(int *)((char *)self + 0x7ec)) {
        if (*(unsigned char *)((char *)self + 0x7e9) && !*(unsigned char *)((char *)self + 0x7ea)) {
            stop__Q24FMOD9MusicSongFv(self);
        } else {
            int t1 = *(int *)((char *)self + 0x80c);
            if (t1 >= 0) {
                *(int *)((char *)self + 0x7fc) = t1;
                if (t1 >= 0) {
                    *(int *)((char *)self + 0x7fc) = t1;
                }
                *(int *)((char *)self + 0x80c) = -1;
            }
            int t2 = *(int *)((char *)self + 0x808);
            if (t2 >= 0) {
                *(int *)((char *)self + 0x7f8) = t2;
                if (t2 >= 0) {
                    *(int *)((char *)self + 0x7f8) = t2;
                }
                *(int *)((char *)self + 0x808) = -1;
            }
            updateNote__Q24FMOD8CodecS3MFb(self, a1);
            if (*(int *)((char *)self + 0x808) == -1) {
                int t3 = *(int *)((char *)self + 0x7f8) + 1;
                *(int *)((char *)self + 0x808) = t3;
                if (t3 >= 64) {
                    int t4 = *(int *)((char *)self + 0x4f4);
                    int t5 = *(int *)((char *)self + 0x7fc) + 1;
                    *(int *)((char *)self + 0x80c) = t5;
                    if (t5 >= t4) {
                        *(int *)((char *)self + 0x80c) = *(int *)((char *)self + 0x7d0);
                    }
                    *(int *)((char *)self + 0x808) = 0;
                }
            }
        }
    } else {
        if (a1) {
            updateEffects__Q24FMOD8CodecS3MFv(self);
        }
    }
    int t6 = *(int *)((char *)self + 0x7ec) + 1;
    *(int *)((char *)self + 0x7ec) = t6;
    if (t6 >= *(int *)((char *)self + 0x7f0) + *(int *)((char *)self + 0x800)) {
        *(int *)((char *)self + 0x800) = 0;
        *(int *)((char *)self + 0x7ec) = 0;
    }
    *(int *)((char *)self + 0x464) = *(int *)((char *)self + 0x464) + *(int *)((char *)self + 0x460);
    return 0;
}

// 0x8065C030, size 0x1350, TODO: openInternal__Q24FMOD8CodecS3MFUiP22FMOD_CREATESOUNDEXINFO
// 0x8065D380, size 0x23C, FMOD::CodecS3M::closeInternal
extern "C" int closeInternal__Q24FMOD8CodecS3MFv(void *a0) {
    stop__Q24FMOD9MusicSongFv(a0);
    int v1 = 0;
    for (; v1 < *(int *)((char *)a0 + 0x504); v1++) {
        void **t1 = (void **)((char *)&((xE48 *)a0)[v1] + 0x810);
        if (*t1) {
            ((VObj_130_1_E8EA *)*t1)->f1(1);
            *(int *)((char *)&((xE48 *)a0)[v1] + 0x810) = 0;
        }
    }
    int *t2 = (int *)((char *)a0 + 0x3f0);
    if (*t2) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t2, "fmod_codec_s3m.cpp", 2522, 0);
        *t2 = 0;
    }
    t2 = (int *)((char *)a0 + 0x3f4);
    if (*t2) {
        release__Q24FMOD11ChannelPoolFv((void *)*t2);
        *t2 = 0;
    }
    t2 = (int *)((char *)a0 + 0x3f8);
    if (*t2) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t2, "fmod_codec_s3m.cpp", 2533, 0);
        *t2 = 0;
    }
    t2 = (int *)((char *)a0 + 0x1dc);
    if (*t2) {
        for (v1 = 0; v1 < *(int *)((char *)a0 + 0x4f8); v1++) {
            if (*(int *)((char *)(*t2 + v1 * 8) + 0x4)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)(*t2 + v1 * 8) + 0x4), "fmod_codec_s3m.cpp", 2543, 0);
                *(int *)((char *)(*t2 + v1 * 8) + 0x4) = 0;
            }
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t2, "fmod_codec_s3m.cpp", 2548, 0);
        *t2 = 0;
    }
    for (v1 = 0; *(int *)((char *)a0 + 0x2e8) > v1; v1++) {
        if (*(int *)((char *)&((xE4 *)a0)[v1] + 0x2ec)) {
            t2 = (int *)((char *)&((xE4 *)a0)[v1] + 0x2ec);
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t2, "fmod_codec_s3m.cpp", 2556, 0);
            *t2 = 0;
        }
    }
    t2 = (int *)((char *)a0 + 0x1e4);
    if (*t2) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 4), (void *)*t2, "fmod_codec_s3m.cpp", 2563, 0);
        *t2 = 0;
    }
    if (*(void **)((char *)a0 - -480)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)a0 + 0x1e0))->f5(1);
        *(int *)((char *)a0 + 0x1e0) = 0;
    }
    return 0;
}

// 0x8065D5C0, size 0x28C, TODO: readInternal__Q24FMOD8CodecS3MFPvUiPUi
// 0x8065D850, size 0xC4, FMOD::CodecS3M::setPositionInternal
extern "C" int setPositionInternal__Q24FMOD8CodecS3MFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3) {
    if (a3 == 256) {
        play__Q24FMOD9MusicSongFv(a0);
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
            play__Q24FMOD9MusicSongFv(a0);
            v1 = 1;
        }
        while ((unsigned int)*(int *)((char *)a0 + 0x464) < a2) {
            update__Q24FMOD8CodecS3MFb(a0, true);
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

// 0x8065D920, size 0x10, FMOD::CodecS3M::openCallback
extern "C" int openCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD8CodecS3MFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x8065D930, size 0x10, FMOD::CodecS3M::closeCallback
extern "C" int closeCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return closeInternal__Q24FMOD8CodecS3MFv(v1);
}

// 0x8065D940, size 0x10, FMOD::CodecS3M::readCallback
extern "C" int readCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD8CodecS3MFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x8065D950, size 0x10, FMOD::CodecS3M::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD8CodecS3MFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setPositionInternal__Q24FMOD8CodecS3MFiUiUi(v1, (int)a1, a2, a3);
}

// 0x8065D960, size 0xC, TODO: __sinit_\fmod_codec_s3m_cpp
