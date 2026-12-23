// fmod_codec_user.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int closeCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATE(void *self, void *a1);
extern "C" int openCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3);
extern "C" int readCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4);
extern "C" int setPositionCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int openInternal__Q24FMOD9CodecUserFUiP22FMOD_CREATESOUNDEXINFO(void *, unsigned int, void *);
extern "C" int usercodec__4FMOD[];

// 0x80668050, size 0x9C, FMOD::CodecUser::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD9CodecUserFv(void) {
    memset(usercodec__4FMOD, 0, 80);
    usercodec__4FMOD[0] = (int)"FMOD User Reader Codec";
    usercodec__4FMOD[1] = 0x10100;
    usercodec__4FMOD[3] = 2;
    usercodec__4FMOD[4] = (int)openCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO;
    usercodec__4FMOD[5] = (int)closeCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATE;
    usercodec__4FMOD[6] = (int)readCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATEPvUiPUi;
    usercodec__4FMOD[8] = (int)setPositionCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATEiUiUi;
    usercodec__4FMOD[15] = 19;
    usercodec__4FMOD[16] = 516;
    return (int)usercodec__4FMOD;
}

// 0x806680F0, size 0x244, TODO: openInternal__Q24FMOD9CodecUserFUiP22FMOD_CREATESOUNDEXINFO
// 0x80668340, size 0x10, FMOD::CodecUser::openCallback
extern "C" int openCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATEUiP22FMOD_CREATESOUNDEXINFO(void *self, void *a1, unsigned int a2, void *a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return openInternal__Q24FMOD9CodecUserFUiP22FMOD_CREATESOUNDEXINFO(v1, (unsigned int)a1, (void *)a2);
}

// 0x80668350, size 0x8, FMOD::CodecUser::closeCallback
extern "C" int closeCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATE(void *self, void *a1) {
    return 0;
}

// 0x80668360, size 0xC, FMOD::CodecUser::readCallback
extern "C" int readCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATEPvUiPUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int *a4) {
    *(void **)a3 = a2;
    return 0;
}

// 0x80668370, size 0x8, FMOD::CodecUser::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD9CodecUserFP16FMOD_CODEC_STATEiUiUi(void *self, void *a1, int a2, unsigned int a3, unsigned int a4) {
    return 0;
}

// 0x80668380, size 0xC, TODO: __sinit_\fmod_codec_user_cpp
