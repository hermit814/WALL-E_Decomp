// fmod_codec_dsp.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int canPointCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATE(void *a1);
extern "C" int closeCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATE(void *a1);
extern "C" int openCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *a1, unsigned int a2, void *a3);
extern "C" int openInternal__Q24FMOD8CodecDSPFUiP22FMOD_CREATESOUNDEXINFO(unsigned int a0, void *a1);
extern "C" int readCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATEPvUiPUi(void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" void setPositionCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATEiUiUi(void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int setPositionInternal__Q24FMOD8CodecDSPFiUiUi(int a0, unsigned int a1, unsigned int a2);
extern "C" int dspcodec__4FMOD[];
extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
extern "C" int getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(unsigned int, unsigned int *, int, int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int seek__Q24FMOD4FileFii(void *, int, int);
#ifdef NON_MATCHING
extern "C" int tell__Q24FMOD4FileFPUi(void *, unsigned int *);
#endif

// 0x806414F0, size 0xA8, FMOD::CodecDSP::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD8CodecDSPFv(void) {
    memset(dspcodec__4FMOD, 0, 80);
    dspcodec__4FMOD[0] = (int)"GCADPCM DSP Codec";
    dspcodec__4FMOD[1] = 0x10100;
    dspcodec__4FMOD[3] = 2;
    dspcodec__4FMOD[4] = (int)openCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    dspcodec__4FMOD[5] = (int)closeCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATE;
    dspcodec__4FMOD[6] = (int)readCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATEPvUiPUi;
    dspcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATEiUiUi;
    dspcodec__4FMOD[19] = (int)canPointCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATE;
    dspcodec__4FMOD[15] = 9;
    dspcodec__4FMOD[16] = 616;
    return (int)dspcodec__4FMOD;
}

#ifdef NON_MATCHING
// 0x806415A0, size 0x174, FMOD::CodecDSP::openInternal. Compiles, but does not match the original code.
extern "C" int openInternal__Q24FMOD8CodecDSPFUiP22FMOD_CREATESOUNDEXINFO(unsigned int a0, void *a1) {
    int t1 = *(int *)((char *)a0 + 0xd4);
    int t2 = seek__Q24FMOD4FileFii((void *)t1, 0, 0);
    if (t2) {
        return t2;
    }
    int t3 = *(int *)((char *)a0 + 0xd4);
    unsigned int tmp1;
    int t4 = read__Q24FMOD4FileFPvUiUiPUi((void *)t3, (void *)(a0 + 217), 1, 96, &tmp1);
    if (t4) {
        return t4;
    }
    if ((((*(int *)((char *)a0 + 0xe1) < 0 || *(unsigned short *)((char *)a0 + 0xe5) > 1) || *(unsigned short *)((char *)a0 + 0xe7)) || (unsigned int)*(int *)((char *)a0 + 0xd9) > *(int *)((char *)a0 + 0xdd)) || *(unsigned short *)((char *)a0 + 0x115)) {
        return 25;
    }
    int t5 = *(int *)((char *)a0 + 0xd4);
    int t6 = tell__Q24FMOD4FileFPUi((void *)t5, (unsigned int *)(a0 + 144));
    if (t6) {
        return t6;
    }
    *(int *)((char *)a0 + 0x1c) = a0 + 316;
    *(int *)((char *)a0 + 0x23c) = 6;
    *(int *)((char *)a0 + 0x240) = 1;
    *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x108) = *(int *)((char *)a0 + 0xe1);
    *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x110) = *(int *)((char *)a0 + 0xd9);
    *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x114) = 32;
    getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(*(int *)((char *)a0 + 0xd9), (unsigned int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x10c), *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x104), *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x100));
    *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x118) = *(int *)((char *)a0 + 0xe9);
    *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x11c) = *(int *)((char *)a0 + 0xed);
    void *v2;
    if (*(unsigned short *)((char *)a0 + 0xe5)) {
        v2 = (void *)((int)a1 | 2);
    } else {
        v2 = (void *)a1;
    }
    *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x120) = (int)v2;
    *(int *)((char *)a0 + 0x264) = a0 + 245;
    *(int *)((char *)a0 + 0x20) = a0 + 612;
    *(int *)((char *)a0 + 0x18) = 0;
    return 0;
}
#endif

// 0x80641720, size 0x80, FMOD::CodecDSP::setPositionInternal
extern "C" int setPositionInternal__Q24FMOD8CodecDSPFiUiUi(int a0, unsigned int a1, unsigned int a2) {
    int t1 = *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x100);
    int tmp2;
    int t2 = getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t1, &tmp2);
    if (t2) {
        return t2;
    }
    unsigned int tmp1;
    getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a2, &tmp1, *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x104), *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x100));
    int t3 = *(int *)((char *)a0 + 0xd4);
    unsigned int t4 = *(int *)((char *)a0 + 0x90) + tmp1;
    return seek__Q24FMOD4FileFii((void *)t3, t4, 0);
}

// 0x806417A0, size 0x10, FMOD::CodecDSP::openCallback
extern "C" int openCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return openInternal__Q24FMOD8CodecDSPFUiP22FMOD_CREATESOUNDEXINFO((unsigned int)v1, (void *)a2);
}

// 0x806417B0, size 0x8, FMOD::CodecDSP::closeCallback
extern "C" int closeCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATE(void *a1) {
    return 0;
}

// 0x806417C0, size 0x20, FMOD::CodecDSP::readCallback
extern "C" int readCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATEPvUiPUi(void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    int t1 = *(int *)((char *)v1 + 0xd4);
    return read__Q24FMOD4FileFPvUiUiPUi((void *)t1, a2, 1, a3, a4);
}

// 0x806417E0, size 0x10, FMOD::CodecDSP::setPositionCallback
extern "C" void setPositionCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATEiUiUi(void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    setPositionInternal__Q24FMOD8CodecDSPFiUiUi((int)v1, a2, a3);
}

// 0x806417F0, size 0x8, FMOD::CodecDSP::canPointCallback
extern "C" int canPointCallback__Q24FMOD8CodecDSPFP16FMOD_CODEC_STATE(void *a1) {
    return 0;
}

// 0x80641800, size 0xC, TODO: __sinit_\fmod_codec_dsp_cpp
