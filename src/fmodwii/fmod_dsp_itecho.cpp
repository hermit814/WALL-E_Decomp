// fmod_dsp_itecho.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD9DSPITEchoFv(void *self);
extern "C" int getParameterCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int readCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD9DSPITEchoFPfPfUiii(void *self, float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int releaseCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int releaseInternal__Q24FMOD9DSPITEchoFv(void *self);
extern "C" int resetCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int resetInternal__Q24FMOD9DSPITEchoFv(void *self);
extern "C" int setParameterCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
typedef struct xE4 { char b[4]; } xE4;
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dspitecho__4FMOD[];
extern "C" int dspitecho_param__4FMOD[];
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int getParameterInternal__Q24FMOD9DSPITEchoFiPfPc(void *, int, float *, char *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int setParameterInternal__Q24FMOD9DSPITEchoFif(void *, int, float);
#ifdef NON_MATCHING
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// 0x8062E0B0, size 0xD4, FMOD::DSPITEcho::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD9DSPITEchoFv(void) {
    memset(dspitecho__4FMOD, 0, 136);
    FMOD_strcpy(dspitecho__4FMOD, (void *)"FMOD IT Echo");
    dspitecho__4FMOD[8] = 0x10100;
    dspitecho__4FMOD[10] = (int)createCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATE;
    dspitecho__4FMOD[11] = (int)releaseCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATE;
    dspitecho__4FMOD[12] = (int)resetCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATE;
    dspitecho__4FMOD[13] = (int)readCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATEPfPfUiii;
    dspitecho__4FMOD[15] = 5;
    dspitecho__4FMOD[16] = (int)dspitecho_param__4FMOD;
    dspitecho__4FMOD[17] = (int)setParameterCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATEif;
    dspitecho__4FMOD[18] = (int)getParameterCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATEiPfPc;
    dspitecho__4FMOD[27] = 16;
    dspitecho__4FMOD[29] = 0;
    dspitecho__4FMOD[28] = 324;
    return (int)dspitecho__4FMOD;
}

// 0x8062E190, size 0x8C, FMOD::DSPITEcho::createInternal
extern "C" int createInternal__Q24FMOD9DSPITEchoFv(void *self) {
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

// 0x8062E220, size 0x80, FMOD::DSPITEcho::releaseInternal
extern "C" int releaseInternal__Q24FMOD9DSPITEchoFv(void *self) {
    int v1 = 0;
    do {
        if (*(int *)((char *)&((xE4 *)self)[v1] + 0x11c)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)&((xE4 *)self)[v1] + 0x11c), "fmod_dsp_itecho.cpp", 150, 0);
            *(int *)((char *)&((xE4 *)self)[v1] + 0x11c) = 0;
        }
        v1 = v1 + 1;
    } while (v1 < 2);
    return 0;
}

// 0x8062E2A0, size 0x6C, FMOD::DSPITEcho::resetInternal
extern "C" int resetInternal__Q24FMOD9DSPITEchoFv(void *self) {
    int t1 = *(int *)((char *)self + 0x11c);
    *(int *)((char *)self + 0x12c) = 0;
    *(int *)((char *)self + 0x130) = 0;
    if (t1) {
        memset((void *)t1, 0, *(int *)((char *)self + 0x124));
    }
    if (*(int *)((char *)self + 0x120)) {
        memset((void *)*(int *)((char *)self + 0x120), 0, *(int *)((char *)self + 0x128));
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8062E310, size 0x140, FMOD::DSPITEcho::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD9DSPITEchoFPfPfUiii(void *self, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    if (a4 > 2) {
        memcpy(a2, a1, a4 * a3 << 2);
    }
    int v1 = 0;
    while (v1 < a4 && v1 < 2) {
        unsigned int v2 = a3;
        float *v3 = &a2[v1];
        float *v4 = &a1[v1];
        while (v2) {
            int t1 = *(int *)((char *)&((xE4 *)self)[v1] + 0x11c) + (*(int *)((char *)&((xE4 *)self)[v1] + 0x12c) << 2);
            unsigned int v5;
            if (v2 + *(int *)((char *)&((xE4 *)self)[v1] + 0x12c) > *(int *)((char *)&((xE4 *)self)[v1] + 0x134)) {
                v5 = *(int *)((char *)&((xE4 *)self)[v1] + 0x134) - *(int *)((char *)&((xE4 *)self)[v1] + 0x12c);
            } else {
                v5 = v2;
            }
            float *v9;
            float *v10;
            if (v5 > 0) {
                float *v6 = v3;
                float *v7 = v4;
                int v8 = t1;
                for (int i2 = 0; i2 < v5; i2++) {
                    float t3 = *v7;
                    *v6 = t3 * (1.0f - *(float *)((char *)self + 0x108)) + *(float *)v8 * *(float *)((char *)self + 0x108);
                    *(float *)v8 = t3 + *(float *)v8 * *(float *)((char *)self + 0x10c);
                    v6 = &v6[a4];
                    v7 = &v7[a4];
                    v8 += 4;
                }
                v9 = v7;
                v10 = v6;
            } else {
                v9 = v4;
                v10 = v3;
            }
            unsigned int t4 = *(int *)((char *)&((xE4 *)self)[v1] + 0x12c) + v5;
            *(int *)((char *)&((xE4 *)self)[v1] + 0x12c) = t4;
            if (t4 >= *(int *)((char *)&((xE4 *)self)[v1] + 0x134)) {
                *(int *)((char *)&((xE4 *)self)[v1] + 0x12c) = 0;
            }
            v2 -= v5;
            v3 = v10;
            v4 = v9;
        }
        v1++;
    }
    return 0;
}
#endif

// 0x8062E450, size 0x200, TODO: setParameterInternal__Q24FMOD9DSPITEchoFif
// 0x8062E650, size 0x128, TODO: getParameterInternal__Q24FMOD9DSPITEchoFiPfPc
// 0x8062E780, size 0x10, FMOD::DSPITEcho::createCallback
extern "C" int createCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD9DSPITEchoFv(v1);
}

// 0x8062E790, size 0x10, FMOD::DSPITEcho::releaseCallback
extern "C" int releaseCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return releaseInternal__Q24FMOD9DSPITEchoFv(v1);
}

// 0x8062E7A0, size 0x10, FMOD::DSPITEcho::resetCallback
extern "C" int resetCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetInternal__Q24FMOD9DSPITEchoFv(v1);
}

// 0x8062E7B0, size 0x10, FMOD::DSPITEcho::readCallback
extern "C" int readCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD9DSPITEchoFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062E7C0, size 0x10, FMOD::DSPITEcho::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD9DSPITEchoFif(v1, (int)a1, a3);
}

// 0x8062E7D0, size 0x10, FMOD::DSPITEcho::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD9DSPITEchoFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD9DSPITEchoFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x8062E7E0, size 0xC, TODO: __sinit_\fmod_dsp_itecho_cpp
