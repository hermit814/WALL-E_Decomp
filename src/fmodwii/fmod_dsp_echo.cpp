// fmod_dsp_echo.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD7DSPEchoFv(void *self);
extern "C" int getParameterCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD7DSPEchoFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD7DSPEchoFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int releaseCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int releaseInternal__Q24FMOD7DSPEchoFv(void *self);
extern "C" int resetCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int resetInternal__Q24FMOD7DSPEchoFv(void *self);
extern "C" int setParameterCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD7DSPEchoFif(void *a0, int a1, float a2);
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dspecho__4FMOD[];
extern "C" int dspecho_param__4FMOD[];
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int lockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int unlockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
#endif

// 0x8062D840, size 0xD4, FMOD::DSPEcho::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD7DSPEchoFv(void) {
    memset(dspecho__4FMOD, 0, 136);
    FMOD_strcpy(dspecho__4FMOD, (void *)"FMOD Echo");
    dspecho__4FMOD[8] = 0x10100;
    dspecho__4FMOD[10] = (int)createCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATE;
    dspecho__4FMOD[11] = (int)releaseCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATE;
    dspecho__4FMOD[12] = (int)resetCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATE;
    dspecho__4FMOD[13] = (int)readCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATEPfPfUiii;
    dspecho__4FMOD[15] = 5;
    dspecho__4FMOD[16] = (int)dspecho_param__4FMOD;
    dspecho__4FMOD[17] = (int)setParameterCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATEif;
    dspecho__4FMOD[18] = (int)getParameterCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATEiPfPc;
    dspecho__4FMOD[27] = 6;
    dspecho__4FMOD[29] = 0;
    dspecho__4FMOD[28] = 316;
    return (int)dspecho__4FMOD;
}

// 0x8062D920, size 0x90, FMOD::DSPEcho::createInternal
extern "C" int createInternal__Q24FMOD7DSPEchoFv(void *self) {
    gGlobal__4FMOD = *(int *)((char *)self + 0x10);
    *(int *)((char *)self + 0x138) = 0;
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

// 0x8062D9B0, size 0x5C, FMOD::DSPEcho::releaseInternal
extern "C" int releaseInternal__Q24FMOD7DSPEchoFv(void *self) {
    if (*(int *)((char *)self + 0x11c)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x11c), "fmod_dsp_echo.cpp", 148, 0);
        *(int *)((char *)self + 0x11c) = 0;
    }
    return 0;
}

// 0x8062DA10, size 0x44, FMOD::DSPEcho::resetInternal
extern "C" int resetInternal__Q24FMOD7DSPEchoFv(void *self) {
    int t1 = *(int *)((char *)self + 0x11c);
    *(int *)((char *)self + 0x128) = 0;
    if (t1) {
        memset((void *)t1, 0, *(int *)((char *)self + 0x124));
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8062DA60, size 0x2C8, FMOD::DSPEcho::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD7DSPEchoFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    if (a4 <= *(int *)((char *)a0 + 0x138) && !!*(int *)((char *)a0 + 0x11c)) {
        if (a4 == 1) {
            while ((int)a3) {
                unsigned int v1 = a3;
                int v2 = *(int *)((char *)a0 + 0x11c) + (*(int *)((char *)a0 + 0x128) << 2);
                if (*(int *)((char *)a0 + 0x128) + a3 > *(int *)((char *)a0 + 0x12c)) {
                    v1 = *(int *)((char *)a0 + 0x12c) - *(int *)((char *)a0 + 0x128);
                }
                unsigned int i;
                float v3;
                for (i = 0; i < v1; i++) {
                    v3 = *a1;
                    a1++;
                    *a2 = v3 * *(float *)((char *)a0 + 0x110) + *(float *)v2 * *(float *)((char *)a0 + 0x114);
                    a2++;
                    *(float *)v2 = v3 + *(float *)v2 * *(float *)((char *)a0 + 0x10c);
                    v2 += 4;
                }
                int t1 = *(int *)((char *)a0 + 0x128);
                *(int *)((char *)a0 + 0x128) += v1;
                if (*(int *)((char *)a0 + 0x128) >= *(int *)((char *)a0 + 0x12c)) {
                    *(int *)((char *)a0 + 0x128) = 0;
                }
                a3 -= v1;
            }
        } else if (a4 == 2) {
            while ((int)a3) {
                unsigned int v4 = a3;
                int v5 = *(int *)((char *)a0 + 0x11c) + (*(int *)((char *)a0 + 0x128) << 3);
                if (*(int *)((char *)a0 + 0x128) + a3 > *(int *)((char *)a0 + 0x12c)) {
                    v4 = *(int *)((char *)a0 + 0x12c) - *(int *)((char *)a0 + 0x128);
                }
                unsigned int i1;
                float v6;
                float v7;
                float v8;
                for (i1 = 0; i1 < v4; i1++) {
                    v6 = *a1;
                    v7 = *a1 * *(float *)((char *)a0 + 0x110);
                    v8 = a1[1];
                    a1 += 2;
                    *a2 = v7 + *(float *)v5 * *(float *)((char *)a0 + 0x114);
                    a2[1] = v8 * *(float *)((char *)a0 + 0x110) + *(float *)((char *)v5 + 0x4) * *(float *)((char *)a0 + 0x114);
                    a2 += 2;
                    *(float *)v5 = v6 + *(float *)v5 * *(float *)((char *)a0 + 0x10c);
                    *(float *)((char *)v5 + 0x4) = v8 + *(float *)((char *)v5 + 0x4) * *(float *)((char *)a0 + 0x10c);
                    v5 += 8;
                }
                int t2 = *(int *)((char *)a0 + 0x128);
                *(int *)((char *)a0 + 0x128) += v4;
                if (*(int *)((char *)a0 + 0x128) >= *(int *)((char *)a0 + 0x12c)) {
                    *(int *)((char *)a0 + 0x128) = 0;
                }
                a3 -= v4;
            }
        } else {
            while ((int)a3) {
                unsigned int v9 = a3;
                int v10 = *(int *)((char *)a0 + 0x11c) + (*(int *)((char *)a0 + 0x128) * a4 << 2);
                if (*(int *)((char *)a0 + 0x128) + a3 > *(int *)((char *)a0 + 0x12c)) {
                    v9 = *(int *)((char *)a0 + 0x12c) - *(int *)((char *)a0 + 0x128);
                }
                for (unsigned int v11 = 0; v11 < v9; v11++) {
                    int i2;
                    for (i2 = 0; i2 < a4; i2++) {
                        a2[i2] = a1[i2] * *(float *)((char *)a0 + 0x110) + *(float *)((char *)a0 + 0x114) * ((float *)v10)[i2];
                        ((float *)v10)[i2] = a1[i2] + *(float *)((char *)a0 + 0x10c) * ((float *)v10)[i2];
                    }
                    a1 += a4;
                    a2 += a4;
                    v10 += a4 << 2;
                }
                int t3 = *(int *)((char *)a0 + 0x128);
                *(int *)((char *)a0 + 0x128) += v9;
                if (*(int *)((char *)a0 + 0x128) >= *(int *)((char *)a0 + 0x12c)) {
                    *(int *)((char *)a0 + 0x128) = 0;
                }
                a3 -= v9;
            }
        }
        return 0;
    }
    memcpy(a2, a1, a3 * a5 << 2);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8062DD30, size 0x1E8, FMOD::DSPEcho::setParameterInternal. Compiles, but does not match the original code.
extern "C" int setParameterInternal__Q24FMOD7DSPEchoFif(void *a0, int a1, float a2) {
    float t1 = *(float *)((char *)a0 + 0x108);
    int t2 = *(int *)((char *)a0 + 0x138);
    void *t3 = *(void **)((char *)a0 + 0xc);
    if (((char *)a0 + 0x134)) {
        *(int *)((char *)a0 + 0x134) = *(int *)((char *)t3 + 0x4b0);
    }
    if (((char *)a0 + 0x138)) {
        *(int *)((char *)a0 + 0x138) = *(int *)((char *)t3 + 0x4bc);
    }
    lockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
    switch (a1) {
    case 0:
        *(float *)((char *)a0 + 0x108) = a2;
        break;
    case 1:
        *(float *)((char *)a0 + 0x10c) = a2;
        break;
    case 2:
        *(int *)((char *)a0 + 0x118) = (int)a2;
        if (*(int *)((char *)a0 + 0x118)) {
            *(int *)((char *)a0 + 0x138) = *(int *)((char *)a0 + 0x118);
        }
        break;
    case 3:
        *(float *)((char *)a0 + 0x110) = a2;
        break;
    case 4:
        *(float *)((char *)a0 + 0x114) = a2;
        break;
    }
    if ((*(float *)((char *)a0 + 0x108) != t1 || *(int *)((char *)a0 + 0x138) != t2) || !*(int *)((char *)a0 + 0x11c)) {
        *(int *)((char *)a0 + 0x12c) = (int)((float)*(int *)((char *)a0 + 0x134) * *(float *)((char *)a0 + 0x108)) / 1000;
        if (*(int *)((char *)a0 + 0x11c)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x11c), "fmod_dsp_echo.cpp", 420, 0);
        }
        *(int *)((char *)a0 + 0x124) = *(int *)((char *)a0 + 0x12c) * *(int *)((char *)a0 + 0x138) << 2;
        int t4 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t5 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t4, *(int *)((char *)a0 + 0x124), "fmod_dsp_echo.cpp", 427, 0);
        *(int *)((char *)a0 + 0x11c) = t5;
        if (!t5) {
            unlockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
            return 42;
        }
        resetInternal__Q24FMOD7DSPEchoFv(a0);
    }
    unlockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
    return 0;
}
#endif

// 0x8062DF20, size 0x120, FMOD::DSPEcho::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD7DSPEchoFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        *a2 = *(float *)((char *)a0 + 0x108);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x108));
        break;
    }
    case 1: {
        *a2 = *(float *)((char *)a0 + 0x10c);
        sprintf(a3, "%.1f", 100.0f * *(float *)((char *)a0 + 0x10c));
        break;
    }
    case 2: {
        *a2 = (float)*(int *)((char *)a0 + 0x118);
        sprintf(a3, "%d", *(int *)((char *)a0 + 0x118));
        break;
    }
    case 3: {
        *a2 = *(float *)((char *)a0 + 0x110);
        sprintf(a3, "%.1f", 100.0f * *(float *)((char *)a0 + 0x110));
        break;
    }
    case 4: {
        *a2 = *(float *)((char *)a0 + 0x114);
        sprintf(a3, "%.1f", 100.0f * *(float *)((char *)a0 + 0x114));
        break;
    }
    }
    return 0;
}

// 0x8062E040, size 0x10, FMOD::DSPEcho::createCallback
extern "C" int createCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD7DSPEchoFv(v1);
}

// 0x8062E050, size 0x10, FMOD::DSPEcho::releaseCallback
extern "C" int releaseCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return releaseInternal__Q24FMOD7DSPEchoFv(v1);
}

// 0x8062E060, size 0x10, FMOD::DSPEcho::resetCallback
extern "C" int resetCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetInternal__Q24FMOD7DSPEchoFv(v1);
}

// 0x8062E070, size 0x10, FMOD::DSPEcho::readCallback
extern "C" int readCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD7DSPEchoFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062E080, size 0x10, FMOD::DSPEcho::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD7DSPEchoFif(v1, (int)a1, a3);
}

// 0x8062E090, size 0x10, FMOD::DSPEcho::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD7DSPEchoFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD7DSPEchoFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x8062E0A0, size 0xC, TODO: __sinit_\fmod_dsp_echo_cpp
