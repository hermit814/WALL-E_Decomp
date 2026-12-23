// fmod_eventparameteri.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" int checkSustainPoints__Q24FMOD15EventParameterIFffPb(void *a0, float a1, float a2, bool *a3);
extern "C" int init__Q24FMOD15EventParameterIFPQ24FMOD17EventParameterDef(void *a0, void *a1);
extern "C" int init__Q24FMOD17EventParameterDefFPQ24FMOD17EventParameterDef(void *a0, void *a1);
extern "C" int release__Q24FMOD17EventParameterDefFv(void *self);
struct VObj_30_1_789C { char pad[48]; virtual void f0(); virtual int f1(float *, float *); };
struct VObj_30_2_01D2 { char pad[48]; virtual void f0(); virtual void f1(); virtual int f2(float); };
extern "C" int ES_Memory_Alloc__FUiPUiPCci(unsigned int, unsigned int *, const char *, int);
extern "C" int ES_Memory_Calloc__FUiPUiPCci(unsigned int, unsigned int *, const char *, int);
extern "C" void ES_Memory_Free__FPvPUiPCci(void *, unsigned int *, const char *, int);
extern "C" int ES_strdup__FPCcPUi(const char *, unsigned int *);
extern "C" int __vt__Q24FMOD15EventParameterI[];
extern "C" int g_eventsystemi__4FMOD;
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int update__Q24FMOD6EventIFv(void *);
extern "C" int validate__Q24FMOD15EventParameterIFPQ24FMOD14EventParameterPPQ24FMOD15EventParameterI(FMOD::EventParameter *, void **);
#ifdef NON_MATCHING
extern "C" int flagEnvelopesForUpdate__Q24FMOD15EventParameterIFv(void *self);
#endif

// 0x8061CF40, size 0x50, FMOD::EventParameterI::constructor
extern "C" void *__ct__Q24FMOD15EventParameterIFv(void *self) {
    *(void **)self = self;
    *(void **)((char *)self + 0x4) = self;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0x30) = (int)__vt__Q24FMOD15EventParameterI;
    init__Q24FMOD15EventParameterIFPQ24FMOD17EventParameterDef(self, 0);
    return self;
}

// 0x8061CF90, size 0xA0, FMOD::EventParameterI::init
extern "C" int init__Q24FMOD15EventParameterIFPQ24FMOD17EventParameterDef(void *a0, void *a1) {
    *(void **)((char *)a0 + 0xc) = a1;
    *(float *)((char *)a0 + 0x10) = 0.0f;
    *(float *)((char *)a0 + 0x18) = 0.0f;
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x24) = 0;
    *(int *)((char *)a0 + 0x1c) = 0;
    *(int *)((char *)a0 + 0x20) = 0;
    *(float *)((char *)a0 + 0x14) = 0.0f;
    *(int *)((char *)a0 + 0x2c) = 0;
    if (a1) {
        if (*(int *)((char *)a1 + 0x24)) {
            int t1 = *(int *)((char *)a1 + 0x24) << 2;
            int t2 = g_eventsystemi__4FMOD + 180;
            int t3 = ES_Memory_Calloc__FUiPUiPCci(t1, (unsigned int *)t2, "fmod_eventparameteri.cpp", 38);
            *(int *)((char *)a0 + 0x24) = t3;
            if (!t3) {
                return 42;
            }
        } else {
            *(int *)((char *)a0 + 0x24) = 0;
        }
    }
    return 0;
}

// 0x8061D030, size 0xAC, FMOD::EventParameterI::release
extern "C" int release__Q24FMOD15EventParameterIFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0xc);
    if (t1) {
        (*(int *)t1)--;
        if (!*(int *)t1) {
            int t2 = *(int *)((char *)a0 + 0xc);
            int t3 = release__Q24FMOD17EventParameterDefFv((void *)t2);
            if (t3) {
                return t3;
            }
        }
    }
    int t4 = *(int *)((char *)a0 + 0x24);
    if (t4) {
        ES_Memory_Free__FPvPUiPCci((void *)t4, (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventparameteri.cpp", 72);
    }
    if (!*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x1a0)) {
        ES_Memory_Free__FPvPUiPCci(a0, (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventparameteri.cpp", 79);
    }
    return 0;
}

// 0x8061D0E0, size 0xAF0, TODO: update__Q24FMOD15EventParameterIFUi
// 0x8061DBD0, size 0x58, FMOD::EventParameterI::setValueInternal
extern "C" int setValueInternal__Q24FMOD15EventParameterIFf(void *self, float a1) {
    float t1 = (a1 - *(float *)((char *)*(int *)((char *)self + 0xc) + 0xc)) / (*(float *)((char *)*(int *)((char *)self + 0xc) + 0x10) - *(float *)((char *)*(int *)((char *)self + 0xc) + 0xc));
    *(float *)((char *)self + 0x10) = t1;
    float v1;
    if (t1 < 1.0f) {
        v1 = t1;
    } else {
        v1 = 1.0f;
    }
    float t2 = (float)(double)v1;
    *(float *)((char *)self + 0x10) = v1;
    float v2;
    if (t2 > 0.0f) {
        v2 = t2;
    } else {
        v2 = 0.0f;
    }
    *(float *)((char *)self + 0x10) = v2;
    return 0;
}

// 0x8061DC30, size 0x134, FMOD::EventParameterI::checkSustainPoints
extern "C" int checkSustainPoints__Q24FMOD15EventParameterIFPb(void *a0, bool *a1) {
    bool tmp1;
    int v2;
    int *t1 = (int *)((char *)a0 + 0x20);
    if (*t1 & 4) {
        if (*(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x8) >= 0.0f) {
            v2 = checkSustainPoints__Q24FMOD15EventParameterIFffPb(a0, *(float *)((char *)a0 + 0x18), 1.0f, &tmp1);
            if (v2) {
                return v2;
            }
            if (tmp1) {
                *t1 &= -5;
            } else {
                v2 = checkSustainPoints__Q24FMOD15EventParameterIFffPb(a0, 0.0f, *(float *)((char *)a0 + 0x10), &tmp1);
                if (v2) {
                    return v2;
                }
            }
        } else {
            v2 = checkSustainPoints__Q24FMOD15EventParameterIFffPb(a0, *(float *)((char *)a0 + 0x18), 0.0f, &tmp1);
            if (v2) {
                return v2;
            }
            if (tmp1) {
                *t1 &= -5;
            } else {
                v2 = checkSustainPoints__Q24FMOD15EventParameterIFffPb(a0, 1.0f, (float)*(float *)((char *)a0 + 0x10), &tmp1);
                if (v2) {
                    return v2;
                }
            }
        }
        if (a1) {
            *a1 = tmp1;
        }
    } else {
        v2 = checkSustainPoints__Q24FMOD15EventParameterIFffPb(a0, *(float *)((char *)a0 + 0x18), *(float *)((char *)a0 + 0x10), a1);
        if (v2) {
            return v2;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8061DD70, size 0x108, FMOD::EventParameterI::checkSustainPoints. Compiles, but does not match the original code.
extern "C" int checkSustainPoints__Q24FMOD15EventParameterIFffPb(void *a0, float a1, float a2, bool *a3) {
    int v1;
    void *t1;
    int t2;
    int v2;
    int i;
    if (a3) {
        *a3 = false;
    }
    if (a1 < a2) {
        v1 = 0;
        while (v1 < *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x1c)) {
            if ((*(float **)((char *)*(void **)((char *)a0 + 0xc) + 0x18))[v1] >= a1 && (*(float **)((char *)*(void **)((char *)a0 + 0xc) + 0x18))[v1] <= a2) {
                if (!*(int *)((char *)a0 + 0x1c)) {
                    *(float *)((char *)a0 + 0x10) = (*(float **)((char *)*(void **)((char *)a0 + 0xc) + 0x18))[v1];
                    if (!a3) {
                        goto lab21_1;
                    }
                    *a3 = true;
                    goto lab21_1;
                }
                (*(int *)((char *)a0 + 0x1c))--;
            }
            v1++;
        }
        lab21_1:;
    } else {
        t1 = *(void **)((char *)a0 + 0xc);
        t2 = *(int *)((char *)t1 + 0x1c);
        v2 = (t2 - 1) << 2;
        for (i = 0; i < t2 - 1 + 1; i++) {
            if (*(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x18) + v2) <= a1 && *(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x18) + v2) >= a2) {
                if (!*(int *)((char *)a0 + 0x1c)) {
                    *(float *)((char *)a0 + 0x10) = *(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x18) + v2);
                    if (!a3) {
                        break;
                    }
                    *a3 = true;
                    break;
                }
                (*(int *)((char *)a0 + 0x1c))--;
            }
            v2 -= 4;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8061DE80, size 0x80, FMOD::EventParameterI::onInterval. Compiles, but does not match the original code.
extern "C" int onInterval__Q24FMOD15EventParameterIFffPb(void *a0, float a1, float a2, bool *a3) {
    if (!a3 || a2 < 0.0f) {
        return 37;
    }
    *a3 = false;
    float t1 = a1 + a2;
    float t2 = *(float *)((char *)a0 + 0x10);
    if (1.0f == t2) {
        int v1 = 0;
        if (t2 >= a1 && t2 <= t1) {
            v1 = 1;
        }
        *a3 = v1;
    } else {
        int v2 = 0;
        if (t2 >= a1 && t2 < t1) {
            v2 = 1;
        }
        *a3 = v2;
    }
    return 0;
}
#endif

// 0x8061DF00, size 0x9C, FMOD::EventParameterI::passedInterval
extern "C" int passedInterval__Q24FMOD15EventParameterIFffPb(void *self, float a1, float a2, bool *a3) {
    if (!a3 || a2 < 0.0f) {
        return 37;
    }
    *a3 = false;
    float v1;
    float v2;
    if (*(float *)((char *)self + 0x18) < *(float *)((char *)self + 0x10)) {
        v1 = *(float *)((char *)self + 0x18);
        v2 = *(float *)((char *)self + 0x10);
    } else {
        v1 = *(float *)((char *)self + 0x10);
        v2 = *(float *)((char *)self + 0x18);
    }
    if (*(int *)((char *)self + 0x20) & 4) {
        if (a1 <= v1 || a1 + a2 > v2) {
            *a3 = true;
        }
    } else {
        if (a1 + a2 > v1 && a1 <= v2) {
            *a3 = true;
        }
    }
    return 0;
}

// 0x8061DFA0, size 0x58, FMOD::EventParameterI::getInfo
extern "C" int getInfo__Q24FMOD15EventParameterIFPiPPc(void *a0, int *a1, char **a2) {
    int v1;
    int v3;
    void *v2;
    if (a1) {
        v1 = 0;
        void **t1 = (void **)((char *)a0 + 0x28);
        for (v2 = *(void **)((char *)*t1 + 0x150); v2 != (void *)((char *)*t1 + 0x150); v2 = *(void **)v2) {
            if (v2 == a0) {
                v3 = v1;
                goto lab7_1;
            }
            v1++;
        }
        v3 = -1;
    lab7_1:
        ;
        *a1 = v3;
    }
    if (a2) {
        *a2 = (char *)*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8061E000, size 0x140, FMOD::EventParameterI::setValue. Compiles, but does not match the original code.
extern "C" int setValue__Q24FMOD15EventParameterIFf(void *a0, float a1) {
    if (*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x20) & 48) {
        return 0;
    }
    float v1 = (a1 - *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0xc)) / (*(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x10) - *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0xc));
    if (v1 > 1.0f) {
        v1 = 1.0f;
    } else if (v1 < 0.0f) {
        v1 = 0.0f;
    }
    if (*(float *)((char *)a0 + 0x10) != v1) {
        if (0.0f != *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x14) && *(void **)((char *)a0 + 0x28) && *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x130) & 4096) {
            if (*(void **)((char *)a0 + 0x28) && !*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x18)) {
                *(float *)((char *)a0 + 0x10) = v1;
                *(float *)((char *)a0 + 0x18) = (float)(double)v1;
            } else {
                *(float *)((char *)a0 + 0x14) = v1;
                *(int *)((char *)a0 + 0x20) |= 1;
            }
        } else {
            *(float *)((char *)a0 + 0x10) = v1;
            *(float *)((char *)a0 + 0x18) = (float)(double)v1;
        }
        flagEnvelopesForUpdate__Q24FMOD15EventParameterIFv(a0);
        void *t1 = *(void **)((char *)a0 + 0x28);
        if (t1 && *(int *)((char *)t1 + 0x18)) {
            int t2 = update__Q24FMOD6EventIFv(t1);
            if (t2) {
                return t2;
            }
        }
    }
    if (*(void **)((char *)a0 + 0x28) && !(*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x130) & 4096) && *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x18)) {
        *(int *)((char *)a0 + 0x20) |= 2;
    }
    return 0;
}
#endif

// 0x8061E140, size 0x50, FMOD::EventParameterI::getValue
extern "C" int getValue__Q24FMOD15EventParameterIFPf(void *self, float *a1) {
    if (!*(int *)((char *)*(int *)((char *)self + 0x28) + 0x18)) {
        return 36;
    } else {
        if (!a1) {
            return 37;
        } else {
            *a1 = *(float *)((char *)*(int *)((char *)self + 0xc) + 0xc) + *(float *)((char *)self + 0x10) * (*(float *)((char *)*(int *)((char *)self + 0xc) + 0x10) - *(float *)((char *)*(int *)((char *)self + 0xc) + 0xc));
            return 0;
        }
    }
}

// 0x8061E190, size 0x34, FMOD::EventParameterI::setVelocity
extern "C" int setVelocity__Q24FMOD15EventParameterIFf(void *self, float a1) {
    if (!*(int *)((char *)*(int *)((char *)self + 0x28) + 0x18)) {
        return 36;
    } else {
        if (*(float *)((char *)*(int *)((char *)self + 0xc) + 0x8) != a1) {
            *(float *)((char *)*(int *)((char *)self + 0xc) + 0x8) = a1;
        }
        return 0;
    }
}

// 0x8061E1D0, size 0x24, FMOD::EventParameterI::getVelocity
extern "C" int getVelocity__Q24FMOD15EventParameterIFPf(void *self, float *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(float *)((char *)*(int *)((char *)self + 0xc) + 0x8);
        return 0;
    }
}

// 0x8061E200, size 0x44, FMOD::EventParameterI::setSeekSpeed
extern "C" int setSeekSpeed__Q24FMOD15EventParameterIFf(void *a0, float a1) {
    if (!*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x18)) {
        return 36;
    }
    if (*(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x14) != a1) {
        *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x14) = a1;
        int t1 = *(int *)((char *)a0 + 0x28);
        if (t1) {
            return update__Q24FMOD6EventIFv((void *)t1);
        }
    }
    return 0;
}

// 0x8061E250, size 0x24, FMOD::EventParameterI::getSeekSpeed
extern "C" int getSeekSpeed__Q24FMOD15EventParameterIFPf(void *self, float *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(float *)((char *)*(int *)((char *)self + 0xc) + 0x14);
        return 0;
    }
}

// 0x8061E280, size 0xC, FMOD::EventParameterI::setUserData
extern "C" int setUserData__Q24FMOD15EventParameterIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0x2c) = a1;
    return 0;
}

// 0x8061E290, size 0x20, FMOD::EventParameterI::getUserData
extern "C" int getUserData__Q24FMOD15EventParameterIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x2c);
        return 0;
    }
}

// 0x8061E2B0, size 0x2C, FMOD::EventParameterI::keyOff
extern "C" int keyOff__Q24FMOD15EventParameterIFv(void *self) {
    if (!*(int *)((char *)*(int *)((char *)self + 0x28) + 0x18)) {
        return 36;
    } else {
        *(int *)((char *)self + 0x1c) = *(int *)((char *)self + 0x1c) + 1;
        return 0;
    }
}

// 0x8061E2E0, size 0x30, FMOD::EventParameterI::getRange
extern "C" int getRange__Q24FMOD15EventParameterIFPfPf(void *self, float *a1, float *a2) {
    if (a1) {
        *a1 = *(float *)((char *)*(int *)((char *)self + 0xc) + 0xc);
    }
    if (a2) {
        *a2 = *(float *)((char *)*(int *)((char *)self + 0xc) + 0x10);
    }
    return 0;
}

// 0x8061E310, size 0x50, FMOD::EventParameterI::flagEnvelopesForUpdate
extern "C" int flagEnvelopesForUpdate__Q24FMOD15EventParameterIFv(void *self) {
    int v1 = 0;
    while (v1 < *(int *)((char *)*(int *)((char *)self + 0xc) + 0x24)) {
        if (*(int *)((char *)self + 0x24) && *(int *)((char *)*(int *)((char *)self + 0x24) + v1 * 4)) {
            *(unsigned short *)((char *)*(int *)((char *)*(int *)((char *)self + 0x24) + v1 * 4) + 0x1c) = *(unsigned short *)((char *)*(int *)((char *)*(int *)((char *)self + 0x24) + v1 * 4) + 0x1c) | 1;
        }
        v1++;
    }
    return 0;
}

// 0x8061E360, size 0x34, FMOD::EventParameterDef::constructor
extern "C" void *__ct__Q24FMOD17EventParameterDefFv(void *self) {
    init__Q24FMOD17EventParameterDefFPQ24FMOD17EventParameterDef(self, 0);
    return self;
}

// 0x8061E3A0, size 0x144, FMOD::EventParameterDef::init
extern "C" int init__Q24FMOD17EventParameterDefFPQ24FMOD17EventParameterDef(void *a0, void *a1) {
    if (a1) {
        *(int *)a0 = 0;
        int t1 = *(int *)((char *)a1 + 0x4);
        if (t1) {
            int t2 = g_eventsystemi__4FMOD + 180;
            int t3 = ES_strdup__FPCcPUi((const char *)t1, (unsigned int *)t2);
            *(int *)((char *)a0 + 0x4) = t3;
            if (!t3) {
                return 42;
            }
        } else {
            *(int *)((char *)a0 + 0x4) = 0;
        }
        *(float *)((char *)a0 + 0x8) = *(float *)((char *)a1 + 0x8);
        *(float *)((char *)a0 + 0x14) = *(float *)((char *)a1 + 0x14);
        *(float *)((char *)a0 + 0xc) = *(float *)((char *)a1 + 0xc);
        *(float *)((char *)a0 + 0x10) = *(float *)((char *)a1 + 0x10);
        *(int *)((char *)a0 + 0x20) = *(int *)((char *)a1 + 0x20);
        *(int *)((char *)a0 + 0x24) = *(int *)((char *)a1 + 0x24);
        *(int *)((char *)a0 + 0x18) = *(int *)((char *)a1 + 0x18);
        int t4 = *(int *)((char *)a1 + 0x1c);
        *(int *)((char *)a0 + 0x1c) = t4;
        if (t4) {
            int t5 = t4 << 2;
            int t6 = g_eventsystemi__4FMOD + 180;
            int t7 = ES_Memory_Alloc__FUiPUiPCci(t5, (unsigned int *)t6, "fmod_eventparameteri.cpp", 1098);
            *(int *)((char *)a0 + 0x18) = t7;
            if (!t7) {
                return 42;
            }
            memcpy((void *)t7, (const void *)*(int *)((char *)a1 + 0x18), *(int *)((char *)a0 + 0x1c) << 2);
        } else {
            *(int *)((char *)a0 + 0x18) = 0;
        }
    } else {
        *(int *)a0 = 0;
        *(int *)((char *)a0 + 0x4) = 0;
        *(float *)((char *)a0 + 0x8) = 0.0f;
        *(float *)((char *)a0 + 0x14) = 0.0f;
        *(float *)((char *)a0 + 0xc) = 0.0f;
        *(float *)((char *)a0 + 0x10) = 0.0f;
        *(int *)((char *)a0 + 0x20) = 0;
        *(int *)((char *)a0 + 0x24) = 0;
        *(int *)((char *)a0 + 0x1c) = 0;
        *(int *)((char *)a0 + 0x18) = 0;
    }
    return 0;
}

// 0x8061E4F0, size 0x94, FMOD::EventParameterDef::release
extern "C" int release__Q24FMOD17EventParameterDefFv(void *self) {
    if (*(int *)((char *)self + 0x18)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)((char *)self + 0x18), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventparameteri.cpp", 1132);
    }
    if (*(int *)((char *)self + 0x4)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)((char *)self + 0x4), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventparameteri.cpp", 1136);
    }
    ES_Memory_Free__FPvPUiPCci(self, (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventparameteri.cpp", 1139);
    return 0;
}

// 0x8061E590, size 0x64, FMOD::EventParameter::getRange
extern "C" int getRange__Q24FMOD14EventParameterFPfPf(FMOD::EventParameter *a0, float *a1, float *a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD15EventParameterIFPQ24FMOD14EventParameterPPQ24FMOD15EventParameterI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_30_1_789C *)t2)->f1(a1, a2);
}

// 0x8061E600, size 0x54, FMOD::EventParameter::setValue
extern "C" int setValue__Q24FMOD14EventParameterFf(FMOD::EventParameter *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD15EventParameterIFPQ24FMOD14EventParameterPPQ24FMOD15EventParameterI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_30_2_01D2 *)t2)->f2(a1);
}
