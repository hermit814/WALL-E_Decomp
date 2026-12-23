// fmod_dsp_lowpass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD10DSPLowPassFv(void *self);
extern "C" int getParameterCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD10DSPLowPassFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int setParameterCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD10DSPLowPassFif(void *self, int a1, float a2);
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" double atan(double);
extern "C" int dsplowpass__4FMOD[];
extern "C" int dsplowpass_param__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int readInternal__Q24FMOD10DSPLowPassFPfPfUiii(void *, float *, float *, unsigned int, int, int);
extern "C" int sprintf(char *, const char *, ...);
extern "C" double tan(double);
extern "C" int updateState__Q24FMOD10DSPLowPassFff(void *, float, float);

// 0x8062B0E0, size 0xB4, FMOD::DSPLowPass::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD10DSPLowPassFv(void) {
    memset(dsplowpass__4FMOD, 0, 136);
    FMOD_strcpy(dsplowpass__4FMOD, (void *)"FMOD Lowpass");
    dsplowpass__4FMOD[8] = 0x10100;
    dsplowpass__4FMOD[10] = (int)createCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATE;
    dsplowpass__4FMOD[13] = (int)readCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATEPfPfUiii;
    dsplowpass__4FMOD[15] = 2;
    dsplowpass__4FMOD[16] = (int)dsplowpass_param__4FMOD;
    dsplowpass__4FMOD[17] = (int)setParameterCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATEif;
    dsplowpass__4FMOD[18] = (int)getParameterCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATEiPfPc;
    dsplowpass__4FMOD[27] = 3;
    dsplowpass__4FMOD[29] = 0;
    dsplowpass__4FMOD[28] = 628;
    return (int)dsplowpass__4FMOD;
}

// 0x8062B1A0, size 0xEC, FMOD::DSPLowPass::createInternal
extern "C" int createInternal__Q24FMOD10DSPLowPassFv(void *self) {
    gGlobal__4FMOD = *(int *)((char *)self + 0x10);
    *(float *)((char *)self + 0x244) = 1.0f;
    *(float *)((char *)self + 0x248) = 0.0f;
    *(float *)((char *)self + 0x24c) = 0.0f;
    *(float *)((char *)self + 0x250) = 1.0f;
    *(float *)((char *)self + 0x254) = 0.765367f;
    *(float *)((char *)self + 0x258) = 1.0f;
    *(float *)((char *)self + 0x118) = 1.0f;
    *(float *)((char *)self + 0x25c) = 1.0f;
    *(float *)((char *)self + 0x260) = 0.0f;
    *(float *)((char *)self + 0x264) = 0.0f;
    *(float *)((char *)self + 0x268) = 1.0f;
    *(float *)((char *)self + 0x26c) = 1.847759f;
    *(float *)((char *)self + 0x270) = 1.0f;
    *(float *)((char *)self + 0x11c) = 1.0f;
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x88)) {
        float t1 = *(float *)((char *)(*(int *)((char *)self + 0x8c) + v1 * 48) + 0x8);
        int t2 = ((VObj_14_10_7839 *)self)->f10(v1, t1);
        if (t2) {
            return t2;
        }
        v1++;
    }
    float t3 = *(float *)((char *)self + 0x10c);
    float t4 = *(float *)((char *)self + 0x114);
    *(float *)((char *)self + 0x108) = t3;
    *(float *)((char *)self + 0x110) = t4;
    updateState__Q24FMOD10DSPLowPassFff(self, t3, t4);
    return 0;
}

// 0x8062B290, size 0x7F8, TODO: readInternal__Q24FMOD10DSPLowPassFPfPfUiii
// 0x8062BA90, size 0xAC, FMOD::DSPLowPass::prewarp
extern "C" int prewarp__Q24FMOD10DSPLowPassFPfPfPfff(void *a0, float *a1, float *a2, float *a3, float a4, float a5) {
    double t2 = atan(1.0);
    float t1 = a5 * 2.0f * (float)tan((float)t2 * 4.0f * a4 / a5);
    *a3 /= t1 * t1;
    *a2 /= t1;
    return 0;
}

#ifdef NON_MATCHING
// 0x8062BB40, size 0xB4, FMOD::DSPLowPass::bilinear. Compiles, but does not match the original code.
extern "C" void bilinear__Q24FMOD10DSPLowPassFffffffPffPf(void *a0, float a1, float a2, float a3, float a4, float a5, float a6, float *a7, float a8, float *a9) {
    float t1 = 2.0f * a2 * a8;
    float t2 = a8 * (4.0f * a3 * a8);
    float t3 = a8 * (4.0f * a6 * a8);
    float t4 = 2.0f * a5 * a8;
    float t5 = a1 + (t2 + t1);
    float t6 = a4 + (t3 + t4);
    *a7 = *a7 * (t5 / t6);
    *a9 = (2.0f * a4 - a8 * (8.0f * a6 * a8)) / t6;
    a9[1] = (a4 + (t3 - t4)) / t6;
    a9[2] = (2.0f * a1 - a8 * (8.0f * a3 * a8)) / t5;
    a9[3] = (a1 + (t2 - t1)) / t5;
}
#endif

// 0x8062BC00, size 0x24, FMOD::DSPLowPass::setParameterInternal
extern "C" int setParameterInternal__Q24FMOD10DSPLowPassFif(void *self, int a1, float a2) {
    if (!a1) {
        *(float *)((char *)self + 0x114) = a2;
    } else {
        if (a1 == 1) {
            *(float *)((char *)self + 0x10c) = a2;
        }
    }
    return 0;
}

// 0x8062BC30, size 0x74, FMOD::DSPLowPass::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD10DSPLowPassFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        *a2 = *(float *)((char *)a0 + 0x114);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x114));
        break;
    }
    case 1: {
        *a2 = *(float *)((char *)a0 + 0x10c);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x10c));
        break;
    }
    }
    return 0;
}

// 0x8062BCB0, size 0x1F8, TODO: updateState__Q24FMOD10DSPLowPassFff
// 0x8062BEB0, size 0x10, FMOD::DSPLowPass::createCallback
extern "C" int createCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD10DSPLowPassFv(v1);
}

// 0x8062BEC0, size 0x10, FMOD::DSPLowPass::readCallback
extern "C" int readCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD10DSPLowPassFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062BED0, size 0x10, FMOD::DSPLowPass::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD10DSPLowPassFif(v1, (int)a1, a3);
}

// 0x8062BEE0, size 0x10, FMOD::DSPLowPass::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD10DSPLowPassFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD10DSPLowPassFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x8062BEF0, size 0xC, TODO: __sinit_\fmod_dsp_lowpass_cpp
