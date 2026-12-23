// fmod_codec_aiff.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" void openCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" void readCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" void setPositionCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" int setPositionInternal__Q24FMOD9CodecAIFFFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3);
extern "C" int aiffcodec__4FMOD[];
extern "C" void *memset(void *, int, unsigned long);
extern "C" void openInternal__Q24FMOD9CodecAIFFFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" void readInternal__Q24FMOD9CodecAIFFFPvUiPUi(void *, void *, unsigned int, unsigned int *);
#ifdef NON_MATCHING
extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
extern "C" int seek__Q24FMOD4FileFii(void *, int, int);
#endif

// 0x806409C0, size 0x98, FMOD::CodecAIFF::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD9CodecAIFFFv(void) {
    memset(aiffcodec__4FMOD, 0, 80);
    aiffcodec__4FMOD[0] = (int)"FMOD AIFF Codec";
    aiffcodec__4FMOD[1] = 0x10100;
    aiffcodec__4FMOD[3] = 2;
    aiffcodec__4FMOD[4] = (int)openCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    aiffcodec__4FMOD[5] = (int)closeCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATE;
    aiffcodec__4FMOD[6] = (int)readCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATEPvUiPUi;
    aiffcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATEiUiUi;
    aiffcodec__4FMOD[15] = 2;
    aiffcodec__4FMOD[16] = 220;
    return (int)aiffcodec__4FMOD;
}

// 0x80640A60, size 0x12C, TODO: ConvertFromIeeeExtended__4FMODFPUc
// 0x80640B90, size 0x58C, TODO: openInternal__Q24FMOD9CodecAIFFFUiP22FMOD_CREATESOUNDEXINFO
// 0x80641120, size 0x10, FMOD::File::getSize
extern "C" int getSize__Q24FMOD4FileFPUi(void *self, unsigned int *a1) {
    *a1 = *(int *)((char *)self + 0xc);
    return 0;
}

// 0x80641130, size 0x64, FMOD::SoundI::getFormatFromBits
extern "C" int getFormatFromBits__Q24FMOD6SoundIFiP17FMOD_SOUND_FORMAT(int a0, void *a1) {
    switch (a0) {
    case 8:
        *(int *)a1 = 1;
        break;
    case 16:
        *(int *)a1 = 2;
        break;
    case 24:
        *(int *)a1 = 3;
        break;
    case 32:
        *(int *)a1 = 4;
        break;
    default:
        return 25;
    }
    return 0;
}

// 0x806411A0, size 0x1A4, TODO: readInternal__Q24FMOD9CodecAIFFFPvUiPUi
#ifdef NON_MATCHING
// 0x80641350, size 0x124, FMOD::CodecAIFF::setPositionInternal. Compiles, but does not match the original code.
extern "C" int setPositionInternal__Q24FMOD9CodecAIFFFiUiUi(void *a0, int a1, unsigned int a2, unsigned int a3) {
    int t1 = *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x100);
    int tmp2;
    int t2 = getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t1, &tmp2);
    if (t2) {
        return t2;
    }
    int t3 = *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x100);
    int t4 = *(int *)((char *)*(void **)((char *)a0 + 0x1c) + 0x104);
    int tmp1;
    tmp1 = 0;
    getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t3, &tmp1);
    unsigned int v3;
    unsigned int v4;
    if (tmp1) {
        v3 = a2 * tmp1 >> 3;
        v4 = v3 * t4;
    } else {
        switch (t3) {
        case 6: {
            v3 = (a2 + 13) / 14 * 112 / 14;
            v4 = v3 * t4;
            break;
        }
        case 7: {
            v3 = ((a2 + 63) >> 6) * 2304 >> 6;
            v4 = v3 * t4;
            break;
        }
        case 8: {
            v3 = (a2 + 27) / 28 * 448 / 28;
            v4 = v3 * t4;
            break;
        }
        case 0: {
            v3 = 0;
            v4 = v3 * t4;
            break;
        }
        default: {
            v4 = a2;
            break;
        }
        }
    }
    return seek__Q24FMOD4FileFii((void *)*(int *)((char *)a0 + 0xd4), *(int *)((char *)a0 + 0x90) + v4, 0);
}
#endif

// 0x80641480, size 0x10, FMOD::CodecAIFF::openCallback
extern "C" void openCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    openInternal__Q24FMOD9CodecAIFFFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x80641490, size 0x8, FMOD::CodecAIFF::closeCallback
extern "C" int closeCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATE(void *self, void *a1) {
    return 0;
}

// 0x806414A0, size 0x10, FMOD::CodecAIFF::readCallback
extern "C" void readCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    readInternal__Q24FMOD9CodecAIFFFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x806414B0, size 0x10, FMOD::CodecAIFF::setPositionCallback
extern "C" void setPositionCallback__Q24FMOD9CodecAIFFFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    setPositionInternal__Q24FMOD9CodecAIFFFiUiUi(v1, (int)a1, a2, a3);
}

// 0x806414C0, size 0xC, TODO: __sinit_\fmod_codec_aiff_cpp
// 0x806414D0, size 0x18, FMOD::FMOD_CODEC_DESCRIPTION_EX::constructor
extern "C" void *__ct__Q24FMOD25FMOD_CODEC_DESCRIPTION_EXFv(void *a0) {
    char *t1 = (char *)a0;
    *(void **)(t1 + 0x34) = *(void **)(t1 + 0x30) = (void *)(t1 + 0x30);
    *(int *)(t1 + 0x38) = 0;
    return a0;
}
