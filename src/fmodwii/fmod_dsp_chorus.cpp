// fmod_dsp_chorus.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD9DSPChorusFv(void *a0);
extern "C" int getParameterCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD9DSPChorusFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD9DSPChorusFPfPfUiii(void *self, float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int releaseCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int releaseInternal__Q24FMOD9DSPChorusFv(void *self);
extern "C" int resetCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int resetInternal__Q24FMOD9DSPChorusFv(void *self);
extern "C" int setParameterCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD9DSPChorusFif(void *a0, int a1, float a2);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dspchorus__4FMOD[];
extern "C" int dspchorus_param__4FMOD[];
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int lockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int sprintf(char *, const char *, ...);
extern "C" int unlockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
#ifdef NON_MATCHING
extern "C" float sine__Q24FMOD9DSPChorusFf(void *a0, float a1);
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE4 { char b[4]; } xE4;
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" double cos(double);
#endif

// 0x80628CF0, size 0xD4, FMOD::DSPChorus::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD9DSPChorusFv(void) {
    memset(dspchorus__4FMOD, 0, 136);
    FMOD_strcpy(dspchorus__4FMOD, (void *)"FMOD Chorus");
    dspchorus__4FMOD[8] = 0x10100;
    dspchorus__4FMOD[10] = (int)createCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATE;
    dspchorus__4FMOD[11] = (int)releaseCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATE;
    dspchorus__4FMOD[12] = (int)resetCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATE;
    dspchorus__4FMOD[13] = (int)readCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATEPfPfUiii;
    dspchorus__4FMOD[15] = 8;
    dspchorus__4FMOD[16] = (int)dspchorus_param__4FMOD;
    dspchorus__4FMOD[17] = (int)setParameterCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATEif;
    dspchorus__4FMOD[18] = (int)getParameterCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATEiPfPc;
    dspchorus__4FMOD[27] = 12;
    dspchorus__4FMOD[29] = 0;
    dspchorus__4FMOD[28] = 33108;
    return (int)dspchorus__4FMOD;
}

#ifdef NON_MATCHING
// 0x80628DD0, size 0x1C4, FMOD::DSPChorus::createInternal. Compiles, but does not match the original code.
extern "C" int createInternal__Q24FMOD9DSPChorusFv(void *a0) {
    gGlobal__4FMOD = *(int *)((char *)a0 + 0x10);
    for (int v1 = 0; v1 < 8192; v1++) {
        *(float *)((char *)&((xE4 *)a0)[v1] + 0x154) = (float)cos(1.5707964f * (float)v1 / 8192.0f);
    }
    void *t1 = *(void **)((char *)a0 + 0xc);
    if (((char *)a0 + 0x150)) {
        *(int *)((char *)a0 + 0x150) = *(int *)((char *)t1 + 0x4b0);
    }
    int v2 = *(int *)((char *)t1 + 0x4bc);
    if (*(int *)((char *)t1 + 0x4b8) > v2) {
        v2 = *(int *)((char *)t1 + 0x4b8);
    }
    int t2 = ((int)(200.0f * (float)*(int *)((char *)a0 + 0x150)) / 1000 * v2 << 1) + 1024;
    *(int *)((char *)a0 + 0x134) = t2;
    int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t4 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t3, t2, "fmod_dsp_chorus.cpp", 194, 0);
    *(int *)((char *)a0 + 0x128) = t4;
    if (!t4) {
        return 42;
    }
    *(float *)((char *)a0 + 0x148) = 0.0f;
    for (int v3 = 0; v3 < *(int *)((char *)a0 + 0x88); v3++) {
        float t5 = *(float *)((char *)(*(int *)((char *)a0 + 0x8c) + v3 * 48) + 0x8);
        int t6 = ((VObj_14_10_7839 *)a0)->f10(v3, t5);
        if (t6) {
            return t6;
        }
    }
    return 0;
}
#endif

// 0x80628FA0, size 0x5C, FMOD::DSPChorus::releaseInternal
extern "C" int releaseInternal__Q24FMOD9DSPChorusFv(void *self) {
    if (*(int *)((char *)self + 0x128)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x128), "fmod_dsp_chorus.cpp", 234, 0);
        *(int *)((char *)self + 0x128) = 0;
    }
    return 0;
}

// 0x80629000, size 0x44, FMOD::DSPChorus::resetInternal
extern "C" int resetInternal__Q24FMOD9DSPChorusFv(void *self) {
    int t1 = *(int *)((char *)self + 0x128);
    *(int *)((char *)self + 0x138) = 0;
    if (t1) {
        memset((void *)t1, 0, *(int *)((char *)self + 0x134));
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80629050, size 0x504, FMOD::DSPChorus::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD9DSPChorusFPfPfUiii(void *self, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    float t1 = 0.5f * *(float *)((char *)self + 0x108);
    unsigned int t2 = (unsigned int)*(int *)((char *)self + 0x130) >> 1;
    unsigned int v1 = 0;
    while (v1 < a3) {
        unsigned int t3 = (*(int *)((char *)self + 0x138) + (unsigned int)*(float *)((char *)self + 0x13c)) % *(int *)((char *)self + 0x130);
        unsigned int t4 = (*(int *)((char *)self + 0x138) + (unsigned int)*(float *)((char *)self + 0x140)) % *(int *)((char *)self + 0x130);
        unsigned int t5 = (*(int *)((char *)self + 0x138) + (unsigned int)*(float *)((char *)self + 0x144)) % *(int *)((char *)self + 0x130);
        unsigned int t6 = (t3 + 1) * a4;
        unsigned int t7 = t3 * a4;
        unsigned int t8 = (t4 + 1) * a4;
        unsigned int t9 = t4 * a4;
        float t10 = (float)(*(float *)((char *)self + 0x13c) - (float)(int)*(float *)((char *)self + 0x13c));
        float t11 = (float)(*(float *)((char *)self + 0x140) - (float)(int)*(float *)((char *)self + 0x140));
        unsigned int t12 = t5 * a4;
        float t13 = (float)(*(float *)((char *)self + 0x144) - (float)(int)*(float *)((char *)self + 0x144));
        float t14 = 1.0f - t10;
        unsigned int t15 = (t5 + 1) * a4;
        float t16 = 1.0f - t11;
        float t17 = 1.0f - t13;
        if (a4 > 0) {
            int v2 = 0;
            for (int i18 = 0; i18 < a4; i18++) {
                void *t19 = *(void **)((char *)self + 0x128);
                unsigned int t20 = v2 + v1 * a4;
                float t21 = 32768.0f * (*(float *)((char *)self + 0x10c) * a1[t20]) + *(float *)((char *)self + 0x110) * (t14 * (float)((short *)((char *)&((xE2 *)t19)[t7]))[v2] + t10 * (float)((short *)((char *)&((xE2 *)t19)[t6]))[v2]) + *(float *)((char *)self + 0x114) * (t16 * (float)((short *)((char *)&((xE2 *)t19)[t9]))[v2] + t11 * (float)((short *)((char *)&((xE2 *)t19)[t8]))[v2]) + *(float *)((char *)self + 0x118) * (t17 * (float)((short *)((char *)&((xE2 *)t19)[t12]))[v2] + t13 * (float)((short *)((char *)&((xE2 *)t19)[t15]))[v2]);
                float t22 = 32767.0f * a1[t20] + t21 * *(float *)((char *)self + 0x11c);
                short v4;
                if (t22 < -32768.0f) {
                    v4 = 0xffff8000;
                } else {
                    short v3;
                    if (t22 > 32767.0f) {
                        v3 = 32767;
                    } else {
                        v3 = (short)(int)t22;
                    }
                    v4 = v3;
                }
                float t23 = t21 / 32767.0f;
                ((unsigned short *)t19)[v2 + *(int *)((char *)self + 0x138) * a4] = v4;
                a2[t20] = t23;
                v2++;
            }
        }
        if (!*(int *)((char *)self + 0x138) && a4 > 0) {
            int v5 = 0;
            for (int i24 = 0; i24 < a4; i24++) {
                (*(unsigned short **)((char *)self + 0x128))[v5 + *(int *)((char *)self + 0x130) * a4] = (*(short **)((char *)self + 0x128))[v5];
                v5++;
            }
        }
        int t25 = *(int *)((char *)self + 0x130);
        int t26 = *(int *)((char *)self + 0x138) + 1;
        *(int *)((char *)self + 0x138) = t26;
        if ((unsigned int)t26 >= t25) {
            *(int *)((char *)self + 0x138) = 0;
        }
        float t27 = *(float *)((char *)self + 0x148);
        float t28 = 0.25f + *(float *)((char *)self + 0x148);
        *(float *)((char *)self + 0x13c) = t1 * (1.0f + sine__Q24FMOD9DSPChorusFf(self, t27));
        float t29 = 0.5f + *(float *)((char *)self + 0x148);
        *(float *)((char *)self + 0x140) = t1 * (1.0f + sine__Q24FMOD9DSPChorusFf(self, t28));
        float t30 = t1 * (1.0f + sine__Q24FMOD9DSPChorusFf(self, t29));
        float t31 = (float)t2 + *(float *)((char *)self + 0x13c) * (float)*(int *)((char *)self + 0x130);
        float t32 = (float)*(int *)((char *)self + 0x130);
        float t33 = (float)t2 + *(float *)((char *)self + 0x140) * (float)*(int *)((char *)self + 0x130);
        *(float *)((char *)self + 0x148) = *(float *)((char *)self + 0x148) + *(float *)((char *)self + 0x14c);
        float t34 = (float)t2;
        float t35 = t30 * t32;
        *(float *)((char *)self + 0x13c) = t31;
        *(float *)((char *)self + 0x140) = t33;
        *(float *)((char *)self + 0x144) = t34 + t35;
        v1++;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80629560, size 0xBC, FMOD::DSPChorus::sine. Compiles, but does not match the original code.
extern "C" float sine__Q24FMOD9DSPChorusFf(void *a0, float a1) {
    int t1 = ((((int)((a1 - 0.25f) * 32768.0f) >> 31) ^ (int)((a1 - 0.25f) * 32768.0f)) - ((int)((a1 - 0.25f) * 32768.0f) >> 31)) & 32767;
    int t2 = t1 >> 13;
    if (!t2) {
        return *(float *)((char *)&((xE4 *)a0)[t1] + 0x154);
    }
    switch (t2) {
    case 1:
        return -(*(float *)((char *)&((xE4 *)a0)[8191 - (t1 - 8192)] + 0x154));
    case 2:
        return -(*(float *)((char *)&((xE4 *)a0)[t1 - 16384] + 0x154));
    case 3:
        return *(float *)((char *)&((xE4 *)a0)[8191 - (t1 - 24576)] + 0x154);
    default:
        return 0.0f;
    }
}
#endif

// 0x80629620, size 0x15C, FMOD::DSPChorus::setParameterInternal
extern "C" int setParameterInternal__Q24FMOD9DSPChorusFif(void *a0, int a1, float a2) {
    float t1 = *(float *)((char *)a0 + 0x120);
    lockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
    switch (a1) {
    case 0:
        *(float *)((char *)a0 + 0x10c) = a2;
        break;
    case 1:
        *(float *)((char *)a0 + 0x110) = a2;
        break;
    case 2:
        *(float *)((char *)a0 + 0x114) = a2;
        break;
    case 3:
        *(float *)((char *)a0 + 0x118) = a2;
        break;
    case 4:
        *(float *)((char *)a0 + 0x120) = a2;
        break;
    case 5:
        *(float *)((char *)a0 + 0x124) = a2;
        break;
    case 6:
        *(float *)((char *)a0 + 0x108) = a2;
        break;
    case 7:
        *(float *)((char *)a0 + 0x11c) = a2;
        break;
    }
    if (*(float *)((char *)a0 + 0x120) != t1) {
        *(int *)((char *)a0 + 0x130) = (int)((float)*(int *)((char *)a0 + 0x150) * *(float *)((char *)a0 + 0x120) / 1000.0f) << 1;
        if ((unsigned int)*(int *)((char *)a0 + 0x130) < 4) {
            *(int *)((char *)a0 + 0x130) = 4;
        }
        resetInternal__Q24FMOD9DSPChorusFv(a0);
    }
    *(float *)((char *)a0 + 0x14c) = *(float *)((char *)a0 + 0x124) / (float)*(int *)((char *)a0 + 0x150);
    unlockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
    return 0;
}

// 0x80629780, size 0x140, FMOD::DSPChorus::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD9DSPChorusFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        *a2 = *(float *)((char *)a0 + 0x10c);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x10c));
        break;
    }
    case 1: {
        *a2 = *(float *)((char *)a0 + 0x110);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x110));
        break;
    }
    case 2: {
        *a2 = *(float *)((char *)a0 + 0x114);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x114));
        break;
    }
    case 3: {
        *a2 = *(float *)((char *)a0 + 0x118);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x118));
        break;
    }
    case 4: {
        *a2 = *(float *)((char *)a0 + 0x120);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x120));
        break;
    }
    case 5: {
        *a2 = *(float *)((char *)a0 + 0x124);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x124));
        break;
    }
    case 6: {
        *a2 = *(float *)((char *)a0 + 0x108);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x108));
        break;
    }
    case 7: {
        *a2 = *(float *)((char *)a0 + 0x11c);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x11c));
        break;
    }
    }
    return 0;
}

// 0x806298C0, size 0x10, FMOD::DSPChorus::createCallback
extern "C" int createCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD9DSPChorusFv(v1);
}

// 0x806298D0, size 0x10, FMOD::DSPChorus::releaseCallback
extern "C" int releaseCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return releaseInternal__Q24FMOD9DSPChorusFv(v1);
}

// 0x806298E0, size 0x10, FMOD::DSPChorus::resetCallback
extern "C" int resetCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetInternal__Q24FMOD9DSPChorusFv(v1);
}

// 0x806298F0, size 0x10, FMOD::DSPChorus::readCallback
extern "C" int readCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD9DSPChorusFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x80629900, size 0x10, FMOD::DSPChorus::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD9DSPChorusFif(v1, (int)a1, a3);
}

// 0x80629910, size 0x10, FMOD::DSPChorus::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD9DSPChorusFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD9DSPChorusFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x80629920, size 0xC, TODO: __sinit_\fmod_dsp_chorus_cpp
// 0x80629930, size 0x18, FMOD::FMOD_DSP_DESCRIPTION_EX::constructor
extern "C" void *__ct__Q24FMOD23FMOD_DSP_DESCRIPTION_EXFv(void *a0) {
    char *t1 = (char *)a0;
    *(void **)(t1 + 0x60) = *(void **)(t1 - -92) = (void *)(t1 + 0x5c);
    *(int *)(t1 + 0x64) = 0;
    return a0;
}
