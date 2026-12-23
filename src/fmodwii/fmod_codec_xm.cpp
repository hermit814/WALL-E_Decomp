// fmod_codec_xm.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int closeInternal__Q24FMOD7CodecXMFv(void *self);
extern "C" int openCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int processVolumeByte__Q24FMOD14MusicChannelXMFUc(void *a0, unsigned char a1);
extern "C" int readCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int setPositionCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int setPositionInternal__Q24FMOD7CodecXMFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3);
extern "C" int updateEffects__Q24FMOD7CodecXMFv(void *self);
extern "C" int updateNote__Q24FMOD7CodecXMFb(void *a0, bool a1);
extern "C" int update__Q24FMOD7CodecXMFb(void *a0, bool a1);
extern "C" int gDummyVirtualChannel__4FMOD[];
extern "C" int getLengthCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *, void *, unsigned int *, unsigned int);
extern "C" int getPositionCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *, void *, unsigned int *, unsigned int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int openInternal__Q24FMOD7CodecXMFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int play__Q24FMOD9MusicSongFv(void *);
extern "C" int processEnvelope__Q24FMOD7CodecXMFPQ24FMOD18MusicEnvelopeStatePQ24FMOD19MusicVirtualChanneliPUsiiiUcUc(void *, void *, void *, int, unsigned short *, int, int, int, unsigned char, unsigned char);
extern "C" int readInternal__Q24FMOD7CodecXMFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int spawnNewVirtualChannel__Q24FMOD9MusicSongFPQ24FMOD12MusicChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(void *, void *, void *, void **);
extern "C" int stop__Q24FMOD9MusicSongFv(void *);
extern "C" int xmcodec__4FMOD[];
#ifdef NON_MATCHING
extern "C" int getAmigaPeriod__Q24FMOD7CodecXMFiiPi(void *a0, int a1, int a2, int *a3);
extern "C" int instrumentVibrato__Q24FMOD14MusicChannelXMFPQ24FMOD15MusicInstrument(void *a0, void *a1);
extern "C" int portamento__Q24FMOD14MusicChannelXMFv(void *a0);
extern "C" int processNote__Q24FMOD7CodecXMFPQ24FMOD9MusicNotePQ24FMOD14MusicChannelXMPQ24FMOD19MusicVirtualChannelPQ24FMOD15MusicInstrumentPQ24FMOD11MusicSample(void *self, void *a1, void *a2, void *a3, void *a4, void *a5);
extern "C" int spawnNewChannel__Q24FMOD7CodecXMFPQ24FMOD12MusicChannelPQ24FMOD19MusicVirtualChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(void *self, void *a1, void *a2, void *a3, void **a4);
extern "C" int updateFlags__Q24FMOD7CodecXMFPQ24FMOD19MusicVirtualChannelPQ24FMOD11MusicSample(void *a0, void *a1, void *a2);
extern "C" int vibrato__Q24FMOD14MusicChannelXMFv(void *a0);
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE48 { char b[48]; } xE48;
typedef struct xS256_9c20 { unsigned char x0; char p1[255]; } xS256_9c20;
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_130_1_E8EA { char pad[304]; virtual void f0(); virtual void f1(int); };
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gDummyInstrument__4FMOD[];
extern "C" int gDummySample__4FMOD[];
extern "C" int gFineSineTable__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" int gPeriodTable__4FMOD[];
extern "C" int gSineTable__4FMOD[];
extern "C" int isEmpty__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int playSound__Q24FMOD9MusicSongFPQ24FMOD11MusicSamplePQ24FMOD19MusicVirtualChannelbPQ24FMOD13_SNDMIXPLUGIN(void *, void *, void *, bool, void *);
extern "C" double pow(double, double);
extern "C" int rand(void);
extern "C" int release__Q24FMOD11ChannelPoolFv(void *);
extern "C" int setBPM__Q24FMOD9MusicSongFi(void *, int);
extern "C" int setFrequency__Q24FMOD8ChannelIFf(void *, float);
extern "C" int setPan__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int stopEx__Q24FMOD8ChannelIFbbbbbbb(void *, bool, bool, bool, bool, bool, bool, bool);
#endif

// 0x8065D970, size 0xC4, FMOD::CodecXM::getDescriptionEx
static inline int getDescriptionEx__Q24FMOD7CodecXMFv_inl1(int t1) {
    xmcodec__4FMOD[15] = 21;
    xmcodec__4FMOD[16] = 2068;
    return t1;
}
extern "C" int getDescriptionEx__Q24FMOD7CodecXMFv(void) {
    memset(xmcodec__4FMOD, 0, 80);
    xmcodec__4FMOD[0] = (int)"FMOD XM Codec";
    xmcodec__4FMOD[1] = 0x10100;
    xmcodec__4FMOD[3] = 1794;
    xmcodec__4FMOD[2] = 1;
    xmcodec__4FMOD[4] = (int)openCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    xmcodec__4FMOD[5] = (int)closeCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATE;
    xmcodec__4FMOD[6] = (int)readCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATEPvUiPUi;
    xmcodec__4FMOD[7] = (int)getLengthCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi;
    xmcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATEiUiUi;
    xmcodec__4FMOD[9] = (int)getPositionCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi;
    return getDescriptionEx__Q24FMOD7CodecXMFv_inl1((int)xmcodec__4FMOD);
}

// 0x8065DA40, size 0x74, FMOD::CodecXM::calculateLength
extern "C" int calculateLength__Q24FMOD7CodecXMFv(void *self) {
    *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) = 0;
    play__Q24FMOD9MusicSongFv(self);
    while (!*(unsigned char *)((char *)self + 0x7e9)) {
        update__Q24FMOD7CodecXMFb(self, false);
        *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) = *(int *)((char *)*(int *)((char *)self + 0x1c) + 0x110) + *(int *)((char *)self + 0x460);
    }
    stop__Q24FMOD9MusicSongFv(self);
    return 0;
}

// 0x8065DAC0, size 0x68, FMOD::CodecXM::spawnNewChannel
extern "C" int spawnNewChannel__Q24FMOD7CodecXMFPQ24FMOD12MusicChannelPQ24FMOD19MusicVirtualChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(void *self, void *a1, void *a2, void *a3, void **a4) {
    if (a2 == gDummyVirtualChannel__4FMOD) {
        spawnNewVirtualChannel__Q24FMOD9MusicSongFPQ24FMOD12MusicChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(self, a1, a3, a4);
    } else {
        *a4 = a2;
    }
    if (!a4) {
        *a4 = a2;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8065DB30, size 0x22C, FMOD::CodecXM::updateFlags. Compiles, but does not match the original code.
extern "C" int updateFlags__Q24FMOD7CodecXMFPQ24FMOD19MusicVirtualChannelPQ24FMOD11MusicSample(void *a0, void *a1, void *a2) {
    if (!(*(int *)((char *)a1 + 0x1c4) + *(int *)((char *)a1 + 0x1d4))) {
        *(unsigned char *)((char *)a1 + 0x1c0) &= 254;
    }
    if (*(unsigned char *)((char *)a1 + 0x1c0) & 8) {
        playSound__Q24FMOD9MusicSongFPQ24FMOD11MusicSamplePQ24FMOD19MusicVirtualChannelbPQ24FMOD13_SNDMIXPLUGIN(a0, a2, a1, false, 0);
    }
    if (*(unsigned char *)((char *)a1 + 0x1c0) & 2) {
        setVolume__Q24FMOD8ChannelIFfb((void *)((char *)a1 + 0x14), (float)*(int *)((char *)a1 + 0x1f4) * (float)(*(int *)((char *)a1 + 0x1c8) + *(int *)((char *)a1 + 0x1d0)) * (float)*(int *)((char *)a1 + 0x230) * (float)*(int *)((char *)a0 + 0x7e0) * 2.910383e-11f, false);
    }
    if (*(unsigned char *)((char *)a1 + 0x1c0) & 4) {
        setPan__Q24FMOD8ChannelIFfb((void *)((char *)a1 + 0x14), ((float)*(int *)((char *)a1 + 0x1cc) - 128.0f) * *(float *)((char *)a0 + 0x7d8) / 127.0f, true);
    }
    if (*(unsigned char *)((char *)a1 + 0x1c0) & 1) {
        int v1 = *(int *)((char *)a1 + 0x1c4) + *(int *)((char *)a1 + 0x1d4);
        if (v1 < 1) {
            v1 = 1;
        }
        int v2;
        if (*(unsigned short *)((char *)a0 + 0x7e6) & 1) {
            v2 = (int)(8363.0f * (float)pow(2.0, (4608.0f - (float)v1) / 768.0f));
        } else {
            v2 = 0xda7600 / v1;
        }
        setFrequency__Q24FMOD8ChannelIFf((void *)((char *)a1 + 0x14), (float)v2);
    }
    if (*(unsigned char *)((char *)a1 + 0x1c0) & 32) {
        stopEx__Q24FMOD8ChannelIFbbbbbbb((void *)((char *)a1 + 0x14), false, false, true, true, false, false, false);
        *(int *)((char *)a1 + 0x1dc) = 0;
    }
    return 0;
}
#endif

// 0x8065DD60, size 0x70, FMOD::MusicChannelXM::portamento
extern "C" int portamento__Q24FMOD14MusicChannelXMFv(void *a0) {
    void *t1 = *(void **)a0;
    int *t2 = (int *)((char *)a0 + 0x270);
    int *t3 = (int *)((char *)t1 + 0x1c4);
    if (*t3 < *t2) {
        *t3 += *(unsigned char *)((char *)a0 + 0x274) << 2;
        if (*t3 > *t2) {
            *t3 = *t2;
        }
    } else if (*t3 > *t2) {
        *(int *)((char *)t1 - -452) -= *(unsigned char *)((char *)a0 + 0x274) << 2;
        if (*t3 < *t2) {
            *t3 = *t2;
        }
    }
    *(unsigned char *)((char *)t1 + 0x1c0) |= 1;
    return 0;
}

#ifdef NON_MATCHING
// 0x8065DDD0, size 0xE0, FMOD::MusicChannelXM::vibrato. Compiles, but does not match the original code.
extern "C" int vibrato__Q24FMOD14MusicChannelXMFv(void *a0) {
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
        *(int *)((char *)t3 + 0x1d4) = -t8;
    } else {
        *(int *)((char *)t3 + 0x1d4) = t8;
    }
    *(unsigned char *)((char *)t3 + 0x1c0) |= 1;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8065DEB0, size 0x120, FMOD::MusicChannelXM::tremolo. Compiles, but does not match the original code.
extern "C" int tremolo__Q24FMOD14MusicChannelXMFv(void *a0) {
    int t1 = (*(unsigned char *)((char *)a0 + 0x296) >> 4) & 3;
    void *t2 = *(void **)a0;
    int t3 = *(char *)((char *)a0 + 0x27a) & 31;
    if (t1) {
        switch (t1) {
        case 1: {
            unsigned char v1;
            if (*(char *)((char *)a0 + 0x27a) < 0) {
                v1 = (unsigned char)(255 - ((t3 & 31) << 3));
            } else {
                v1 = (t3 & 31) << 3;
            }
            *(int *)((char *)t2 + 0x1d0) = v1;
            break;
        }
        case 2:
            *(int *)((char *)t2 + 0x1d0) = 255;
            break;
        case 3:
            *(int *)((char *)t2 + 0x1d0) = ((unsigned char *)gSineTable__4FMOD)[t3];
            break;
        }
    } else {
        *(int *)((char *)t2 + 0x1d0) = ((unsigned char *)gSineTable__4FMOD)[t3];
    }
    *(int *)((char *)t2 + 0x1d0) = *(int *)((char *)t2 + 0x1d0) * *(unsigned char *)((char *)a0 + 0x27c) >> 6;
    if (*(char *)((char *)a0 + 0x27a) >= 0) {
        if (*(int *)((char *)t2 + 0x1c8) + *(int *)((char *)t2 + 0x1d0) > 64) {
            *(int *)((char *)t2 + 0x1d0) = 64 - *(int *)((char *)t2 + 0x1c8);
        }
    } else {
        if ((short)(*(int *)((char *)t2 + 0x1c8) - *(int *)((char *)t2 + 0x1d0)) < 0) {
            *(int *)((char *)t2 + 0x1d0) = *(int *)((char *)t2 + 0x1c8);
        }
        *(int *)((char *)t2 + 0x1d0) = -(*(int *)((char *)t2 + 0x1d0));
    }
    unsigned char t4 = *(unsigned char *)((char *)a0 + 0x27a);
    *(unsigned char *)((char *)a0 + 0x27a) += *(unsigned char *)((char *)a0 + 0x27b);
    if ((signed char)(unsigned char)*(unsigned char *)((char *)a0 + 0x27a) > 31) {
        *(unsigned char *)((char *)a0 + 0x27a) = (unsigned char)*(unsigned char *)((char *)a0 + 0x27a) - 64;
    }
    *(unsigned char *)((char *)t2 + 0x1c0) |= 2;
    return 0;
}
#endif

// 0x8065DFD0, size 0x1B8, TODO: processEnvelope__Q24FMOD7CodecXMFPQ24FMOD18MusicEnvelopeStatePQ24FMOD19MusicVirtualChanneliPUsiiiUcUc
#ifdef NON_MATCHING
// 0x8065E190, size 0x130, FMOD::MusicChannelXM::instrumentVibrato. Compiles, but does not match the original code.
extern "C" int instrumentVibrato__Q24FMOD14MusicChannelXMFPQ24FMOD15MusicInstrument(void *a0, void *a1) {
    char v1;
    switch (*(unsigned char *)((char *)a1 + 0x487)) {
    case 0: {
        v1 = ((char *)gFineSineTable__4FMOD)[*(int *)((char *)*(void **)a0 + 0x234)];
        break;
    }
    case 1: {
        if (*(int *)((char *)*(void **)a0 + 0x234) < 128) {
            if (*(unsigned char *)((char *)a1 + 0x488)) {
                *(int *)((char *)*(void **)a0 + 0x1d4) += 64 * *(unsigned char *)((char *)a1 + 0x489) * *(int *)((char *)*(void **)a0 + 0x238) / *(unsigned char *)((char *)a1 + 0x488) >> 6;
                int t1 = *(int *)((char *)*(void **)a0 + 0x238);
                (*(int *)((char *)*(void **)a0 + 0x238))++;
                if (*(int *)((char *)*(void **)a0 + 0x238) > *(unsigned char *)((char *)a1 + 0x488)) {
                    *(int *)((char *)*(void **)a0 + 0x238) = *(unsigned char *)((char *)a1 + 0x488);
                    int t2 = *(int *)((char *)*(void **)a0 + 0x234);
                    *(int *)((char *)*(void **)a0 + 0x234) += *(unsigned char *)((char *)a1 + 0x48a);
                    if (*(int *)((char *)*(void **)a0 + 0x234) > 255) {
                        *(int *)((char *)*(void **)a0 + 0x234) -= 256;
                        *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                        return 0;
                    }
                    unsigned char t3 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                    *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                    return 0;
                }
                int t4 = *(int *)((char *)*(void **)a0 + 0x234);
                *(int *)((char *)*(void **)a0 + 0x234) += *(unsigned char *)((char *)a1 + 0x48a);
                if (*(int *)((char *)*(void **)a0 + 0x234) > 255) {
                    int t5 = *(int *)((char *)*(void **)a0 + 0x234);
                    *(int *)((char *)*(void **)a0 + 0x234) -= 256;
                    unsigned char t6 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                    *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                    return 0;
                }
                unsigned char t7 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                return 0;
            }
            int t8 = *(int *)((char *)*(void **)a0 + 0x1d4);
            *(int *)((char *)*(void **)a0 + 0x1d4) += 64 * *(unsigned char *)((char *)a1 + 0x489) >> 6;
            int t9 = *(int *)((char *)*(void **)a0 + 0x238);
            (*(int *)((char *)*(void **)a0 + 0x238))++;
            if (*(int *)((char *)*(void **)a0 + 0x238) > *(unsigned char *)((char *)a1 + 0x488)) {
                *(int *)((char *)*(void **)a0 + 0x238) = *(unsigned char *)((char *)a1 + 0x488);
                int t10 = *(int *)((char *)*(void **)a0 + 0x234);
                *(int *)((char *)*(void **)a0 + 0x234) += *(unsigned char *)((char *)a1 + 0x48a);
                if (*(int *)((char *)*(void **)a0 + 0x234) > 255) {
                    int t11 = *(int *)((char *)*(void **)a0 + 0x234);
                    *(int *)((char *)*(void **)a0 + 0x234) -= 256;
                    unsigned char t12 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                    *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                    return 0;
                }
                unsigned char t13 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                return 0;
            }
            int t14 = *(int *)((char *)*(void **)a0 + 0x234);
            *(int *)((char *)*(void **)a0 + 0x234) += *(unsigned char *)((char *)a1 + 0x48a);
            if (*(int *)((char *)*(void **)a0 + 0x234) > 255) {
                int t15 = *(int *)((char *)*(void **)a0 + 0x234);
                *(int *)((char *)*(void **)a0 + 0x234) -= 256;
                unsigned char t16 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                return 0;
            }
            unsigned char t17 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
            *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
            return 0;
        }
        if (*(unsigned char *)((char *)a1 + 0x488)) {
            int t18 = *(int *)((char *)*(void **)a0 + 0x238);
            int t19 = *(int *)((char *)*(void **)a0 + 0x1d4);
            *(int *)((char *)*(void **)a0 + 0x1d4) += -64 * *(unsigned char *)((char *)a1 + 0x489) * t18 / *(unsigned char *)((char *)a1 + 0x488) >> 6;
            int t20 = *(int *)((char *)*(void **)a0 + 0x238);
            (*(int *)((char *)*(void **)a0 + 0x238))++;
            if (*(int *)((char *)*(void **)a0 + 0x238) > *(unsigned char *)((char *)a1 + 0x488)) {
                *(int *)((char *)*(void **)a0 + 0x238) = *(unsigned char *)((char *)a1 + 0x488);
                int t21 = *(int *)((char *)*(void **)a0 + 0x234);
                *(int *)((char *)*(void **)a0 + 0x234) += *(unsigned char *)((char *)a1 + 0x48a);
                if (*(int *)((char *)*(void **)a0 + 0x234) > 255) {
                    int t22 = *(int *)((char *)*(void **)a0 + 0x234);
                    *(int *)((char *)*(void **)a0 + 0x234) -= 256;
                    unsigned char t23 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                    *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                    return 0;
                }
                unsigned char t24 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                return 0;
            }
            int t25 = *(int *)((char *)*(void **)a0 + 0x234);
            *(int *)((char *)*(void **)a0 + 0x234) += *(unsigned char *)((char *)a1 + 0x48a);
            if (*(int *)((char *)*(void **)a0 + 0x234) > 255) {
                int t26 = *(int *)((char *)*(void **)a0 + 0x234);
                *(int *)((char *)*(void **)a0 + 0x234) -= 256;
                unsigned char t27 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                return 0;
            }
            unsigned char t28 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
            *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
            return 0;
        }
        int t29 = *(int *)((char *)*(void **)a0 + 0x1d4);
        *(int *)((char *)*(void **)a0 + 0x1d4) += -64 * *(unsigned char *)((char *)a1 + 0x489) >> 6;
        int t30 = *(int *)((char *)*(void **)a0 + 0x238);
        (*(int *)((char *)*(void **)a0 + 0x238))++;
        if (*(int *)((char *)*(void **)a0 + 0x238) > *(unsigned char *)((char *)a1 + 0x488)) {
            *(int *)((char *)*(void **)a0 + 0x238) = *(unsigned char *)((char *)a1 + 0x488);
            int t31 = *(int *)((char *)*(void **)a0 + 0x234);
            *(int *)((char *)*(void **)a0 + 0x234) += *(unsigned char *)((char *)a1 + 0x48a);
            if (*(int *)((char *)*(void **)a0 + 0x234) > 255) {
                int t32 = *(int *)((char *)*(void **)a0 + 0x234);
                *(int *)((char *)*(void **)a0 + 0x234) -= 256;
                unsigned char t33 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
                *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
                return 0;
            }
            unsigned char t34 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
            *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
            return 0;
        }
        int t35 = *(int *)((char *)*(void **)a0 + 0x234);
        *(int *)((char *)*(void **)a0 + 0x234) += *(unsigned char *)((char *)a1 + 0x48a);
        if (*(int *)((char *)*(void **)a0 + 0x234) > 255) {
            int t36 = *(int *)((char *)*(void **)a0 + 0x234);
            *(int *)((char *)*(void **)a0 + 0x234) -= 256;
            unsigned char t37 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
            *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
            return 0;
        }
        unsigned char t38 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
        *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
        return 0;
    }
    case 2: {
        int t39 = *(int *)((char *)*(void **)a0 + 0x234);
        v1 = (128 - (t39 + 128 - ((t39 + 128) / 256 << 8))) >> 1;
        break;
    }
    case 3: {
        int t40 = *(int *)((char *)*(void **)a0 + 0x234);
        v1 = (128 - (384 - t40 - ((384 - t40) / 256 << 8))) >> 1;
        break;
    }
    default: {
        v1 = 0;
        break;
    }
    }
    int v2;
    if (*(unsigned char *)((char *)a1 + 0x488)) {
        int t41 = *(int *)((char *)*(void **)a0 + 0x238);
        v2 = v1 * *(unsigned char *)((char *)a1 + 0x489) * t41 / *(unsigned char *)((char *)a1 + 0x488);
    } else {
        v2 = v1 * *(unsigned char *)((char *)a1 + 0x489);
    }
    int t42 = *(int *)((char *)*(void **)a0 + 0x1d4);
    *(int *)((char *)*(void **)a0 + 0x1d4) += v2 >> 6;
    int t43 = *(int *)((char *)*(void **)a0 + 0x238);
    (*(int *)((char *)*(void **)a0 + 0x238))++;
    if (*(int *)((char *)*(void **)a0 + 0x238) > *(unsigned char *)((char *)a1 + 0x488)) {
        *(int *)((char *)*(void **)a0 + 0x238) = *(unsigned char *)((char *)a1 + 0x488);
    }
    int t44 = *(int *)((char *)*(void **)a0 + 0x234);
    *(int *)((char *)*(void **)a0 + 0x234) += *(unsigned char *)((char *)a1 + 0x48a);
    if (*(int *)((char *)*(void **)a0 + 0x234) > 255) {
        int t45 = *(int *)((char *)*(void **)a0 + 0x234);
        *(int *)((char *)*(void **)a0 + 0x234) -= 256;
    }
    unsigned char t46 = *(unsigned char *)((char *)*(void **)a0 + 0x1c0);
    *(unsigned char *)((char *)*(void **)a0 + 0x1c0) |= 1;
    return 0;
}
#endif

// 0x8065E2C0, size 0x1A8, FMOD::MusicChannelXM::processVolumeByte
extern "C" int processVolumeByte__Q24FMOD14MusicChannelXMFUc(void *a0, unsigned char a1) {
    void *t1 = *(void **)a0;
    if ((unsigned char)(a1 + 240) <= 64) {
        *(int *)((char *)t1 + 0x1c8) = a1 - 16;
        *(unsigned char *)((char *)t1 + 0x1c0) |= 2;
    } else {
        switch ((a1 >> 4) & 15) {
        case 6:
            *(int *)((char *)t1 + 0x1c8) -= a1 & 15;
            if (*(int *)((char *)t1 + 0x1c8) < 0) {
                *(int *)((char *)t1 + 0x1c8) = 0;
            }
            *(unsigned char *)((char *)t1 + 0x1c0) |= 2;
            break;
        case 7:
            *(int *)((char *)t1 + 0x1c8) += a1 & 15;
            if (*(int *)((char *)t1 + 0x1c8) > 64) {
                *(int *)((char *)t1 + 0x1c8) = 64;
            }
            *(unsigned char *)((char *)t1 + 0x1c0) |= 2;
            break;
        case 8:
            *(int *)((char *)t1 + 0x1c8) -= a1 & 15;
            if (*(int *)((char *)t1 + 0x1c8) < 0) {
                *(int *)((char *)t1 + 0x1c8) = 0;
            }
            *(unsigned char *)((char *)t1 + 0x1c0) |= 2;
            break;
        case 9:
            *(int *)((char *)t1 + 0x1c8) += a1 & 15;
            if (*(int *)((char *)t1 + 0x1c8) > 64) {
                *(int *)((char *)t1 + 0x1c8) = 64;
            }
            *(unsigned char *)((char *)t1 + 0x1c0) |= 2;
            break;
        case 10:
            *(unsigned char *)((char *)a0 + 0x277) = a1 & 15;
            break;
        case 11:
            *(unsigned char *)((char *)a0 + 0x278) = a1 & 15;
            break;
        case 12:
            *(int *)((char *)t1 + 0x1cc) = (a1 & 15) << 4;
            *(unsigned char *)((char *)t1 + 0x1c0) |= 4;
            break;
        case 13:
            *(int *)((char *)t1 + 0x1cc) -= a1 & 15;
            *(unsigned char *)((char *)t1 + 0x1c0) |= 4;
            break;
        case 14:
            *(int *)((char *)t1 + 0x1cc) += a1 & 15;
            *(unsigned char *)((char *)t1 + 0x1c0) |= 4;
            break;
        case 15: {
            int t2 = a1 & 15;
            if (t2) {
                *(unsigned char *)((char *)a0 + 0x274) = (t2 & 15) << 4;
            }
            *(int *)((char *)a0 + 0x270) = *(int *)((char *)a0 + 0x248);
            *(unsigned char *)((char *)t1 + 0x1c0) &= -9;
            break;
        }
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8065E470, size 0x88, FMOD::CodecXM::getAmigaPeriod. Compiles, but does not match the original code.
extern "C" int getAmigaPeriod__Q24FMOD7CodecXMFiiPi(void *a0, int a1, int a2, int *a3) {
    int t1 = gPeriodTable__4FMOD[a1];
    *a3 = t1;
    if (a2 < 0 && a1) {
        *a3 -= (*a3 - gPeriodTable__4FMOD[a1 - 1]) * -a2 / 128;
    } else {
        *a3 += (gPeriodTable__4FMOD[a1 + 1] - *a3) * a2 / 128;
    }
    return 0;
}
#endif

// 0x8065E500, size 0x1F4, FMOD::CodecXM::processNote
extern "C" int processNote__Q24FMOD7CodecXMFPQ24FMOD9MusicNotePQ24FMOD14MusicChannelXMPQ24FMOD19MusicVirtualChannelPQ24FMOD15MusicInstrumentPQ24FMOD11MusicSample(void *self, void *a1, void *a2, void *a3, void *a4, void *a5) {
    if (*(unsigned char *)((char *)a1 + 0x1)) {
        *(int *)((char *)a3 + 0x1c8) = *(unsigned char *)((char *)a5 + 0x8);
        *(int *)((char *)a3 + 0x1cc) = *(unsigned char *)((char *)a5 + 0x9);
        *(int *)((char *)a3 + 0x1f4) = 64;
        *(int *)((char *)a3 + 0x1ec) = 0;
        *(int *)((char *)a3 + 0x1e8) = 0;
        *(int *)((char *)a3 + 0x1f8) = 0;
        *(int *)((char *)a3 + 0x20c) = 32;
        *(int *)((char *)a3 + 0x204) = 0;
        *(int *)((char *)a3 + 0x200) = 0;
        *(int *)((char *)a3 + 0x210) = 0;
        *(int *)((char *)a3 + 0x230) = 0x10000;
        *(unsigned char *)((char *)a3 + 0x1fc) = 0;
        *(unsigned char *)((char *)a3 + 0x214) = 0;
        *(unsigned char *)((char *)a3 + 0x23c) = 0;
        *(int *)((char *)a3 + 0x238) = 0;
        *(int *)((char *)a3 + 0x234) = 0;
        if ((*(unsigned char *)((char *)a2 + 0x296) & 15) < 4) {
            *(unsigned char *)((char *)a2 + 0x276) = 0;
        }
        if (*(unsigned char *)((char *)a2 + 0x296) >> 4 < 4) {
            *(unsigned char *)((char *)a2 + 0x27a) = 0;
        }
        *(unsigned char *)((char *)a2 + 0x286) = 0;
        *(unsigned char *)((char *)a3 + 0x1c0) = *(unsigned char *)((char *)a3 + 0x1c0) | 6;
    }
    if (*(unsigned char *)((char *)a1 + 0x2)) {
        processVolumeByte__Q24FMOD14MusicChannelXMFUc(a2, *(unsigned char *)((char *)a1 + 0x2));
    }
    if (*(unsigned char *)a1 == 255 || *(unsigned char *)((char *)a1 + 0x3) == 20) {
        *(unsigned char *)((char *)a3 + 0x23c) = 1;
    }
    if (*(unsigned char *)((char *)a4 + 0x380) & 1) {
        if (!*(unsigned char *)((char *)a3 + 0x1fc)) {
            processEnvelope__Q24FMOD7CodecXMFPQ24FMOD18MusicEnvelopeStatePQ24FMOD19MusicVirtualChanneliPUsiiiUcUc(self, ((char *)a3 + 0x1e8), a3, *(unsigned char *)((char *)a4 + 0x381), (unsigned short *)((char *)a4 + 0x382), *(unsigned char *)((char *)a4 + 0x380), *(unsigned char *)((char *)a4 + 0x3d3), *(unsigned char *)((char *)a4 + 0x3d4), *(unsigned char *)((char *)a4 + 0x3d2), 2);
        }
    } else {
        if (*(unsigned char *)((char *)a3 + 0x23c)) {
            *(int *)((char *)a3 + 0x1f4) = 0;
        }
    }
    if (*(unsigned char *)((char *)a4 + 0x3d7) & 1 && !*(unsigned char *)((char *)a3 + 0x214)) {
        processEnvelope__Q24FMOD7CodecXMFPQ24FMOD18MusicEnvelopeStatePQ24FMOD19MusicVirtualChanneliPUsiiiUcUc(self, ((char *)a3 + 0x200), a3, *(unsigned char *)((char *)a4 + 0x3d8), (unsigned short *)((char *)a4 + 0x3da), *(unsigned char *)((char *)a4 + 0x3d7), *(unsigned char *)((char *)a4 + 0x42b), *(unsigned char *)((char *)a4 + 0x42c), *(unsigned char *)((char *)a4 + 0x42a), 4);
    }
    if (*(unsigned char *)((char *)a3 + 0x23c)) {
        int t1 = *(int *)((char *)a3 + 0x230) - *(unsigned short *)((char *)a4 + 0x48c);
        *(int *)((char *)a3 + 0x230) = t1;
        if (t1 < 0) {
            *(int *)((char *)a3 + 0x230) = 0;
        }
        *(unsigned char *)((char *)a3 + 0x1c0) = *(unsigned char *)((char *)a3 + 0x1c0) | 2;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8065E700, size 0xAD8, FMOD::CodecXM::updateNote. Compiles, but does not match the original code.
extern "C" int updateNote__Q24FMOD7CodecXMFb(void *a0, bool a1) {
    int t1 = *(int *)((char *)a0 + 0x7f8);
    int v2 = 0;
    int t2 = *(int *)((char *)a0 + 0x7fc);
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
        int v5 = 1;
        switch (*(unsigned char *)((char *)v4 + 0x3)) {
        default: {
            v5 = 0;
            break;
        }
        }
        unsigned char t9 = *(unsigned char *)((char *)v4 + 0x1);
        if (t9 && !v5) {
            *(unsigned char *)((char *)t6 + 0x244) = t9 - 1;
        }
        switch (*(unsigned char *)v4) {
        default:
            if (!v5) {
                *(unsigned char *)((char *)t6 + 0x245) = *(unsigned char *)v4 - 1;
            }
            break;
        }
        unsigned char t10 = *(unsigned char *)((char *)t6 + 0x244);
        int *v6;
        int *v7;
        if (t10 >= *(int *)((char *)a0 + 0x500)) {
            gDummySample__4FMOD[0] = 0;
            v6 = gDummyInstrument__4FMOD;
            v7 = gDummySample__4FMOD;
        } else {
            v6 = (int *)(*(int *)((char *)a0 + 0x508) + t10 * 1428);
            unsigned char t11 = *(unsigned char *)((char *)v6 + *(unsigned char *)((char *)t6 + 0x245) + 0x320);
            if (t11 >= 16) {
                v7 = gDummySample__4FMOD;
            } else {
                v7 = (int *)((char *)&((xE48 *)(v6 + 8))[t11]);
            }
            if (!v5) {
                *(int **)((char *)tmp1 + 0x1b4) = v7;
            }
        }
        void *t12 = tmp1;
        int t13 = *(int *)((char *)t12 + 0x1c8);
        int t14 = *(int *)((char *)t12 + 0x1c4);
        int t15 = *(int *)((char *)t12 + 0x1cc);
        if (*(unsigned char *)((char *)t6 + 0x24c) == 7 && *(unsigned char *)((char *)v4 + 0x3) != 7) {
            *(int *)((char *)t12 + 0x1c8) += *(int *)((char *)t12 + 0x1d0);
        }
        *(unsigned char *)((char *)t6 + 0x24c) = *(unsigned char *)((char *)v4 + 0x3);
        *(unsigned char *)((char *)tmp1 + 0x1c0) = 0;
        *(int *)((char *)tmp1 + 0x1d0) = 0;
        switch (*(unsigned char *)v4) {
        default: {
            if (!v5 || tmp1 == gDummyVirtualChannel__4FMOD) {
                spawnNewChannel__Q24FMOD7CodecXMFPQ24FMOD12MusicChannelPQ24FMOD19MusicVirtualChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(a0, t6, tmp1, v7, &tmp1);
            }
            if (!tmp1) {
                tmp1 = gDummyVirtualChannel__4FMOD;
                gDummyVirtualChannel__4FMOD[109] = (int)gDummySample__4FMOD;
            }
            *(unsigned char *)((char *)t6 + 0x247) = *(unsigned char *)v4 + v7[5] - 1;
            if (*(unsigned short *)((char *)a0 + 0x7e6) & 1) {
                *(int *)((char *)t6 + 0x248) = 7680 - (*(unsigned char *)((char *)t6 + 0x247) << 6) - v7[6] / 2;
            } else {
                getAmigaPeriod__Q24FMOD7CodecXMFiiPi(a0, *(unsigned char *)((char *)t6 + 0x247), v7[6], (int *)((char *)t6 + 0x248));
            }
            if (!v5) {
                *(int *)((char *)tmp1 + 0x1c4) = *(int *)((char *)t6 + 0x248);
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) = 8;
            break;
        }
        }
        *(int *)((char *)tmp1 + 0x1d4) = 0;
        *(unsigned char *)((char *)tmp1 + 0x1c0) |= 1;
        *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
        processNote__Q24FMOD7CodecXMFPQ24FMOD9MusicNotePQ24FMOD14MusicChannelXMPQ24FMOD19MusicVirtualChannelPQ24FMOD15MusicInstrumentPQ24FMOD11MusicSample(a0, (void *)v4, t6, tmp1, v6, v7);
        switch (*(unsigned char *)((char *)v4 + 0x3)) {
        case 1: {
            unsigned char t16 = *(unsigned char *)((char *)v4 + 0x4);
            if (t16) {
                *(unsigned char *)((char *)t6 + 0x266) = t16;
            }
            break;
        }
        case 2: {
            unsigned char t17 = *(unsigned char *)((char *)v4 + 0x4);
            if (t17) {
                *(unsigned char *)((char *)t6 + 0x265) = t17;
            }
            break;
        }
        case 3: {
            unsigned char t18 = *(unsigned char *)((char *)v4 + 0x4);
            if (t18) {
                *(unsigned char *)((char *)t6 + 0x274) = t18;
            }
            *(int *)((char *)t6 + 0x270) = *(int *)((char *)t6 + 0x248);
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
            break;
        }
        case 5: {
            *(int *)((char *)t6 + 0x270) = *(int *)((char *)t6 + 0x248);
            unsigned char t19 = *(unsigned char *)((char *)v4 + 0x4);
            if (t19) {
                *(unsigned char *)((char *)t6 + 0x269) = t19;
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
            *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
            break;
        }
        case 4:
            if ((unsigned char)t7) {
                *(unsigned char *)((char *)t6 + 0x277) = t7;
            }
            if (t8) {
                *(unsigned char *)((char *)t6 + 0x278) = t8;
            }
            vibrato__Q24FMOD14MusicChannelXMFv(t6);
            break;
        case 6: {
            unsigned char t20 = *(unsigned char *)((char *)v4 + 0x4);
            if (t20) {
                *(unsigned char *)((char *)t6 + 0x269) = t20;
            }
            vibrato__Q24FMOD14MusicChannelXMFv(t6);
            break;
        }
        case 7:
            if ((unsigned char)t7) {
                *(unsigned char *)((char *)t6 + 0x27b) = t7;
            }
            if (t8) {
                *(unsigned char *)((char *)t6 + 0x27c) = t8;
            }
            break;
        case 8:
            *(int *)((char *)tmp1 + 0x1cc) = *(unsigned char *)((char *)v4 + 0x4);
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 4;
            break;
        case 9: {
            unsigned char t21 = *(unsigned char *)((char *)v4 + 0x4);
            if (t21) {
                *(int *)((char *)t6 + 0x25c) = t21;
            }
            int t22 = *(int *)((char *)t6 + 0x25c) << 8;
            if ((unsigned int)t22 >= v7[3] + v7[4]) {
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
                *(unsigned char *)((char *)tmp1 + 0x1c0) |= 32;
            } else {
                *(int *)((char *)tmp1 + 0x1dc) = t22;
            }
            break;
        }
        case 10: {
            unsigned char t23 = *(unsigned char *)((char *)v4 + 0x4);
            if (t23) {
                *(unsigned char *)((char *)t6 + 0x269) = t23;
            }
            break;
        }
        case 11: {
            *(int *)((char *)a0 + 0x80c) = *(unsigned char *)((char *)v4 + 0x4);
            *(int *)((char *)a0 + 0x808) = 0;
            if (*(unsigned char *)((char *)v4 + 0x4) >= *(int *)((char *)a0 + 0x4f4)) {
                *(unsigned char *)((char *)a0 + 0x7e9) = 1;
                *(int *)((char *)a0 + 0x80c) = 0;
            }
            v2 = 1;
            break;
        }
        case 12:
            *(int *)((char *)tmp1 + 0x1c8) = *(unsigned char *)((char *)v4 + 0x4);
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
            break;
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
        case 14: {
            switch ((unsigned char)t7) {
            case 1:
                if (t8) {
                    *(unsigned char *)((char *)t6 + 0x29c) = t8;
                }
                *(int *)((char *)tmp1 + 0x1c4) -= *(unsigned char *)((char *)t6 + 0x29c) << 2;
                break;
            case 2:
                if (t8) {
                    *(unsigned char *)((char *)t6 + 0x29d) = t8;
                }
                *(int *)((char *)tmp1 + 0x1c4) += *(unsigned char *)((char *)t6 + 0x29d) << 2;
                break;
            case 4:
                *(unsigned char *)((char *)t6 + 0x296) = (*(unsigned char *)((char *)t6 + 0x296) & 240) | t8;
                break;
            case 5:
                v7[6] = t8;
                break;
            case 6: {
                if (!t8) {
                    *(int *)((char *)t6 + 0x28c) = *(int *)((char *)a0 + 0x7f8);
                } else {
                    int t24 = *(int *)((char *)t6 + 0x290);
                    if (!t24) {
                        *(int *)((char *)t6 + 0x290) = t8;
                    } else {
                        (*(int *)((char *)t6 + 0x290))--;
                    }
                    if (*(int *)((char *)t6 + 0x290)) {
                        *(int *)((char *)a0 + 0x808) = *(int *)((char *)t6 + 0x28c);
                        if (*(int *)((char *)a0 + 0x1e4)) {
                            for (int v8 = *(int *)((char *)t6 + 0x28c); v8 <= *(int *)((char *)a0 + 0x7f8); v8++) {
                                ((xS256_9c20 *)(*(int *)((char *)a0 + 0x1e4) + v8))[*(int *)((char *)a0 + 0x7fc)].x0 = 0;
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
                if (t8) {
                    *(unsigned char *)((char *)t6 + 0x29b) = t8;
                }
                *(int *)((char *)tmp1 + 0x1c8) += *(unsigned char *)((char *)t6 + 0x29b);
                void *t25 = tmp1;
                if (*(int *)((char *)t25 + 0x1c8) > 64) {
                    *(int *)((char *)t25 + 0x1c8) = 64;
                }
                *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
                break;
            }
            case 11: {
                if (t8) {
                    *(unsigned char *)((char *)t6 + 0x29b) = t8;
                }
                *(int *)((char *)tmp1 + 0x1c8) -= *(unsigned char *)((char *)t6 + 0x29b);
                void *t26 = tmp1;
                if (*(int *)((char *)t26 + 0x1c8) < 0) {
                    *(int *)((char *)t26 + 0x1c8) = 0;
                }
                *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
                break;
            }
            case 13:
                *(int *)((char *)tmp1 + 0x1c4) = t14;
                *(int *)((char *)tmp1 + 0x1c8) = t13;
                *(int *)((char *)tmp1 + 0x1cc) = t15;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= 254;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -3;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -5;
                *(unsigned char *)((char *)tmp1 + 0x1c0) &= -9;
                break;
            case 14:
                *(int *)((char *)a0 + 0x800) = t8 * *(int *)((char *)a0 + 0x7f0);
                break;
            }
            break;
        }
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
        case 16:
            *(int *)((char *)a0 + 0x7e0) = *(unsigned char *)((char *)v4 + 0x4);
            if ((int)*(unsigned char *)((char *)v4 + 0x4) > 64) {
                *(int *)((char *)a0 + 0x7e0) = 64;
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
            break;
        case 17: {
            unsigned char t27 = *(unsigned char *)((char *)v4 + 0x4);
            if (t27) {
                *(unsigned char *)((char *)a0 + 0x7e4) = t27;
            }
            break;
        }
        case 21: {
            if (*(unsigned char *)((char *)v6 + 0x380) & 1) {
                int v9 = 0;
                while (*(unsigned char *)((char *)v4 + 0x4) > *(unsigned short *)((char *)&v6[v9 + 1] + 0x382) && v9 < *(unsigned char *)((char *)v6 + 0x381)) {
                    v9++;
                }
                *(int *)((char *)tmp1 + 0x1ec) = v9;
                void *t28 = tmp1;
                int t29 = *(unsigned char *)((char *)v6 + 0x381) - 1;
                if (*(int *)((char *)t28 + 0x1ec) >= t29) {
                    *(int *)((char *)t28 + 0x1f4) = *(unsigned short *)((char *)&v6[t29] + 0x384);
                    *(unsigned char *)((char *)tmp1 + 0x1fc) = 1;
                } else {
                    *(unsigned char *)((char *)t28 + 0x1fc) = 0;
                    *(int *)((char *)tmp1 + 0x1e8) = *(unsigned char *)((char *)v4 + 0x4);
                    void *t30 = tmp1;
                    unsigned short t31 = *(unsigned short *)((char *)&v6[v9] + 0x382);
                    int t32 = *(unsigned short *)((char *)&v6[v9] + 0x384) << 16;
                    int t33 = *(unsigned short *)((char *)&v6[*(int *)((char *)t30 + 0x1ec) + 1] + 0x382) - t31;
                    int t34 = *(unsigned short *)((char *)&v6[*(int *)((char *)t30 + 0x1ec) + 1] + 0x384) << 16;
                    if (t33) {
                        *(int *)((char *)t30 + 0x1f8) = (t34 - t32) / t33;
                    } else {
                        *(int *)((char *)t30 + 0x1f8) = 0;
                    }
                    *(int *)((char *)tmp1 + 0x1f0) = t32 + *(int *)((char *)tmp1 + 0x1f8) * (*(int *)((char *)tmp1 + 0x1e8) - t31);
                    *(int *)((char *)tmp1 + 0x1f4) = *(int *)((char *)tmp1 + 0x1f0) >> 16;
                    (*(int *)((char *)tmp1 + 0x1ec))++;
                }
            }
            break;
        }
        case 25: {
            unsigned char t35 = *(unsigned char *)((char *)v4 + 0x4);
            if (t35) {
                *(unsigned char *)((char *)t6 + 0x26a) = t35;
                *(unsigned char *)((char *)tmp1 + 0x1c0) |= 4;
            }
            break;
        }
        case 27:
            if (*(unsigned char *)((char *)v4 + 0x4)) {
                *(unsigned char *)((char *)t6 + 0x26b) = t7;
                *(unsigned char *)((char *)t6 + 0x26c) = t8;
            }
            break;
        case 29: {
            if (*(unsigned char *)((char *)v4 + 0x4)) {
                *(unsigned char *)((char *)t6 + 0x287) = t7 + 1;
                *(unsigned char *)((char *)t6 + 0x288) = t8 + 1;
            }
            if (*(unsigned char *)((char *)t6 + 0x286) >= (unsigned int)*(unsigned char *)((char *)t6 + 0x287)) {
                *(int *)((char *)tmp1 + 0x1d0) = -(*(int *)((char *)tmp1 + 0x1c8));
            }
            unsigned char t36 = *(unsigned char *)((char *)t6 + 0x286);
            (*(unsigned char *)((char *)t6 + 0x286))++;
            if ((unsigned char)*(unsigned char *)((char *)t6 + 0x286) >= *(unsigned char *)((char *)t6 + 0x287) + *(unsigned char *)((char *)t6 + 0x288)) {
                *(unsigned char *)((char *)t6 + 0x286) = 0;
            }
            *(unsigned char *)((char *)tmp1 + 0x1c0) |= 2;
            break;
        }
        case 33: {
            unsigned char t37 = (unsigned char)t7;
            if (t37 == 1) {
                if (t8) {
                    *(unsigned char *)((char *)t6 + 0x268) = t8;
                }
                *(int *)((char *)tmp1 + 0x1c4) -= *(unsigned char *)((char *)t6 + 0x268);
            } else if (t37 == 2) {
                if (t8) {
                    *(unsigned char *)((char *)t6 + 0x267) = t8;
                }
                *(int *)((char *)tmp1 + 0x1c4) += *(unsigned char *)((char *)t6 + 0x267);
            }
            break;
        }
        }
        instrumentVibrato__Q24FMOD14MusicChannelXMFPQ24FMOD15MusicInstrument(t6, v6);
        updateFlags__Q24FMOD7CodecXMFPQ24FMOD19MusicVirtualChannelPQ24FMOD11MusicSample(a0, (void *)*(int *)t6, v7);
        v4 += 5;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8065F1E0, size 0xB84, FMOD::CodecXM::updateEffects. Compiles, but does not match the original code.
extern "C" int updateEffects__Q24FMOD7CodecXMFv(void *self) {
    int t1 = *(int *)((char *)(*(int *)((char *)self + 0x1dc) + (*(unsigned char *)((char *)self + *(int *)((char *)self + 0x7fc) + 0x1e8) << 3)) + 0x4) + *(int *)((char *)self + 0x7f8) * *(int *)((char *)self + 0x2e8) * 5;
    if (!t1) {
        return 0;
    }
    int v5 = 0;
    int v6 = t1;
    while (v5 < *(int *)((char *)self + 0x2e8)) {
        void *t2 = *(void **)((char *)&((xE4 *)self)[v5] + 0x2ec);
        int *v7;
        if (isEmpty__Q24FMOD14LinkedListNodeFv(t2)) {
            v7 = gDummyVirtualChannel__4FMOD;
        } else {
            v7 = (int *)*(void **)t2;
        }
        unsigned char t3 = *(unsigned char *)((char *)t2 + 0x244);
        int *v10;
        int *v11;
        if (t3 >= *(int *)((char *)self + 0x500)) {
            gDummySample__4FMOD[0] = 0;
            v10 = gDummyInstrument__4FMOD;
            v11 = gDummySample__4FMOD;
        } else {
            int t4 = *(int *)((char *)self + 0x508) + t3 * 1428;
            int *v8;
            if (*(unsigned char *)((char *)(t4 + *(unsigned char *)((char *)t2 + 0x245)) + 0x320) >= 16) {
                v8 = gDummySample__4FMOD;
            } else {
                v8 = (int *)(t4 + *(unsigned char *)((char *)(t4 + *(unsigned char *)((char *)t2 + 0x245)) + 0x320) * 48 + 32);
            }
            int *v9;
            if (!v8) {
                v9 = gDummySample__4FMOD;
            } else {
                v9 = v8;
            }
            v10 = (int *)t4;
            v11 = v9;
        }
        unsigned char t5 = *(unsigned char *)((char *)v6 + 0x3);
        v7[116] = 0;
        v7[117] = 0;
        *(unsigned char *)((char *)v7 + 0x1c0) = 0;
        if (*(unsigned char *)((char *)v10 + 0x380) & 1 && !*(unsigned char *)((char *)v7 + 0x1fc)) {
            processEnvelope__Q24FMOD7CodecXMFPQ24FMOD18MusicEnvelopeStatePQ24FMOD19MusicVirtualChanneliPUsiiiUcUc(self, v7 + 122, v7, *(unsigned char *)((char *)v10 + 0x381), (unsigned short *)((char *)v10 + 0x382), *(unsigned char *)((char *)v10 + 0x380), *(unsigned char *)((char *)v10 + 0x3d3), *(unsigned char *)((char *)v10 + 0x3d4), *(unsigned char *)((char *)v10 + 0x3d2), 2);
        }
        if (*(unsigned char *)((char *)v10 + 0x3d7) & 1 && !*(unsigned char *)((char *)v7 + 0x214)) {
            processEnvelope__Q24FMOD7CodecXMFPQ24FMOD18MusicEnvelopeStatePQ24FMOD19MusicVirtualChanneliPUsiiiUcUc(self, v7 + 128, v7, *(unsigned char *)((char *)v10 + 0x3d8), (unsigned short *)((char *)v10 + 0x3da), *(unsigned char *)((char *)v10 + 0x3d7), *(unsigned char *)((char *)v10 + 0x42b), *(unsigned char *)((char *)v10 + 0x42c), *(unsigned char *)((char *)v10 + 0x42a), 4);
        }
        if (*(unsigned char *)((char *)v7 + 0x23c)) {
            v7[140] = v7[140] - *(unsigned short *)((char *)v10 + 0x48c);
            if (v7[140] < 0) {
                v7[140] = 0;
            }
            *(unsigned char *)((char *)v7 + 0x1c0) = *(unsigned char *)((char *)v7 + 0x1c0) | 2;
        }
        unsigned char t6 = *(unsigned char *)((char *)v6 + 0x2);
        int t7 = t6 >> 4;
        if (t7 != 6) {
            if (t7 != 7) {
                if (t7 != 11) {
                    if (t7 != 13) {
                        if (t7 != 14) {
                            if (t7 == 15) {
                                portamento__Q24FMOD14MusicChannelXMFv(t2);
                            }
                        } else {
                            v7[115] = v7[115] + (t6 & 15);
                            *(unsigned char *)((char *)v7 + 0x1c0) = *(unsigned char *)((char *)v7 + 0x1c0) | 4;
                        }
                    } else {
                        v7[115] = v7[115] - (t6 & 15);
                        *(unsigned char *)((char *)v7 + 0x1c0) = *(unsigned char *)((char *)v7 + 0x1c0) | 4;
                    }
                } else {
                    *(unsigned char *)((char *)t2 + 0x278) = t6 & 15;
                    vibrato__Q24FMOD14MusicChannelXMFv(t2);
                    int t8 = *(unsigned char *)((char *)t2 + 0x276) + *(unsigned char *)((char *)t2 + 0x277);
                    *(unsigned char *)((char *)t2 + 0x276) = t8;
                    if ((signed char)(unsigned char)t8 > 31) {
                        *(unsigned char *)((char *)t2 + 0x276) = *(unsigned char *)((char *)t2 + 0x276) - 64;
                    }
                }
            } else {
                v7[114] = v7[114] + (t6 & 15);
                if (v7[114] > 64) {
                    v7[114] = 64;
                }
                *(unsigned char *)((char *)v7 + 0x1c0) = *(unsigned char *)((char *)v7 + 0x1c0) | 2;
            }
        } else {
            v7[114] = v7[114] - (t6 & 15);
            if (v7[114] < 0) {
                v7[114] = 0;
            }
            *(unsigned char *)((char *)v7 + 0x1c0) = *(unsigned char *)((char *)v7 + 0x1c0) | 2;
        }
        if (t5 <= 29) {
            int (*t9)(int) = ((int (**)(int))"")[t5];
            return t9((int)t9);
        } else {
            instrumentVibrato__Q24FMOD14MusicChannelXMFPQ24FMOD15MusicInstrument(t2, v10);
            updateFlags__Q24FMOD7CodecXMFPQ24FMOD19MusicVirtualChannelPQ24FMOD11MusicSample(self, (void *)*(int *)t2, v11);
        }
        v5++;
        v6 += 5;
    }
    return 0;
}
#endif

// 0x8065FD70, size 0x15C, FMOD::CodecXM::update
extern "C" int update__Q24FMOD7CodecXMFb(void *a0, bool a1) {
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
            updateNote__Q24FMOD7CodecXMFb(a0, a1);
            if (*(int *)((char *)a0 + 0x808) == -1) {
                *(int *)((char *)a0 + 0x808) = *(int *)((char *)a0 + 0x7f8) + 1;
                if (*(int *)((char *)a0 + 0x7f8) + 1 >= *(int *)((char *)*(int *)((char *)a0 + 0x1dc) + *(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x7fc) + 0x1e8) * 8)) {
                    *(int *)((char *)a0 + 0x80c) = *(int *)((char *)a0 + 0x7fc) + 1;
                    if (*(int *)((char *)a0 + 0x7fc) + 1 >= *(int *)((char *)a0 + 0x4f4)) {
                        *(int *)((char *)a0 + 0x80c) = *(int *)((char *)a0 + 0x7d0);
                    }
                    *(int *)((char *)a0 + 0x808) = 0;
                }
            }
        }
    } else if (a1) {
        updateEffects__Q24FMOD7CodecXMFv(a0);
    }
    if (*(int *)((char *)a0 + 0x7f0)) {
        (*(int *)((char *)a0 + 0x7ec))++;
        if (*(int *)((char *)a0 + 0x7ec) >= *(int *)((char *)a0 + 0x7f0) + *(int *)((char *)a0 + 0x800)) {
            *(int *)((char *)a0 + 0x800) = 0;
            *(int *)((char *)a0 + 0x7ec) = 0;
        }
    } else {
        *(unsigned char *)((char *)a0 + 0x7e9) = 1;
    }
    *(int *)((char *)a0 + 0x464) += *(int *)((char *)a0 + 0x460);
    return 0;
}

// 0x8065FED0, size 0x14BC, TODO: openInternal__Q24FMOD7CodecXMFUiP22FMOD_CREATESOUNDEXINFO
#ifdef NON_MATCHING
// 0x80661390, size 0x2BC, FMOD::CodecXM::closeInternal. Compiles, but does not match the original code.
extern "C" int closeInternal__Q24FMOD7CodecXMFv(void *self) {
    stop__Q24FMOD9MusicSongFv(self);
    if (*(int *)((char *)self + 0x810)) {
        int v1 = 0;
        while (v1 < *(int *)((char *)self + 0x504)) {
            if ((*(int **)((char *)self + 0x810))[v1] && *(void **)(*(int **)((char *)self + 0x810))[v1]) {
                ((VObj_130_1_E8EA *)*(void **)(*(int **)((char *)self + 0x810))[v1])->f1(1);
                *(int *)(*(int **)((char *)self + 0x810))[v1] = 0;
                (*(int **)((char *)self + 0x810))[v1] = 0;
            }
            v1++;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x810), "fmod_codec_xm.cpp", 3255, 0);
        *(int *)((char *)self + 0x810) = 0;
    }
    if (*(int *)((char *)self + 0x508)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x508), "fmod_codec_xm.cpp", 3261, 0);
        *(int *)((char *)self + 0x508) = 0;
    }
    if (*(int *)((char *)self + 0x3f0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x3f0), "fmod_codec_xm.cpp", 3267, 0);
        *(int *)((char *)self + 0x3f0) = 0;
    }
    if (*(int *)((char *)self + 0x3f4)) {
        release__Q24FMOD11ChannelPoolFv((void *)*(int *)((char *)self + 0x3f4));
        *(int *)((char *)self + 0x3f4) = 0;
    }
    if (*(int *)((char *)self + 0x3f8)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x3f8), "fmod_codec_xm.cpp", 3278, 0);
        *(int *)((char *)self + 0x3f8) = 0;
    }
    if (*(int *)((char *)self + 0x1dc)) {
        int v2 = 0;
        while (v2 < *(int *)((char *)self + 0x4f8)) {
            if (*(int *)((char *)(*(int *)((char *)self + 0x1dc) + v2 * 8) + 0x4)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)(*(int *)((char *)self + 0x1dc) + v2 * 8) + 0x4), "fmod_codec_xm.cpp", 3288, 0);
                *(int *)((char *)(*(int *)((char *)self + 0x1dc) + v2 * 8) + 0x4) = 0;
            }
            v2++;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x1dc), "fmod_codec_xm.cpp", 3293, 0);
        *(int *)((char *)self + 0x1dc) = 0;
    }
    int v3 = 0;
    while (v3 < *(int *)((char *)self + 0x2e8)) {
        if (*(int *)((char *)&((xE4 *)self)[v3] + 0x2ec)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)&((xE4 *)self)[v3] + 0x2ec), "fmod_codec_xm.cpp", 3301, 0);
            *(int *)((char *)&((xE4 *)self)[v3] + 0x2ec) = 0;
        }
        v3++;
    }
    if (*(int *)((char *)self + 0x1e4)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x1e4), "fmod_codec_xm.cpp", 3308, 0);
        *(int *)((char *)self + 0x1e4) = 0;
    }
    if (*(void **)((char *)self + 0x1e0)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)self + 0x1e0))->f5(1);
        *(int *)((char *)self + 0x1e0) = 0;
    }
    return 0;
}
#endif

// 0x80661650, size 0x28C, TODO: readInternal__Q24FMOD7CodecXMFPvUiPUi
// 0x806618E0, size 0xC4, FMOD::CodecXM::setPositionInternal
extern "C" int setPositionInternal__Q24FMOD7CodecXMFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3) {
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
            update__Q24FMOD7CodecXMFb(a0, true);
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

// 0x806619B0, size 0x10, FMOD::CodecXM::openCallback
extern "C" int openCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD7CodecXMFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x806619C0, size 0x10, FMOD::CodecXM::closeCallback
extern "C" int closeCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return closeInternal__Q24FMOD7CodecXMFv(v1);
}

// 0x806619D0, size 0x10, FMOD::CodecXM::readCallback
extern "C" int readCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD7CodecXMFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x806619E0, size 0x10, FMOD::CodecXM::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD7CodecXMFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setPositionInternal__Q24FMOD7CodecXMFiUiUi(v1, (int)a1, a2, a3);
}

// 0x806619F0, size 0xC, TODO: __sinit_\fmod_codec_xm_cpp
