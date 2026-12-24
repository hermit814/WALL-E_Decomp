// fmod_dsp_flange.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD9DSPFlangeFv(void *a0);
extern "C" int getParameterCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD9DSPFlangeFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD9DSPFlangeFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int releaseCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int releaseInternal__Q24FMOD9DSPFlangeFv(void *self);
extern "C" int resetCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int resetInternal__Q24FMOD9DSPFlangeFv(void *self);
extern "C" int setParameterCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD9DSPFlangeFif(void *a0, int a1, float a2);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dspflange__4FMOD[];
extern "C" int dspflange_param__4FMOD[];
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int lockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int sprintf(char *, const char *, ...);
extern "C" int unlockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" double cos(double);
#endif

// 0x8062E7F0, size 0xD4, FMOD::DSPFlange::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD9DSPFlangeFv(void) {
    memset(dspflange__4FMOD, 0, 136);
    FMOD_strcpy(dspflange__4FMOD, (void *)"FMOD Flange");
    dspflange__4FMOD[8] = 0x10100;
    dspflange__4FMOD[10] = (int)createCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATE;
    dspflange__4FMOD[11] = (int)releaseCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATE;
    dspflange__4FMOD[12] = (int)resetCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATE;
    dspflange__4FMOD[13] = (int)readCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATEPfPfUiii;
    dspflange__4FMOD[15] = 4;
    dspflange__4FMOD[16] = (int)dspflange_param__4FMOD;
    dspflange__4FMOD[17] = (int)setParameterCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATEif;
    dspflange__4FMOD[18] = (int)getParameterCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATEiPfPc;
    dspflange__4FMOD[27] = 7;
    dspflange__4FMOD[29] = 0;
    dspflange__4FMOD[28] = 33080;
    return (int)dspflange__4FMOD;
}

#ifdef NON_MATCHING
// 0x8062E8D0, size 0x1B4, FMOD::DSPFlange::createInternal. Compiles, but does not match the original code.
extern "C" int createInternal__Q24FMOD9DSPFlangeFv(void *a0) {
    gGlobal__4FMOD = *(int *)((char *)a0 + 0x10);
    for (int v1 = 0; v1 < 8192; v1++) {
        *(float *)((char *)&((xE4 *)a0)[v1] + 0x138) = (float)cos(1.5707964f * (float)v1 / 8192.0f);
    }
    void *t1 = *(void **)((char *)a0 + 0xc);
    if (((char *)a0 + 0x134)) {
        *(int *)((char *)a0 + 0x134) = *(int *)((char *)t1 + 0x4b0);
    }
    int t2 = ((int)(40.0f * (float)*(int *)((char *)a0 + 0x134)) / 1000 * *(int *)((char *)t1 + 0x4bc) << 2) + 1024;
    *(int *)((char *)a0 + 0x120) = t2;
    int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t4 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t3, t2, "fmod_dsp_flange.cpp", 215, 0);
    *(int *)((char *)a0 + 0x118) = t4;
    if (!t4) {
        return 42;
    }
    *(float *)((char *)a0 + 0x12c) = 0.0f;
    for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x88); v2++) {
        float t5 = *(float *)((char *)(*(int *)((char *)a0 + 0x8c) + v2 * 48) + 0x8);
        int t6 = ((VObj_14_10_7839 *)a0)->f10(v2, t5);
        if (t6) {
            return t6;
        }
    }
    return 0;
}
#endif

// 0x8062EA90, size 0x5C, FMOD::DSPFlange::releaseInternal
extern "C" int releaseInternal__Q24FMOD9DSPFlangeFv(void *self) {
    if (*(int *)((char *)self + 0x118)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x118), "fmod_dsp_flange.cpp", 264, 0);
        *(int *)((char *)self + 0x118) = 0;
    }
    return 0;
}

// 0x8062EAF0, size 0x44, FMOD::DSPFlange::resetInternal
extern "C" int resetInternal__Q24FMOD9DSPFlangeFv(void *self) {
    int t1 = *(int *)((char *)self + 0x118);
    *(int *)((char *)self + 0x124) = 0;
    if (t1) {
        memset((void *)t1, 0, *(int *)((char *)self + 0x120));
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8062EB40, size 0x304, FMOD::DSPFlange::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD9DSPFlangeFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    float t1 = 0.5f * *(float *)((char *)a0 + 0x108);
    for (unsigned int v1 = 0; v1 < a3; v1++) {
        unsigned int t2 = ((*(int *)((char *)a0 + 0x124) + (unsigned int)*(float *)((char *)a0 + 0x128)) % *(int *)((char *)a0 + 0x11c) + 1) * a4;
        float t3 = *(float *)((char *)a0 + 0x128) - (float)(int)*(float *)((char *)a0 + 0x128);
        unsigned int t4 = (*(int *)((char *)a0 + 0x124) + (unsigned int)*(float *)((char *)a0 + 0x128)) % *(int *)((char *)a0 + 0x11c) * a4;
        int v2 = 0;
        for (int i5 = 0; i5 < a4; i5++) {
            float t6 = *(float *)((char *)a0 + 0x10c) * a1[v2 + v1 * a4];
            float t7 = *(float *)((char *)a0 + 0x110) * ((1.0f - t3) * ((float *)((char *)&((xE4 *)*(void **)((char *)a0 + 0x118))[t4]))[v2] + t3 * ((float *)((char *)&((xE4 *)*(void **)((char *)a0 + 0x118))[t2]))[v2]);
            (*(float **)((char *)a0 + 0x118))[v2 + *(int *)((char *)a0 + 0x124) * a4] = a1[v2 + v1 * a4];
            a2[v2 + v1 * a4] = t6 + t7;
            v2++;
        }
        if (!*(int *)((char *)a0 + 0x124) && a4 > 0) {
            int v3 = 0;
            for (int i8 = 0; i8 < a4; i8++) {
                (*(float **)((char *)a0 + 0x118))[v3 + *(int *)((char *)a0 + 0x11c) * a4] = (*(float **)((char *)a0 + 0x118))[v3];
                v3++;
            }
        }
        int t9 = *(int *)((char *)a0 + 0x124);
        (*(int *)((char *)a0 + 0x124))++;
        if ((unsigned int)*(int *)((char *)a0 + 0x124) >= *(int *)((char *)a0 + 0x11c)) {
            *(int *)((char *)a0 + 0x124) = 0;
        }
        int t10 = ((((((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31) ^ ((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000)) - (((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31)) & 32767) >> 13;
        float v4;
        if (t10) {
            switch (t10) {
            case 1: {
                v4 = -(*(float *)((char *)&((xE4 *)a0)[8191 - (((((((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31) ^ ((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000)) - (((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31)) & 32767) - 8192)] + 0x138));
                break;
            }
            case 2: {
                v4 = -(*(float *)((char *)((int)((char *)&((xE4 *)a0)[(((((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31) ^ ((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000)) - (((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31)) & 32767]) - 0x10000) + 0x138));
                break;
            }
            case 3: {
                v4 = *(float *)((char *)&((xE4 *)a0)[8191 - (((((((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31) ^ ((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000)) - (((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31)) & 32767) - 24576)] + 0x138);
                break;
            }
            default: {
                v4 = 0.0f;
                break;
            }
            }
        } else {
            v4 = *(float *)((char *)&((xE4 *)a0)[(((((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31) ^ ((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000)) - (((int)*(float *)((char *)a0 + 0x128) ^ 0x80000000) >> 31)) & 32767] + 0x138);
        }
        *(float *)((char *)a0 + 0x12c) += *(float *)((char *)a0 + 0x130);
        *(float *)((char *)a0 + 0x128) = t1 * (1.0f + v4) * (float)(*(int *)((char *)a0 + 0x11c) - 1);
    }
    return 0;
}
#endif

// 0x8062EE50, size 0x144, FMOD::DSPFlange::setParameterInternal
static inline float setParameterInternal__Q24FMOD9DSPFlangeFif_inl1(void *t2) {
    return *(float *)((char *)t2 + 0x108) * 10.0f;
}
extern "C" int setParameterInternal__Q24FMOD9DSPFlangeFif(void *a0, int a1, float a2) {
    float *t3 = (float *)((char *)a0 + 0x108);
    int *t4 = (int *)((char *)a0 + 0xc);
    float t1 = *t3;
    lockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*t4);
    switch (a1) {
    case 0:
        *(float *)((char *)a0 + 0x10c) = a2;
        break;
    case 1:
        *(float *)((char *)a0 + 0x110) = a2;
        break;
    case 2:
        *t3 = a2;
        break;
    case 3:
        *(float *)((char *)a0 - -276) = a2;
        break;
    }
    if (*t3 != t1) {
        int *t5 = (int *)((char *)a0 + 0x11c);
        *t5 = (int)((float)*(int *)((char *)a0 + 0x134) * setParameterInternal__Q24FMOD9DSPFlangeFif_inl1(a0) / 1000.0f);
        if ((unsigned int)*(const int *)((char *)a0 + 0x11c) < 4) {
            *t5 = 4;
        }
        resetInternal__Q24FMOD9DSPFlangeFv(a0);
    }
    *(float *)((char *)a0 + 0x130) = *(float *)((char *)a0 + 0x114) / (float)*(int *)((char *)a0 + 0x134);
    unlockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*t4);
    return 0;
}

// 0x8062EFA0, size 0xD4, FMOD::DSPFlange::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD9DSPFlangeFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        *a2 = *(float *)((char *)a0 + 0x10c);
        sprintf(a3, "%.1f", 100.0f * *(float *)((char *)a0 + 0x10c));
        break;
    }
    case 1: {
        *a2 = *(float *)((char *)a0 + 0x110);
        sprintf(a3, "%.1f", 100.0f * *(float *)((char *)a0 + 0x110));
        break;
    }
    case 2: {
        *a2 = *(float *)((char *)a0 + 0x108);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x108));
        break;
    }
    case 3: {
        *a2 = *(float *)((char *)a0 + 0x114);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x114));
        break;
    }
    }
    return 0;
}

// 0x8062F080, size 0x10, FMOD::DSPFlange::createCallback
extern "C" int createCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD9DSPFlangeFv(v1);
}

// 0x8062F090, size 0x10, FMOD::DSPFlange::releaseCallback
extern "C" int releaseCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return releaseInternal__Q24FMOD9DSPFlangeFv(v1);
}

// 0x8062F0A0, size 0x10, FMOD::DSPFlange::resetCallback
extern "C" int resetCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetInternal__Q24FMOD9DSPFlangeFv(v1);
}

// 0x8062F0B0, size 0x10, FMOD::DSPFlange::readCallback
extern "C" int readCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD9DSPFlangeFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062F0C0, size 0x10, FMOD::DSPFlange::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD9DSPFlangeFif(v1, (int)a1, a3);
}

// 0x8062F0D0, size 0x10, FMOD::DSPFlange::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD9DSPFlangeFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD9DSPFlangeFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x8062F0E0, size 0xC, TODO: __sinit_\fmod_dsp_flange_cpp
