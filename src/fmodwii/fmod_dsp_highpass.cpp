// fmod_dsp_highpass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD11DSPHighPassFv(void *self);
extern "C" int getParameterCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD11DSPHighPassFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD11DSPHighPassFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int resetCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int resetInternal__Q24FMOD11DSPHighPassFv(void *a0);
extern "C" int setParameterCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD11DSPHighPassFif(void *a0, int a1, float a2);
extern "C" int updateCoefficients__Q24FMOD11DSPHighPassFff(void *a0, float a1, float a2);
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" double cos(double);
extern "C" int dsphighpass__4FMOD[];
extern "C" int dsphighpass_param__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" int getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi(FMOD::SystemI *, int *, void *, int *, int *, void *, int *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" double sin(double);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS8_152d { float x0; float x4; } xS8_152d;

extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// 0x8062CFB0, size 0xC0, FMOD::DSPHighPass::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD11DSPHighPassFv(void) {
    memset(dsphighpass__4FMOD, 0, 136);
    FMOD_strcpy(dsphighpass__4FMOD, (void *)"FMOD Highpass");
    dsphighpass__4FMOD[8] = 0x10100;
    dsphighpass__4FMOD[10] = (int)createCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATE;
    dsphighpass__4FMOD[12] = (int)resetCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATE;
    dsphighpass__4FMOD[13] = (int)readCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATEPfPfUiii;
    dsphighpass__4FMOD[15] = 2;
    dsphighpass__4FMOD[16] = (int)dsphighpass_param__4FMOD;
    dsphighpass__4FMOD[17] = (int)setParameterCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATEif;
    dsphighpass__4FMOD[18] = (int)getParameterCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATEiPfPc;
    dsphighpass__4FMOD[27] = 5;
    dsphighpass__4FMOD[29] = 0;
    dsphighpass__4FMOD[28] = 560;
    return (int)dsphighpass__4FMOD;
}

// 0x8062D070, size 0xAC, FMOD::DSPHighPass::createInternal
extern "C" int createInternal__Q24FMOD11DSPHighPassFv(void *self) {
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
    resetInternal__Q24FMOD11DSPHighPassFv(self);
    float t3 = *(float *)((char *)self + 0x114);
    float t4 = *(float *)((char *)self + 0x10c);
    *(float *)((char *)self + 0x110) = t3;
    *(float *)((char *)self + 0x108) = t4;
    updateCoefficients__Q24FMOD11DSPHighPassFff(self, t3, t4);
    return 0;
}

// 0x8062D120, size 0x34, FMOD::DSPHighPass::resetInternal
extern "C" int resetInternal__Q24FMOD11DSPHighPassFv(void *a0) {
    int i;
    for (i = 0; i < 16; i++) {
        *(float *)((char *)a0 + i * 4 + 0x158) = 0.0f;
        *(float *)((char *)a0 + i * 4 + 0x118) = 0.0f;
        *(float *)((char *)a0 + i * 4 + 0x1d8) = 0.0f;
        *(float *)((char *)a0 + i * 4 + 0x198) = 0.0f;
    }
    return 0;
}

// 0x8062D160, size 0x15C, FMOD::DSPHighPass::updateCoefficients
extern "C" int updateCoefficients__Q24FMOD11DSPHighPassFff(void *a0, float a1, float a2) {
    int tmp1;
    getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi((FMOD::SystemI *)*(int *)((char *)a0 + 0xc), &tmp1, 0, 0, 0, 0, 0);
    float t1 = 6.2831855f * a2 / (float)tmp1;
    *(float *)((char *)a0 + 0x224) = (1.0f + (float)cos(t1)) / 2.0f;
    *(float *)((char *)a0 + 0x228) = -(1.0f + (float)cos(t1));
    *(float *)((char *)a0 + 0x22c) = (1.0f + (float)cos(t1)) / 2.0f;
    *(float *)((char *)a0 + 0x218) = 1.0f + (float)sin(t1) / (2.0f * a1);
    *(float *)((char *)a0 + 0x21c) = -2.0f * (float)cos(t1);
    *(float *)((char *)a0 + 0x220) = 1.0f - (float)sin(t1) / (2.0f * a1);
    return 0;
}

#ifdef NON_MATCHING
// 0x8062D2C0, size 0x39C, FMOD::DSPHighPass::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD11DSPHighPassFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    static int dc = 0x1e3ce508;
    if (*(float *)((char *)a0 + 0x110) != *(float *)((char *)a0 + 0x114) || *(float *)((char *)a0 + 0x108) != *(float *)((char *)a0 + 0x10c)) {
        float t1 = *(float *)((char *)a0 + 0x108);
        float t2 = t1 - *(float *)((char *)a0 + 0x10c);
        *(float *)((char *)a0 + 0x110) = *(float *)((char *)a0 + 0x114);
        *(float *)((char *)a0 + 0x108) = *(float *)((char *)a0 + 0x10c);
        updateCoefficients__Q24FMOD11DSPHighPassFff(a0, *(float *)((char *)a0 + 0x114), *(float *)((char *)a0 + 0x10c));
        if (fabsf(t2) >= 1000.0f) {
            resetInternal__Q24FMOD11DSPHighPassFv(a0);
        }
    }
    float t3 = *(float *)((char *)a0 + 0x108);
    if (t3 < 2.0f) {
        memcpy(a2, a1, a4 * (a3 << 2));
        return 0;
    }
    if (22000.0f == t3) {
        memset(a2, 0, a4 * (a3 << 2));
        int i;
        for (i = 0; i < a4; i++) {
            *(float *)((char *)&((xE4 *)a0)[i] + 0x158) = 0.0f;
            *(float *)((char *)&((xE4 *)a0)[i] + 0x118) = 0.0f;
            *(float *)((char *)&((xE4 *)a0)[i] + 0x1d8) = 0.0f;
            *(float *)((char *)&((xE4 *)a0)[i] + 0x198) = 0.0f;
        }
        return 0;
    }
    if (a4 == 1) {
        int v1 = *(float *)&dc;
        if (a3 > 0) {
            int v2 = v1;
            int i1;
            for (i1 = 0; i1 < (int)a3; i1++) {
                float t4 = (float)v2 + a1[i1];
                float t5 = *(float *)((char *)a0 + 0x118);
                float t6 = *(float *)((char *)a0 + 0x158);
                float t7 = *(float *)((char *)a0 + 0x198);
                float t8 = *(float *)((char *)a0 + 0x1d8);
                *(float *)((char *)a0 + 0x118) = t4;
                *(float *)((char *)a0 + 0x158) = t5;
                *(float *)((char *)a0 + 0x1d8) = t7;
                *(float *)((char *)a0 + 0x198) = (*(float *)((char *)a0 + 0x22c) * t6 + (*(float *)((char *)a0 + 0x224) * t4 + *(float *)((char *)a0 + 0x228) * t5) - *(float *)((char *)a0 + 0x21c) * t7 - *(float *)((char *)a0 + 0x220) * t8) / *(float *)((char *)a0 + 0x218);
                a2[i1] = (*(float *)((char *)a0 + 0x22c) * t6 + (*(float *)((char *)a0 + 0x224) * t4 + *(float *)((char *)a0 + 0x228) * t5) - *(float *)((char *)a0 + 0x21c) * t7 - *(float *)((char *)a0 + 0x220) * t8) / *(float *)((char *)a0 + 0x218);
                v1 = -(*(float *)&dc);
                *(int *)&dc = v1;
                v2 = v1;
            }
        }
    } else if (a4 == 2) {
        int v3 = *(float *)&dc;
        if (a3 > 0) {
            int v4 = v3;
            int i2;
            for (i2 = 0; i2 < (int)a3; i2++) {
                float t9 = (float)v4 + ((xS8_152d *)a1)[i2].x4;
                float t10 = *(float *)((char *)a0 + 0x11c);
                float t11 = *(float *)((char *)a0 + 0x118);
                float t12 = *(float *)((char *)a0 + 0x15c);
                float t13 = *(float *)((char *)a0 + 0x158);
                float t14 = *(float *)((char *)a0 + 0x19c);
                float t15 = *(float *)((char *)a0 + 0x198);
                float t16 = *(float *)((char *)a0 + 0x1dc);
                float t17 = *(float *)((char *)a0 + 0x22c) * t13 + (*(float *)((char *)a0 + 0x224) * ((float)v4 + ((xS8_152d *)a1)[i2].x0) + *(float *)((char *)a0 + 0x228) * t11);
                float t18 = *(float *)((char *)a0 + 0x1d8);
                *(float *)((char *)a0 + 0x118) = (float)v4 + ((xS8_152d *)a1)[i2].x0;
                *(float *)((char *)a0 + 0x11c) = t9;
                *(float *)((char *)a0 + 0x158) = t11;
                *(float *)((char *)a0 + 0x15c) = t10;
                *(float *)((char *)a0 + 0x1d8) = t15;
                float t19 = (*(float *)((char *)a0 + 0x22c) * t12 + (*(float *)((char *)a0 + 0x224) * t9 + *(float *)((char *)a0 + 0x228) * t10) - *(float *)((char *)a0 + 0x21c) * t14 - *(float *)((char *)a0 + 0x220) * t16) / *(float *)((char *)a0 + 0x218);
                *(float *)((char *)a0 + 0x19c) = t19;
                *(float *)((char *)a0 + 0x1dc) = t14;
                *(float *)((char *)a0 + 0x198) = (t17 - *(float *)((char *)a0 + 0x21c) * t15 - *(float *)((char *)a0 + 0x220) * t18) / *(float *)((char *)a0 + 0x218);
                ((xS8_152d *)a2)[i2].x0 = (t17 - *(float *)((char *)a0 + 0x21c) * t15 - *(float *)((char *)a0 + 0x220) * t18) / *(float *)((char *)a0 + 0x218);
                ((xS8_152d *)a2)[i2].x4 = t19;
                v3 = -(*(float *)&dc);
                *(int *)&dc = v3;
                v4 = v3;
            }
        }
    } else {
        for (unsigned int v5 = 0; v5 < a3; v5++) {
            int i3;
            for (i3 = 0; i3 < a4; i3++) {
                float t20 = *(float *)&dc + (&a1[v5 * a4])[i3];
                float t21 = *(float *)((char *)&((xE4 *)a0)[i3] + 0x118);
                float t22 = *(float *)((char *)&((xE4 *)a0)[i3] + 0x158);
                float t23 = *(float *)((char *)&((xE4 *)a0)[i3] + 0x198);
                float t24 = *(float *)((char *)a0 + 0x21c) * t23;
                float t25 = *(float *)((char *)&((xE4 *)a0)[i3] + 0x1d8);
                float t26 = *(float *)((char *)a0 + 0x218);
                float t27 = *(float *)((char *)a0 + 0x22c) * t22 + (*(float *)((char *)a0 + 0x224) * t20 + *(float *)((char *)a0 + 0x228) * t21);
                float t28 = *(float *)((char *)a0 + 0x220) * t25;
                *(float *)((char *)&((xE4 *)a0)[i3] + 0x158) = t21;
                *(float *)((char *)&((xE4 *)a0)[i3] + 0x118) = t20;
                *(float *)((char *)&((xE4 *)a0)[i3] + 0x1d8) = *(float *)((char *)&((xE4 *)a0)[i3] + 0x198);
                *(float *)((char *)&((xE4 *)a0)[i3] + 0x198) = (t27 - t24 - t28) / t26;
                (&a2[v5 * a4])[i3] = (t27 - t24 - t28) / t26;
            }
            *(int *)&dc = -(*(float *)&dc);
        }
    }
    return 0;
}
#endif

// 0x8062D660, size 0xF4, FMOD::DSPHighPass::setParameterInternal
extern "C" int setParameterInternal__Q24FMOD11DSPHighPassFif(void *a0, int a1, float a2) {
    int tmp1;
    int t2 = getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi((FMOD::SystemI *)*(const int *)((char *)a0 + 0xc), &tmp1, 0, 0, 0, 0, 0);
    if (t2) {
        return t2;
    }
    switch (a1) {
    case 0:
        float *t1 = (float *)((char *)a0 + 0x10c);
        *t1 = a2;
        if ((float)(double)a2 >= (float)tmp1 / 2.0f - 10.0f) {
            *t1 = (float)tmp1 / 2.0f - 10.0f;
        }
        break;
    case 1:
        *(float *)((char *)a0 + 0x114) = a2;
        break;
    }
    return 0;
}

// 0x8062D760, size 0x74, FMOD::DSPHighPass::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD11DSPHighPassFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        *a2 = *(float *)((char *)a0 + 0x10c);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x10c));
        break;
    }
    case 1: {
        *a2 = *(float *)((char *)a0 + 0x114);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x114));
        break;
    }
    }
    return 0;
}

// 0x8062D7E0, size 0x10, FMOD::DSPHighPass::createCallback
extern "C" int createCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD11DSPHighPassFv(v1);
}

// 0x8062D7F0, size 0x10, FMOD::DSPHighPass::resetCallback
extern "C" int resetCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetInternal__Q24FMOD11DSPHighPassFv(v1);
}

// 0x8062D800, size 0x10, FMOD::DSPHighPass::readCallback
extern "C" int readCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD11DSPHighPassFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062D810, size 0x10, FMOD::DSPHighPass::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD11DSPHighPassFif(v1, (int)a1, a3);
}

// 0x8062D820, size 0x10, FMOD::DSPHighPass::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD11DSPHighPassFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD11DSPHighPassFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x8062D830, size 0xC, TODO: __sinit_\fmod_dsp_highpass_cpp
