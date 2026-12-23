// fmod_music.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD11MusicSampleFv(void *self);
extern "C" int getLengthInternal__Q24FMOD9MusicSongFPUiUi(void *self, unsigned int *a1, unsigned int a2);
extern "C" int getPositionInternal__Q24FMOD9MusicSongFPUiUi(void *self, unsigned int *a1, unsigned int a2);
struct VObj_14_8_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); };
extern "C" void *__ct__Q24FMOD8ChannelIFv(void *);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int isPlaying__Q24FMOD8ChannelIFPb(void *, bool *);
#ifdef NON_MATCHING
extern "C" int setBPM__Q24FMOD9MusicSongFi(void *a0, int a1);
typedef struct xE4 { char b[4]; } xE4;
extern "C" int addDSP__Q24FMOD8ChannelIFPQ24FMOD4DSPI(void *, void *);
extern "C" int allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib(void *, void **, int, int, int *, bool);
extern "C" int init__Q24FMOD8ChannelIFv(void *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb(void *, void *, bool, bool, bool);
extern "C" int setPaused__Q24FMOD8ChannelIFb(void *, bool);
extern "C" int setPosition__Q24FMOD8ChannelIFUiUi(void *, unsigned int, unsigned int);
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int stopEx__Q24FMOD8ChannelIFbbbbbbb(void *, bool, bool, bool, bool, bool, bool, bool);
extern "C" int stop__Q24FMOD9MusicSongFv(void *);
#endif

#ifdef NON_MATCHING
// 0x8068F050, size 0x1C4, FMOD::MusicSong::play. Compiles, but does not match the original code.
extern "C" int play__Q24FMOD9MusicSongFv(void *a0) {
    int t1 = stop__Q24FMOD9MusicSongFv(a0);
    if (!t1) {
        *(int *)((char *)a0 + 0x7e0) = *(unsigned char *)((char *)a0 + 0x4f0);
        *(int *)((char *)a0 + 0x7f0) = *(int *)((char *)a0 + 0x468);
        *(int *)((char *)a0 + 0x7f8) = 0;
        *(int *)((char *)a0 + 0x7fc) = 0;
        *(int *)((char *)a0 + 0x80c) = 0;
        *(int *)((char *)a0 + 0x808) = 0;
        *(int *)((char *)a0 + 0x45c) = 0;
        *(int *)((char *)a0 + 0x7ec) = 0;
        *(int *)((char *)a0 + 0x800) = 0;
        *(int *)((char *)a0 + 0x804) = 0;
        *(int *)((char *)a0 + 0x464) = 0;
        *(unsigned char *)((char *)a0 + 0x7e9) = 0;
        if (((char *)a0 + 0x400)) {
            initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x400));
            initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x424));
            *(float *)((char *)a0 + 0x43c) = 1.0f;
            *(float *)((char *)a0 + 0x438) = 1.0f;
            *(float *)((char *)a0 + 0x454) = 1.0f;
            *(float *)((char *)a0 + 0x450) = 1.0f;
            *(float *)((char *)a0 + 0x444) = 0.0f;
            *(float *)((char *)a0 + 0x440) = 0.0f;
            *(float *)((char *)a0 + 0x44c) = 1.0f;
            *(float *)((char *)a0 + 0x448) = 1.0f;
        }
        *(int *)((char *)a0 + 0x410) = *(int *)((char *)a0 + 0x1e0);
        *(int *)((char *)a0 + 0x414) = *(int *)((char *)a0 + 0x1e0);
        *(float *)((char *)a0 + 0x438) = 1.0f;
        if (*(int *)((char *)a0 + 0x1e4)) {
            memset((void *)*(int *)((char *)a0 + 0x1e4), 0, *(int *)((char *)a0 + 0x4f4) << 8);
        }
        setBPM__Q24FMOD9MusicSongFi(a0, *(int *)((char *)a0 + 0x46c));
        if (*(int *)((char *)a0 + 0x2e8) && ((char *)a0 + 0x2ec)) {
            for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x2e8); v1++) {
                void *t2 = *(void **)((char *)&((xE4 *)a0)[v1] + 0x2ec);
                memset(t2, 0, 672);
                initNode__Q24FMOD14LinkedListNodeFv(t2);
                *(int *)((char *)t2 + 0x260) = *(unsigned char *)((char *)a0 + v1 + 0x4b0);
                *(int *)((char *)t2 + 0x254) = *(unsigned char *)((char *)a0 + v1 + 0x470);
            }
        }
        if (*(int *)((char *)a0 + 0x3ec)) {
            for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x3ec); v2++) {
                int t3 = *(int *)((char *)a0 + 0x3f0) + v2 * 580;
                memset((void *)t3, 0, 580);
                init__Q24FMOD8ChannelIFv((void *)(t3 + 20));
                *(int *)((char *)t3 + 0xc) = v2;
                *(int *)((char *)t3 + 0x30) = v2;
                *(void **)((char *)t3 + 0x1b8) = a0;
            }
        }
        *(unsigned char *)((char *)a0 + 0x7e8) = 1;
        return 0;
    }
    return t1;
}
#endif

// 0x8068F220, size 0xE8, FMOD::MusicSong::spawnNewVirtualChannel
extern "C" int spawnNewVirtualChannel__Q24FMOD9MusicSongFPQ24FMOD12MusicChannelPQ24FMOD11MusicSamplePPQ24FMOD19MusicVirtualChannel(void *a0, void *a1, void *a2, void **a3) {
    int t1 = *(int *)((char *)a0 + 0x3ec);
    int v1 = 0;
    int i;
    for (i = 0; i < t1; i++) {
        int t2 = *(int *)((char *)a0 + 0x3f0) + i * 580;
        if (!*(unsigned char *)((char *)t2 + 0x10)) {
            *(unsigned char *)((char *)t2 + 0x10) = 1;
            v1 = t2;
            break;
        }
    }
    if (!v1) {
        return 33;
    }
    void *t3 = *(void **)a1;
    *(void **)v1 = t3;
    *(void **)((char *)v1 + 0x4) = a1;
    *(int *)((char *)*(void **)v1 + 0x4) = v1;
    *(int *)*(void **)((char *)v1 + 0x4) = v1;
    *(unsigned char *)((char *)v1 + 0x1bf) = 0;
    *(int *)((char *)v1 + 0x1e8) = 0;
    *(int *)((char *)v1 + 0x1ec) = 0;
    *(int *)((char *)v1 + 0x1f4) = 64;
    *(int *)((char *)v1 + 0x1f0) = 0x400000;
    *(int *)((char *)v1 + 0x1f8) = 0;
    *(unsigned char *)((char *)v1 + 0x1fc) = 0;
    *(int *)((char *)v1 + 0x200) = 0;
    *(int *)((char *)v1 + 0x204) = 0;
    *(int *)((char *)v1 + 0x20c) = 128;
    *(int *)((char *)v1 + 0x208) = 0x800000;
    *(int *)((char *)v1 + 0x210) = 0;
    *(unsigned char *)((char *)v1 + 0x214) = 0;
    *(int *)((char *)v1 + 0x218) = 0;
    *(int *)((char *)v1 + 0x21c) = 0;
    *(int *)((char *)v1 + 0x220) = 0;
    *(int *)((char *)v1 + 0x224) = 0;
    *(int *)((char *)v1 + 0x228) = 0;
    *(unsigned char *)((char *)v1 + 0x22c) = 0;
    *(int *)((char *)v1 + 0x230) = 1024;
    if (a3) {
        *a3 = (void *)v1;
    }
    return 0;
}

// 0x8068F310, size 0xA8, FMOD::MusicVirtualChannel::cleanUp
extern "C" int cleanUp__Q24FMOD19MusicVirtualChannelFv(void *self) {
    bool tmp1;
    tmp1 = false;
    isPlaying__Q24FMOD8ChannelIFPb(((char *)self + 0x14), &tmp1);
    if (!tmp1) {
        if (*(int *)((char *)*(int *)((char *)self + 0x1b8) + 0x3fc)) {
            ((VObj_14_8_663C *)*(int *)((char *)*(int *)((char *)*(int *)((char *)self + 0x1b8) + 0x3fc) + *(int *)((char *)self + 0x30) * 4))->f8();
        }
        *(unsigned char *)((char *)self + 0x1c0) = 0;
        *(int *)*(int *)((char *)self + 0x4) = *(int *)self;
        *(int *)((char *)*(int *)self + 0x4) = *(int *)((char *)self + 0x4);
        *(void **)((char *)self + 0x4) = self;
        *(void **)self = self;
        *(int *)((char *)self + 0x8) = 0;
        *(unsigned char *)((char *)self + 0x10) = 0;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8068F3C0, size 0x94, FMOD::MusicSong::setBPM. Compiles, but does not match the original code.
extern "C" int setBPM__Q24FMOD9MusicSongFi(void *a0, int a1) {
    if (a1 < 1) {
        a1 = 1;
    }
    *(int *)((char *)a0 + 0x7f4) = a1;
    float t1 = 2.0f * (float)a1 / 5.0f * *(float *)((char *)a0 + 0x7d4);
    if (t1 >= 0.01f) {
        *(int *)((char *)a0 + 0x460) = (int)((float)*(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x108) / t1);
    }
    return 0;
}
#endif

// 0x8068F460, size 0x110, TODO: stop__Q24FMOD9MusicSongFv
#ifdef NON_MATCHING
// 0x8068F570, size 0x1A4, FMOD::MusicSong::playSound. Compiles, but does not match the original code.
extern "C" int playSound__Q24FMOD9MusicSongFPQ24FMOD11MusicSamplePQ24FMOD19MusicVirtualChannelbPQ24FMOD13_SNDMIXPLUGIN(void *a0, void *a1, void *a2, bool a3, void *a4) {
    void *tmp1;
    tmp1 = (void *)*(int *)((char *)a2 + 0x44);
    int t1 = *(int *)((char *)a0 + 0x3f4);
    int v2;
    if (*(unsigned char *)((char *)a2 + 0x11)) {
        v2 = *(int *)((char *)a2 + 0xc) + *(int *)((char *)a0 + 0x3ec);
    } else {
        v2 = *(int *)((char *)a2 + 0xc);
    }
    int t2 = allocateChannel__Q24FMOD11ChannelPoolFPPQ24FMOD11ChannelRealiiPib((void *)t1, &tmp1, v2, 1, 0, false);
    if (t2) {
        return t2;
    }
    *(bool *)((char *)a2 + 0x11) = *(unsigned char *)((char *)a2 + 0x11) == 0;
    if (*(int *)((char *)a2 + 0x44)) {
        setVolume__Q24FMOD8ChannelIFfb((void *)((char *)a2 + 0x14), 0.0f, false);
    }
    *(void **)((char *)a2 + 0x44) = tmp1;
    if (a4) {
        *(void **)((char *)a2 + 0xa0) = a4;
    } else {
        *(void **)((char *)a2 + 0xa0) = (void *)((char *)a0 + 0x400);
    }
    int t3 = *(int *)a1;
    int t4 = play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb((void *)((char *)a2 + 0x14), (void *)t3, true, true, false);
    if (t4) {
        stopEx__Q24FMOD8ChannelIFbbbbbbb((void *)((char *)a2 + 0x14), false, false, true, true, false, false, false);
        return t4;
    }
    int t5 = *(int *)((char *)a2 + 0x1dc);
    if (t5) {
        setPosition__Q24FMOD8ChannelIFUiUi((void *)((char *)a2 + 0x14), t5, 2);
        *(int *)((char *)a2 + 0x1dc) = 0;
    }
    void *t6 = *(void **)((char *)a0 + 0x3fc);
    if (t6) {
        ((VObj_14_8_663C *)((int *)t6)[*(int *)((char *)a2 + 0x30)])->f8();
        if (a3) {
            addDSP__Q24FMOD8ChannelIFPQ24FMOD4DSPI((void *)((char *)a2 + 0x14), (void *)(*(int **)((char *)a0 + 0x3fc))[*(int *)((char *)a2 + 0x30)]);
        }
    }
    setPaused__Q24FMOD8ChannelIFb((void *)((char *)a2 + 0x14), false);
    return 0;
}
#endif

// 0x8068F720, size 0x100, FMOD::MusicSong::fineTune2Hz
extern "C" int fineTune2Hz__Q24FMOD9MusicSongFUcPUi(void *a0, unsigned char a1, unsigned int *a2) {
    if (!a2) {
        return 37;
    }
    switch (a1) {
    case 0: {
        *a2 = 8363;
        break;
    }
    case 1: {
        *a2 = 8413;
        break;
    }
    case 2: {
        *a2 = 8463;
        break;
    }
    case 3: {
        *a2 = 8529;
        break;
    }
    case 4: {
        *a2 = 8581;
        break;
    }
    case 5: {
        *a2 = 8651;
        break;
    }
    case 6: {
        *a2 = 8723;
        break;
    }
    case 7: {
        *a2 = 8757;
        break;
    }
    case 8: {
        *a2 = 7895;
        break;
    }
    case 9: {
        *a2 = 7941;
        break;
    }
    case 10: {
        *a2 = 7985;
        break;
    }
    case 11: {
        *a2 = 8046;
        break;
    }
    case 12: {
        *a2 = 8107;
        break;
    }
    case 13: {
        *a2 = 8169;
        break;
    }
    case 14: {
        *a2 = 8232;
        break;
    }
    case 15: {
        *a2 = 8280;
        break;
    }
    default: {
        *a2 = 8363;
        break;
    }
    }
    return 0;
}

// 0x8068F820, size 0x64, FMOD::MusicSong::getLengthInternal
extern "C" int getLengthInternal__Q24FMOD9MusicSongFPUiUi(void *self, unsigned int *a1, unsigned int a2) {
    if (a2 == 256) {
        *a1 = *(int *)((char *)self + 0x4f4);
        return 0;
    } else {
        if (a2 == 1024) {
            *a1 = *(int *)((char *)self + 0x4f8);
            return 0;
        } else {
            if (a2 == 512) {
                *a1 = *(int *)((char *)*(int *)((char *)self + 0x1dc) + *(unsigned char *)((char *)self + *(int *)((char *)self + 0x7fc) + 0x1e8) * 8);
                return 0;
            } else {
                return 0;
            }
        }
    }
}

// 0x8068F890, size 0x58, FMOD::MusicSong::getPositionInternal
extern "C" int getPositionInternal__Q24FMOD9MusicSongFPUiUi(void *self, unsigned int *a1, unsigned int a2) {
    if (a2 == 256) {
        *a1 = *(int *)((char *)self + 0x7fc);
        return 0;
    } else {
        if (a2 == 1024) {
            *a1 = *(unsigned char *)((char *)self + *(int *)((char *)self + 0x7fc) + 0x1e8);
            return 0;
        } else {
            if (a2 == 512) {
                *a1 = *(int *)((char *)self + 0x7f8);
                return 0;
            } else {
                return 0;
            }
        }
    }
}

// 0x8068F8F0, size 0x10, FMOD::MusicSong::getLengthCallback
extern "C" int getLengthCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *self, void *a1, unsigned int *a2, unsigned int a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getLengthInternal__Q24FMOD9MusicSongFPUiUi(v1, (unsigned int *)a1, (unsigned int)a2);
}

// 0x8068F900, size 0x10, FMOD::MusicSong::getPositionCallback
extern "C" int getPositionCallback__Q24FMOD9MusicSongFP16FMOD_CODEC_STATEPUiUi(void *self, void *a1, unsigned int *a2, unsigned int a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getPositionInternal__Q24FMOD9MusicSongFPUiUi(v1, (unsigned int *)a1, (unsigned int)a2);
}

// 0x8068F910, size 0x4C, TODO: __sinit_\fmod_music_cpp
// 0x8068F960, size 0x28, FMOD::MusicSample::constructor
extern "C" void *__ct__Q24FMOD11MusicSampleFv(void *self) {
    *(int *)self = 0;
    *(int *)((char *)self + 0x4) = 8363;
    *(unsigned char *)((char *)self + 0x8) = 255;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    return self;
}

// 0x8068F990, size 0x38, FMOD::MusicVirtualChannel::constructor
extern "C" void *__ct__Q24FMOD19MusicVirtualChannelFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    __ct__Q24FMOD8ChannelIFv(((char *)self + 0x14));
    return self;
}

// 0x8068F9D0, size 0x38, FMOD::MusicChannel::constructor
extern "C" void *__ct__Q24FMOD12MusicChannelFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    __ct__Q24FMOD8ChannelIFv(((char *)self + 0x14));
    return self;
}

// 0x8068FA10, size 0x50, FMOD::MusicInstrument::constructor
extern "C" void *__ct__Q24FMOD15MusicInstrumentFv(void *a0) {
    void *v1 = (void *)((char *)a0 + 0x20);
    do {
        __ct__Q24FMOD11MusicSampleFv(v1);
        v1 = (void *)((char *)v1 + 0x30);
    } while (v1 < (void *)((char *)a0 + 0x320));
    return a0;
}
