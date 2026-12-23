// fmod_codec_mod.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int closeInternal__Q24FMOD8CodecMODFv(void *self);
extern "C" int openCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int readCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int setPositionCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int setPositionInternal__Q24FMOD8CodecMODFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3);
extern "C" int updateEffects__Q24FMOD8CodecMODFv(void *a0);
extern "C" int updateNote__Q24FMOD8CodecMODFb(void *a0, bool a1);
extern "C" int update__Q24FMOD8CodecMODFb(void *a0, bool a1);
extern "C" int getLengthCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *, void *, unsigned int *, unsigned int);
extern "C" int getPositionCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *, void *, unsigned int *, unsigned int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int modcodec__4FMOD[];
extern "C" int openInternal__Q24FMOD8CodecMODFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int play__Q24FMOD9MusicSongFv(void *);
extern "C" int readInternal__Q24FMOD8CodecMODFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int stop__Q24FMOD9MusicSongFv(void *);
#ifdef NON_MATCHING
extern "C" int portamento__Q24FMOD15MusicChannelMODFv(void *a0);
extern "C" int tremolo__Q24FMOD15MusicChannelMODFv(void *a0);
extern "C" int vibrato__Q24FMOD15MusicChannelMODFv(void *a0);
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE48 { char b[48]; } xE48;
typedef struct xS256_9c20 { unsigned char x0; char p1[255]; } xS256_9c20;
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_130_1_E8EA { char pad[304]; virtual void f0(); virtual void f1(int); };
extern "C" int fineTune2Hz__Q24FMOD9MusicSongFUcPUi(void *, unsigned char, unsigned int *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gDummySample__4FMOD[];
extern "C" int gDummyVirtualChannel__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" int gPeriodTable__4FMOD[];
extern "C" int gSineTable__4FMOD[];
extern "C" int isEmpty__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int playSound__Q24FMOD9MusicSongFPQ24FMOD11MusicSamplePQ24FMOD19MusicVirtualChannelbPQ24FMOD13_SNDMIXPLUGIN(void *, void *, void *, bool, void *);
extern "C" int rand(void);
extern "C" int release__Q24FMOD11ChannelPoolFv(void *);
extern "C" int setBPM__Q24FMOD9MusicSongFi(void *, int);
extern "C" int setFrequency__Q24FMOD8ChannelIFf(void *, float);
extern "C" int setPan__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int spawnNewVirtualChannel__Q24FMOD9MusicSongFPQ24FMOD12MusicChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(void *, void *, void *, void **);
extern "C" int stopEx__Q24FMOD8ChannelIFbbbbbbb(void *, bool, bool, bool, bool, bool, bool, bool);
#endif

// 0x806502F0, size 0xC4, FMOD::CodecMOD::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD8CodecMODFv(void) {
    memset(modcodec__4FMOD, 0, 80);
    modcodec__4FMOD[0] = (int)"FMOD MOD Codec";
    modcodec__4FMOD[1] = 0x10100;
    modcodec__4FMOD[3] = 1794;
    modcodec__4FMOD[2] = 1;
    modcodec__4FMOD[4] = (int)openCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    modcodec__4FMOD[5] = (int)closeCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATE;
    modcodec__4FMOD[6] = (int)readCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATEPvUiPUi;
    modcodec__4FMOD[7] = (int)getLengthCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi;
    modcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATEiUiUi;
    modcodec__4FMOD[9] = (int)getPositionCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi;
    modcodec__4FMOD[15] = 12;
    modcodec__4FMOD[16] = 3552;
    return (int)modcodec__4FMOD;
}

// 0x806503C0, size 0x74, FMOD::CodecMOD::calculateLength
extern "C" int calculateLength__Q24FMOD8CodecMODFv(void *self) {
    *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) = 0;
    play__Q24FMOD9MusicSongFv(self);
    while (!*(unsigned char *)((char *)self + 0x7e9)) {
        update__Q24FMOD8CodecMODFb(self, false);
        *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) = *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) + *(int *)((char *)self + 0x460);
    }
    stop__Q24FMOD9MusicSongFv(self);
    return 0;
}

// 0x80650440, size 0x78, FMOD::MusicChannelMOD::portamento
extern "C" int portamento__Q24FMOD15MusicChannelMODFv(void *a0) {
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
// 0x806504C0, size 0x108, FMOD::MusicChannelMOD::vibrato. Compiles, but does not match the original code.
extern "C" int vibrato__Q24FMOD15MusicChannelMODFv(void *a0) {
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
// 0x806505D0, size 0xFC, FMOD::MusicChannelMOD::tremolo. Compiles, but does not match the original code.
extern "C" int tremolo__Q24FMOD15MusicChannelMODFv(void *a0) {
    int t1 = (*(unsigned char *)((char *)a0 + 0x296) >> 4) & 3;
    void *t2 = *(void **)a0;
    int t3 = *(char *)((char *)a0 + 0x27a) & 31;
    unsigned char v1;
    if (t1) {
        if (t1 != 1) {
            switch (t1) {
            case 3: {
                v1 = ((unsigned char *)gSineTable__4FMOD)[t3];
                break;
            }
            default: {
                v1 = 0;
                break;
            }
            case 2: {
                v1 = t3;
                break;
            }
            }
        } else {
            unsigned char v2;
            if (*(char *)((char *)a0 + 0x27a) < 0) {
                v2 = (unsigned char)(255 - ((t3 & 31) << 3));
            } else {
                v2 = (t3 & 31) << 3;
            }
            v1 = v2;
        }
    } else {
        v1 = ((unsigned char *)gSineTable__4FMOD)[t3];
    }
    int t4 = v1 * *(unsigned char *)((char *)a0 + 0x27c) >> 6;
    if (*(char *)((char *)a0 + 0x27a) >= 0) {
        int v3;
        if (*(int *)((char *)t2 + 0x1c8) + t4 > 64) {
            v3 = 64 - *(int *)((char *)t2 + 0x1c8);
        } else {
            v3 = t4;
        }
        *(int *)((char *)t2 + 0x1d0) = v3;
    } else {
        int v4;
        if ((short)(*(int *)((char *)t2 + 0x1c8) - t4) < 0) {
            v4 = *(int *)((char *)t2 + 0x1c8);
        } else {
            v4 = t4;
        }
        *(int *)((char *)t2 + 0x1d0) = v4;
    }
    unsigned char t5 = *(unsigned char *)((char *)a0 + 0x27a);
    *(unsigned char *)((char *)a0 + 0x27a) += *(unsigned char *)((char *)a0 + 0x27b);
    if ((signed char)(unsigned char)*(unsigned char *)((char *)a0 + 0x27a) > 31) {
        *(unsigned char *)((char *)a0 + 0x27a) = (unsigned char)*(unsigned char *)((char *)a0 + 0x27a) - 64;
    }
    *(unsigned char *)((char *)t2 + 0x1c0) |= 2;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806506D0, size 0x8A8, FMOD::CodecMOD::updateNote. Compiles, but does not match the original code.
extern "C" int updateNote__Q24FMOD8CodecMODFb(void *a0, bool a1) {
    int t1 = *(int *)((char *)a0 + 0x7f8);
    int t2 = *(int *)((char *)a0 + 0x7fc);
    int v2 = 0;
    int t3 = *(int *)((char *)(*(int *)((char *)a0 + 0x1dc) + (*(unsigned char *)((char *)a0 + t2 + 0x1e8) << 3)) + 0x4) + t1 * *(int *)((char *)a0 + 0x2e8) * 5;
    if (!t3) {
        return 0;
    }
    int t4 = *(int *)((char *)a0 + 0x1e4);
    if (t4) {
        int t5 = t4 + t1;
        if (((xS256_9c20 *)t5)[t2].x0) {
            *(unsigned char *)((char *)a0 + 0x7e9) = 1;
            return 0;
        }
        ((xS256_9c20 *)t5)[t2].x0 = 1;
    }
    int v4 = t3;
    for (int v3 = 0; v3 < *(int *)((char *)a0 + 0x2e8); v3++) {
        void *tmp1;
        tmp1 = 0;
        void *t6 = *(void **)((char *)&((xE4 *)a0)[v3] + 0x2ec);
        int t7 = *(unsigned char *)((char *)v4 + 0x4) >> 4;
        int t8 = *(unsigned char *)((char *)v4 + 0x4) & 15;
        if (isEmpty__Q24FMOD14LinkedListNodeFv(t6)) {
            tmp1 = gDummyVirtualChannel__4FMOD;
            gDummyVirtualChannel__4FMOD[109] = (int)gDummySample__4FMOD;
        } else {
            tmp1 = (void *)*(int *)t6;
        }
        unsigned char t9 = *(unsigned char *)((char *)v4 + 0x1);
        if (t9) {
            *(unsigned char *)((char *)t6 + 0x244) = t9 - 1;
        }
        unsigned char t10 = *(unsigned char *)((char *)t6 + 0x244);
        char *v5;
        if (t10 < *(int *)((char *)a0 + 0x504)) {
            v5 = ((char *)&((xE48 *)((char *)a0 + 0x810))[t10]);
        } else {
            v5 = (char *)gDummySample__4FMOD;
        }
        void *t11 = tmp1;
        int t12 = *(int *)((char *)t11 + 0x1c8);
        int t13 = *(int *)((char *)t11 + 0x1c4);
        if (*(unsigned char *)((char *)t6 + 0x24c) == 7 && *(unsigned char *)((char *)v4 + 0x3) != 7) {
            *(int *)((char *)t11 + 0x1c8) += *(int *)((char *)t11 + 0x1d0);
        }
        *(unsigned char *)((char *)t6 + 0x24c) = *(unsigned char *)((char *)v4 + 0x3);
        *(unsigned char *)((char *)tmp1 + 0x1c0) = 0;
        *(int *)((char *)tmp1 + 0x1d0) = 0;
        if (*(unsigned char *)v4) {
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 32;
            if (tmp1 == gDummyVirtualChannel__4FMOD) {
                if (spawnNewVirtualChannel__Q24FMOD9MusicSongFPQ24FMOD12MusicChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(a0, t6, v5, &tmp1)) {
                    tmp1 = gDummyVirtualChannel__4FMOD;
                    gDummyVirtualChannel__4FMOD[109] = (int)gDummySample__4FMOD;
                }
            }
            *(unsigned char *)((char *)t6 + 0x245) = *(unsigned char *)v4;
            *(int *)((char *)t6 + 0x248) = (&gPeriodTable__4FMOD[*(unsigned char *)v4])[-1] * 8363 / *(int *)((char *)v5 + 0x4);
            *(int *)((char *)tmp1 + 0x1cc) = *(unsigned char *)((char *)a0 + v3 + 0x470);
            if ((*(unsigned char *)((char *)t6 + 0x296) & 15) < 4) {
                *(unsigned char *)((char *)t6 + 0x276) = 0;
            }
            if (*(unsigned char *)((char *)t6 + 0x296) >> 4 < 4) {
                *(unsigned char *)((char *)t6 + 0x27a) = 0;
            }
            switch (*(unsigned char *)((char *)v4 + 0x3)) {
            default:
                *(int *)((char *)tmp1 + 0x1c4) = *(int *)((char *)t6 + 0x248);
                break;
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) = 8;
        }
        if (*(unsigned char *)((char *)v4 + 0x1)) {
            *(int *)((char *)tmp1 + 0x1c8) = v5[8];
        }
        *(int *)((char *)tmp1 + 0x1d4) = 0;
        *(unsigned char *)((char *)tmp1 + 0x1c0) |= 7;
        switch (*(unsigned char *)((char *)v4 + 0x3)) {
        case 12:
            *(int *)((char *)tmp1 + 0x1c8) = *(unsigned char *)((char *)v4 + 0x4);
            break;
        case 3: {
            unsigned char t14 = *(unsigned char *)((char *)v4 + 0x4);
            if (t14) {
                *(unsigned char *)((char *)t6 + 0x274) = t14;
            }
            *(int *)((char *)t6 + 0x270) = *(int *)((char *)t6 + 0x248);
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
            break;
        }
        case 5:
            *(int *)((char *)t6 + 0x270) = *(int *)((char *)t6 + 0x248);
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
            break;
        case 4:
            if ((unsigned char)t7) {
                *(unsigned char *)((char *)t6 + 0x277) = t7;
            }
            if (t8) {
                *(unsigned char *)((char *)t6 + 0x278) = t8;
            }
            break;
        case 7:
            if ((unsigned char)t7) {
                *(unsigned char *)((char *)t6 + 0x27b) = t7;
            }
            if (t8) {
                *(unsigned char *)((char *)t6 + 0x27c) = t8;
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= -3;
            break;
        case 8:
            *(int *)((char *)tmp1 + 0x1cc) = *(unsigned char *)((char *)v4 + 0x4) << 1;
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 4;
            break;
        case 9: {
            unsigned char t15 = *(unsigned char *)((char *)v4 + 0x4);
            if (t15) {
                *(int *)((char *)t6 + 0x25c) = t15;
            }
            int t16 = *(int *)((char *)t6 + 0x25c) << 8;
            int t17 = *(int *)((char *)v5 + 0xc) + *(int *)((char *)v5 + 0x10);
            if ((unsigned int)t16 >= t17) {
                *(int *)((char *)tmp1 + 0x1dc) = t17 - 1;
            } else {
                *(int *)((char *)tmp1 + 0x1dc) = t16;
            }
            break;
        }
        case 11: {
            *(int *)((char *)a0 + 0x80c) = *(unsigned char *)((char *)v4 + 0x4);
            *(int *)((char *)a0 + 0x808) = 0;
            if (*(unsigned char *)((char *)v4 + 0x4) >= *(int *)((char *)a0 + 0x4f4)) {
                *(int *)((char *)a0 + 0x80c) = 0;
            }
            v2 = 1;
            break;
        }
        case 13:
            *(int *)((char *)a0 + 0x808) = t8 + (unsigned char)t7 * 10;
            if (t8 + (unsigned char)t7 * 10 > 63) {
                *(int *)((char *)a0 + 0x808) = 0;
            }
            if (!v2) {
                *(int *)((char *)a0 + 0x80c) = *(int *)((char *)a0 + 0x7fc) + 1;
            }
            if (*(int *)((char *)a0 + 0x80c) >= *(int *)((char *)a0 + 0x4f4)) {
                *(int *)((char *)a0 + 0x80c) = 0;
            }
            break;
        case 15: {
            switch (*(unsigned char *)((char *)v4 + 0x4)) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
                *(int *)((char *)a0 + 0x7f0) = *(unsigned char *)((char *)v4 + 0x4);
                break;
            default:
                setBPM__Q24FMOD9MusicSongFi(a0, *(unsigned char *)((char *)v4 + 0x4));
                break;
            }
            break;
        }
        case 14: {
            switch ((unsigned char)t7) {
            case 1:
                *(int *)((char *)tmp1 + 0x1c4) -= (t8 & 255) << 2;
                break;
            case 2:
                *(int *)((char *)tmp1 + 0x1c4) += (t8 & 255) << 2;
                break;
            case 4:
                *(unsigned char *)((char *)t6 + 0x296) = (*(unsigned char *)((char *)t6 + 0x296) & 240) | t8;
                break;
            case 5:
                fineTune2Hz__Q24FMOD9MusicSongFUcPUi(a0, t8, (unsigned int *)(v5 + 4));
                break;
            case 6: {
                if (!t8) {
                    *(int *)((char *)t6 + 0x28c) = *(int *)((char *)a0 + 0x7f8);
                } else {
                    int t18 = *(int *)((char *)t6 + 0x290);
                    if (!t18) {
                        *(int *)((char *)t6 + 0x290) = t8;
                    } else {
                        (*(int *)((char *)t6 + 0x290))--;
                    }
                    if (*(int *)((char *)t6 + 0x290)) {
                        *(int *)((char *)a0 + 0x808) = *(int *)((char *)t6 + 0x28c);
                        if (*(int *)((char *)a0 + 0x1e4)) {
                            for (int v6 = *(int *)((char *)t6 + 0x28c); v6 <= *(int *)((char *)a0 + 0x7f8); v6++) {
                                ((xS256_9c20 *)(*(int *)((char *)a0 + 0x1e4) + v6))[*(int *)((char *)a0 + 0x7fc)].x0 = 0;
                            }
                        }
                    }
                }
                break;
            }
            case 7:
                *(unsigned char *)((char *)t6 + 0x296) = ((*(unsigned char *)((char *)t6 + 0x296) & 15) & 0xfffff00f) | ((t8 & 0xff) << 4);
                break;
            case 8:
                *(int *)((char *)tmp1 + 0x1cc) = (t8 & 255) << 4;
                *(unsigned char *)((char *)tmp1 + 0x1c0) |= 4;
                break;
            case 10: {
                *(int *)((char *)tmp1 + 0x1c8) += t8;
                void *t19 = tmp1;
                if (*(int *)((char *)t19 + 0x1c8) > 64) {
                    *(int *)((char *)t19 + 0x1c8) = 64;
                }
                break;
            }
            case 11: {
                *(int *)((char *)tmp1 + 0x1c8) -= t8;
                void *t20 = tmp1;
                if (*(int *)((char *)t20 + 0x1c8) < 0) {
                    *(int *)((char *)t20 + 0x1c8) = 0;
                }
                break;
            }
            case 13:
                *(int *)((char *)tmp1 + 0x1c4) = t13;
                *(int *)((char *)tmp1 + 0x1c8) = t12;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
                *(unsigned char *)((char *)tmp1 + 0x1c0) = 0;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -3;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
                break;
            case 14:
                *(int *)((char *)a0 + 0x800) = t8 * *(int *)((char *)a0 + 0x7f0);
                break;
            }
            break;
        }
        }
        if (a1) {
            void *t21 = *(void **)t6;
            tmp1 = t21;
            if (!(*(int *)((char *)t21 + 0x1c4) + *(int *)((char *)t21 + 0x1d4))) {
                *(unsigned char *)((char *)t21 + 0x1c0) &= 254;
            }
            void *t22 = tmp1;
            if (*(unsigned char *)((char *)t22 + 0x1c0) & 8) {
                playSound__Q24FMOD9MusicSongFPQ24FMOD11MusicSamplePQ24FMOD19MusicVirtualChannelbPQ24FMOD13_SNDMIXPLUGIN(a0, v5, t22, false, 0);
            }
            void *t23 = tmp1;
            if (*(unsigned char *)((char *)t23 + 0x1c0) & 2) {
                setVolume__Q24FMOD8ChannelIFfb((void *)((char *)t23 + 0x14), 0.5f * ((float)(*(int *)((char *)t23 + 0x1c8) + *(int *)((char *)t23 + 0x1d0)) * 0.015625f), false);
            }
            void *t24 = tmp1;
            if (*(unsigned char *)((char *)t24 + 0x1c0) & 4) {
                setPan__Q24FMOD8ChannelIFfb((void *)((char *)t24 + 0x14), ((float)*(int *)((char *)t24 + 0x1cc) - 128.0f) * *(float *)((char *)a0 + 0x7d8) * 0.0078125f, true);
            }
            void *t25 = tmp1;
            if (*(unsigned char *)((char *)t25 + 0x1c0) & 1) {
                int v7 = *(int *)((char *)t25 + 0x1c4) + *(int *)((char *)t25 + 0x1d4);
                if (v7 < 1) {
                    v7 = 1;
                }
                setFrequency__Q24FMOD8ChannelIFf((void *)((char *)t25 + 0x14), (float)(0xda7600 / v7));
            }
            void *t26 = tmp1;
            if (*(unsigned char *)((char *)t26 + 0x1c0) & 32) {
                stopEx__Q24FMOD8ChannelIFbbbbbbb((void *)((char *)t26 + 0x14), false, false, true, true, false, false, false);
                *(int *)((char *)tmp1 + 0x1dc) = 0;
            }
        }
        v4 += 5;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80650F80, size 0x77C, FMOD::CodecMOD::updateEffects. Compiles, but does not match the original code.
extern "C" int updateEffects__Q24FMOD8CodecMODFv(void *a0) {
    int t1 = *(int *)((char *)(*(int *)((char *)a0 + 0x1dc) + (*(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7fc) + 0x1e8) << 3)) + 0x4) + *(int *)((char *)a0 + 0x7f8) * *(int *)((char *)a0 + 0x2e8) * 5;
    if (!t1) {
        return 0;
    }
    int v2 = t1;
    for (int v3 = 0; v3 < *(int *)((char *)a0 + 0x2e8); v3++) {
        void *tmp1;
        tmp1 = 0;
        void *t2 = *(void **)((char *)&((xE4 *)a0)[v3] + 0x2ec);
        char *v4;
        if (*(unsigned char *)((char *)t2 + 0x244) < *(int *)((char *)a0 + 0x504)) {
            v4 = ((char *)&((xE48 *)((char *)a0 + 0x810))[*(unsigned char *)((char *)t2 + 0x244)]);
        } else {
            v4 = (char *)gDummySample__4FMOD;
        }
        int *v5;
        if (isEmpty__Q24FMOD14LinkedListNodeFv(t2)) {
            v5 = gDummyVirtualChannel__4FMOD;
        } else {
            v5 = (int *)*(void **)t2;
        }
        tmp1 = v5;
        unsigned char t3 = *(unsigned char *)((char *)v2 + 0x3);
        unsigned char t4 = *(unsigned char *)((char *)v2 + 0x4) >> 4;
        int t5 = *(unsigned char *)((char *)v2 + 0x4) & 15;
        v5[116] = 0;
        *(int *)((char *)tmp1 + 0x1d4) = 0;
        *(unsigned char *)((char *)tmp1 + 0x1c0) = 0;
        switch (t3) {
        case 0: {
            if (*(unsigned char *)((char *)v2 + 0x4)) {
                switch (*(int *)((char *)a0 + 0x7ec) % 3) {
                case 1:
                    *(int *)((char *)tmp1 + 0x1d4) = (&gPeriodTable__4FMOD[*(unsigned char *)((char *)t2 + 0x245) + t4])[-1] * 8363 / *(int *)((char *)v4 + 0x4) - (&gPeriodTable__4FMOD[*(unsigned char *)((char *)t2 + 0x245)])[-1] * 8363 / *(int *)((char *)v4 + 0x4);
                    break;
                case 2:
                    *(int *)((char *)tmp1 + 0x1d4) = (&gPeriodTable__4FMOD[*(unsigned char *)((char *)t2 + 0x245) + t5])[-1] * 8363 / *(int *)((char *)v4 + 0x4) - (&gPeriodTable__4FMOD[*(unsigned char *)((char *)t2 + 0x245)])[-1] * 8363 / *(int *)((char *)v4 + 0x4);
                    break;
                }
                *(unsigned char *)((char *)tmp1 + 0x1c0) |= 1;
            }
            break;
        }
        case 1:
            *(int *)((char *)tmp1 + 0x1c4) -= *(unsigned char *)((char *)v2 + 0x4) << 2;
            if (*(int *)((char *)tmp1 + 0x1c4) < 56) {
                *(int *)((char *)tmp1 + 0x1c4) = 56;
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 1;
            break;
        case 2:
            *(int *)((char *)tmp1 + 0x1c4) += *(unsigned char *)((char *)v2 + 0x4) << 2;
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 1;
            break;
        case 3:
            portamento__Q24FMOD15MusicChannelMODFv(t2);
            break;
        case 4:
            vibrato__Q24FMOD15MusicChannelMODFv(t2);
            break;
        case 5: {
            portamento__Q24FMOD15MusicChannelMODFv(t2);
            unsigned char t6 = t4;
            if (t6) {
                *(int *)((char *)tmp1 + 0x1c8) += t6;
                if (*(int *)((char *)tmp1 + 0x1c8) > 64) {
                    *(int *)((char *)tmp1 + 0x1c8) = 64;
                }
            } else if (t5) {
                *(int *)((char *)tmp1 + 0x1c8) -= t5;
                if (*(int *)((char *)tmp1 + 0x1c8) < 0) {
                    *(int *)((char *)tmp1 + 0x1c8) = 0;
                }
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
            break;
        }
        case 6: {
            vibrato__Q24FMOD15MusicChannelMODFv(t2);
            unsigned char t7 = t4;
            if (t7) {
                *(int *)((char *)tmp1 + 0x1c8) += t7;
                if (*(int *)((char *)tmp1 + 0x1c8) > 64) {
                    *(int *)((char *)tmp1 + 0x1c8) = 64;
                }
            } else if (t5) {
                *(int *)((char *)tmp1 + 0x1c8) -= t5;
                if (*(int *)((char *)tmp1 + 0x1c8) < 0) {
                    *(int *)((char *)tmp1 + 0x1c8) = 0;
                }
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
            break;
        }
        case 7:
            tremolo__Q24FMOD15MusicChannelMODFv(t2);
            break;
        case 10: {
            unsigned char t8 = t4;
            if (t8) {
                *(int *)((char *)tmp1 + 0x1c8) += t8;
                if (*(int *)((char *)tmp1 + 0x1c8) > 64) {
                    *(int *)((char *)tmp1 + 0x1c8) = 64;
                }
            } else if (t5) {
                *(int *)((char *)tmp1 + 0x1c8) -= t5;
                if (*(int *)((char *)tmp1 + 0x1c8) < 0) {
                    *(int *)((char *)tmp1 + 0x1c8) = 0;
                }
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
            break;
        }
        case 14: {
            switch (t4) {
            case 12:
                if (*(int *)((char *)a0 + 0x7ec) == t5) {
                    *(int *)((char *)tmp1 + 0x1c8) = 0;
                    *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
                }
                break;
            case 9:
                if (t5 && !(*(int *)((char *)a0 + 0x7ec) % t5)) {
                    *(unsigned char *)((char *)tmp1 + 0x1c0) |= 8;
                    *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
                    *(unsigned char *)((char *)tmp1 + 0x1c0) |= 4;
                }
                break;
            case 13: {
                if (*(int *)((char *)a0 + 0x7ec) == t5) {
                    if (tmp1 == gDummyVirtualChannel__4FMOD) {
                        if (spawnNewVirtualChannel__Q24FMOD9MusicSongFPQ24FMOD12MusicChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(a0, t2, v4, &tmp1)) {
                            tmp1 = gDummyVirtualChannel__4FMOD;
                            gDummyVirtualChannel__4FMOD[109] = (int)gDummySample__4FMOD;
                        }
                    }
                    if (*(unsigned char *)((char *)v2 + 0x1)) {
                        *(int *)((char *)tmp1 + 0x1c8) = v4[8];
                        *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
                    }
                    *(int *)((char *)tmp1 + 0x1cc) = *(unsigned char *)((char *)a0 + v3 + 0x470);
                    *(int *)((char *)tmp1 + 0x1c4) = *(int *)((char *)t2 + 0x248);
                    *(unsigned char *)((char *)tmp1 + 0x1c0) |= 1;
                    *(unsigned char *)((char *)tmp1 + 0x1c0) |= 4;
                    *(unsigned char *)((char *)tmp1 + 0x1c0) |= 8;
                } else {
                    *(unsigned char *)((char *)tmp1 + 0x1c0) &= -3;
                    *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
                    *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
                }
                break;
            }
            }
            break;
        }
        }
        void *t9 = *(void **)t2;
        tmp1 = t9;
        if (!(*(int *)((char *)t9 + 0x1c4) + *(int *)((char *)t9 + 0x1d4))) {
            *(unsigned char *)((char *)t9 + 0x1c0) &= 254;
        }
        if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 8) {
            playSound__Q24FMOD9MusicSongFPQ24FMOD11MusicSamplePQ24FMOD19MusicVirtualChannelbPQ24FMOD13_SNDMIXPLUGIN(a0, v4, tmp1, false, 0);
        }
        if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 2) {
            setVolume__Q24FMOD8ChannelIFfb((void *)((char *)tmp1 + 0x14), 0.5f * ((float)(*(int *)((char *)tmp1 + 0x1c8) + *(int *)((char *)tmp1 + 0x1d0)) * 0.015625f), false);
        }
        if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 4) {
            setPan__Q24FMOD8ChannelIFfb((void *)((char *)tmp1 + 0x14), ((float)*(int *)((char *)tmp1 + 0x1cc) - 128.0f) * *(float *)((char *)a0 + 0x7d8) * 0.0078125f, true);
        }
        if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 1) {
            int v6 = *(int *)((char *)tmp1 + 0x1c4) + *(int *)((char *)tmp1 + 0x1d4);
            if (v6 < 1) {
                v6 = 1;
            }
            setFrequency__Q24FMOD8ChannelIFf((void *)((char *)tmp1 + 0x14), (float)(0xda7600 / v6));
        }
        if (*(unsigned char *)((char *)tmp1 + 0x1c0) & 32) {
            stopEx__Q24FMOD8ChannelIFbbbbbbb((void *)((char *)tmp1 + 0x14), false, false, true, true, false, false, false);
            *(int *)((char *)tmp1 + 0x1dc) = 0;
        }
        v2 += 5;
    }
    return 0;
}
#endif

// 0x80651700, size 0x150, FMOD::CodecMOD::update
extern "C" int update__Q24FMOD8CodecMODFb(void *a0, bool a1) {
    if (!*(int *)((char *)a0 + 0x7ec)) {
        if (*(unsigned char *)((char *)a0 + 0x7e9) && !*(unsigned char *)((char *)a0 + 0x7ea)) {
            stop__Q24FMOD9MusicSongFv(a0);
        } else {
            if (*(int *)((char *)a0 + 0x80c) >= 0) {
                *(int *)((char *)a0 + 0x7fc) = *(int *)((char *)a0 + 0x80c);
                if (*(int *)((char *)a0 + 0x80c) >= 0) {
                    *(int *)((char *)a0 + 0x7fc) = *(int *)((char *)a0 + 0x80c);
                }
                *(int *)((char *)a0 + 0x80c) = -1;
            }
            if (*(int *)((char *)a0 + 0x808) >= 0) {
                *(int *)((char *)a0 + 0x7f8) = *(int *)((char *)a0 + 0x808);
                if (*(int *)((char *)a0 + 0x808) >= 0) {
                    *(int *)((char *)a0 + 0x7f8) = *(int *)((char *)a0 + 0x808);
                }
                *(int *)((char *)a0 + 0x808) = -1;
            }
            updateNote__Q24FMOD8CodecMODFb(a0, a1);
            if (*(int *)((char *)a0 + 0x808) == -1) {
                *(int *)((char *)a0 + 0x808) = *(int *)((char *)a0 + 0x7f8) + 1;
                if (*(int *)((char *)a0 + 0x7f8) + 1 >= 64) {
                    *(int *)((char *)a0 + 0x80c) = *(int *)((char *)a0 + 0x7fc) + 1;
                    if (*(int *)((char *)a0 + 0x7fc) + 1 >= *(int *)((char *)a0 + 0x4f4)) {
                        *(int *)((char *)a0 + 0x80c) = *(int *)((char *)a0 + 0x7d0);
                    }
                    *(int *)((char *)a0 + 0x808) = 0;
                }
            }
        }
    } else if (a1) {
        updateEffects__Q24FMOD8CodecMODFv(a0);
    }
    if (*(int *)((char *)a0 + 0x7f0)) {
        (*(int *)((char *)a0 + 0x7ec))++;
        if (*(int *)((char *)a0 + 0x7ec) >= *(int *)((char *)a0 + 0x7f0) + *(int *)((char *)a0 + 0x800)) {
            *(int *)((char *)a0 + 0x800) = 0;
            *(int *)((char *)a0 + 0x7ec) = 0;
        }
    } else {
        *(unsigned char *)((char *)a0 + 0x7e9) = 1;
        *(int *)((char *)a0 + 0x7ec) = -1;
    }
    *(int *)((char *)a0 + 0x464) += *(int *)((char *)a0 + 0x460);
    return 0;
}

// 0x80651850, size 0xFA0, TODO: openInternal__Q24FMOD8CodecMODFUiP22FMOD_CREATESOUNDEXINFO
#ifdef NON_MATCHING
// 0x806527F0, size 0x23C, FMOD::CodecMOD::closeInternal. Compiles, but does not match the original code.
extern "C" int closeInternal__Q24FMOD8CodecMODFv(void *self) {
    stop__Q24FMOD9MusicSongFv(self);
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x504)) {
        if (*(void **)((char *)&((xE48 *)self)[v1] + 0x810)) {
            ((VObj_130_1_E8EA *)*(void **)((char *)&((xE48 *)self)[v1] + 0x810))->f1(1);
            *(int *)((char *)&((xE48 *)self)[v1] + 0x810) = 0;
        }
        v1++;
    }
    if (*(int *)((char *)self + 0x3f0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x3f0), "fmod_codec_mod.cpp", 1971, 0);
        *(int *)((char *)self + 0x3f0) = 0;
    }
    if (*(int *)((char *)self + 0x3f4)) {
        release__Q24FMOD11ChannelPoolFv((void *)*(int *)((char *)self + 0x3f4));
        *(int *)((char *)self + 0x3f4) = 0;
    }
    if (*(int *)((char *)self + 0x3f8)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x3f8), "fmod_codec_mod.cpp", 1982, 0);
        *(int *)((char *)self + 0x3f8) = 0;
    }
    if (*(int *)((char *)self + 0x1dc)) {
        int v2 = 0;
        while (v2 < *(int *)((char *)self + 0x4f8)) {
            if (*(int *)((char *)(*(int *)((char *)self + 0x1dc) + v2 * 8) + 0x4)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)(*(int *)((char *)self + 0x1dc) + v2 * 8) + 0x4), "fmod_codec_mod.cpp", 1992, 0);
                *(int *)((char *)(*(int *)((char *)self + 0x1dc) + v2 * 8) + 0x4) = 0;
            }
            v2++;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x1dc), "fmod_codec_mod.cpp", 1997, 0);
        *(int *)((char *)self + 0x1dc) = 0;
    }
    int v3 = 0;
    while (v3 < *(int *)((char *)self + 0x2e8)) {
        if (*(int *)((char *)&((xE4 *)self)[v3] + 0x2ec)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)&((xE4 *)self)[v3] + 0x2ec), "fmod_codec_mod.cpp", 2005, 0);
            *(int *)((char *)&((xE4 *)self)[v3] + 0x2ec) = 0;
        }
        v3++;
    }
    if (*(int *)((char *)self + 0x1e4)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x1e4), "fmod_codec_mod.cpp", 2012, 0);
        *(int *)((char *)self + 0x1e4) = 0;
    }
    if (*(void **)((char *)self + 0x1e0)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)self + 0x1e0))->f5(1);
        *(int *)((char *)self + 0x1e0) = 0;
    }
    return 0;
}
#endif

// 0x80652A30, size 0x28C, TODO: readInternal__Q24FMOD8CodecMODFPvUiPUi
// 0x80652CC0, size 0xC4, FMOD::CodecMOD::setPositionInternal
extern "C" int setPositionInternal__Q24FMOD8CodecMODFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3) {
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
            update__Q24FMOD8CodecMODFb(a0, true);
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

// 0x80652D90, size 0x10, FMOD::CodecMOD::openCallback
extern "C" int openCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD8CodecMODFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x80652DA0, size 0x10, FMOD::CodecMOD::closeCallback
extern "C" int closeCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return closeInternal__Q24FMOD8CodecMODFv(v1);
}

// 0x80652DB0, size 0x10, FMOD::CodecMOD::readCallback
extern "C" int readCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD8CodecMODFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x80652DC0, size 0x10, FMOD::CodecMOD::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD8CodecMODFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setPositionInternal__Q24FMOD8CodecMODFiUiUi(v1, (int)a1, a2, a3);
}

// 0x80652DD0, size 0xC, TODO: __sinit_\fmod_codec_mod_cpp
