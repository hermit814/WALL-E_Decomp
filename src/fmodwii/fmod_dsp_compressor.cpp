// fmod_dsp_compressor.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD13DSPCompressorFv(void *a0);
extern "C" int getParameterCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD13DSPCompressorFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD13DSPCompressorFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5);
struct VObj_14_10_4D16 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dspcompressor__4FMOD[];
extern "C" int dspcompressor_param__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int setParameterCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATEif(void *, void *, int, float);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
extern "C" double exp(double);
extern "C" double pow(double, double);
#endif

// 0x80629950, size 0xB4, FMOD::DSPCompressor::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD13DSPCompressorFv(void) {
    memset(dspcompressor__4FMOD, 0, 136);
    FMOD_strcpy(dspcompressor__4FMOD, (void *)"FMOD Compressor");
    dspcompressor__4FMOD[8] = 0x10100;
    dspcompressor__4FMOD[10] = (int)createCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATE;
    dspcompressor__4FMOD[13] = (int)readCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATEPfPfUiii;
    dspcompressor__4FMOD[15] = 4;
    dspcompressor__4FMOD[16] = (int)dspcompressor_param__4FMOD;
    dspcompressor__4FMOD[17] = (int)setParameterCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATEif;
    dspcompressor__4FMOD[18] = (int)getParameterCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATEiPfPc;
    dspcompressor__4FMOD[27] = 17;
    dspcompressor__4FMOD[29] = 0;
    dspcompressor__4FMOD[28] = 368;
    return (int)dspcompressor__4FMOD;
}

// 0x80629A10, size 0xA8, FMOD::DSPCompressor::createInternal
extern "C" int createInternal__Q24FMOD13DSPCompressorFv(void *a0) {
    gGlobal__4FMOD = *(int *)((char *)a0 + 0x10);
    int v1 = 0;
    while (v1 < *(int *)((char *)a0 + 0x88)) {
        ((VObj_14_10_4D16 *)a0)->f10(v1, *(float *)((char *)(*(int *)((char *)a0 + 0x8c) + v1 * 48) + 0x8));
        v1++;
    }
    int i;
    for (i = 0; i < 16; i++) {
        *(float *)((char *)a0 + i * 4 + 0x130) = 0.0f;
    }
    *(float *)((char *)a0 + 0x12c) = 1.0f;
    return 0;
}

#ifdef NON_MATCHING
// 0x80629AC0, size 0x138, FMOD::DSPCompressor::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD13DSPCompressorFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    float t1 = *(float *)((char *)a0 + 0x108);
    float t2 = *(float *)((char *)a0 + 0x120);
    float t3 = *(float *)((char *)a0 + 0x110);
    float t4 = *(float *)((char *)a0 + 0x118);
    float t5 = *(float *)((char *)a0 + 0x128);
    for (unsigned int v1 = 0; v1 < a3; v1++) {
        float v2 = 0.0f;
        int i;
        float v3;
        for (i = 0; i < a4; i++) {
            v3 = (&a1[v1 * a4])[i];
            if (v3 < 0.0f) {
                v3 = -v3;
            }
            float t6 = *(float *)((char *)&((xE4 *)a0)[i] + 0x130);
            *(float *)((char *)&((xE4 *)a0)[i] + 0x130) = t6 - t1;
            if (v3 > t6 - t1) {
                *(float *)((char *)&((xE4 *)a0)[i] + 0x130) = v3;
            }
            if (*(float *)((char *)&((xE4 *)a0)[i] + 0x130) > v2) {
                v2 = *(float *)((char *)&((xE4 *)a0)[i] + 0x130);
            }
        }
        if (v2 / t2 > 1.0f) {
            *(float *)((char *)a0 + 0x12c) = v2 / t2 + t3 * (*(float *)((char *)a0 + 0x12c) - v2 / t2);
        } else {
            *(float *)((char *)a0 + 0x12c) = v2 / t2 + t4 * (*(float *)((char *)a0 + 0x12c) - v2 / t2);
        }
        if (*(float *)((char *)a0 + 0x12c) > 1.0f) {
            if (a4 > 0) {
                int i1;
                for (i1 = 0; i1 < a4; i1++) {
                    (&a2[v1 * a4])[i1] = t5 * (&a1[v1 * a4])[i1] / *(float *)((char *)a0 + 0x12c);
                }
            }
        } else {
            int i2;
            for (i2 = 0; i2 < a4; i2++) {
                (&a2[v1 * a4])[i2] = t5 * (&a1[v1 * a4])[i2];
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80629C00, size 0x134, FMOD::DSPCompressor::setParameterInternal. Compiles, but does not match the original code.
extern "C" void setParameterInternal__Q24FMOD13DSPCompressorFif(void *a0, int a1, float a2) {
    int t1 = *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4b0);
    *(float *)((char *)a0 + 0x108) = 10.0f / (float)t1;
    switch (a1) {
    case 0:
        *(float *)((char *)a0 + 0x11c) = a2;
        *(float *)((char *)a0 + 0x120) = (float)pow(10.0, (float)(double)a2 / 20.0f);
        break;
    case 1: {
        *(float *)((char *)a0 + 0x10c) = a2;
        float t2 = -1000.0f / ((float)(double)a2 * (float)t1);
        *(float *)((char *)a0 + 0x110) = (float)exp(t2);
        break;
    }
    case 2: {
        *(float *)((char *)a0 + 0x114) = a2;
        float t3 = -1000.0f / ((float)(double)a2 * (float)t1);
        *(float *)((char *)a0 + 0x118) = (float)exp(t3);
        break;
    }
    case 3:
        *(float *)((char *)a0 + 0x124) = a2;
        *(float *)((char *)a0 + 0x128) = (float)pow(10.0, (float)(double)a2 / 20.0f);
        break;
    }
}
#endif

// 0x80629D40, size 0xC4, FMOD::DSPCompressor::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD13DSPCompressorFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        *a2 = *(float *)((char *)a0 + 0x11c);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x11c));
        break;
    }
    case 1: {
        *a2 = *(float *)((char *)a0 + 0x10c);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x10c));
        break;
    }
    case 2: {
        *a2 = *(float *)((char *)a0 + 0x114);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x114));
        break;
    }
    case 3: {
        *a2 = *(float *)((char *)a0 + 0x124);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x124));
        break;
    }
    }
    return 0;
}

// 0x80629E10, size 0x10, FMOD::DSPCompressor::createCallback
extern "C" int createCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD13DSPCompressorFv(v1);
}

// 0x80629E20, size 0x10, FMOD::DSPCompressor::readCallback
extern "C" int readCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD13DSPCompressorFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x80629E30, size 0x10, TODO: setParameterCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATEif
// 0x80629E40, size 0x10, FMOD::DSPCompressor::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD13DSPCompressorFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD13DSPCompressorFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x80629E50, size 0xC, TODO: __sinit_\fmod_dsp_compressor_cpp
