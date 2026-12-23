// fmod_dsp_lowpass_simple.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATE(void *a1);
extern "C" int createInternal__Q24FMOD16DSPLowPassSimpleFv(void *self);
extern "C" int getParameterCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATEiPfPc(void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD16DSPLowPassSimpleFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATEPfPfUiii(void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD16DSPLowPassSimpleFPfPfUiii(float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int resetCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATE(void *a1);
extern "C" int resetInternal__Q24FMOD16DSPLowPassSimpleFv(void *a0);
extern "C" int setParameterCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATEif(void *a1, int a2, float a3);
extern "C" int updateCoefficients__Q24FMOD16DSPLowPassSimpleFf(void *self, float a1);
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dsplowpass_simple__4FMOD[];
extern "C" int dsplowpass_simple_param__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
typedef struct xE8 { char b[8]; } xE8;
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// 0x8062C7E0, size 0xC0, FMOD::DSPLowPassSimple::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD16DSPLowPassSimpleFv(void) {
    memset(dsplowpass_simple__4FMOD, 0, 136);
    FMOD_strcpy(dsplowpass_simple__4FMOD, (void *)"FMOD Lowpass Simple");
    dsplowpass_simple__4FMOD[8] = 0x10100;
    dsplowpass_simple__4FMOD[10] = (int)createCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATE;
    dsplowpass_simple__4FMOD[12] = (int)resetCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATE;
    dsplowpass_simple__4FMOD[13] = (int)readCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATEPfPfUiii;
    dsplowpass_simple__4FMOD[15] = 1;
    dsplowpass_simple__4FMOD[16] = (int)dsplowpass_simple_param__4FMOD;
    dsplowpass_simple__4FMOD[17] = (int)setParameterCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATEif;
    dsplowpass_simple__4FMOD[18] = (int)getParameterCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATEiPfPc;
    dsplowpass_simple__4FMOD[27] = 19;
    dsplowpass_simple__4FMOD[29] = 0;
    dsplowpass_simple__4FMOD[28] = 408;
    return (int)dsplowpass_simple__4FMOD;
}

// 0x8062C8A0, size 0xA4, FMOD::DSPLowPassSimple::createInternal
extern "C" int createInternal__Q24FMOD16DSPLowPassSimpleFv(void *self) {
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
    resetInternal__Q24FMOD16DSPLowPassSimpleFv(self);
    float t3 = *(float *)((char *)self + 0x10c);
    *(float *)((char *)self + 0x108) = t3;
    updateCoefficients__Q24FMOD16DSPLowPassSimpleFf(self, t3);
    return 0;
}

// 0x8062C950, size 0x2C, FMOD::DSPLowPassSimple::resetInternal
extern "C" int resetInternal__Q24FMOD16DSPLowPassSimpleFv(void *a0) {
    int i;
    for (i = 0; i < 16; i++) {
        *(float *)((char *)a0 + i * 8 + 0x114) = 0.0f;
        *(float *)((char *)a0 + i * 8 + 0x110) = 0.0f;
    }
    return 0;
}

// 0x8062C980, size 0xD0, FMOD::DSPLowPassSimple::updateCoefficients
extern "C" int updateCoefficients__Q24FMOD16DSPLowPassSimpleFf(void *self, float a1) {
    float t1 = 1.0f / (float)*(int *)((char *)*(int *)((char *)self + 0xc) + 0x4b0);
    float t2 = (float)*(int *)((char *)*(int *)((char *)self + 0xc) + 0x4b0) / 3.1415927f;
    if (a1 >= 22000.0f) {
        *(float *)((char *)self + 0x190) = 1.0f;
        *(float *)((char *)self + 0x194) = 0.0f;
    } else {
        if (a1 <= t2) {
            float t3 = t1 / (1.0f / (6.2831855f * *(float *)((char *)self + 0x108)) + t1);
            *(float *)((char *)self + 0x190) = t3;
            *(float *)((char *)self + 0x194) = 1.0f - t3;
        } else {
            float t4 = 0.6666667f + (a1 - t2) / (3.0f * (22000.0f - t2));
            *(float *)((char *)self + 0x190) = t4;
            *(float *)((char *)self + 0x194) = 1.0f - t4;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8062CA50, size 0x4A0, FMOD::DSPLowPassSimple::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD16DSPLowPassSimpleFPfPfUiii(float *a1, float *a2, unsigned int a3, int a4, int a5) {
    static int dc = 507307272;
    if (!a2) {
        return 0;
    }
    float t1 = a1[67];
    if (a1[66] != t1) {
        a1[66] = t1;
        updateCoefficients__Q24FMOD16DSPLowPassSimpleFf(a1, t1);
    }
    float t2 = a1[100];
    if (1.0f == t2) {
        memcpy((void *)a3, a2, a5 * (a4 << 2));
    } else {
        if (0.0f == t2) {
            memset((void *)a3, 0, a5 * (a4 << 2));
            if (a5 > 0) {
                int v1 = 0;
                for (int i3 = 0; i3 < a5; i3++) {
                    *(float *)((char *)a1 + v1 + 0x114) = 0.0f;
                    *(float *)((char *)a1 + v1 + 0x110) = 0.0f;
                    v1 += 8;
                }
            }
            return 0;
        } else {
            if (a5 == 1) {
                float t4 = a1[68];
                float t5 = a1[69];
                int t6 = *(float *)&dc;
                float v7;
                float v8;
                if (a4) {
                    int v2 = t6;
                    float v3 = t5;
                    float v4 = t4;
                    float *v5 = a2;
                    unsigned int v6 = a3;
                    for (int i7 = 0; i7 < a4; i7++) {
                        float t8 = a1[100] * (*v5 + (float)v2) + a1[101] * v4;
                        float t9 = a1[100] * t8 + a1[101] * v3;
                        *(float *)v6 = t9;
                        int t10 = -(*(float *)&dc);
                        *(int *)&dc = t10;
                        v3 = t9;
                        v4 = t8;
                        v2 = t10;
                        v5++;
                        v6 += 4;
                    }
                    v7 = v3;
                    v8 = v4;
                } else {
                    v7 = t5;
                    v8 = t4;
                }
                a1[68] = v8;
                a1[69] = v7;
            } else {
                if (a5 == 2) {
                    float t11 = a1[68];
                    float t12 = a1[69];
                    float t13 = a1[70];
                    float t14 = a1[71];
                    int t15 = *(float *)&dc;
                    float v16;
                    float v17;
                    float v18;
                    float v19;
                    if (a4) {
                        int v9 = t15;
                        float v10 = t11;
                        float v11 = t12;
                        float v12 = t14;
                        float v13 = t13;
                        float *v14 = a2;
                        unsigned int v15 = a3;
                        for (int i16 = 0; i16 < a4; i16++) {
                            float t17 = (float)v9;
                            float t18 = a1[100] * (*v14 + t17) + a1[101] * v10;
                            float t19 = a1[100] * (v14[1] + t17) + a1[101] * v13;
                            float t20 = a1[100] * t18 + a1[101] * v11;
                            float t21 = a1[100] * t19 + a1[101] * v12;
                            *(float *)v15 = t20;
                            *(float *)((char *)v15 + 0x4) = t21;
                            int t22 = -(*(float *)&dc);
                            *(int *)&dc = t22;
                            v11 = t20;
                            v10 = t18;
                            v12 = t21;
                            v13 = t19;
                            v9 = t22;
                            v14 += 2;
                            v15 += 8;
                        }
                        v16 = v10;
                        v17 = v12;
                        v18 = v11;
                        v19 = v13;
                    } else {
                        v16 = t11;
                        v17 = t14;
                        v18 = t12;
                        v19 = t13;
                    }
                    a1[68] = v16;
                    a1[69] = v18;
                    a1[70] = v19;
                    a1[71] = v17;
                } else {
                    if (a5 == 6) {
                        float t23 = a1[68];
                        float t24 = a1[69];
                        float t25 = a1[70];
                        float t26 = a1[71];
                        float t27 = a1[72];
                        float t28 = a1[73];
                        float t29 = a1[74];
                        float t30 = a1[75];
                        float t31 = a1[76];
                        float t32 = a1[77];
                        float t33 = a1[78];
                        float t34 = a1[79];
                        int t35 = *(float *)&dc;
                        float v35;
                        float v36;
                        float v37;
                        float v38;
                        float v39;
                        float v40;
                        float v41;
                        float v42;
                        float v43;
                        float v44;
                        float v45;
                        float v46;
                        if (a4) {
                            int v20 = t35;
                            float v21 = t27;
                            float v22 = t29;
                            float v23 = t31;
                            float v24 = t33;
                            float v25 = t24;
                            float v26 = t26;
                            float v27 = t28;
                            float v28 = t30;
                            float v29 = t32;
                            float v30 = t34;
                            float v31 = t23;
                            float v32 = t25;
                            float *v33 = a2;
                            unsigned int v34 = a3;
                            for (int i36 = 0; i36 < a4; i36++) {
                                float t37 = (float)v20;
                                float t38 = a1[101];
                                float t39 = a1[100];
                                float t40 = t39 * (*v33 + t37) + t38 * v31;
                                float t41 = t39 * (v33[1] + t37) + t38 * v32;
                                float t42 = v33[5] + t37;
                                float t43 = t39 * (v33[2] + t37) + t38 * v21;
                                float t44 = t39 * (v33[3] + t37);
                                float t45 = t38 * v22;
                                float t46 = t39 * t40 + t38 * v25;
                                float t47 = t39 * (v33[4] + t37);
                                float t48 = t38 * v23;
                                *(float *)v34 = t46;
                                float t49 = t47 + t48;
                                float t50 = t44 + t45;
                                float t51 = t39 * t41 + t38 * v26;
                                float t52 = t39 * t42;
                                float t53 = t38 * v24;
                                *(float *)((char *)v34 + 0x4) = t51;
                                float t54 = t39 * t50;
                                float t55 = t38 * v28;
                                float t56 = t39 * t43 + t38 * v27;
                                float t57 = t38 * v29;
                                float t58 = t39 * t49;
                                *(float *)((char *)v34 + 0x8) = t56;
                                float t59 = t52 + t53;
                                float t60 = t54 + t55;
                                float t61 = t38 * v30;
                                float t62 = t39 * t59;
                                *(float *)((char *)v34 + 0xc) = t60;
                                float t63 = t58 + t57;
                                float t64 = t62 + t61;
                                *(float *)((char *)v34 + 0x10) = t63;
                                *(float *)((char *)v34 + 0x14) = t64;
                                int t65 = -(*(float *)&dc);
                                *(int *)&dc = t65;
                                v25 = t46;
                                v26 = t51;
                                v27 = t56;
                                v21 = t43;
                                v28 = t60;
                                v22 = t50;
                                v29 = t63;
                                v23 = t49;
                                v30 = t64;
                                v24 = t59;
                                v31 = t40;
                                v32 = t41;
                                v20 = t65;
                                v33 += 6;
                                v34 += 24;
                            }
                            v35 = v27;
                            v36 = v23;
                            v37 = v28;
                            v38 = v25;
                            v39 = v24;
                            v40 = v29;
                            v41 = v22;
                            v42 = v31;
                            v43 = v26;
                            v44 = v30;
                            v45 = v32;
                            v46 = v21;
                        } else {
                            v35 = t28;
                            v36 = t31;
                            v37 = t30;
                            v38 = t24;
                            v39 = t33;
                            v40 = t32;
                            v41 = t29;
                            v42 = t23;
                            v43 = t26;
                            v44 = t34;
                            v45 = t25;
                            v46 = t27;
                        }
                        a1[68] = v42;
                        a1[69] = v38;
                        a1[70] = v45;
                        a1[71] = v43;
                        a1[72] = v46;
                        a1[73] = v35;
                        a1[74] = v41;
                        a1[75] = v37;
                        a1[76] = v36;
                        a1[77] = v40;
                        a1[78] = v39;
                        a1[79] = v44;
                    } else {
                        int v47 = 0;
                        while (v47 < a5) {
                            float t66 = *(float *)((char *)&((xE8 *)a1)[v47] + 0x110);
                            float t67 = *(float *)((char *)&((xE8 *)a1)[v47] + 0x114);
                            int t68 = *(float *)&dc;
                            float v54;
                            float v55;
                            if (a4) {
                                int v48 = t68;
                                float v49 = t67;
                                float v50 = t66;
                                float *v51 = &a2[v47];
                                unsigned int v52 = a3 + v47 * 4;
                                int v53 = a4;
                                for (int i69 = 0; i69 < a4; i69++) {
                                    float t70 = a1[100] * (*v51 + (float)v48) + a1[101] * v50;
                                    float t71 = a1[100] * t70 + a1[101] * v49;
                                    *(float *)v52 = t71;
                                    int t72 = -(*(float *)&dc);
                                    *(int *)&dc = t72;
                                    v49 = t71;
                                    v50 = t70;
                                    v48 = t72;
                                    v51 = &v51[a5];
                                    v52 += a5 << 2;
                                    v53--;
                                }
                                v54 = v49;
                                v55 = v50;
                            } else {
                                v54 = t67;
                                v55 = t66;
                            }
                            *(float *)((char *)&((xE8 *)a1)[v47] + 0x110) = v55;
                            *(float *)((char *)&((xE8 *)a1)[v47] + 0x114) = v54;
                            v47++;
                        }
                    }
                }
            }
            return 0;
        }
    }
    return 0;
}
#endif

// 0x8062CEF0, size 0x48, FMOD::DSPLowPassSimple::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD16DSPLowPassSimpleFiPfPc(void *a0, int a1, float *a2, char *a3) {
    if (!a1) {
        *a2 = *(float *)((char *)a0 + 0x10c);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x10c));
    }
    return 0;
}

// 0x8062CF40, size 0x10, FMOD::DSPLowPassSimple::createCallback
extern "C" int createCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATE(void *a1) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return createInternal__Q24FMOD16DSPLowPassSimpleFv(v1);
}

// 0x8062CF50, size 0x10, FMOD::DSPLowPassSimple::resetCallback
extern "C" int resetCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATE(void *a1) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return resetInternal__Q24FMOD16DSPLowPassSimpleFv(v1);
}

// 0x8062CF60, size 0x10, FMOD::DSPLowPassSimple::readCallback
extern "C" int readCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATEPfPfUiii(void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return readInternal__Q24FMOD16DSPLowPassSimpleFPfPfUiii((float *)v1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062CF70, size 0x20, FMOD::DSPLowPassSimple::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATEif(void *a1, int a2, float a3) {
    if (a1) {
        a1 = ((char *)a1 + -0x18);
    }
    if (!a2) {
        *(float *)((char *)a1 + 0x10c) = a3;
    }
    return 0;
}

// 0x8062CF90, size 0x10, FMOD::DSPLowPassSimple::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD16DSPLowPassSimpleFP14FMOD_DSP_STATEiPfPc(void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (a1) {
        v1 = ((char *)a1 + -0x18);
    } else {
        v1 = a1;
    }
    return getParameterInternal__Q24FMOD16DSPLowPassSimpleFiPfPc(v1, a2, a3, a4);
}

// 0x8062CFA0, size 0xC, TODO: __sinit_\fmod_dsp_lowpass_simple_cpp
