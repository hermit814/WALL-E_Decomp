// fmod_dsp_filter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int stopBuffering__Q24FMOD9DSPFilterFv(void *self);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int release__Q24FMOD4DSPIFb(void *, bool);
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
struct VObj_14_2_2698 { char pad[20]; virtual void f0(); virtual void f1(); virtual int f2(int, float **, unsigned int *, int, int *, int); };
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int checkUnity__Q24FMOD13DSPConnectionFii(void *, int, int);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int mix__Q24FMOD13DSPConnectionFPfPfiiUi(void *, float *, float *, int, int, unsigned int);
extern "C" void setPan__Q24FMOD13DSPConnectionFfii16FMOD_SPEAKERMODE(void *, float, int, int, int);
extern "C" int setUnity__Q24FMOD13DSPConnectionFv(void *);
#endif

// 0x80636970, size 0x44, FMOD::DSPFilter::release
extern "C" void release__Q24FMOD9DSPFilterFb(void *self, bool a1) {
    stopBuffering__Q24FMOD9DSPFilterFv(self);
    release__Q24FMOD4DSPIFb(self, a1);
}

#ifdef NON_MATCHING
// 0x806369C0, size 0x554, FMOD::DSPFilter::execute. Compiles, but does not match the original code.
extern "C" int execute__Q24FMOD9DSPFilterFPfPPfPUiiPi16FMOD_SPEAKERMODE(void *a0, float *a1, float **a2, unsigned int *a3, int a4, int *a5, int a6) {
    int v1 = 0;
    if (*a3 > *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4cc)) {
        *a3 = *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4cc);
    }
    *a2 = a1;
    *a5 = a4;
    int t1 = *(int *)((char *)a0 + 0xec);
    *(int *)((char *)a0 + 0xec) |= 16;
    if (!(*(int *)((char *)a0 + 0xec) & 1)) {
        unsigned int v2 = *(int *)((char *)a0 + 0xe4);
        if (v2) {
            *(int *)((char *)a0 + 0x104) = a4;
        } else {
            v2 = (unsigned int)a1;
        }
        void *v3 = *(void **)((char *)a0 + 0x20);
        int v4 = 0;
        int v5 = *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x115c);
        int v6 = *(int *)((char *)&((xE4 *)*(void **)((char *)a0 + 0xc))[v5] + 0x4d4);
        if (v3 == (void *)((char *)a0 + 0x20)) {
            memset((void *)v2, 0, *a3 * a4 << 2);
        }
        while (v3 != (void *)((char *)a0 + 0x20)) {
            void *t2 = *(void **)((char *)v3 + 0x8);
            if (*(int *)((char *)*(void **)((char *)t2 + 0x68) + 0xec) & 2 && !(*(int *)((char *)*(void **)((char *)t2 + 0x68) + 0xec) & 264)) {
                *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x115c) = 1 - v5;
                void *t3 = *(void **)((char *)t2 + 0x68);
                int t4 = ((VObj_14_2_2698 *)t3)->f2(v6, a2, a3, a4, a5, a6);
                v1 = t4;
                if (t4) {
                    break;
                }
                if (*(int *)((char *)*(void **)((char *)t2 + 0x68) + 0xec) & 16) {
                    if (!v4) {
                        memset((void *)v2, 0, *a3 * a4 << 2);
                    }
                    *a2 = (float *)v2;
                    v4++;
                    *a5 = a4;
                    *(int *)((char *)*(void **)((char *)t2 + 0x68) + 0xec) |= 1;
                    v3 = *(void **)v3;
                } else {
                    int v7 = 0;
                    *(int *)((char *)a0 + 0xec) &= -17;
                    if (*(int *)((char *)a0 + 0x38) <= 1 && 1.0f == *(float *)((char *)t2 + 0x74)) {
                        if (!*(short *)((char *)t2 + 0x72) && *(int *)((char *)a0 + 0xc0) != 5) {
                            v7 = 1;
                        } else if (!checkUnity__Q24FMOD13DSPConnectionFii(t2, *a5, a4)) {
                            v7 = 1;
                        }
                    }
                    if (*(int *)((char *)a0 + 0x80) && *(int *)((char *)a0 + 0x70) && *(int *)((char *)a0 + 0x70) != *a5) {
                        v7 = 0;
                    }
                    if (v7) {
                        if (*(int *)((char *)a0 + 0x3c) > 1 && *(int *)((char *)a0 + 0xc0) != 7) {
                            if (*a2) {
                                memcpy((void *)*(int *)((char *)a0 + 0xe4), *a2, *a3 * *a5 << 2);
                            } else {
                                memset((void *)*(int *)((char *)a0 + 0xe4), 0, *a3 * *a5 << 2);
                            }
                            *a2 = (float *)*(int *)((char *)a0 + 0xe4);
                            *(int *)((char *)a0 + 0x104) = *a5;
                            *(int *)((char *)a0 + 0xec) &= -17;
                        }
                        *(int *)((char *)*(void **)((char *)t2 + 0x68) + 0xec) |= 1;
                        break;
                    }
                    if (!*(short *)((char *)t2 + 0x72)) {
                        int t5 = *a5;
                        if (a4 == t5 && 1.0f == *(float *)((char *)t2 + 0x74)) {
                            setUnity__Q24FMOD13DSPConnectionFv(t2);
                        } else {
                            setPan__Q24FMOD13DSPConnectionFfii16FMOD_SPEAKERMODE(t2, 0.0f, a4, t5, a6);
                        }
                        *(unsigned short *)((char *)t2 + 0x72) = 1;
                    }
                    if ((unsigned int)*a2 == (unsigned int)v2) {
                        if (v2 == *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4d4)) {
                            v2 = *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4d8);
                        } else {
                            v2 = *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4d4);
                        }
                        int v8 = (1 - v5) << 2;
                        v5 = 1 - v5;
                        v6 = *(int *)((char *)*(void **)((char *)a0 + 0xc) + v8 + 0x4d4);
                    }
                    if (!v4) {
                        memset((void *)v2, 0, *a3 * a4 << 2);
                    }
                    mix__Q24FMOD13DSPConnectionFPfPfiiUi(t2, (float *)v2, *a2, a4, *a5, *a3);
                    *a2 = (float *)v2;
                    v4++;
                    *a5 = a4;
                    *(int *)((char *)*(void **)((char *)t2 + 0x68) + 0xec) |= 1;
                    v3 = *(void **)v3;
                }
            } else {
                if (!v4) {
                    memset((void *)v2, 0, *a3 * a4 << 2);
                }
                *a2 = (float *)v2;
                v4++;
                *a5 = a4;
                int t6 = *(int *)((char *)*(void **)((char *)t2 + 0x68) + 0xec);
                *(int *)((char *)*(void **)((char *)t2 + 0x68) + 0xec) |= 1;
                v3 = *(void **)v3;
            }
        }
        if (*(int *)((char *)a0 + 0x80) && !(*(int *)((char *)a0 + 0xec) & 4)) {
            int t7 = *a5;
            if (*(int *)((char *)a0 + 0x70)) {
                *a5 = *(int *)((char *)a0 + 0x70);
                memset(a1, 0, *a3 * *(int *)((char *)a0 + 0x70) << 2);
            } else if (!*(int *)((char *)a0 + 0x38)) {
                memset(*a2, 0, *a3 * t7 << 2);
            }
            *(void **)((char *)a0 + 0x18) = a0;
            void *v9 = xUpcast<24>(a0);
            (*(void (**)(void *, float *, float *, unsigned int, int, int))((char *)a0 + 0x80))(v9, *a2, a1, *a3, t7, *a5);
            *a2 = a1;
            *(int *)((char *)a0 + 0xec) &= -17;
        }
        int t8 = *(int *)((char *)a0 + 0xf8);
        if (t8) {
            float *v10 = *a2;
            unsigned int v11 = *a3;
            while (v11) {
                unsigned int v12 = v11;
                if (*(int *)((char *)a0 + 0xfc) + v11 > *(int *)((char *)a0 + 0x100)) {
                    v12 = *(int *)((char *)a0 + 0x100) - *(int *)((char *)a0 + 0xfc);
                }
                memcpy((void *)(t8 + (*(int *)((char *)a0 + 0xfc) * *a5 << 2)), v10, v12 * *a5 << 2);
                v11 -= v12;
                int t9 = *(int *)((char *)a0 + 0xfc);
                unsigned int t10 = v12 * *a5;
                *(int *)((char *)a0 + 0xfc) += v12;
                v10 += t10;
                if (*(int *)((char *)a0 + 0xfc) >= *(int *)((char *)a0 + 0x100)) {
                    *(int *)((char *)a0 + 0xfc) = 0;
                }
            }
        }
    } else {
        *a2 = (float *)*(int *)((char *)a0 + 0xe4);
        *a5 = *(int *)((char *)a0 + 0x104);
        *(int *)((char *)a0 + 0xec) &= -17;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x80636F20, size 0xD4, FMOD::DSPFilter::startBuffering. Compiles, but does not match the original code.
extern "C" int startBuffering__Q24FMOD9DSPFilterFUi(void *self, unsigned int a1) {
    if (!!*(int *)((char *)self + 0xf8) && a1 == *(int *)((char *)self + 0x100)) {
        return 0;
    }
    int t1 = *(int *)((char *)*(void **)((char *)self + 0xc) + 0x4bc);
    if (*(int *)((char *)self + 0xf8)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xf8), "fmod_dsp_filter.cpp", 362, 0);
    }
    *(int *)((char *)self + 0x100) = a1;
    int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    unsigned int t3 = a1 * t1 << 2;
    int t4 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t2, t3, "fmod_dsp_filter.cpp", 367, 0);
    *(int *)((char *)self + 0xf8) = t4;
    if (!t4) {
        return 42;
    }
    *(int *)((char *)self + 0xfc) = 0;
    return 0;
}
#endif

// 0x80637000, size 0x38, FMOD::DSPFilter::getHistoryBuffer
extern "C" int getHistoryBuffer__Q24FMOD9DSPFilterFPPfPUiPUi(void *self, float **a1, unsigned int *a2, unsigned int *a3) {
    if (a1) {
        *a1 = (float *)*(int *)((char *)self + 0xf8);
    }
    if (a2) {
        *a2 = *(int *)((char *)self + 0xfc);
    }
    if (a3) {
        *a3 = *(int *)((char *)self + 0x100);
    }
    return 0;
}

// 0x80637040, size 0x5C, FMOD::DSPFilter::stopBuffering
extern "C" int stopBuffering__Q24FMOD9DSPFilterFv(void *self) {
    if (*(int *)((char *)self + 0xf8)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xf8), "fmod_dsp_filter.cpp", 436, 0);
        *(int *)((char *)self + 0xf8) = 0;
    }
    return 0;
}
