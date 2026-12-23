// fmod_codec_raw.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int canPointCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int closeCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int openCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" void readCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" void readInternal__Q24FMOD8CodecRawFPvUiPUi(void *self, void *a1, unsigned int a2, unsigned int *a3);
extern "C" int setPositionCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int openInternal__Q24FMOD8CodecRawFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int rawcodec__4FMOD[];
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int setPositionInternal__Q24FMOD8CodecRawFiUiUi(void *, int, unsigned int, unsigned int);

// 0x8064D1B0, size 0xA8, FMOD::CodecRaw::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD8CodecRawFv(void) {
    memset(rawcodec__4FMOD, 0, 80);
    rawcodec__4FMOD[0] = (int)"FMOD Raw Codec";
    rawcodec__4FMOD[1] = 0x10100;
    rawcodec__4FMOD[3] = 10;
    rawcodec__4FMOD[4] = (int)openCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    rawcodec__4FMOD[5] = (int)closeCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATE;
    rawcodec__4FMOD[6] = (int)readCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATEPvUiPUi;
    rawcodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATEiUiUi;
    rawcodec__4FMOD[19] = (int)canPointCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATE;
    rawcodec__4FMOD[15] = 16;
    rawcodec__4FMOD[16] = 520;
    return (int)rawcodec__4FMOD;
}

// 0x8064D260, size 0x344, TODO: openInternal__Q24FMOD8CodecRawFUiP22FMOD_CREATESOUNDEXINFO
// 0x8064D5B0, size 0x70, FMOD::CodecRaw::readInternal
extern "C" void readInternal__Q24FMOD8CodecRawFPvUiPUi(void *self, void *a1, unsigned int a2, unsigned int *a3) {
    if (*(int *)((char *)*(int *)((char *)self + 0x1c) + 0x100) == 2) {
        read__Q24FMOD4FileFPvUiUiPUi((void *)*(int *)((char *)self + 0xd4), a1, 2, a2 >> 1, a3);
        *a3 = *a3 << 1;
    } else {
        read__Q24FMOD4FileFPvUiUiPUi((void *)*(int *)((char *)self + 0xd4), a1, 1, a2, a3);
    }
}

// 0x8064D620, size 0x8C, TODO: setPositionInternal__Q24FMOD8CodecRawFiUiUi
// 0x8064D6B0, size 0x10, FMOD::CodecRaw::openCallback
extern "C" int openCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD8CodecRawFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x8064D6C0, size 0x8, FMOD::CodecRaw::closeCallback
extern "C" int closeCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATE(void *self, void *a1) {
    return 0;
}

// 0x8064D6D0, size 0x10, FMOD::CodecRaw::readCallback
extern "C" void readCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    readInternal__Q24FMOD8CodecRawFPvUiPUi(v1, a1, (unsigned int)a2, (unsigned int *)a3);
}

// 0x8064D6E0, size 0x10, FMOD::CodecRaw::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setPositionInternal__Q24FMOD8CodecRawFiUiUi(v1, (int)a1, a2, a3);
}

// 0x8064D6F0, size 0x8, FMOD::CodecRaw::canPointCallback
extern "C" int canPointCallback__Q24FMOD8CodecRawFP16FMOD_CODEC_STATE(void *self, void *a1) {
    return 0;
}

// 0x8064D700, size 0xC, TODO: __sinit_\fmod_codec_raw_cpp
