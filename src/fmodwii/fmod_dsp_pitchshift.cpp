// fmod_dsp_pitchshift.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD13DSPPitchShiftFv(void *a0);
extern "C" int getParameterCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD13DSPPitchShiftFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int releaseCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int releaseInternal__Q24FMOD13DSPPitchShiftFv(void *a0);
extern "C" int resetCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int resetInternal__Q24FMOD13DSPPitchShiftFv(void *a0);
extern "C" int setParameterCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD13DSPPitchShiftFif(void *a0, int a1, float a2);
typedef struct xE4 { char b[4]; } xE4;
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" int dsppitchshift__4FMOD[];
extern "C" int dsppitchshift_param__4FMOD[];
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int readCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATEPfPfUiii(void *, void *, float *, float *, unsigned int, int, int);
extern "C" void smbInit__Q24FMOD16DSPPitchShiftSMBFv(void *);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
extern "C" float cosine__Q24FMOD16DSPPitchShiftSMBFf(void *a0, float a1);
typedef struct xE8 { char b[8]; } xE8;
struct VObj_14_9_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int lockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void smbPitchShift__Q24FMOD16DSPPitchShiftSMBFfiifPfPfii(void *, float, int, int, float, float *, float *, int, int);
extern "C" double sqrt(double);
extern "C" int unlockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *);
extern "C" int vwin1024__4FMOD[];
#endif

// 0x80630570, size 0xD4, FMOD::DSPPitchShift::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD13DSPPitchShiftFv(void) {
    memset(dsppitchshift__4FMOD, 0, 136);
    FMOD_strcpy(dsppitchshift__4FMOD, (void *)"FMOD Pitch Shifter");
    dsppitchshift__4FMOD[8] = 0x10100;
    dsppitchshift__4FMOD[10] = (int)createCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATE;
    dsppitchshift__4FMOD[11] = (int)releaseCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATE;
    dsppitchshift__4FMOD[12] = (int)resetCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATE;
    dsppitchshift__4FMOD[13] = (int)readCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATEPfPfUiii;
    dsppitchshift__4FMOD[15] = 4;
    dsppitchshift__4FMOD[16] = (int)dsppitchshift_param__4FMOD;
    dsppitchshift__4FMOD[17] = (int)setParameterCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATEif;
    dsppitchshift__4FMOD[18] = (int)getParameterCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATEiPfPc;
    dsppitchshift__4FMOD[27] = 11;
    dsppitchshift__4FMOD[29] = 0;
    dsppitchshift__4FMOD[28] = 49448;
    return (int)dsppitchshift__4FMOD;
}

// 0x80630650, size 0xF4, TODO: smbInit__Q24FMOD16DSPPitchShiftSMBFv
// 0x80630750, size 0x12C, FMOD::DSPPitchShift::createInternal
extern "C" int createInternal__Q24FMOD13DSPPitchShiftFv(void *a0) {
    gGlobal__4FMOD = *(int *)((char *)a0 + 0x10);
    int v1 = 0;
    for (; v1 < 8192; v1++) {
        *(float *)((char *)((xE4 *)a0 + v1) + 0x108) = (float)cos((float)v1 * 1.5707964f / 8192.0f);
    }
    *(int *)((char *)a0 + 0xc110) = 4;
    *(int *)((char *)a0 + 0xc118) = 0;
    *(float *)((char *)a0 + 0xc108) = 1.0f;
    for (v1 = 0; v1 < *(const int *)((char *)a0 + 0x88); v1++) {
        unsigned int t2 = ((VObj_14_10_7839 *)a0)->f10(v1, *(const float *)((char *)(*(int *)((char *)a0 + 0x8c) + v1 * 48) + 0x8));
        if (t2) {
            return t2;
        } else {
            continue;
        }
    }
    return 0;
}

// 0x80630880, size 0x64, FMOD::DSPPitchShift::releaseInternal
extern "C" int releaseInternal__Q24FMOD13DSPPitchShiftFv(void *a0) {
    int *t1 = (int *)((char *)a0 + 0xc118);
    if (*t1) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t1, "fmod_dsp_pitchshift.cpp", 233, 0);
        *(int *)((char *)a0 + 49432U) = 0;
    }
    return 0;
}

// 0x806308F0, size 0xE90, TODO: smbPitchShift__Q24FMOD16DSPPitchShiftSMBFfiifPfPfii
#ifdef NON_MATCHING
// 0x80631780, size 0xC4, FMOD::DSPPitchShiftSMB::cosine. Compiles, but does not match the original code.
extern "C" float cosine__Q24FMOD16DSPPitchShiftSMBFf(void *a0, float a1) {
    int t1 = ((((int)(a1 * 32768.0f) >> 31) ^ (int)(a1 * 32768.0f)) - ((int)(a1 * 32768.0f) >> 31)) & 32767;
    int t2 = t1 >> 13;
    if (!t2) {
        return (*(float **)((char *)a0 + 0x14034))[t1];
    }
    switch (t2) {
    case 1:
        return -((*(float **)((char *)a0 + 0x14034))[8191 - (t1 - 8192)]);
    case 2:
        return -((*(float **)((char *)a0 + 0x14034))[t1 - 16384]);
    case 3:
        return (*(float **)((char *)a0 + 0x14034))[8191 - (t1 - 24576)];
    default:
        return 0.0f;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80631850, size 0x290, FMOD::DSPPitchShiftSMB::smbFft. Compiles, but does not match the original code.
extern "C" void smbFft__Q24FMOD16DSPPitchShiftSMBFPfi(void *a0, float *a1, int a2) {
    int v2 = 8;
    for (int v1 = 2; v1 < (*(int *)((char *)a0 + 0x1402c) << 1) - 2; v1 += 2) {
        int v3 = 2;
        int v4 = 0;
        while (v3 < *(int *)((char *)a0 + 0x1402c) << 1) {
            if (v1 & v3) {
                v4++;
            }
            v4 <<= 1;
            v3 <<= 1;
        }
        if (v1 < v4) {
            float t1 = *(float *)((char *)a1 + v2);
            *(float *)((char *)a1 + v2) = a1[v4];
            a1[v4] = t1;
            float t2 = *(float *)((char *)a1 + v2 + 0x4);
            *(float *)((char *)a1 + v2 + 0x4) = (&a1[v4])[1];
            (&a1[v4])[1] = t2;
        }
        v2 += 8;
    }
    int v5 = 2;
    for (int v6 = 0; v6 < *(int *)((char *)a0 + 0x14030); v6++) {
        v5 <<= 1;
        float v7 = 1.0f;
        float v8 = 0.0f;
        float t3 = cosine__Q24FMOD16DSPPitchShiftSMBFf(a0, 0.5f / (float)((v5 >> 1) >> 1));
        float t4 = (float)a2 * cosine__Q24FMOD16DSPPitchShiftSMBFf(a0, 0.5f / (float)((v5 >> 1) >> 1) - 0.25f);
        int i;
        char *v9;
        int v10;
        char *v11;
        char *v12;
        char *v13;
        float v14;
        float v15;
        float v16;
        for (i = 0; i < (int)((unsigned int)((v5 >> 1) + 1) >> 1); i++) {
            v9 = ((char *)&((xE8 *)a1)[i]);
            v10 = i * 2;
            v11 = ((char *)&((xE4 *)v9)[v5 >> 1]);
            v12 = v9 + 4;
            v13 = v11 + 4;
            while (v10 < *(int *)((char *)a0 + 0x1402c) << 1) {
                float t5 = *(float *)v11;
                v10 += v5;
                float t6 = t5 * v7 - *(float *)v13 * v8;
                float t7 = t5 * v8 + *(float *)v13 * v7;
                *(float *)v11 = *(float *)v9 - t6;
                v14 = t7;
                v15 = t6;
                v11 = ((char *)&((xE4 *)v11)[v5]);
                *(float *)v13 = *(float *)v12 - v14;
                v13 = ((char *)&((xE4 *)v13)[v5]);
                *(float *)v9 += v15;
                v9 = ((char *)&((xE4 *)v9)[v5]);
                *(float *)v12 += v14;
                v12 = ((char *)&((xE4 *)v12)[v5]);
            }
            v16 = v7 * t4;
            v7 = v7 * t3 - v8 * t4;
            v8 = v16 + v8 * t3;
        }
    }
}
#endif

// 0x80631AE0, size 0x6C, FMOD::DSPPitchShiftSMB::smbAtan2
extern "C" float smbAtan2__Q24FMOD16DSPPitchShiftSMBFff(float a0, float a1) {
    float v1 = a0 > 0.0f ? 1.0f : -1.0f;
    if (a0 == 0.0f) {
        return 0.0f;
    }
    return a1 == 0.0f ? v1 * 3.1415927f / 2.0f : (float)atan2(a0, a1);
}

// 0x80631B50, size 0x84, FMOD::DSPPitchShift::resetInternal
extern "C" int resetInternal__Q24FMOD13DSPPitchShiftFv(void *a0) {
    int *t2 = (int *)(int *)((char *)a0 + 0xc118);
    int t1;
    if (*t2) {
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc120); v1++) {
            t1 = v1 * 0x1403c;
            smbInit__Q24FMOD16DSPPitchShiftSMBFv((void *)(*t2 + t1));
            *(int *)((char *)*t2 + t1 + (16436 + 0x10000)) = (int)((char *)a0 + 0x108);
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80631BE0, size 0x114, FMOD::DSPPitchShift::readInternal. Compiles, but does not match the original code.
extern "C" void readInternal__Q24FMOD13DSPPitchShiftFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    int v1;
    if (a4 > *(int *)((char *)a0 + 0xc120) || !*(int *)((char *)a0 + 0xc118)) {
        memcpy(a2, a1, a3 * a5 << 2);
        v1 = 0;
        return;
    }
    for (int v2 = 0; v2 < a4; v2++) {
        *(int *)((char *)*(int *)((char *)a0 + 0xc118) + (v2 * 0x1403c + 0x10000 + 16428)) = *(int *)((char *)a0 + 0xc10c);
        *(int *)((char *)*(int *)((char *)a0 + 0xc118) + (v2 * 0x1403c + 0x10000 + 16432)) = *(int *)((char *)a0 + 0xc124);
        smbPitchShift__Q24FMOD16DSPPitchShiftSMBFfiifPfPfii((void *)(*(int *)((char *)a0 + 0xc118) + v2 * 0x1403c), *(float *)((char *)a0 + 0xc108), a3, *(int *)((char *)a0 + 0xc110), (float)*(int *)((char *)a0 + 0xc11c), a1, a2, v2, a4);
    }
    v1 = 0;
}
#endif

#ifdef NON_MATCHING
// 0x80631D00, size 0x628, FMOD::DSPPitchShift::setParameterInternal. Compiles, but does not match the original code.
extern "C" int setParameterInternal__Q24FMOD13DSPPitchShiftFif(void *a0, int a1, float a2) {
    int t1 = *(int *)((char *)((int)a0 + 0x10000) - 0x3ee0);
    int v1 = 0;
    int t2 = *(int *)((char *)((int)a0 + 0x10000) - 0x3ef4);
    float t3 = *(float *)((char *)((int)a0 + 0x10000) - 0x3ef8);
    int t4 = *(int *)((char *)((int)a0 + 0x10000) - 0x3ef0);
    switch (a1) {
    case 0:
        *(float *)((char *)((int)a0 + 0x10000) - 0x3ef8) = a2;
        if (0.0f == (float)(double)a2) {
            *(float *)((char *)((int)a0 + 0x10000) - 0x3ef8) = 1.0f;
        }
        break;
    case 1: {
        if (a2 > 4096.0f) {
            *(int *)((char *)((int)a0 + 0x10000) - 0x3ef4) = 4096;
        } else {
            int v2 = 256;
            while (v2 <= 4096) {
                if (a2 <= (float)v2) {
                    *(int *)((char *)a0 + 0xc10c) = v2;
                    break;
                }
                v2 <<= 1;
            }
        }
        if (t2 != *(int *)((char *)a0 + 0xc10c)) {
            lockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
            v1 = 1;
        }
        break;
    }
    case 2: {
        *(int *)((char *)((int)a0 + 0x10000) - 0x3ef0) = 4;
        if (4 < 0) {
            *(int *)((char *)((int)a0 + 0x10000) - 0x3ef0) = 0;
        }
        if (t4 != *(int *)((char *)a0 + 0xc110)) {
            lockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
            v1 = 1;
        }
        break;
    }
    case 3:
        *(int *)((char *)((int)a0 + 0x10000) - 0x3eec) = (int)a2;
        break;
    }
    void *t5 = *(void **)((char *)a0 + 0xc);
    if (((char *)a0 + 0xc11c)) {
        *(int *)((char *)a0 + 0xc11c) = *(int *)((char *)t5 + 0x4b0);
    }
    if (((char *)a0 + 0xc120)) {
        *(int *)((char *)a0 + 0xc120) = *(int *)((char *)t5 + 0x4bc);
    }
    if (*(int *)((char *)a0 + 0xc114)) {
        *(int *)((char *)a0 + 0xc120) = *(int *)((char *)a0 + 0xc114);
        if (t1 != *(int *)((char *)a0 + 0xc114)) {
            lockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
            v1 = 1;
        }
    }
    if (t2 != *(int *)((char *)a0 + 0xc10c) || t4 != *(int *)((char *)a0 + 0xc110)) {
        int *v3 = 0;
        int v4 = 0;
        int v5 = 0;
        if (!*(int *)((char *)a0 + 0xc118)) {
            return 36;
        }
        switch (*(int *)((char *)a0 + 0xc10c)) {
        case 256: {
            v4 = 513;
            v3 = vwin1024__4FMOD;
            v5 = 0;
            break;
        }
        case 512: {
            v4 = 513;
            v3 = vwin1024__4FMOD;
            v5 = 0;
            break;
        }
        case 1024: {
            v4 = 513;
            v3 = vwin1024__4FMOD;
            v5 = 1;
            break;
        }
        case 2048: {
            v4 = 513;
            v3 = vwin1024__4FMOD;
            v5 = 0;
            break;
        }
        case 4096: {
            v4 = 513;
            v3 = vwin1024__4FMOD;
            v5 = 0;
            break;
        }
        }
        float t6 = (float)((v4 - 1) << 1) / (float)*(int *)((char *)a0 + 0xc10c);
        float t7 = (float)sqrt(0.25f * (float)*(int *)((char *)a0 + 0xc10c) * (float)*(int *)((char *)a0 + 0xc110));
        for (int v6 = 0; v6 < *(int *)((char *)a0 + 0xc10c); v6++) {
            char *v7;
            if (v5) {
                if (v6 >= v4) {
                    *(float *)((char *)a0 + (v6 * 4 + 0x10000 - 32504)) = *(float *)&v3[((v4 - 1) << 1) - v6];
                    v7 = ((char *)a0 + (v6 * 4 + 0x10000 - 32504));
                } else {
                    *(float *)((char *)a0 + (v6 * 4 + 0x10000 - 32504)) = *(float *)&v3[v6];
                    v7 = ((char *)a0 + (v6 * 4 + 0x10000 - 32504));
                }
            } else {
                float v8 = (float)v6 * t6;
                int v9;
                if (v8 > (float)(v4 - 1)) {
                    v9 = -1;
                    v8 = (float)((v4 - 1) << 1) - v8;
                } else {
                    v9 = 1;
                }
                int t8 = *(float *)&v3[(int)v8];
                char *v10;
                if ((float)(int)v8 != v8) {
                    *(float *)((char *)a0 + (v6 * 4 + 0x10000 - 32504)) = t8 + (v8 - (float)(int)v8) * (*(float *)&v3[(int)v8 + v9] - t8);
                    v10 = ((char *)a0 + (v6 * 4 + 0x10000 - 32504));
                } else {
                    *(float *)((char *)a0 + (v6 * 4 + 0x10000 - 32504)) = t8;
                    v10 = ((char *)a0 + (v6 * 4 + 0x10000 - 32504));
                }
                v7 = v10;
            }
            *(float *)v7 = *(float *)v7 / t7;
        }
        for (int v11 = 0; v11 < *(int *)((char *)a0 + 0xc120); v11++) {
            *(int *)((char *)*(int *)((char *)a0 + 0xc118) + (v11 * 0x1403c + 0x10000 + 16416)) = (int)((char *)a0 + 0x8108);
        }
        ((VObj_14_9_663C *)a0)->f9();
    }
    if (*(int *)((char *)a0 + 0xc120) != t1 || !*(int *)((char *)a0 + 0xc118)) {
        if (*(int *)((char *)a0 + 0xc118)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0xc118), "fmod_dsp_pitchshift.cpp", 1642, 0);
        }
        int t9 = *(int *)((char *)a0 + 0xc120) * 0x1403c;
        int t10 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t11 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t10, t9, "fmod_dsp_pitchshift.cpp", 1645, 0, false);
        *(int *)((char *)((int)a0 + 0x10000) - 0x3ee8) = t11;
        if (!t11) {
            if (v1) {
                unlockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
            }
            return 42;
        }
        for (int v12 = 0; v12 < *(int *)((char *)((int)a0 + 0x10000) - 0x3ee0); v12++) {
            smbInit__Q24FMOD16DSPPitchShiftSMBFv((void *)(*(int *)((char *)((int)a0 + 0x10000) - 0x3ee8) + v12 * 0x1403c));
            *(int *)((char *)*(int *)((char *)((int)a0 + 0x10000) - 0x3ee8) + (v12 * 0x1403c + 0x10000 + 16416)) = (int)a0 + 0x10000 - 32504;
            *(int *)((char *)*(int *)((char *)((int)a0 + 0x10000) - 0x3ee8) + (v12 * 0x1403c + 0x10000 + 16436)) = (int)((char *)a0 + 0x108);
        }
    }
    for (int v13 = 0; v13 < *(int *)((char *)a0 + 0xc120); v13++) {
        *(float *)((char *)*(int *)((char *)a0 + 0xc118) + (v13 * 0x1403c + 0x10000 + 16424)) = *(float *)((char *)a0 + 0xc108) / t3;
        if (t3 != *(float *)((char *)a0 + 0xc108)) {
            (*(unsigned char **)((char *)a0 + 0xc118))[v13 * 0x1403c + 0x10000 + 16440] = 1;
        }
    }
    *(int *)((char *)a0 + 0xc124) = 0;
    int v14 = *(int *)((char *)a0 + 0xc10c);
    while (v14 > 1) {
        v14 >>= 1;
        (*(int *)((char *)a0 + 0xc124))++;
    }
    if (v1) {
        unlockDSP__Q24FMOD7SystemIFv((FMOD::SystemI *)*(int *)((char *)a0 + 0xc));
    }
    return 0;
}
#endif

// 0x80632330, size 0x174, FMOD::DSPPitchShift::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD13DSPPitchShiftFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        if (a2) {
            *a2 = *(float *)((char *)a0 + 0xc108);
        }
        if (a3) {
            sprintf(a3, "%.02f", *(float *)((char *)a0 + 0xc108));
        }
        break;
    }
    case 1: {
        if (a2) {
            *a2 = (float)*(int *)((char *)a0 + 0xc10c);
        }
        if (a3) {
            sprintf(a3, "%d", *(int *)((char *)a0 + 0xc10c));
        }
        break;
    }
    case 2: {
        if (a2) {
            *a2 = (float)*(int *)((char *)a0 + 0xc110);
        }
        if (a3) {
            sprintf(a3, "%d", *(int *)((char *)a0 + 0xc110));
        }
        break;
    }
    case 3: {
        if (a2) {
            *a2 = (float)*(int *)((char *)a0 + 0xc114);
        }
        if (a3) {
            sprintf(a3, "%d", *(int *)((char *)a0 + 0xc114));
        }
        break;
    }
    }
    return 0;
}

// 0x806324B0, size 0x10, FMOD::DSPPitchShift::createCallback
extern "C" int createCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD13DSPPitchShiftFv(v1);
}

// 0x806324C0, size 0x10, FMOD::DSPPitchShift::releaseCallback
extern "C" int releaseCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return releaseInternal__Q24FMOD13DSPPitchShiftFv(v1);
}

// 0x806324D0, size 0x10, FMOD::DSPPitchShift::resetCallback
extern "C" int resetCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return resetInternal__Q24FMOD13DSPPitchShiftFv(v1);
}

// 0x806324E0, size 0x10, TODO: readCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATEPfPfUiii
// 0x806324F0, size 0x10, FMOD::DSPPitchShift::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD13DSPPitchShiftFif(v1, (int)a1, a3);
}

// 0x80632500, size 0x10, FMOD::DSPPitchShift::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD13DSPPitchShiftFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD13DSPPitchShiftFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x80632510, size 0xC, TODO: __sinit_\fmod_dsp_pitchshift_cpp
