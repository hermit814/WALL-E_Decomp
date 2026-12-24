// fmod_dsp_parameq.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD10DSPParamEqFv(void *self);
extern "C" int getParameterCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD10DSPParamEqFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD10DSPParamEqFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int resetCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int resetInternal__Q24FMOD10DSPParamEqFv(void *a0);
extern "C" int setParameterCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD10DSPParamEqFif(void *a0, int a1, float a2);
extern "C" int updateCoefficients__Q24FMOD10DSPParamEqFfff(void *a0, float a1, float a2, float a3);
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" double cos(double);
extern "C" int dspparameq__4FMOD[];
extern "C" int dspparameq_param__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" int getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi(FMOD::SystemI *, int *, void *, int *, int *, void *, int *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" double sin(double);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
typedef struct xE8 { char b[8]; } xE8;
#endif

// 0x8062F8E0, size 0xC0, FMOD::DSPParamEq::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD10DSPParamEqFv(void) {
    memset(dspparameq__4FMOD, 0, 136);
    FMOD_strcpy(dspparameq__4FMOD, (void *)"FMOD ParamEQ");
    dspparameq__4FMOD[8] = 0x10100;
    dspparameq__4FMOD[10] = (int)createCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATE;
    dspparameq__4FMOD[12] = (int)resetCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATE;
    dspparameq__4FMOD[13] = (int)readCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATEPfPfUiii;
    dspparameq__4FMOD[15] = 3;
    dspparameq__4FMOD[16] = (int)dspparameq_param__4FMOD;
    dspparameq__4FMOD[17] = (int)setParameterCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATEif;
    dspparameq__4FMOD[18] = (int)getParameterCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATEiPfPc;
    dspparameq__4FMOD[27] = 10;
    dspparameq__4FMOD[29] = 0;
    dspparameq__4FMOD[28] = 568;
    return (int)dspparameq__4FMOD;
}

// 0x8062F9A0, size 0xC4, FMOD::DSPParamEq::createInternal
extern "C" int createInternal__Q24FMOD10DSPParamEqFv(void *self) {
    gGlobal__4FMOD = *(int *)((char *)self + 0x10);
    *(float *)((char *)self + 0x10c) = 0.2f;
    *(float *)((char *)self + 0x110) = 1.0f;
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x88)) {
        float t1 = *(float *)((char *)(*(int *)((char *)self + 0x8c) + v1 * 48) + 0x8);
        int t2 = ((VObj_14_10_7839 *)self)->f10(v1, t1);
        if (t2) {
            return t2;
        }
        v1++;
    }
    resetInternal__Q24FMOD10DSPParamEqFv(self);
    float t3 = *(float *)((char *)self + 0x114);
    float t4 = *(float *)((char *)self + 0x118);
    float t5 = *(float *)((char *)self + 0x11c);
    *(float *)((char *)self + 0x108) = t3;
    *(float *)((char *)self + 0x10c) = t4;
    *(float *)((char *)self + 0x110) = t5;
    updateCoefficients__Q24FMOD10DSPParamEqFfff(self, t3, t4, t5);
    return 0;
}

// 0x8062FA70, size 0x34, FMOD::DSPParamEq::resetInternal
extern "C" int resetInternal__Q24FMOD10DSPParamEqFv(void *a0) {
    int i;
    for (i = 0; i < 16; i++) {
        *(float *)((char *)a0 + i * 8 + 0x124) = 0.0f;
        *(float *)((char *)a0 + i * 8 + 0x120) = 0.0f;
        *(float *)((char *)a0 + i * 8 + 0x1a4) = 0.0f;
        *(float *)((char *)a0 + i * 8 + 0x1a0) = 0.0f;
    }
    return 0;
}

// 0x8062FAB0, size 0x140, FMOD::DSPParamEq::updateCoefficients
extern "C" int updateCoefficients__Q24FMOD10DSPParamEqFfff(void *a0, float a1, float a2, float a3) {
    int tmp1;
    getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi((FMOD::SystemI *)*(int *)((char *)a0 + 0xc), &tmp1, 0, 0, 0, 0, 0);
    float t1 = a1 * 6.2831855f / (float)tmp1;
    float t3 = 1.0f / a2;
    float t2 = (float)sin(t1) / (t3 * 2.0f);
    *(float *)((char *)a0 + 0x22c) = t2 * a3 + 1.0f;
    *(float *)((char *)a0 + 0x230) = t3 = -2.0f * (float)cos(t1);
    *(float *)((char *)a0 + 0x234) = 1.0f - t2 * a3;
    *(float *)((char *)a0 + 0x220) = t2 / a3 + 1.0f;
    t3 = -2.0f * (float)cos(t1);
    *(float *)((char *)a0 + 0x228) = 1.0f - t2 / a3;
    *(float *)((char *)a0 + 0x224) = t3;
    return 0;
}

#ifdef NON_MATCHING
// 0x8062FBF0, size 0x768, FMOD::DSPParamEq::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD10DSPParamEqFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    static int dc = 0x1e3ce508;
    float *v4 = a1;
    float *v5 = a2;
    if ((*(float *)((char *)a0 + 0x108) != *(float *)((char *)a0 + 0x114) || *(float *)((char *)a0 + 0x10c) != *(float *)((char *)a0 + 0x118)) || *(float *)((char *)a0 + 0x110) != *(float *)((char *)a0 + 0x11c)) {
        *(float *)((char *)a0 + 0x108) = *(float *)((char *)a0 + 0x114);
        *(float *)((char *)a0 + 0x10c) = *(float *)((char *)a0 + 0x118);
        *(float *)((char *)a0 + 0x110) = *(float *)((char *)a0 + 0x11c);
        updateCoefficients__Q24FMOD10DSPParamEqFfff(a0, *(float *)((char *)a0 + 0x114), *(float *)((char *)a0 + 0x118), *(float *)((char *)a0 + 0x11c));
    }
    if (a4 == 1) {
        float v6 = *(float *)((char *)a0 + 0x120);
        float v7 = *(float *)((char *)a0 + 0x124);
        float v8 = *(float *)((char *)a0 + 0x1a0);
        float v9 = *(float *)((char *)a0 + 0x1a4);
        int v10 = *(float *)&dc;
        int v11 = v10;
        float v12 = v9;
        unsigned int i;
        float v13;
        float v14;
        for (i = 0; i < a3; i++) {
            v13 = *(float *)((char *)a0 + 0x234) * v7;
            v7 = v6;
            v14 = *(float *)((char *)a0 + 0x230) * v6;
            v6 = (float)v11 + v4[i];
            v9 = v8;
            v8 = 1.0f / *(float *)((char *)a0 + 0x220) * (v13 + (*(float *)((char *)a0 + 0x22c) * ((float)v11 + v4[i]) + v14) - *(float *)((char *)a0 + 0x224) * v8 - *(float *)((char *)a0 + 0x228) * v12);
            v5[i] = v8;
            v10 = -(*(float *)&dc);
            *(int *)&dc = v10;
            v11 = v10;
            v12 = v9;
        }
        *(float *)((char *)a0 + 0x120) = v6;
        *(float *)((char *)a0 + 0x124) = v7;
        *(float *)((char *)a0 + 0x1a0) = v8;
        *(float *)((char *)a0 + 0x1a4) = v12;
    } else if (a4 == 2) {
        float v15 = *(float *)((char *)a0 + 0x120);
        float v16 = *(float *)((char *)a0 + 0x128);
        float v17 = *(float *)((char *)a0 + 0x124);
        float v18 = *(float *)((char *)a0 + 0x12c);
        float v19 = *(float *)((char *)a0 + 0x1a0);
        float v20 = *(float *)((char *)a0 + 0x1a8);
        float v21 = *(float *)((char *)a0 + 0x1a4);
        float v22 = *(float *)((char *)a0 + 0x1ac);
        int v23 = *(float *)&dc;
        float v24 = v15;
        float v25 = v17;
        float v26 = v19;
        float v27 = v22;
        int v28 = v23;
        float v29 = v18;
        int i1;
        float v30;
        float v31;
        float v32;
        float v33;
        for (i1 = 0; i1 < (int)a3; i1++) {
            v30 = *v4;
            v31 = v4[1];
            v4 += 2;
            v17 = v24;
            v18 = v16;
            *v5 = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v25 + (*(float *)((char *)a0 + 0x22c) * (v30 + (float)v28) + *(float *)((char *)a0 + 0x230) * v24) - *(float *)((char *)a0 + 0x224) * v26 - *(float *)((char *)a0 + 0x228) * v21);
            v22 = v20;
            v5[1] = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v29 + (*(float *)((char *)a0 + 0x22c) * (v31 + (float)v28) + *(float *)((char *)a0 + 0x230) * v16) - *(float *)((char *)a0 + 0x224) * v20 - *(float *)((char *)a0 + 0x228) * v27);
            v32 = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v25 + (*(float *)((char *)a0 + 0x22c) * (v30 + (float)v28) + *(float *)((char *)a0 + 0x230) * v24) - *(float *)((char *)a0 + 0x224) * v26 - *(float *)((char *)a0 + 0x228) * v21);
            v21 = v26;
            v15 = v30 + (float)v28;
            v33 = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v29 + (*(float *)((char *)a0 + 0x22c) * (v31 + (float)v28) + *(float *)((char *)a0 + 0x230) * v16) - *(float *)((char *)a0 + 0x224) * v20 - *(float *)((char *)a0 + 0x228) * v27);
            v16 = v31 + (float)v28;
            v20 = v33;
            v5 += 2;
            v23 = -(*(float *)&dc);
            v19 = v32;
            *(int *)&dc = v23;
            v24 = v15;
            v25 = v17;
            v26 = v19;
            v27 = v22;
            v28 = v23;
            v29 = v18;
        }
        *(float *)((char *)a0 + 0x120) = v24;
        *(float *)((char *)a0 + 0x124) = v25;
        *(float *)((char *)a0 + 0x128) = v16;
        *(float *)((char *)a0 + 0x12c) = v29;
        *(float *)((char *)a0 + 0x1a0) = v26;
        *(float *)((char *)a0 + 0x1a4) = v21;
        *(float *)((char *)a0 + 0x1a8) = v20;
        *(float *)((char *)a0 + 0x1ac) = v27;
    } else if (a4 == 6) {
        float v34 = *(float *)((char *)a0 + 0x120);
        float v35 = *(float *)((char *)a0 + 0x128);
        float v36 = *(float *)((char *)a0 + 0x130);
        float v37 = *(float *)((char *)a0 + 0x138);
        float v38 = *(float *)((char *)a0 + 0x140);
        float v39 = *(float *)((char *)a0 + 0x148);
        float v40 = *(float *)((char *)a0 + 0x124);
        float v41 = *(float *)((char *)a0 + 0x12c);
        float v42 = *(float *)((char *)a0 + 0x134);
        float v43 = *(float *)((char *)a0 + 0x13c);
        float v44 = *(float *)((char *)a0 + 0x144);
        float v45 = *(float *)((char *)a0 + 0x14c);
        float v46 = *(float *)((char *)a0 + 0x1a0);
        float v47 = *(float *)((char *)a0 + 0x1a8);
        float v48 = *(float *)((char *)a0 + 0x1b0);
        float v49 = *(float *)((char *)a0 + 0x1b8);
        float v50 = *(float *)((char *)a0 + 0x1c0);
        float v51 = *(float *)((char *)a0 + 0x1c8);
        float v52 = *(float *)((char *)a0 + 0x1a4);
        float v53 = *(float *)((char *)a0 + 0x1ac);
        float v54 = *(float *)((char *)a0 + 0x1b4);
        float v55 = *(float *)((char *)a0 + 0x1bc);
        float v56 = *(float *)((char *)a0 + 0x1c4);
        float v57 = *(float *)((char *)a0 + 0x1cc);
        int v58 = *(float *)&dc;
        float v59 = v55;
        float v60 = v56;
        float v61 = v45;
        float v62 = v57;
        float v63 = v44;
        float v64 = v43;
        float v65 = v41;
        float v66 = v40;
        float v67 = v39;
        float v68 = v38;
        float v69 = v37;
        float v70 = v36;
        float v71 = v35;
        int v72 = v58;
        float v73 = v54;
        float v74 = v53;
        float v75 = v52;
        int i2;
        float v76;
        float v77;
        xVec3 tmp1;
        xVec3 tmp2;
        xVec3 tmp3;
        for (i2 = 0; i2 < (int)a3; i2++) {
            tmp1.z = v4[3] + (float)v72;
            tmp1.x = v4[4] + (float)v72;
            v41 = v71;
            v40 = v34;
            tmp3.z = *v4 + (float)v72;
            tmp3.x = v4[1] + (float)v72;
            tmp2.y = v4[2] + (float)v72;
            v42 = v70;
            v43 = v69;
            v76 = *(float *)((char *)a0 + 0x230) * v34;
            v34 = tmp3.z;
            v44 = v68;
            v45 = v67;
            v35 = tmp3.x;
            v36 = tmp2.y;
            tmp2.x = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v42 + (*(float *)((char *)a0 + 0x22c) * tmp2.y + *(float *)((char *)a0 + 0x230) * v70) - *(float *)((char *)a0 + 0x224) * v48 - *(float *)((char *)a0 + 0x228) * v73);
            tmp1.y = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v64 + (*(float *)((char *)a0 + 0x22c) * tmp1.z + *(float *)((char *)a0 + 0x230) * v69) - *(float *)((char *)a0 + 0x224) * v49 - *(float *)((char *)a0 + 0x228) * v59);
            v55 = v49;
            v37 = tmp1.z;
            tmp3.y = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v66 + (*(float *)((char *)a0 + 0x22c) * tmp3.z + v76) - *(float *)((char *)a0 + 0x224) * v46 - *(float *)((char *)a0 + 0x228) * v75);
            v52 = v46;
            v39 = v4[5] + (float)v72;
            v38 = tmp1.x;
            v46 = tmp3.y;
            v56 = v50;
            tmp2.z = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v65 + (*(float *)((char *)a0 + 0x22c) * tmp3.x + *(float *)((char *)a0 + 0x230) * v71) - *(float *)((char *)a0 + 0x224) * v47 - *(float *)((char *)a0 + 0x228) * v74);
            v53 = v47;
            v54 = v48;
            v57 = v51;
            v77 = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v63 + (*(float *)((char *)a0 + 0x22c) * tmp1.x + *(float *)((char *)a0 + 0x230) * v68) - *(float *)((char *)a0 + 0x224) * v50 - *(float *)((char *)a0 + 0x228) * v60);
            v50 = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v63 + (*(float *)((char *)a0 + 0x22c) * tmp1.x + *(float *)((char *)a0 + 0x230) * v68) - *(float *)((char *)a0 + 0x224) * v50 - *(float *)((char *)a0 + 0x228) * v60);
            v47 = tmp2.z;
            v51 = 1.0f / *(float *)((char *)a0 + 0x220) * (*(float *)((char *)a0 + 0x234) * v61 + (*(float *)((char *)a0 + 0x22c) * (v4[5] + (float)v72) + *(float *)((char *)a0 + 0x230) * v67) - *(float *)((char *)a0 + 0x224) * v51 - *(float *)((char *)a0 + 0x228) * v62);
            v48 = tmp2.x;
            v49 = tmp1.y;
            v4 += 6;
            *v5 = v46;
            v5[1] = v47;
            v5[2] = v48;
            v5[3] = v49;
            v5[4] = v77;
            v5[5] = v51;
            v5 += 6;
            v58 = -(*(float *)&dc);
            *(int *)&dc = v58;
            v59 = v55;
            v60 = v56;
            v61 = v45;
            v62 = v57;
            v63 = v44;
            v64 = v43;
            v65 = v41;
            v66 = v40;
            v67 = v39;
            v68 = v38;
            v69 = v37;
            v70 = v36;
            v71 = v35;
            v72 = v58;
            v73 = v54;
            v74 = v53;
            v75 = v52;
        }
        *(float *)((char *)a0 + 0x120) = v34;
        *(float *)((char *)a0 + 0x124) = v66;
        *(float *)((char *)a0 + 0x128) = v71;
        *(float *)((char *)a0 + 0x12c) = v65;
        *(float *)((char *)a0 + 0x130) = v70;
        *(float *)((char *)a0 + 0x134) = v42;
        *(float *)((char *)a0 + 0x138) = v69;
        *(float *)((char *)a0 + 0x13c) = v64;
        *(float *)((char *)a0 + 0x140) = v68;
        *(float *)((char *)a0 + 0x144) = v63;
        *(float *)((char *)a0 + 0x148) = v67;
        *(float *)((char *)a0 + 0x14c) = v61;
        *(float *)((char *)a0 + 0x1a0) = v46;
        *(float *)((char *)a0 + 0x1a4) = v75;
        *(float *)((char *)a0 + 0x1a8) = v47;
        *(float *)((char *)a0 + 0x1ac) = v74;
        *(float *)((char *)a0 + 0x1b0) = v48;
        *(float *)((char *)a0 + 0x1b4) = v73;
        *(float *)((char *)a0 + 0x1b8) = v49;
        *(float *)((char *)a0 + 0x1bc) = v59;
        *(float *)((char *)a0 + 0x1c0) = v50;
        *(float *)((char *)a0 + 0x1c4) = v60;
        *(float *)((char *)a0 + 0x1c8) = v51;
        *(float *)((char *)a0 + 0x1cc) = v62;
    } else {
        for (int v78 = 0; v78 < a4; v78++) {
            float *v79 = &v4[v78];
            float *v80 = &v5[v78];
            float v81 = *(float *)((char *)&((xE8 *)a0)[v78] + 0x120);
            float v82 = *(float *)((char *)&((xE8 *)a0)[v78] + 0x124);
            float v83 = *(float *)((char *)&((xE8 *)a0)[v78] + 0x1a0);
            float v84 = *(float *)((char *)&((xE8 *)a0)[v78] + 0x1a4);
            int v85 = *(float *)&dc;
            int v86 = v85;
            float v87 = v84;
            unsigned int v88 = a3;
            int i3;
            float v89;
            float v90;
            float v91;
            for (i3 = 0; i3 < (int)a3; i3++) {
                v89 = *v79;
                v79 += a4;
                v90 = *(float *)((char *)a0 + 0x234) * v82;
                v82 = v81;
                v91 = *(float *)((char *)a0 + 0x230) * v81;
                v81 = v89 + (float)v86;
                v84 = v83;
                v83 = 1.0f / *(float *)((char *)a0 + 0x220) * (v90 + (*(float *)((char *)a0 + 0x22c) * (v89 + (float)v86) + v91) - *(float *)((char *)a0 + 0x224) * v83 - *(float *)((char *)a0 + 0x228) * v87);
                *v80 = v83;
                v80 += a4;
                v85 = -(*(float *)&dc);
                *(int *)&dc = v85;
                v86 = v85;
                v87 = v84;
                v88--;
            }
            *(float *)((char *)&((xE8 *)a0)[v78] + 0x120) = v81;
            *(float *)((char *)&((xE8 *)a0)[v78] + 0x124) = v82;
            *(float *)((char *)&((xE8 *)a0)[v78] + 0x1a0) = v83;
            *(float *)((char *)&((xE8 *)a0)[v78] + 0x1a4) = v87;
        }
    }
    return 0;
}
#endif

// 0x80630360, size 0x104, FMOD::DSPParamEq::setParameterInternal
extern "C" int setParameterInternal__Q24FMOD10DSPParamEqFif(void *a0, int a1, float a2) {
    int t2 = *(int *)((char *)a0 + 0xc);
    int tmp1;
    t2 = getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi((FMOD::SystemI *)t2, &tmp1, 0, 0, 0, 0, 0);
    if (t2) {
        return t2;
    }
    switch (a1) {
    case 0:
        float *t1 = (float *)((char *)a0 + 0x114);
        *t1 = a2;
        if ((float)(double)a2 >= (float)tmp1 / 2.0f - 100.0f) {
            float t3 = 0.5f;
            *t1 = (float)tmp1 * t3 - 100.0f;
        }
        break;
    case 1:
        *(float *)((char *)a0 + 0x118) = a2;
        break;
    case 2:
        *(float *)((char *)a0 + 0x11c) = a2;
        break;
    }
    return 0;
}

// 0x80630470, size 0x9C, FMOD::DSPParamEq::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD10DSPParamEqFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        *a2 = *(float *)((char *)a0 + 0x114);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x114));
        break;
    }
    case 1: {
        *a2 = *(float *)((char *)a0 + 0x118);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x118));
        break;
    }
    case 2: {
        *a2 = *(float *)((char *)a0 + 0x11c);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x11c));
        break;
    }
    }
    return 0;
}

// 0x80630510, size 0x10, FMOD::DSPParamEq::createCallback
extern "C" int createCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD10DSPParamEqFv(v1);
}

// 0x80630520, size 0x10, FMOD::DSPParamEq::resetCallback
extern "C" int resetCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetInternal__Q24FMOD10DSPParamEqFv(v1);
}

// 0x80630530, size 0x10, FMOD::DSPParamEq::readCallback
extern "C" int readCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD10DSPParamEqFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x80630540, size 0x10, FMOD::DSPParamEq::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD10DSPParamEqFif(v1, (int)a1, a3);
}

// 0x80630550, size 0x10, FMOD::DSPParamEq::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD10DSPParamEqFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD10DSPParamEqFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x80630560, size 0xC, TODO: __sinit_\fmod_dsp_parameq_cpp
