// fmod_dsp_distortion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATE(void *a1);
extern "C" int createInternal__Q24FMOD13DSPDistortionFv(void *self);
extern "C" int getParameterCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATEiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATEPfPfUiii(void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD13DSPDistortionFPfPfUiii(float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int releaseCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATE(void *a1);
extern "C" int resetCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATE(void *a1);
extern "C" int setParameterCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATEif(void *a1, int a2, float a3);
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dspdistortion__4FMOD[];
extern "C" int dspdistortion_param__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING

#endif

// 0x8062F0F0, size 0xD4, FMOD::DSPDistortion::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD13DSPDistortionFv(void) {
    memset(dspdistortion__4FMOD, 0, 136);
    FMOD_strcpy(dspdistortion__4FMOD, (void *)"FMOD Distortion");
    dspdistortion__4FMOD[8] = 0x10100;
    dspdistortion__4FMOD[10] = (int)createCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATE;
    dspdistortion__4FMOD[11] = (int)releaseCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATE;
    dspdistortion__4FMOD[12] = (int)resetCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATE;
    dspdistortion__4FMOD[13] = (int)readCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATEPfPfUiii;
    dspdistortion__4FMOD[15] = 1;
    dspdistortion__4FMOD[16] = (int)dspdistortion_param__4FMOD;
    dspdistortion__4FMOD[17] = (int)setParameterCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATEif;
    dspdistortion__4FMOD[18] = (int)getParameterCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATEiPfPc;
    dspdistortion__4FMOD[27] = 8;
    dspdistortion__4FMOD[29] = 0;
    dspdistortion__4FMOD[28] = 272;
    return (int)dspdistortion__4FMOD;
}

// 0x8062F1D0, size 0x8C, FMOD::DSPDistortion::createInternal
extern "C" int createInternal__Q24FMOD13DSPDistortionFv(void *self) {
    gGlobal__4FMOD = *(int *)((char *)self + 0x10);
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
// 0x8062F260, size 0x190, FMOD::DSPDistortion::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD13DSPDistortionFPfPfUiii(float *a1, float *a2, unsigned int a3, int a4, int a5) {
    float v1;
    if (a1[66] < 1.0f) {
        v1 = 2.0f * a1[66] / (1.0f - a1[66]);
    } else {
        v1 = 19994.682f;
    }
    int t1 = a4 * a5;
    float t2 = 1.0f + v1;
    unsigned int t3 = (unsigned int)t1 >> 3;
    float *v4;
    unsigned int v5;
    if (t3) {
        float *v2 = a2;
        unsigned int v3 = a3;
        for (int i4 = 0; i4 < t3; i4++) {
            *(float *)v3 = t2 * *v2 / (1.0f + v1 * fabsf(*v2));
            *(float *)((char *)v3 + 0x4) = t2 * v2[1] / (1.0f + v1 * fabsf(v2[1]));
            *(float *)((char *)v3 + 0x8) = t2 * v2[2] / (1.0f + v1 * fabsf(v2[2]));
            *(float *)((char *)v3 + 0xc) = t2 * v2[3] / (1.0f + v1 * fabsf(v2[3]));
            *(float *)((char *)v3 + 0x10) = t2 * v2[4] / (1.0f + v1 * fabsf(v2[4]));
            *(float *)((char *)v3 + 0x14) = t2 * v2[5] / (1.0f + v1 * fabsf(v2[5]));
            *(float *)((char *)v3 + 0x18) = t2 * v2[6] / (1.0f + v1 * fabsf(v2[6]));
            *(float *)((char *)v3 + 0x1c) = t2 * v2[7] / (1.0f + v1 * fabsf(v2[7]));
            v2 += 8;
            v3 += 32;
        }
        v4 = v2;
        v5 = v3;
    } else {
        v4 = a2;
        v5 = a3;
    }
    int t5 = t1 & 7;
    if (t5) {
        float *v6 = v4;
        unsigned int v7 = v5;
        for (int i6 = 0; i6 < t5; i6++) {
            *(float *)v7 = t2 * *v6 / (1.0f + v1 * fabsf(*v6));
            v6++;
            v7 += 4;
        }
    }
    return 0;
}
#endif

// 0x8062F3F0, size 0x10, FMOD::DSPDistortion::createCallback
extern "C" int createCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATE(void *a1) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return createInternal__Q24FMOD13DSPDistortionFv(v1);
}

// 0x8062F400, size 0x8, FMOD::DSPDistortion::releaseCallback
extern "C" int releaseCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATE(void *a1) {
    return 0;
}

// 0x8062F410, size 0x8, FMOD::DSPDistortion::resetCallback
extern "C" int resetCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATE(void *a1) {
    return 0;
}

// 0x8062F420, size 0x10, FMOD::DSPDistortion::readCallback
extern "C" int readCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATEPfPfUiii(void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return readInternal__Q24FMOD13DSPDistortionFPfPfUiii((float *)v1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062F430, size 0x18, FMOD::DSPDistortion::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATEif(void *a1, int a2, float a3) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    *(float *)((char *)v1 + 0x108) = a3;
    return 0;
}

// 0x8062F450, size 0x4C, FMOD::DSPDistortion::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD13DSPDistortionFP14FMOD_DSP_STATEiPfPc(void *a0, int a1, float *a2, char *a3) {
    void *v1 = a0;
    if (a0) {
        v1 = (void *)((char *)a0 + -0x18);
    }
    *a2 = *(float *)((char *)v1 + 0x108);
    sprintf(a3, "%.02f", *(float *)((char *)v1 + 0x108));
    return 0;
}

// 0x8062F4A0, size 0xC, TODO: __sinit_\fmod_dsp_distortion_cpp
