// fmod_codec_oggvorbis.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATE(void *a1);
extern "C" int openCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *a1, unsigned int a2, void *a3);
extern "C" int readCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATEPvUiPUi(void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int setPositionCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATEiUiUi(void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int setPositionInternal__Q24FMOD14CodecOggVorbisFiUiUi(int a1, unsigned int a2, unsigned int a3);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int oggvorbiscodec__4FMOD[];
extern "C" int openInternal__Q24FMOD14CodecOggVorbisFUiP22FMOD_CREATESOUNDEXINFO(unsigned int, void *);
extern "C" int ov_clear(void *);
extern "C" int readInternal__Q24FMOD14CodecOggVorbisFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int seek__Q24FMOD4FileFii(void *, int, int);
extern "C" int tell__Q24FMOD4FileFPUi(void *, unsigned int *);
#ifdef NON_MATCHING
extern "C" int ov_pcm_seek(void *, int, int, int);
#endif

// 0x8064C800, size 0x5C, FMOD::FMOD_OggVorbis_ReadCallback
extern "C" int FMOD_OggVorbis_ReadCallback__4FMODFPvUlUlPv(void *a1, unsigned long a2, unsigned long a3, void *a4) {
    unsigned int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a4, a1, a2, a3, &tmp1);
    if (t1 && t1 != 22) {
        return -1;
    }
    return tmp1;
}

// 0x8064C860, size 0x20, FMOD::FMOD_OggVorbis_SeekCallback
extern "C" int FMOD_OggVorbis_SeekCallback__4FMODFPvxi(void *a0, void *a1, long long a2, int a3) {
    if (*(int *)((char *)a0 + 0x180) & 1) {
        return seek__Q24FMOD4FileFii(a0, (unsigned int)a2, (signed char)a3);
    }
    return -1;
}

// 0x8064C880, size 0x28, FMOD::FMOD_OggVorbis_TellCallback
extern "C" int FMOD_OggVorbis_TellCallback__4FMODFPv(void *a1) {
    unsigned int tmp1;
    tell__Q24FMOD4FileFPUi(a1, &tmp1);
    return tmp1;
}

// 0x8064C8B0, size 0x9C, FMOD::CodecOggVorbis::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD14CodecOggVorbisFv(void) {
    memset(oggvorbiscodec__4FMOD, 0, 80);
    oggvorbiscodec__4FMOD[0] = (int)"FMOD Ogg Vorbis Codec";
    oggvorbiscodec__4FMOD[1] = 0x10100;
    oggvorbiscodec__4FMOD[3] = 2;
    oggvorbiscodec__4FMOD[4] = (int)openCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    oggvorbiscodec__4FMOD[5] = (int)closeCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATE;
    oggvorbiscodec__4FMOD[6] = (int)readCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATEPvUiPUi;
    oggvorbiscodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATEiUiUi;
    oggvorbiscodec__4FMOD[15] = 14;
    oggvorbiscodec__4FMOD[16] = 1240;
    return (int)oggvorbiscodec__4FMOD;
}

// 0x8064C950, size 0x568, TODO: openInternal__Q24FMOD14CodecOggVorbisFUiP22FMOD_CREATESOUNDEXINFO
// 0x8064CEC0, size 0x134, TODO: readInternal__Q24FMOD14CodecOggVorbisFPvUiPUi
#ifdef NON_MATCHING
// 0x8064D000, size 0x3C, FMOD::CodecOggVorbis::setPositionInternal. Compiles, but does not match the original code.
extern "C" int setPositionInternal__Q24FMOD14CodecOggVorbisFiUiUi(int a1, unsigned int a2, unsigned int a3) {
    int t1 = a1 + 224;
    if (ov_pcm_seek((void *)t1, a2, 0, a3) < 0) {
        return 42;
    }
    return 0;
}
#endif

// 0x8064D040, size 0xF0, TODO: readVorbisComments__Q24FMOD14CodecOggVorbisFv
// 0x8064D130, size 0x10, FMOD::CodecOggVorbis::openCallback
extern "C" int openCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return openInternal__Q24FMOD14CodecOggVorbisFUiP22FMOD_CREATESOUNDEXINFO((unsigned int)v1, (void *)a2);
}

// 0x8064D140, size 0x38, FMOD::CodecOggVorbis::closeCallback
extern "C" int closeCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATE(void *a1) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    *(int *)((char *)v1 + 0xe0) = 0;
    ov_clear(((char *)v1 + 0xe0));
    return 0;
}

// 0x8064D180, size 0x10, FMOD::CodecOggVorbis::readCallback
extern "C" int readCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATEPvUiPUi(void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return readInternal__Q24FMOD14CodecOggVorbisFPvUiPUi(v1, a2, a3, a4);
}

// 0x8064D190, size 0x10, FMOD::CodecOggVorbis::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD14CodecOggVorbisFP16FMOD_CODEC_STATEiUiUi(void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return setPositionInternal__Q24FMOD14CodecOggVorbisFiUiUi((int)v1, a2, a3);
}

// 0x8064D1A0, size 0xC, TODO: __sinit_\fmod_codec_oggvorbis_cpp
