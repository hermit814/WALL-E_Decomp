// fmod_dsp_lowpass2.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD11DSPLowPass2Fv(void *self);
extern "C" int getParameterCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD11DSPLowPass2FiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD11DSPLowPass2FPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int resetCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int resetInternal__Q24FMOD11DSPLowPass2Fv(void *a0);
extern "C" int setParameterCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD11DSPLowPass2Fif(void *a0, int a1, float a2);
extern "C" int updateCoefficients__Q24FMOD11DSPLowPass2Fff(void *a0, float a1, float a2);
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dsplowpass2__4FMOD[];
extern "C" int dsplowpass2_param__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" double pow(double, double);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
typedef struct xE8 { char b[8]; } xE8;
#endif

// 0x8062BF00, size 0xC0, FMOD::DSPLowPass2::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD11DSPLowPass2Fv(void) {
    memset(dsplowpass2__4FMOD, 0, 136);
    FMOD_strcpy(dsplowpass2__4FMOD, (void *)"FMOD IT Lowpass");
    dsplowpass2__4FMOD[8] = 0x10100;
    dsplowpass2__4FMOD[10] = (int)createCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATE;
    dsplowpass2__4FMOD[12] = (int)resetCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATE;
    dsplowpass2__4FMOD[13] = (int)readCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATEPfPfUiii;
    dsplowpass2__4FMOD[15] = 2;
    dsplowpass2__4FMOD[16] = (int)dsplowpass2_param__4FMOD;
    dsplowpass2__4FMOD[17] = (int)setParameterCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATEif;
    dsplowpass2__4FMOD[18] = (int)getParameterCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATEiPfPc;
    dsplowpass2__4FMOD[27] = 4;
    dsplowpass2__4FMOD[29] = 0;
    dsplowpass2__4FMOD[28] = 420;
    return (int)dsplowpass2__4FMOD;
}

// 0x8062BFC0, size 0xAC, FMOD::DSPLowPass2::createInternal
extern "C" int createInternal__Q24FMOD11DSPLowPass2Fv(void *self) {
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
    resetInternal__Q24FMOD11DSPLowPass2Fv(self);
    float t3 = *(float *)((char *)self + 0x10c);
    float t4 = *(float *)((char *)self + 0x114);
    *(float *)((char *)self + 0x108) = t3;
    *(float *)((char *)self + 0x110) = t4;
    updateCoefficients__Q24FMOD11DSPLowPass2Fff(self, t3, t4);
    return 0;
}

// 0x8062C070, size 0x2C, FMOD::DSPLowPass2::resetInternal
extern "C" int resetInternal__Q24FMOD11DSPLowPass2Fv(void *a0) {
    int i;
    for (i = 0; i < 16; i++) {
        *(float *)((char *)a0 + i * 8 + 0x11c) = 0.0f;
        *(float *)((char *)a0 + i * 8 + 0x118) = 0.0f;
    }
    return 0;
}

// 0x8062C0A0, size 0x130, FMOD::DSPLowPass2::updateCoefficients
extern "C" int updateCoefficients__Q24FMOD11DSPLowPass2Fff(void *a0, float a1, float a2) {
    float t1 = a2 * (6.2831855f / (float)*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4b0));
    float t3 = (float)pow(10.0, -(a1 * 0.1875f) / 20.0f);
    float v1 = (float)((1.0f - 2.0f * t3) * t1);
    if (v1 > 2.0f) {
        v1 = 2.0f;
    }
    v1 = (2.0f * t3 - v1) / t1;
    float t5 = 1.0f / t1;
    float t7 = (float)pow(t5, 2.0);
    float t8 = 1.0f + v1 + t7;
    float t9 = 1.0f / t8;
    float t10 = (t7 + (v1 + t7)) / t8;
    float t11 = -t7 / t8;
    t7 = t9 < 1e-05f ? 0.0f : t9;
    if (t10 > 1.999f && t11 < -0.999f) {
        t5 = 2.0f;
        t3 = -1.0f;
    } else {
        t3 = t11;
        t5 = t10;
    }
    *(float *)((char *)a0 + 0x198) = t7;
    *(float *)((char *)a0 + 0x19c) = t5;
    *(float *)((char *)a0 + 0x1a0) = t3;
    return 0;
}

#ifdef NON_MATCHING
// 0x8062C1D0, size 0x4F8, FMOD::DSPLowPass2::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD11DSPLowPass2FPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    static int dc = 0x1e3ce508;
    float *v1 = a1;
    float *v2 = a2;
    if (*(float *)((char *)a0 + 0x108) != *(float *)((char *)a0 + 0x10c) || *(float *)((char *)a0 + 0x110) != *(float *)((char *)a0 + 0x114)) {
        *(float *)((char *)a0 + 0x108) = *(float *)((char *)a0 + 0x10c);
        *(float *)((char *)a0 + 0x110) = *(float *)((char *)a0 + 0x114);
        updateCoefficients__Q24FMOD11DSPLowPass2Fff(a0, *(float *)((char *)a0 + 0x10c), *(float *)((char *)a0 + 0x114));
    }
    if (0.0f != *(float *)((char *)a0 + 0x198) || 2.0f != *(float *)((char *)a0 + 0x19c) || -1.0f != *(float *)((char *)a0 + 0x1a0)) {
        if (a4 == 1) {
            float v3 = *(float *)((char *)a0 + 0x118);
            float v4 = *(float *)((char *)a0 + 0x11c);
            int v5 = *(float *)&dc;
            int v6 = v5;
            int i1;
            float v7;
            float v8;
            for (i1 = 0; i1 < (int)a3; i1++) {
                v7 = *v1;
                v1++;
                v8 = v4 * *(float *)((char *)a0 + 0x1a0);
                v4 = v3;
                v3 = v8 + (*(float *)((char *)a0 + 0x198) * (v7 + (float)v6) + v3 * *(float *)((char *)a0 + 0x19c));
                *v2 = v3;
                v2++;
                v5 = -(*(float *)&dc);
                *(int *)&dc = v5;
                v6 = v5;
            }
            *(float *)((char *)a0 + 0x118) = v3;
            *(float *)((char *)a0 + 0x11c) = v4;
        } else if (a4 == 2) {
            float v9 = *(float *)((char *)a0 + 0x118);
            float v10 = *(float *)((char *)a0 + 0x11c);
            float v11 = *(float *)((char *)a0 + 0x120);
            float v12 = *(float *)((char *)a0 + 0x124);
            int v13 = *(float *)&dc;
            int v14 = v13;
            int i2;
            float v15;
            float v16;
            float v17;
            float v18;
            for (i2 = 0; i2 < (int)a3; i2++) {
                v15 = v1[1];
                v16 = *v1;
                v1 += 2;
                float t1 = v12 * *(float *)((char *)a0 + 0x1a0);
                float t2 = *(float *)((char *)a0 + 0x198) * (v15 + (float)v14) + v11 * *(float *)((char *)a0 + 0x19c);
                v17 = v10 * *(float *)((char *)a0 + 0x1a0) + (*(float *)((char *)a0 + 0x198) * (v16 + (float)v14) + v9 * *(float *)((char *)a0 + 0x19c));
                v10 = v9;
                *v2 = v17;
                v18 = t1 + t2;
                v12 = v11;
                v2[1] = v18;
                v9 = v17;
                v11 = v18;
                v2 += 2;
                v13 = -(*(float *)&dc);
                *(int *)&dc = v13;
                v14 = v13;
            }
            *(float *)((char *)a0 + 0x118) = v9;
            *(float *)((char *)a0 + 0x11c) = v10;
            *(float *)((char *)a0 + 0x120) = v11;
            *(float *)((char *)a0 + 0x124) = v12;
        } else if (a4 == 6) {
            float v19 = *(float *)((char *)a0 + 0x118);
            float v20 = *(float *)((char *)a0 + 0x11c);
            float v21 = *(float *)((char *)a0 + 0x120);
            float v22 = *(float *)((char *)a0 + 0x124);
            float v23 = *(float *)((char *)a0 + 0x128);
            float v24 = *(float *)((char *)a0 + 0x12c);
            float v25 = *(float *)((char *)a0 + 0x130);
            float v26 = *(float *)((char *)a0 + 0x134);
            float v27 = *(float *)((char *)a0 + 0x138);
            float v28 = *(float *)((char *)a0 + 0x13c);
            float v29 = *(float *)((char *)a0 + 0x140);
            float v30 = *(float *)((char *)a0 + 0x144);
            int v31 = *(float *)&dc;
            float v32 = v19;
            float v33 = v20;
            float v34 = v21;
            float v35 = v22;
            float v36 = v24;
            float v37 = v26;
            float v38 = v28;
            float v39 = v30;
            int v40 = v31;
            int i3;
            float v41;
            float v42;
            float v43;
            float v44;
            float v45;
            float v46;
            for (i3 = 0; i3 < (int)a3; i3++) {
                float t3 = *(float *)((char *)a0 + 0x19c);
                float t4 = *(float *)((char *)a0 + 0x198);
                float t5 = v38 * *(float *)((char *)a0 + 0x1a0);
                float t6 = v37 * *(float *)((char *)a0 + 0x1a0);
                float t7 = v1[3];
                float t8 = v1[1] + (float)v40;
                float t9 = v35 * *(float *)((char *)a0 + 0x1a0);
                float t10 = v1[4];
                float t11 = v1[2] + (float)v40;
                float t12 = v1[5];
                float t13 = v33 * *(float *)((char *)a0 + 0x1a0) + (t4 * (*v1 + (float)v40) + v32 * t3);
                float t14 = v36 * *(float *)((char *)a0 + 0x1a0);
                float t15 = v39 * *(float *)((char *)a0 + 0x1a0);
                *v2 = t13;
                v41 = t13;
                v42 = t8;
                v43 = t11;
                v44 = t7 + (float)v40;
                v45 = t10;
                v46 = t12;
                v1 += 6;
                v20 = v32;
                v2[1] = t9 + (t4 * v42 + v34 * t3);
                v22 = v34;
                v2[2] = t14 + (t4 * v43 + v23 * t3);
                v24 = v23;
                v2[3] = t6 + (t4 * v44 + v25 * t3);
                v26 = v25;
                v19 = v41;
                v30 = v29;
                v28 = v27;
                v2[4] = t5 + (t4 * (v45 + (float)v40) + v27 * t3);
                v21 = t9 + (t4 * v42 + v34 * t3);
                v2[5] = t15 + (t4 * (v46 + (float)v40) + v29 * t3);
                v23 = t14 + (t4 * v43 + v23 * t3);
                v25 = t6 + (t4 * v44 + v25 * t3);
                v27 = t5 + (t4 * (v45 + (float)v40) + v27 * t3);
                v29 = t15 + (t4 * (v46 + (float)v40) + v29 * t3);
                v2 += 6;
                v31 = -(*(float *)&dc);
                *(int *)&dc = v31;
                v32 = v19;
                v33 = v20;
                v34 = v21;
                v35 = v22;
                v36 = v24;
                v37 = v26;
                v38 = v28;
                v39 = v30;
                v40 = v31;
            }
            *(float *)((char *)a0 + 0x118) = v32;
            *(float *)((char *)a0 + 0x11c) = v33;
            *(float *)((char *)a0 + 0x120) = v34;
            *(float *)((char *)a0 + 0x124) = v35;
            *(float *)((char *)a0 + 0x128) = v23;
            *(float *)((char *)a0 + 0x12c) = v36;
            *(float *)((char *)a0 + 0x130) = v25;
            *(float *)((char *)a0 + 0x134) = v37;
            *(float *)((char *)a0 + 0x138) = v27;
            *(float *)((char *)a0 + 0x13c) = v38;
            *(float *)((char *)a0 + 0x140) = v29;
            *(float *)((char *)a0 + 0x144) = v39;
        } else {
            for (int v47 = 0; v47 < a4; v47++) {
                float *v48 = &v1[v47];
                float *v49 = &v2[v47];
                float v50 = *(float *)((char *)&((xE8 *)a0)[v47] + 0x118);
                float v51 = *(float *)((char *)&((xE8 *)a0)[v47] + 0x11c);
                int v52 = *(float *)&dc;
                unsigned int v53 = a3;
                int v54 = v52;
                int i4;
                float v55;
                float v56;
                for (i4 = 0; i4 < (int)a3; i4++) {
                    v55 = *v48;
                    v48 += a4;
                    v56 = v51 * *(float *)((char *)a0 + 0x1a0);
                    v51 = v50;
                    v50 = v56 + (*(float *)((char *)a0 + 0x198) * (v55 + (float)v54) + v50 * *(float *)((char *)a0 + 0x19c));
                    *v49 = v50;
                    v49 += a4;
                    v52 = -(*(float *)&dc);
                    *(int *)&dc = v52;
                    v53--;
                    v54 = v52;
                }
                *(float *)((char *)&((xE8 *)a0)[v47] + 0x118) = v50;
                *(float *)((char *)&((xE8 *)a0)[v47] + 0x11c) = v51;
            }
        }
        return 0;
    }
    memset(v2, 0, a4 * (a3 << 2));
    int i;
    for (i = 0; i < a4; i++) {
        *(float *)((char *)&((xE8 *)a0)[i] + 0x118) = 0.0f;
        *(float *)((char *)&((xE8 *)a0)[i] + 0x11c) = 0.0f;
    }
    return 0;
}
#endif

// 0x8062C6D0, size 0x28, FMOD::DSPLowPass2::setParameterInternal
extern "C" int setParameterInternal__Q24FMOD11DSPLowPass2Fif(void *a0, int a1, float a2) {
    switch (a1) {
    case 0:
        *(float *)((char *)a0 + 0x114) = a2;
        break;
    case 1:
        *(float *)((char *)a0 + 0x10c) = a2;
        break;
    }
    return 0;
}

// 0x8062C700, size 0x74, FMOD::DSPLowPass2::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD11DSPLowPass2FiPfPc(void *a0, int a1, float *a2, char *a3) {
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

// 0x8062C780, size 0x10, FMOD::DSPLowPass2::createCallback
extern "C" int createCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD11DSPLowPass2Fv(v1);
}

// 0x8062C790, size 0x10, FMOD::DSPLowPass2::resetCallback
extern "C" int resetCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetInternal__Q24FMOD11DSPLowPass2Fv(v1);
}

// 0x8062C7A0, size 0x10, FMOD::DSPLowPass2::readCallback
extern "C" int readCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD11DSPLowPass2FPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062C7B0, size 0x10, FMOD::DSPLowPass2::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD11DSPLowPass2Fif(v1, (int)a1, a3);
}

// 0x8062C7C0, size 0x10, FMOD::DSPLowPass2::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD11DSPLowPass2FP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD11DSPLowPass2FiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x8062C7D0, size 0xC, TODO: __sinit_\fmod_dsp_lowpass2_cpp
