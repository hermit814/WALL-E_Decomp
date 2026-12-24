// fmod_dsp_reverb.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD9DSPReverbFv(void *self);
extern "C" int getParameterCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD9DSPReverbFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD9DSPReverbFPfPfUiii(void *self, float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int releaseCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int resetCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int setParameterCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD9DSPReverbFif(void *a0, int a1, float a2);
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" void *__ct__8revmodelFv(void *);
extern "C" int dspreverb__4FMOD[];
extern "C" int dspreverb_param__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" float getdamp__8revmodelFv(void *);
extern "C" float getdry__8revmodelFv(void *);
extern "C" float getmode__8revmodelFv(void *);
extern "C" float getroomsize__8revmodelFv(void *);
extern "C" float getwet__8revmodelFv(void *);
extern "C" float getwidth__8revmodelFv(void *);
extern "C" int lockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" void setdamp__8revmodelFf(void *, float);
extern "C" void setdry__8revmodelFf(void *, float);
extern "C" void setmode__8revmodelFf(void *, float);
extern "C" void setroomsize__8revmodelFf(void *, float);
extern "C" void setwet__8revmodelFf(void *, float);
extern "C" void setwidth__8revmodelFf(void *, float);
extern "C" int sprintf(char *, const char *, ...);
extern "C" int unlockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
#ifdef NON_MATCHING
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void processreplace__8revmodelFPfPfPfPfli(void *, float *, float *, float *, float *, long, int);
#endif

// 0x80632520, size 0xDC, FMOD::DSPReverb::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD9DSPReverbFv(void) {
    memset(dspreverb__4FMOD, 0, 136);
    FMOD_strcpy(dspreverb__4FMOD, (void *)"FMOD Reverb");
    dspreverb__4FMOD[8] = 0x10100;
    dspreverb__4FMOD[10] = (int)createCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATE;
    dspreverb__4FMOD[11] = (int)releaseCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATE;
    dspreverb__4FMOD[12] = (int)resetCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATE;
    dspreverb__4FMOD[13] = (int)readCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATEPfPfUiii;
    dspreverb__4FMOD[15] = 6;
    dspreverb__4FMOD[16] = (int)dspreverb_param__4FMOD;
    dspreverb__4FMOD[17] = (int)setParameterCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATEif;
    dspreverb__4FMOD[18] = (int)getParameterCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATEiPfPc;
    dspreverb__4FMOD[27] = 13;
    dspreverb__4FMOD[29] = 0;
    dspreverb__4FMOD[28] = 0x1911c;
    dspreverb__4FMOD[30] = 0;
    return (int)dspreverb__4FMOD;
}

// 0x80632600, size 0x9C, FMOD::DSPReverb::createInternal
extern "C" int createInternal__Q24FMOD9DSPReverbFv(void *self) {
    gGlobal__4FMOD = *(int *)((char *)self + 0x10);
    if (((char *)self + 0x108)) {
        __ct__8revmodelFv(((char *)self + 0x108));
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x88)) {
        float t1 = *(float *)((char *)(*(int *)((char *)self + 0x8c) + v1 * 48) + 0x8);
        int t2 = ((VObj_14_10_7839 *)self)->f10(v1, t1);
        if (t2) {
            return t2;
        }
        v1++;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x806326A0, size 0x84, FMOD::DSPReverb::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD9DSPReverbFPfPfUiii(void *self, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    if (a4 > 2) {
        memcpy(a2, a1, a4 * a3 << 2);
    }
    processreplace__8revmodelFPfPfPfPfli(((char *)self + 0x108), a1, a1 + 1, a2, a2 + 1, a3, a4);
    return 0;
}
#endif

// 0x80632730, size 0x1B8, FMOD::DSPReverb::setParameterInternal
extern "C" int setParameterInternal__Q24FMOD9DSPReverbFif(void *a0, int a1, float a2) {
    float v1 = a2;
    lockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
    switch (a1) {
    case 0: {
        if (v1 > 1.0f) {
            v1 = 1.0f;
        } else if (v1 < 0.0f) {
            v1 = 0.0f;
        }
        setroomsize__8revmodelFf((void *)((char *)a0 + 0x108), v1);
        break;
    }
    case 1: {
        if (v1 > 1.0f) {
            v1 = 1.0f;
        } else if (v1 < 0.0f) {
            v1 = 0.0f;
        }
        setdamp__8revmodelFf((void *)((char *)a0 + 0x108), v1);
        break;
    }
    case 2: {
        if (v1 > 1.0f) {
            v1 = 1.0f;
        } else if (v1 < 0.0f) {
            v1 = 0.0f;
        }
        setwet__8revmodelFf((void *)((char *)a0 + 0x108), v1);
        break;
    }
    case 3: {
        if (v1 > 1.0f) {
            v1 = 1.0f;
        } else if (v1 < 0.0f) {
            v1 = 0.0f;
        }
        setdry__8revmodelFf((void *)((char *)a0 + 0x108), v1);
        break;
    }
    case 4: {
        if (v1 > 1.0f) {
            v1 = 1.0f;
        } else if (v1 < 0.0f) {
            v1 = 0.0f;
        }
        setwidth__8revmodelFf((void *)((char *)a0 + 0x108), v1);
        break;
    }
    case 5: {
        float v2;
        if (v1 >= 0.5f) {
            v2 = 1.0f;
        } else {
            v2 = 0.0f;
        }
        setmode__8revmodelFf((void *)((char *)a0 + 0x108), v2);
        break;
    }
    }
    unlockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
    return 0;
}

// 0x806328F0, size 0x174, FMOD::DSPReverb::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD9DSPReverbFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0:
        *a2 = getroomsize__8revmodelFv((void *)((char *)a0 + 0x108));
        sprintf(a3, "%0.2f", (float)*a2);
        break;
    case 1:
        *a2 = getdamp__8revmodelFv((void *)((char *)a0 + 0x108));
        sprintf(a3, "%0.2f", (float)*a2);
        break;
    case 2:
        *a2 = getwet__8revmodelFv((void *)((char *)a0 + 0x108));
        sprintf(a3, "%0.2f", (float)*a2);
        break;
    case 3:
        *a2 = getdry__8revmodelFv((void *)((char *)a0 + 0x108));
        sprintf(a3, "%0.2f", (float)*a2);
        break;
    case 4:
        *a2 = getwidth__8revmodelFv((void *)((char *)a0 + 0x108));
        sprintf(a3, "%0.2f", (float)*a2);
        break;
    case 5:
        *a2 = getmode__8revmodelFv((void *)((char *)a0 + 0x108));
        if ((float)*a2 >= 0.5f) {
            *a2 = 1.0f;
            sprintf(a3, "FREEZE");
        } else {
            *a2 = 0.0f;
            sprintf(a3, "NORMAL");
        }
        break;
    }
    return 0;
}

// 0x80632A70, size 0x10, FMOD::DSPReverb::createCallback
extern "C" int createCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD9DSPReverbFv(v1);
}

// 0x80632A80, size 0x8, FMOD::DSPReverb::releaseCallback
extern "C" int releaseCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATE(void *self, void *a1) {
    return 0;
}

// 0x80632A90, size 0x8, FMOD::DSPReverb::resetCallback
extern "C" int resetCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATE(void *self, void *a1) {
    return 0;
}

// 0x80632AA0, size 0x10, FMOD::DSPReverb::readCallback
extern "C" int readCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD9DSPReverbFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x80632AB0, size 0x10, FMOD::DSPReverb::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD9DSPReverbFif(v1, (int)a1, a3);
}

// 0x80632AC0, size 0x10, FMOD::DSPReverb::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD9DSPReverbFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD9DSPReverbFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x80632AD0, size 0x1C, TODO: __sinit_\fmod_dsp_reverb_cpp
