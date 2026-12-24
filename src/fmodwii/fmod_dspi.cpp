// fmod_dspi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD14LinkedListNodeFv(void *self);
extern "C" int addInputInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnectionb(void *a0, void *a1, bool a2, void *a3, void **a4, bool a5);
extern "C" int disconnectAllInternal__Q24FMOD4DSPIFbbb(void *a0, bool a1, bool a2, bool a3);
extern "C" int disconnectFromInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIPQ24FMOD13DSPConnectionb(void *a0, void *a1, void *a2, bool a3);
extern "C" int doesUnitExist__Q24FMOD4DSPIFPQ24FMOD4DSPIb(void *a0, void *a1, bool a2);
extern "C" int getInput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(void *a0, int a1, void **a2, void **a3, bool a4);
extern "C" int getNumInputs__Q24FMOD4DSPIFPib(void *self, int *a1, bool a2);
extern "C" int getNumOutputs__Q24FMOD4DSPIFPib(void *self, int *a1, bool a2);
extern "C" int getOutput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(void *a0, int a1, void **a2, void **a3, bool a4);
extern "C" int resetVisited__Q24FMOD4DSPIFv(void *a0);
struct VObj_14_2_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); };
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" void *__ct__Q24FMOD20LocalCriticalSectionFP23FMOD_OS_CRITICALSECTIONb(void *, FMOD_OS_CRITICALSECTION *, bool);
extern "C" void *__dt__Q24FMOD20LocalCriticalSectionFv(void *, int);
extern "C" int __vt__Q24FMOD4DSPI[];
extern "C" int __vt__Q24FMOD6Plugin[];
extern "C" int free__Q24FMOD17DSPConnectionPoolFPQ24FMOD13DSPConnectionb(void *, void *, bool);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
#ifdef NON_MATCHING
extern "C" int updateTreeLevel__Q24FMOD4DSPIFi(void *a0, bool a1);
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS48_1ccd { float x0; char p4[44]; } xS48_1ccd;
struct VObj_14_7_008E { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(void *); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int alloc__Q24FMOD17DSPConnectionPoolFPPQ24FMOD13DSPConnectionb(void *, void **, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int reset__Q24FMOD13DSPConnectionFv(void *);
#endif

// 0x8063E330, size 0xC0, FMOD::DSPI::doesUnitExist
#pragma dont_inline on
extern "C" int doesUnitExist__Q24FMOD4DSPIFPQ24FMOD4DSPIb(void *a0, void *a1, bool a2) {
    if (a0 == a1) {
        return 0;
    }
    int tmp2;
    if (getNumInputs__Q24FMOD4DSPIFPib(a0, &tmp2, a2)) {
        return 37;
    }
    for (int v3 = 0; v3 < tmp2; v3++) {
        void *tmp1;
        int t1 = getInput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(a0, v3, &tmp1, 0, a2);
        if (t1) {
            return t1;
        }
        int t2 = *(int *)((char *)tmp1 + 0x68);
        int t3 = doesUnitExist__Q24FMOD4DSPIFPQ24FMOD4DSPIb((void *)t2, a1, a2);
        if (!t3) {
            return t3;
        }
    }
    return 37;
}
#pragma dont_inline reset

#ifdef NON_MATCHING
// 0x8063E3F0, size 0xDC, FMOD::DSPI::alloc. Compiles, but does not match the original code.
extern "C" void alloc__Q24FMOD4DSPIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *a0, void *a1) {
    if (a1) {
        int t1 = *(int *)((char *)a1 + 0x24);
        if (t1 >= 0) {
            int t2 = *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4bc);
            if ((unsigned int)(*(int *)((char *)a1 + 0x74) - 1) > 3) {
                if ((unsigned int)(*(int *)((char *)a1 + 0x74) - 5) > 1) {
                    if (*(int *)((char *)a1 + 0x74)) {
                        if (*(int *)((char *)a1 + 0x74) == 7) {
                            if (!t1) {
                                memcpy(((char *)a0 + 0x4c), a1, 136);
                                *(int *)((char *)a0 + 0xec) = (*(int *)((char *)a0 + 0xec) & -3) & -33;
                            }
                        }
                    } else {
                        if (t1 <= t2) {
                            memcpy(((char *)a0 + 0x4c), a1, 136);
                            *(int *)((char *)a0 + 0xec) = (*(int *)((char *)a0 + 0xec) & -3) & -33;
                        }
                    }
                } else {
                    memcpy(((char *)a0 + 0x4c), a1, 136);
                    *(int *)((char *)a0 + 0xec) = (*(int *)((char *)a0 + 0xec) & -3) & -33;
                }
            } else {
                if (t1) {
                    memcpy(((char *)a0 + 0x4c), a1, 136);
                    *(int *)((char *)a0 + 0xec) = (*(int *)((char *)a0 + 0xec) & -3) & -33;
                }
            }
        }
    }
}
#endif

// 0x8063E4D0, size 0x68, FMOD::DSPI::getInput
extern "C" int getInput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(void *a0, int a1, void **a2, void **a3, bool a4) {
    if (a1 >= *(int *)((char *)a0 + 0x38)) {
        return 37;
    }
    char *t1 = (char *)a0;
    void **t2 = (void **)(t1 + 0x20);
    if (*t2 == (void *)(t1 + 0x20)) {
        return 33;
    }
    void *v1 = *t2;
    for (int i = 0; i < a1; i++) {
        v1 = *(void **)v1;
    }
    v1 = *(void **)((char *)v1 + 0x8);
    if (a2) {
        *a2 = v1;
    }
    if (a3) {
        *a3 = (void *)*(int *)((char *)v1 + 0x68);
    }
    return 0;
}

// 0x8063E540, size 0x68, FMOD::DSPI::getOutput
extern "C" int getOutput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(void *a0, int a1, void **a2, void **a3, bool a4) {
    if (a1 >= *(int *)((char *)a0 + 0x3c)) {
        return 37;
    }
    char *t1 = (char *)a0;
    void **t2 = (void **)(t1 + 0x2c);
    if (*t2 == (void *)(t1 + 0x2c)) {
        return 33;
    }
    void *v1 = *t2;
    for (int i = 0; i < a1; i++) {
        v1 = *(void **)v1;
    }
    v1 = *(void **)((char *)v1 + 0x8);
    if (a2) {
        *a2 = v1;
    }
    if (a3) {
        *a3 = (void *)*(int *)((char *)v1 + 0x6c);
    }
    return 0;
}

// 0x8063E5B0, size 0x8, FMOD::DSPI::execute
extern "C" int execute__Q24FMOD4DSPIFPfPPfPUiiPi16FMOD_SPEAKERMODE(void *self, float *a1, float **a2, unsigned int *a3, int a4, int *a5, int a6) {
    return 33;
}

// 0x8063E5C0, size 0x10, FMOD::DSPI::execute
extern "C" void execute__Q24FMOD4DSPIFPvPPvPUiiPi16FMOD_SPEAKERMODE(void *self, void *a1, void **a2, unsigned int *a3, int a4, int *a5, int a6) {
    ((VObj_14_2_663C *)self)->f2();
}

// 0x8063E5D0, size 0x8C, FMOD::DSPI::resetVisited
extern "C" int resetVisited__Q24FMOD4DSPIFv(void *a0) {
    void *v1 = *(void **)((char *)a0 + 0x20);
    char *t1 = (char *)a0;
    while (v1 != (void *)(t1 + 0x20)) {
        void **t2 = (void **)((char *)v1 + 0x8);
        if (*t2) {
            resetVisited__Q24FMOD4DSPIFv((void *)*(int *)((char *)*t2 + 0x68));
        } else {
            break;
        }
        v1 = *(void **)v1;
    }
    int *t3 = (int *)(t1 + 0xec);
    *t3 &= 0xfffffffe;
    void **t4 = (void **)(t1 + 0xf0);
    if (*(char *)*t4) {
        *t3 |= 8;
        *(unsigned char *)*t4 = 0;
    }
    return 0;
}

// 0x8063E660, size 0x2C, FMOD::DSPI::validate
extern "C" int validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(void *self, void *a1, void **a2) {
    if (!a1) {
        return 37;
    } else {
        if (!self) {
            return 36;
        } else {
            *(void **)a1 = self;
            return 0;
        }
    }
}

// 0x8063E690, size 0xE4, TODO: setPosition__Q24FMOD4DSPIFUib
// 0x8063E780, size 0xFC4, TODO: calculateSpeakerLevels__Q24FMOD4DSPIFffffffff16FMOD_SPEAKERMODEi19FMOD_SPEAKERMAPTYPEPfPi
// 0x8063F750, size 0xB4, FMOD::DSPI::constructor
extern "C" void *__ct__Q24FMOD4DSPIFv(void *self) {
    __ct__Q24FMOD14LinkedListNodeFv(self);
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD6Plugin;
    *(int *)((char *)self + 0x10) = gGlobal__4FMOD;
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD4DSPI;
    __ct__Q24FMOD14LinkedListNodeFv(((char *)self + 0x20));
    __ct__Q24FMOD14LinkedListNodeFv(((char *)self + 0x2c));
    __ct__Q24FMOD14LinkedListNodeFv(((char *)self + 0xa8));
    *(void **)((char *)self + 0xf0) = ((char *)self + 0xf4);
    *(int *)((char *)self + 0xe4) = 0;
    *(int *)((char *)self + 0x40) = 0;
    *(int *)((char *)self + 0xec) = 0;
    *(unsigned char *)((char *)self + 0xf4) = 0;
    *(int *)((char *)self + 0x38) = 0;
    *(int *)((char *)self + 0x3c) = 0;
    *(int *)((char *)self + 0x48) = -1;
    *(float *)((char *)self + 0xd4) = 1.0f;
    *(float *)((char *)self + 0xd8) = 44100.0f;
    *(float *)((char *)self + 0xdc) = 0.0f;
    *(int *)((char *)self + 0xe0) = 128;
    return self;
}

// 0x8063F810, size 0x14, FMOD::LinkedListNode::constructor
extern "C" void *__ct__Q24FMOD14LinkedListNodeFv(void *self) {
    *(void **)self = self;
    *(void **)((char *)self + 0x4) = self;
    *(int *)((char *)self + 0x8) = 0;
    return self;
}

// 0x8063F830, size 0x124, TODO: release__Q24FMOD4DSPIFb
// 0x8063F960, size 0x20, FMOD::DSPI::getSystemObject
extern "C" int getSystemObject__Q24FMOD4DSPIFPPQ24FMOD6System(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0xc);
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x8063F980, size 0x170, FMOD::DSPI::updateTreeLevel. Compiles, but does not match the original code.
extern "C" int updateTreeLevel__Q24FMOD4DSPIFi(void *a0, bool a1) {
    int t1 = a1;
    if ((bool)(bool)((unsigned short)(*(int *)(60U + (char *)a0) > 1) && t1 < *(int *)((char *)a0 + 0x48))) {
        return 0;
    }
    int *t2 = (int *)((char *)a0 + 0x48);
    *t2 = t1;
    int *t3 = (int *)((char *)a0 + 0x40);
    int *t4 = (int *)((char *)a0 + 0xe4);
    if (!*t3 || (unsigned int)*t4 != (unsigned int)(*t3 + 15 & 0xfffffff0)) {
        if (!(t1 <= 0 || *(int *)((char *)&((xE4 *)*(void **)((char *)a0 + 0xc))[t1 - 1] + 0x4e4))) {
            int *t5 = (int *)((char *)*(void *const *)((char *)a0 + 0xc) + 0x4bc);
            int t6 = t1 - 1 << 2;
            void **t7 = (void **)((char *)a0 + 0xc);
            *(int *)((char *)(*(int *)((char *)a0 + 0xc) + (t1 - 1 << 2)) + 0x4e4) = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (*(int *)((char *)*t7 + 0x4cc) * ((int)*t5 < *(int *)((char *)*t7 + 0x4b8) ? *(int *)((char *)*t7 + 0x4b8) : (int)*t5) << 2) + 16, "fmod_dspi.cpp", 2263, 0x200000);
            if (!*(int *)((char *)(*(int *)((char *)a0 + 0xc) + t6) + 0x4e4)) {
                return 42;
            }
        }
    }
    void *v2 = *(void **)((char *)a0 + 0x20);
    while (v2 != (void *)((char *)a0 + 0x20)) {
        updateTreeLevel__Q24FMOD4DSPIFi((void *)*(int *)((char *)*(void **)((char *)v2 + 0x8) + 0x68), *t2 + 1);
        v2 = *(void **)v2;
    }
    if (*t3 == false || (unsigned int)*t4 != (unsigned int)(*t3 + 15 & 0xfffffff0)) {
        *t4 = *(int *)((char *)(*(int *)((char *)a0 + 0xc) + (*t2 << 2)) + 0x4e4) + 15 & 0xfffffff0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8063FAF0, size 0x2AC, FMOD::DSPI::addInputInternal. Compiles, but does not match the original code.
extern "C" int addInputInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnectionb(void *a0, void *a1, bool a2, void *a3, void **a4, bool a5) {
    int tmp2[3];
    void *tmp1 = a3;
    void **t1 = (void **)((char *)a0 + 0xc);
    __ct__Q24FMOD20LocalCriticalSectionFP23FMOD_OS_CRITICALSECTIONb(tmp2, (FMOD_OS_CRITICALSECTION *)*(int *)((char *)*t1 + 0x110c), false);
    int v3 = 0;
    if (!a1) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp2, -1);
        return 37;
    }
    int *t2 = (int *)((char *)a1 + 0x3c);
    if (*(int *)((char *)a0 + 0xc0) == 7 && *t2) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp2, -1);
        return 14;
    }
    if (*(int *)((char *)a1 + 0xc0) == 5) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp2, -1);
        return 14;
    }
    if (a2) {
        if (!doesUnitExist__Q24FMOD4DSPIFPQ24FMOD4DSPIb(a1, a0, a5)) {
            __dt__Q24FMOD20LocalCriticalSectionFv(tmp2, -1);
            return 14;
        }
    }
    if (a5) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)tmp2[0]);
        *(unsigned char *)((char *)tmp2 + 0x4) = 1;
    }
    if (!tmp1) {
        v3 = alloc__Q24FMOD17DSPConnectionPoolFPPQ24FMOD13DSPConnectionb((void *)(*(int *)((char *)a0 + 0xc) + 1764), &tmp1, true);
        if (v3) {
            __dt__Q24FMOD20LocalCriticalSectionFv(tmp2, -true);
            return v3;
        }
        v3 = 1;
    }
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(tmp1, (void *)((char *)a0 + 0x20));
    (*(int *)((char *)a0 + 0x38))++;
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)((char *)tmp1 + 0xc), (void *)((char *)a1 + 0x2c));
    int *t3 = t2;
    (*t3)++;
    *(void **)((char *)tmp1 + 0x68) = a1;
    *(void **)((char *)tmp1 + 0x6c) = a0;
    if (v3) {
        reset__Q24FMOD13DSPConnectionFv(tmp1);
    }
    t2 = (int *)((char *)a0 + 0x48);
    if (*t2 >= 0) {
        updateTreeLevel__Q24FMOD4DSPIFi(a1, *t2 + 1);
    }
    if (!*(int *)((char *)a0 + 0x40)) {
        *(int *)((char *)a0 + 0xe4) = *(int *)((char *)(*(int *)((char *)a0 + 0xc) + (*t2 << 2)) + 0x4e4) + 15 & 0xfffffff0;
    }
    if (*t3 > 1) {
        t2 = (int *)((char *)a1 + 0x40);
        v3 = *t2;
        int v5;
        if (v3 == 0) {
            v5 = *(int *)((char *)*t1 + 0x4bc);
            t3 = (int *)((char *)*t1 + 0x4b8);
            v5 = v5 < *t3 ? *t3 : v5;
            *t2 = v3 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (*(int *)((char *)*t1 + 0x4cc) * v5 << 2) + 15, "fmod_dspi.cpp", 2430, 0);
            if (!v3) {
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp2, -1);
                return 42;
            }
            v5 = v3;
        } else {
            v5 = v3;
        }
        *(int *)((char *)a1 + 0xe4) = v5 + 15 & 0xfffffff0;
    }
    if (a5) {
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)tmp2[0]);
        *(unsigned char *)((char *)tmp2 + 0x4) = 0;
    }
    if (a4) {
        *a4 = tmp1;
    }
    __dt__Q24FMOD20LocalCriticalSectionFv(tmp2, -1);
    return 0;
}
#endif

// 0x8063FDA0, size 0x28, FMOD::DSPI::addInput
extern "C" int addInput__Q24FMOD4DSPIFPQ24FMOD4DSPI(void *self, void *a1) {
    if (*(int *)((char *)self + 0xc)) {
        return addInputInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnectionb(self, a1, true, 0, 0, true);
    } else {
        return 75;
    }
}

// 0x8063FDD0, size 0xC, FMOD::DSPI::addInputQueued
extern "C" int addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection(void *self, void *a1, bool a2, void *a3, void **a4) {
    return addInputInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnectionb(self, a1, a2, 0, a4, true);
}

// 0x8063FDE0, size 0x2E4, FMOD::DSPI::disconnectFromInternal
extern "C" int disconnectFromInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIPQ24FMOD13DSPConnectionb(void *a0, void *a1, void *a2, bool a3) {
    int t5;
    int tmp8[5];
    int tmp7;
    int tmp6;
    void *tmp5;
    void *tmp4;
    void *tmp3;
    void *tmp2;
    void *tmp1;
    __ct__Q24FMOD20LocalCriticalSectionFP23FMOD_OS_CRITICALSECTIONb(tmp8, (FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x110c), false);
    void *v9 = a2;
    if (!a1) {
        tmp6 = tmp7 = 0;
        getNumInputs__Q24FMOD4DSPIFPib(a0, &tmp7, a3);
        for (; tmp7; getNumInputs__Q24FMOD4DSPIFPib(a0, &tmp7, a3)) {
            t5 = getInput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(a0, 0, &tmp4, &tmp5, a3);
            if (t5) {
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp8, -1);
                return t5;
            }
            disconnectFromInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIPQ24FMOD13DSPConnectionb(a0, tmp5, tmp4, a3);
        }
        getNumOutputs__Q24FMOD4DSPIFPib(a0, &tmp6, a3);
        for (; tmp6; getNumOutputs__Q24FMOD4DSPIFPib(a0, &tmp6, a3)) {
            t5 = getOutput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(a0, 0, &tmp2, &tmp3, a3);
            if (t5) {
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp8, -1);
                return t5;
            }
            disconnectFromInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIPQ24FMOD13DSPConnectionb(tmp3, a0, tmp2, a3);
        }
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp8, -1);
        return 0;
    }
    if (a3) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)tmp8[0]);
        *(unsigned char *)((char *)tmp8 + 0x4) = 1;
    }
    if (!v9) {
        for (int v10 = 0; v10 < *(int *)((char *)a0 + 0x38); v10++) {
            t5 = getInput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(a0, v10, &tmp1, 0, a3);
            if (t5) {
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp8, -1);
                return t5;
            }
            if (*(int *)((char *)tmp1 + 0x68) == (unsigned int)a1) {
                v9 = tmp1;
                break;
            }
        }
    }
    if (v9 == 0) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp8, -1);
        return 16;
    } else {
        removeNode__Q24FMOD14LinkedListNodeFv(v9);
        (*(int *)((char *)a0 + 0x38))--;
        int *t1 = (int *)((char *)a0 + 0x40);
        if (*t1 && *(int *)((char *)a0 + 0x3c) <= 1) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD - -4), (void *)*t1, "fmod_dspi.cpp", 2738, 0);
            *t1 = 0;
        }
        removeNode__Q24FMOD14LinkedListNodeFv((void *)((char *)v9 + 0xc));
        (*(int *)((char *)a1 + 0x3c))--;
        resetVisited__Q24FMOD4DSPIFv(a0);
        resetVisited__Q24FMOD4DSPIFv(a1);
        t5 = free__Q24FMOD17DSPConnectionPoolFPQ24FMOD13DSPConnectionb((void *)(*(int *)((char *)a0 + 0xc) + 1764), v9, a3);
        if (t5) {
            __dt__Q24FMOD20LocalCriticalSectionFv(tmp8, -1);
            return t5;
        }
        if (a3) {
            FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)tmp8[0]);
            *(unsigned char *)((char *)tmp8 + 0x4) = 0;
        }
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp8, -1);
        return 0;
    }
}

// 0x806400D0, size 0xC, FMOD::DSPI::disconnectFrom
extern "C" int disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(void *self, void *a1) {
    return disconnectFromInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIPQ24FMOD13DSPConnectionb(self, a1, 0, true);
}

// 0x806400E0, size 0x8, FMOD::DSPI::disconnectAll
extern "C" int disconnectAll__Q24FMOD4DSPIFbb(void *self, bool a1, bool a2) {
    return disconnectAllInternal__Q24FMOD4DSPIFbbb(self, a1, a2, true);
}

// 0x806400F0, size 0x138, FMOD::DSPI::disconnectAllInternal
extern "C" int disconnectAllInternal__Q24FMOD4DSPIFbbb(void *a0, bool a1, bool a2, bool a3) {
    int tmp6;
    int tmp5;
    void *tmp4;
    void *tmp3;
    void *tmp2;
    void *tmp1;
    if (a1) {
        int t1 = getNumInputs__Q24FMOD4DSPIFPib(a0, &tmp6, a3);
        if (t1) {
            return t1;
        }
        for (int v7 = 0; v7 < tmp6; v7++) {
            int t2 = getInput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(a0, 0, &tmp3, &tmp4, a3);
            if (t2) {
                return t2;
            }
            void *t3 = tmp4;
            void *t4 = tmp3;
            int t5 = disconnectFromInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIPQ24FMOD13DSPConnectionb(a0, t3, t4, a3);
            if (t5) {
                return t5;
            }
        }
    }
    if (a2) {
        int t6 = getNumOutputs__Q24FMOD4DSPIFPib(a0, &tmp5, a3);
        if (t6) {
            return t6;
        }
        for (int v8 = 0; v8 < tmp5; v8++) {
            int t7 = getOutput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(a0, 0, &tmp1, &tmp2, a3);
            if (t7) {
                return t7;
            }
            void *t8 = tmp2;
            void *t9 = tmp1;
            int t10 = disconnectFromInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIPQ24FMOD13DSPConnectionb(t8, a0, t9, a3);
            if (t10) {
                return t10;
            }
        }
    }
    return 0;
}

// 0x80640230, size 0x8, FMOD::DSPI::disconnectAllQueued
extern "C" int disconnectAllQueued__Q24FMOD4DSPIFbb(void *self, bool a1, bool a2) {
    return disconnectAllInternal__Q24FMOD4DSPIFbbb(self, a1, a2, true);
}

#ifdef NON_MATCHING
// 0x80640240, size 0x148, FMOD::DSPI::remove. Compiles, but does not match the original code.
extern "C" int remove__Q24FMOD4DSPIFv(void *a0) {
    void *tmp4;
    void *tmp3;
    int tmp2;
    int tmp1;
    int t1 = getNumInputs__Q24FMOD4DSPIFPib(a0, &tmp2, true);
    if (t1) {
        return t1;
    }
    int t2 = getNumOutputs__Q24FMOD4DSPIFPib(a0, &tmp1, true);
    if (t2) {
        return t2;
    }
    if (tmp2 != 1 || tmp1 != 1) {
        *(int *)((char *)a0 + 0xec) &= -33;
        return disconnectFromInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIPQ24FMOD13DSPConnectionb(a0, 0, 0, true);
    }
    *(int *)((char *)a0 + 0xec) &= -3;
    int t3 = getInput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(a0, 0, 0, &tmp3, true);
    if (t3) {
        return t3;
    }
    int t4 = getOutput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(a0, 0, 0, &tmp4, true);
    if (t4) {
        return t4;
    }
    int t5 = disconnectFromInternal__Q24FMOD4DSPIFPQ24FMOD4DSPIPQ24FMOD13DSPConnectionb(a0, 0, 0, true);
    if (t5) {
        return t5;
    }
    void *t6 = tmp4;
    void *t7 = tmp3;
    int t8 = ((VObj_14_7_008E *)t6)->f7(t7);
    if (t8) {
        return t8;
    }
    *(int *)((char *)a0 + 0xec) &= -33;
    return 0;
}
#endif

// 0x80640390, size 0x20, FMOD::DSPI::getNumInputs
extern "C" int getNumInputs__Q24FMOD4DSPIFPib(void *self, int *a1, bool a2) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x38);
        return 0;
    }
}

// 0x806403B0, size 0x20, FMOD::DSPI::getNumOutputs
extern "C" int getNumOutputs__Q24FMOD4DSPIFPib(void *self, int *a1, bool a2) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x3c);
        return 0;
    }
}

// 0x806403D0, size 0x10, FMOD::DSPI::getInput
extern "C" int getInput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb(void *self, int a1, void **a2, bool a3) {
    return getInput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(self, a1, 0, a2, a3);
}

// 0x806403E0, size 0x10, FMOD::DSPI::getOutput
extern "C" int getOutput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb(void *self, int a1, void **a2, bool a3) {
    return getOutput__Q24FMOD4DSPIFiPPQ24FMOD13DSPConnectionPPQ24FMOD4DSPIb(self, a1, 0, a2, a3);
}

// 0x806403F0, size 0x3C, TODO: reset__Q24FMOD4DSPIFv
// 0x80640430, size 0xAC, TODO: setParameter__Q24FMOD4DSPIFif
#ifdef NON_MATCHING
// 0x806404E0, size 0xD8, FMOD::DSPI::getParameter. Compiles, but does not match the original code.
extern "C" int getParameter__Q24FMOD4DSPIFiPfPci(void *a0, int a1, float *a2, char *a3, int a4) {
    if (!*(int *)((char *)a0 + 0x94)) {
        return 76;
    }
    if (a1 < 0 || a1 > *(int *)((char *)a0 + 0x88)) {
        return 37;
    }
    *(void **)((char *)a0 + 0x18) = a0;
    void *v3 = xUpcast<24>(a0);
    float tmp1;
    int tmp2[10];
    int t1 = (*(int (**)(void *, int, float *, int *))((char *)a0 + 0x94))(v3, a1, &tmp1, tmp2);
    if (t1) {
        return t1;
    }
    if (a2) {
        *a2 = tmp1;
    }
    if (a3) {
        int v4 = 16;
        if (a4 <= 16) {
            v4 = a4;
        }
        FMOD_strncpy(a3, tmp2, v4);
    }
    return 0;
}
#endif

// 0x806405C0, size 0x20, FMOD::DSPI::getNumParameters
extern "C" int getNumParameters__Q24FMOD4DSPIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x88);
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x806405E0, size 0x11C, FMOD::DSPI::getParameterInfo. Compiles, but does not match the original code.
extern "C" int getParameterInfo__Q24FMOD4DSPIFiPcPcPciPfPf(void *self, int a1, char *a2, char *a3, char *a4, int a5, float *a6, float *a7) {
    if (a1 < 0 || a1 < *(int *)((char *)self + 0x88) == 0) {
        return 37;
    } else {
        if (a2) {
            FMOD_strcpy(a2, (void *)((int)(*(int *)((char *)self + 0x8c) + a1 * 48) + 12));
        }
        if (a4 && a5) {
            int *t1 = (int *)((char *)(*(int *)((char *)self + 0x8c) + a1 * 48) + 0x2c);
            if (*t1) {
                FMOD_strncpy(a4, (void *)*t1, a5);
            } else {
                *a4 = 0;
            }
        }
        if (a3) {
            FMOD_strcpy(a3, (void *)(a1 * 48 + *(int *)((char *)self + 0x8c) + 28U));
        }
        if (a6) {
            *a6 = (*(xS48_1ccd **)((char *)self + 0x8c))[a1].x0;
        }
        if (a7) {
            *a7 = *(float *)((char *)(*(int *)((char *)self + 0x8c) + a1 * 48) + 0x4);
        }
        return 0;
    }
}
#endif

// 0x80640700, size 0x3C, TODO: showConfigDialog__Q24FMOD4DSPIFPvb
// 0x80640740, size 0x9C, FMOD::DSPI::getInfo
extern "C" int getInfo__Q24FMOD4DSPIFPcPUiPiPiPi(void *self, char *a1, unsigned int *a2, int *a3, int *a4, int *a5) {
    if (a1) {
        FMOD_strncpy(a1, ((char *)self + 0x4c), 32);
    }
    if (a2) {
        *a2 = *(int *)((char *)self + 0x6c);
    }
    if (a3) {
        *a3 = *(int *)((char *)self + 0x70);
    }
    if (a4) {
        *a4 = *(int *)((char *)self + 0x9c);
    }
    if (a5) {
        *a5 = *(int *)((char *)self + 0xa0);
    }
    return 0;
}

// 0x806407E0, size 0x18, FMOD::DSPI::getType
extern "C" int getType__Q24FMOD4DSPIFP13FMOD_DSP_TYPE(void *self, void *a1) {
    if (a1) {
        *(int *)a1 = *(int *)((char *)self + 0xb8);
    }
    return 0;
}

// 0x80640800, size 0x70, FMOD::DSPI::setDefaults
extern "C" int setDefaults__Q24FMOD4DSPIFfffi(void *self, float a1, float a2, float a3, int a4) {
    if (a2 > 1.0f) {
        a2 = 1.0f;
    }
    if (a2 < 0.0f) {
        a2 = 0.0f;
    }
    if (a3 < -1.0f) {
        a3 = -1.0f;
    }
    if (a3 > 1.0f) {
        a3 = 1.0f;
    }
    if (a4 < 0) {
        a4 = 0;
    }
    if (a4 > 256) {
        a4 = 256;
    }
    *(float *)((char *)self + 0xd8) = a1;
    *(float *)((char *)self + 0xd4) = a2;
    *(float *)((char *)self + 0xdc) = a3;
    *(int *)((char *)self + 0xe0) = a4;
    return 0;
}

// 0x80640870, size 0x48, FMOD::DSPI::getDefaults
extern "C" int getDefaults__Q24FMOD4DSPIFPfPfPfPi(void *self, float *a1, float *a2, float *a3, int *a4) {
    if (a1) {
        *a1 = *(float *)((char *)self + 0xd8);
    }
    if (a2) {
        *a2 = *(float *)((char *)self + 0xd4);
    }
    if (a3) {
        *a3 = *(float *)((char *)self + 0xdc);
    }
    if (a4) {
        *a4 = *(int *)((char *)self + 0xe0);
    }
    return 0;
}

// 0x806408C0, size 0xC, FMOD::DSPI::setUserData
extern "C" int setUserData__Q24FMOD4DSPIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0xa4) = a1;
    return 0;
}

// 0x806408D0, size 0xB4, FMOD::DSPI::setFinished
extern "C" int setFinished__Q24FMOD4DSPIFbb(void *self, bool a1, bool a2) {
    if (!a1) {
        *(unsigned char *)*(int *)((char *)self + 0xf0) = 0;
        *(int *)((char *)self + 0xec) = *(int *)((char *)self + 0xec) & -9;
    }
    if (a2) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(int *)((char *)self + 0xc) + 0x110c));
        *(unsigned char *)*(int *)((char *)self + 0xf0) = 0;
        if (a1) {
            *(int *)((char *)self + 0xec) = *(int *)((char *)self + 0xec) | 8;
        } else {
            *(int *)((char *)self + 0xec) = *(int *)((char *)self + 0xec) & -9;
        }
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(int *)((char *)self + 0xc) + 0x110c));
    } else {
        *(unsigned char *)*(int *)((char *)self + 0xf0) = a1;
    }
    return 0;
}

// 0x80640990, size 0xC, FMOD::DSPI::setTargetFrequency
extern "C" int setTargetFrequency__Q24FMOD4DSPIFi(void *self, int a1) {
    *(int *)((char *)self + 0x44) = a1;
    return 0;
}

// 0x806409A0, size 0x20, FMOD::DSPI::getTargetFrequency
extern "C" int getTargetFrequency__Q24FMOD4DSPIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x44);
        return 0;
    }
}
