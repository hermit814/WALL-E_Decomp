// fmod_dsp_codec.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATE(void *a0);
extern "C" int getParameterCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEiPfPc(void *a1, int a2, float *a3, char *a4);
extern "C" int readCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEPfPfUiii(void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int releaseCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATE(void *a1);
extern "C" int resetCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATE(void *a1);
extern "C" int setParameterCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEif(void *a1, int a2, float a3);
extern "C" int setPositionCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEUi(void *a1, unsigned int a2);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dspcodec__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int readInternal__Q24FMOD8DSPCodecFPsPsUiii(short *, short *, unsigned int, int, int);

// 0x80629E60, size 0xC8, FMOD::DSPCodec::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD8DSPCodecFv(void) {
    memset(dspcodec__4FMOD, 0, 136);
    FMOD_strcpy(dspcodec__4FMOD, (void *)"FMOD DSP Codec");
    dspcodec__4FMOD[8] = 0x10100;
    dspcodec__4FMOD[10] = (int)createCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATE;
    dspcodec__4FMOD[11] = (int)releaseCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATE;
    dspcodec__4FMOD[12] = (int)resetCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATE;
    dspcodec__4FMOD[13] = (int)readCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEPfPfUiii;
    dspcodec__4FMOD[14] = (int)setPositionCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEUi;
    dspcodec__4FMOD[15] = 0;
    dspcodec__4FMOD[16] = 0;
    dspcodec__4FMOD[17] = (int)setParameterCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEif;
    dspcodec__4FMOD[18] = (int)getParameterCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEiPfPc;
    dspcodec__4FMOD[27] = 1000;
    dspcodec__4FMOD[28] = 1088;
    return (int)dspcodec__4FMOD;
}

// 0x80629F30, size 0x7C, TODO: release__Q24FMOD8DSPCodecFb
// 0x80629FB0, size 0x320, TODO: readInternal__Q24FMOD8DSPCodecFPsPsUiii
// 0x8062A2D0, size 0x28, FMOD::DSPCodec::createCallback
extern "C" int createCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATE(void *a0) {
    void *v1 = a0;
    if (a0) {
        v1 = (void *)((char *)a0 + -0x18);
    }
    gGlobal__4FMOD = *(int *)((char *)v1 + 0x10);
    *(int *)((char *)v1 + 0x308) = -1;
    return 0;
}

// 0x8062A300, size 0x8, FMOD::DSPCodec::releaseCallback
extern "C" int releaseCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATE(void *a1) {
    return 0;
}

// 0x8062A310, size 0x8, FMOD::DSPCodec::resetCallback
extern "C" int resetCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATE(void *a1) {
    return 0;
}

// 0x8062A320, size 0x10, FMOD::DSPCodec::readCallback
extern "C" int readCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEPfPfUiii(void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return readInternal__Q24FMOD8DSPCodecFPsPsUiii((short *)v1, (short *)a2, (unsigned int)a3, a4, a5);
}

// 0x8062A330, size 0x18, FMOD::DSPCodec::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEUi(void *a1, unsigned int a2) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    *(int *)((char *)v1 + 0x308) = a2;
    return 0;
}

// 0x8062A350, size 0x8, FMOD::DSPCodec::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEif(void *a1, int a2, float a3) {
    return 0;
}

// 0x8062A360, size 0x8, FMOD::DSPCodec::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD8DSPCodecFP14FMOD_DSP_STATEiPfPc(void *a1, int a2, float *a3, char *a4) {
    return 0;
}

// 0x8062A370, size 0xC, TODO: __sinit_\fmod_dsp_codec_cpp
