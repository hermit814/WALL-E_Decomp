// fmod_dsp_normalize.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATE(void *a1);
extern "C" int createInternal__Q24FMOD12DSPNormalizeFv(void *self);
extern "C" int getParameterCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATEiPfPc(void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD12DSPNormalizeFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATEPfPfUiii(void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD12DSPNormalizeFPfPfUiii(float *a0, float *a1, unsigned int a2, int a3, int a4);
extern "C" int releaseCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATE(void *a1);
extern "C" int resetCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATE(void *a0);
extern "C" int setParameterCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATEif(void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD12DSPNormalizeFif(void *a0, int a1, float a2);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dspnormalize__4FMOD[];
extern "C" int dspnormalize_param__4FMOD[];
extern "C" void *memset(void *, int, unsigned long);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };

extern "C" int gGlobal__4FMOD;
#endif

// 0x8062F4B0, size 0xD4, FMOD::DSPNormalize::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD12DSPNormalizeFv(void) {
    memset(dspnormalize__4FMOD, 0, 136);
    FMOD_strcpy(dspnormalize__4FMOD, (void *)"FMOD Normalize");
    dspnormalize__4FMOD[8] = 0x10100;
    dspnormalize__4FMOD[10] = (int)createCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATE;
    dspnormalize__4FMOD[11] = (int)releaseCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATE;
    dspnormalize__4FMOD[12] = (int)resetCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATE;
    dspnormalize__4FMOD[13] = (int)readCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATEPfPfUiii;
    dspnormalize__4FMOD[15] = 3;
    dspnormalize__4FMOD[16] = (int)dspnormalize_param__4FMOD;
    dspnormalize__4FMOD[17] = (int)setParameterCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATEif;
    dspnormalize__4FMOD[18] = (int)getParameterCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATEiPfPc;
    dspnormalize__4FMOD[27] = 9;
    dspnormalize__4FMOD[29] = 0;
    dspnormalize__4FMOD[28] = 292;
    return (int)dspnormalize__4FMOD;
}

#ifdef NON_MATCHING
// 0x8062F590, size 0xB4, FMOD::DSPNormalize::createInternal. Compiles, but does not match the original code.
extern "C" int createInternal__Q24FMOD12DSPNormalizeFv(void *self) {
    gGlobal__4FMOD = *(int *)((char *)self + 0x10);
    *(float *)((char *)self + 0x11c) = 1.0f;
    void *t1 = *(void **)((char *)self + 0xc);
    *(float *)((char *)self + 0x118) = 1.0f;
    if (((char *)self + 0x120)) {
        *(int *)((char *)self + 0x120) = *(int *)((char *)t1 + 0x4b0);
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x88)) {
        float t2 = *(float *)((char *)(*(int *)((char *)self + 0x8c) + v1 * 48) + 0x8);
        int t3 = ((VObj_14_10_7839 *)self)->f10(v1, t2);
        if (t3) {
            return t3;
        }
        v1++;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8062F650, size 0xC0, FMOD::DSPNormalize::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD12DSPNormalizeFPfPfUiii(float *a0, float *a1, unsigned int a2, int a3, int a4) {
    float t1 = a0[69];
    float t2 = a0[66];
    float t3 = a0[67];
    for (unsigned int v1 = 0; v1 < a3; v1++) {
        float t4 = a0[70];
        a0[70] -= t1;
        if (a0[70] < t2) {
            a0[70] = t2;
        }
        unsigned int i;
        for (i = 0; i < a4; i++) {
            if (fabsf((&a1[v1 * a4])[i]) > a0[70]) {
                a0[70] = fabsf((&a1[v1 * a4])[i]);
            }
        }
        float v2 = 1.0f / a0[70];
        if (v2 > t3) {
            v2 = t3;
        }
        unsigned int i1;
        for (i1 = 0; i1 < a4; i1++) {
            ((float *)(a2 + (v1 * a4 << 2)))[i1] = v2 * (&a1[v1 * a4])[i1];
        }
    }
    return 0;
}
#endif

// 0x8062F710, size 0x94, FMOD::DSPNormalize::setParameterInternal
extern "C" int setParameterInternal__Q24FMOD12DSPNormalizeFif(void *a0, int a1, float a2) {
    switch (a1) {
    case 0:
        *(float *)((char *)a0 + 0x110) = a2;
        break;
    case 1:
        *(float *)((char *)a0 + 0x108) = a2;
        break;
    case 2:
        *(float *)((char *)a0 + 0x10c) = a2;
        break;
    }
    float t1 = *(float *)((char *)a0 + 0x110);
    float t2 = 0.0f;
    if (t1 != t2) {
        *(float *)((char *)a0 + 0x114) = 1.0f / (t1 * (float)*(int *)((char *)a0 + 0x120) / 1000.0f);
    } else {
        *(float *)((char *)a0 + 0x114) = 1.0f;
    }
    return 0;
}

// 0x8062F7B0, size 0x9C, FMOD::DSPNormalize::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD12DSPNormalizeFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        *a2 = *(float *)((char *)a0 + 0x110);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x110));
        break;
    }
    case 1: {
        *a2 = *(float *)((char *)a0 + 0x108);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x108));
        break;
    }
    case 2: {
        *a2 = *(float *)((char *)a0 + 0x10c);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x10c));
        break;
    }
    }
    return 0;
}

// 0x8062F850, size 0x10, FMOD::DSPNormalize::createCallback
extern "C" int createCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATE(void *a1) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return createInternal__Q24FMOD12DSPNormalizeFv(v1);
}

// 0x8062F860, size 0x8, FMOD::DSPNormalize::releaseCallback
extern "C" int releaseCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATE(void *a1) {
    return 0;
}

// 0x8062F870, size 0x24, FMOD::DSPNormalize::resetCallback
extern "C" int resetCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATE(void *a0) {
    void *v1 = a0;
    if (a0) {
        v1 = (void *)((char *)a0 + -0x18);
    }
    *(float *)((char *)v1 + 0x11c) = 1.0f;
    *(float *)((char *)v1 + 0x118) = 1.0f;
    return 0;
}

// 0x8062F8A0, size 0x10, FMOD::DSPNormalize::readCallback
extern "C" int readCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATEPfPfUiii(void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return readInternal__Q24FMOD12DSPNormalizeFPfPfUiii((float *)v1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062F8B0, size 0x10, FMOD::DSPNormalize::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATEif(void *a1, int a2, float a3) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return setParameterInternal__Q24FMOD12DSPNormalizeFif(v1, a2, a3);
}

// 0x8062F8C0, size 0x10, FMOD::DSPNormalize::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD12DSPNormalizeFP14FMOD_DSP_STATEiPfPc(void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return getParameterInternal__Q24FMOD12DSPNormalizeFiPfPc(v1, a2, a3, a4);
}

// 0x8062F8D0, size 0xC, TODO: __sinit_\fmod_dsp_normalize_cpp
