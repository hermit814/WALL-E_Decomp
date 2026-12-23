// fmod_sounddef.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int init__Q24FMOD11SoundDefDefFPQ24FMOD13EventProjectI(void *self, void *a1);
extern "C" int init__Q24FMOD8SoundDefFv(void *self);
extern "C" void ES_Memory_Free__FPvPUiPCci(void *, unsigned int *, const char *, int);
extern "C" int g_eventsystemi__4FMOD;
extern "C" int rand(void);
#ifdef NON_MATCHING
extern "C" void release__Q24FMOD16SoundDefWaveformFv(void *self);
extern "C" int shuffle__Q24FMOD8SoundDefFPQ24FMOD10EventSound(void *self, void *a1);
typedef struct xS24_0635 { int x0; char p4[20]; } xS24_0635;
extern "C" int ES_Memory_Calloc__FUiPUiPCci(unsigned int, unsigned int *, const char *, int);
extern "C" void free__Q24FMOD13SimpleMemPoolFPvPCci(void *, void *, const char *, int);
extern "C" double pow(double, double);
#endif

// 0x8061AB80, size 0x24, FMOD::SoundDefWaveform::constructor
extern "C" void *__ct__Q24FMOD16SoundDefWaveformFv(void *self) {
    *(int *)((char *)self + 0x4) = 100;
    *(int *)self = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    return self;
}

// 0x8061ABB0, size 0x28, FMOD::SoundDefWaveform::release
extern "C" void release__Q24FMOD16SoundDefWaveformFv(void *self) {
    if (!*(int *)((char *)self + 0x14)) {
        return;
    }
    ES_Memory_Free__FPvPUiPCci((void *)*(int *)((char *)self + 0x14), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_sounddef.cpp", 54);
}

#ifdef NON_MATCHING
// 0x8061ABE0, size 0x24, FMOD::SoundDefOscillator::constructor. Compiles, but does not match the original code.
extern "C" void __ct__Q24FMOD18SoundDefOscillatorFv(void *a0) {
    *(int *)((char *)a0 + 0x4) = 100;
    *(int *)a0 = 1;
    *(int *)((char *)a0 + 0x8) = -1;
    *(float *)((char *)a0 + 0xc) = 0.0f;
}
#endif

// 0x8061AC10, size 0x14, FMOD::SoundDefNull::constructor
extern "C" void *__ct__Q24FMOD12SoundDefNullFv(void *self) {
    *(int *)((char *)self + 0x4) = 100;
    *(int *)self = 2;
    return self;
}

// 0x8061AC30, size 0x14, FMOD::SoundDefProgrammer::constructor
extern "C" void *__ct__Q24FMOD18SoundDefProgrammerFv(void *self) {
    *(int *)((char *)self + 0x4) = 100;
    *(int *)self = 3;
    return self;
}

// 0x8061AC50, size 0x34, FMOD::SoundDefDef::constructor
extern "C" void *__ct__Q24FMOD11SoundDefDefFv(void *self) {
    init__Q24FMOD11SoundDefDefFPQ24FMOD13EventProjectI(self, 0);
    return self;
}

// 0x8061AC90, size 0x5C, FMOD::SoundDefDef::init
extern "C" int init__Q24FMOD11SoundDefDefFPQ24FMOD13EventProjectI(void *self, void *a1) {
    *(int *)self = 3;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(float *)((char *)self + 0x10) = 1.0f;
    *(float *)((char *)self + 0x14) = 0.0f;
    *(float *)((char *)self + 0x18) = 0.0f;
    *(float *)((char *)self + 0x1c) = 0.0f;
    *(int *)((char *)self + 0x20) = 1;
    *(float *)((char *)self + 0x24) = 0.0f;
    *(float *)((char *)self + 0x28) = 0.0f;
    *(float *)((char *)self + 0x2c) = 0.0f;
    *(float *)((char *)self + 0x30) = 0.0f;
    *(int *)((char *)self + 0x34) = 1;
    *(float *)((char *)self + 0x38) = 0.0f;
    *(void **)((char *)self + 0x3c) = a1;
    return 0;
}

// 0x8061ACF0, size 0x28, FMOD::SoundDefDef::validateSpawntimes
extern "C" void validateSpawntimes__Q24FMOD11SoundDefDefFv(void *self) {
    int t1 = *(int *)((char *)self + 0x8);
    int t2 = *(int *)((char *)self + 0xc) & ~(*(int *)((char *)self + 0xc) >> 31);
    *(int *)((char *)self + 0xc) = t2;
    int v1;
    if (t1 > t2) {
        v1 = t2;
    } else {
        v1 = t1;
    }
    *(int *)((char *)self + 0x8) = v1;
}

// 0x8061AD20, size 0x58, FMOD::SoundDefDef::setSpawnIntensity
extern "C" void setSpawnIntensity__Q24FMOD11SoundDefDefFf(void *self, float a1) {
    if (a1 > 0.0f) {
        *(int *)((char *)self + 0x8) = (int)(500.0f / a1);
        *(int *)((char *)self + 0xc) = (int)(1500.0f / a1);
    } else {
        *(int *)((char *)self + 0x8) = 0;
        *(int *)((char *)self + 0xc) = 0;
    }
}

// 0x8061AD80, size 0x40, FMOD::SoundDef::constructor
extern "C" void *__ct__Q24FMOD8SoundDefFv(void *self) {
    *(void **)self = self;
    *(void **)((char *)self + 0x4) = self;
    *(int *)((char *)self + 0x8) = 0;
    init__Q24FMOD8SoundDefFv(self);
    return self;
}

// 0x8061ADC0, size 0x24, FMOD::SoundDef::init
extern "C" int init__Q24FMOD8SoundDefFv(void *self) {
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = -1;
    *(int *)((char *)self + 0x1c) = 0;
    return 0;
}

#ifdef NON_MATCHING
// 0x8061ADF0, size 0xF4, FMOD::SoundDef::release. Compiles, but does not match the original code.
extern "C" int release__Q24FMOD8SoundDefFb(void *a0, bool a1) {
    void *t1 = *(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x3c);
    void *v1;
    if (t1) {
        v1 = (void *)(*(int *)((char *)t1 + 0x30));
    } else {
        v1 = 0;
    }
    int t2 = *(int *)((char *)a0 + 0x10);
    if (t2) {
        free__Q24FMOD13SimpleMemPoolFPvPCci((void *)v1, (void *)t2, "fmod_sounddef.cpp", 301);
    }
    if (*(int *)((char *)a0 + 0x1c)) {
        for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x14); v2++) {
            int t3 = *(int *)((char *)a0 + 0x1c) + v2 * 24;
            if (!(*(xS24_0635 **)((char *)a0 + 0x1c))[v2].x0) {
                release__Q24FMOD16SoundDefWaveformFv((void *)t3);
            }
        }
        free__Q24FMOD13SimpleMemPoolFPvPCci((void *)v1, (void *)*(int *)((char *)a0 + 0x1c), "fmod_sounddef.cpp", 316);
    }
    if (a1) {
        ES_Memory_Free__FPvPUiPCci(a0, (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_sounddef.cpp", 329);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8061AEF0, size 0x27C, FMOD::SoundDef::getEntry. Compiles, but does not match the original code.
extern "C" void getEntry__Q24FMOD8SoundDefFPQ24FMOD10EventSoundPi(void *a0, void *a1, int *a2) {
    if (a1 && a2 && *(int *)((char *)a0 + 0x14)) {
        int t1 = *(int *)*(void **)((char *)a0 + 0xc);
        if (t1 && t1 != 3) {
            if ((unsigned int)(t1 - 1) <= 1 && *(int *)((char *)a0 + 0x14) > 1) {
                int v3;
                if (*(int *)((char *)a0 + 0x14) > 0) {
                    int v1 = 0;
                    int v2 = 0;
                    for (int i2 = 0; i2 < *(int *)((char *)a0 + 0x14); i2++) {
                        v1 += *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + v2) + 0x4);
                        v2 += 24;
                    }
                    v3 = v1;
                } else {
                    v3 = 0;
                }
                if (v3) {
                    int t3 = *(int *)((char *)a0 + 0x14);
                    int t4 = rand() % v3;
                    if (t3 > 0) {
                        int v4 = 0;
                        int v5 = t4;
                        int v6 = 0;
                        for (int i5 = 0; i5 < t3; i5++) {
                            int t6 = v6 + *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + v4 * 24) + 0x4);
                            if (v5 < t6) {
                                v5 = v4;
                                v6 = t6;
                                break;
                            }
                            v6 = v6;
                            v4++;
                        }
                        int t7 = v5 % t3;
                        int v7;
                        if (*(int *)*(void **)((char *)a0 + 0xc) == 2 && t7 == *(int *)((char *)a0 + 0x18)) {
                            v7 = (t7 + 1) % t3;
                        } else {
                            v7 = t7;
                        }
                        *a2 = v7;
                        *(int *)((char *)a0 + 0x18) = v7;
                        *(int *)((char *)a1 + 0x30) = v7;
                        return;
                    } else {
                        int t8 = t4 % t3;
                        int v8;
                        if (*(int *)*(void **)((char *)a0 + 0xc) == 2 && t8 == *(int *)((char *)a0 + 0x18)) {
                            v8 = (t8 + 1) % t3;
                        } else {
                            v8 = t8;
                        }
                        *a2 = v8;
                        *(int *)((char *)a0 + 0x18) = v8;
                        *(int *)((char *)a1 + 0x30) = v8;
                        return;
                    }
                } else {
                    *a2 = 0;
                    *(int *)((char *)a0 + 0x18) = 0;
                    *(int *)((char *)a1 + 0x30) = 0;
                    return;
                }
            } else {
                if (t1 == 4 && *(int *)((char *)a0 + 0x14) > 1) {
                    int t9 = *(int *)((char *)a1 + 0x38);
                    if (t9 && *(int *)((char *)a1 + 0x40) == *(int *)((char *)a0 + 0x14)) {
                        int t10 = *(int *)((char *)a1 + 0x3c) + 1;
                        *(int *)((char *)a1 + 0x3c) = t10;
                        if (t10 >= *(int *)((char *)a0 + 0x14)) {
                            *(int *)((char *)a1 + 0x3c) = 0;
                            shuffle__Q24FMOD8SoundDefFPQ24FMOD10EventSound(a0, a1);
                        }
                        int t11 = (*(int **)((char *)a1 + 0x38))[*(int *)((char *)a1 + 0x3c)];
                        *(int *)((char *)a1 + 0x34) = t11;
                        *a2 = t11;
                        *(int *)((char *)a0 + 0x18) = t11;
                        *(int *)((char *)a1 + 0x30) = t11;
                    } else {
                        if (t9) {
                            ES_Memory_Free__FPvPUiPCci((void *)t9, (unsigned int *)(g_eventsystemi__4FMOD + 184), "fmod_sounddef.cpp", 402);
                        }
                        *(int *)((char *)a1 + 0x3c) = 0;
                        *(int *)((char *)a1 + 0x40) = *(int *)((char *)a0 + 0x14);
                        int t12 = *(int *)((char *)a0 + 0x14) << 2;
                        int t13 = g_eventsystemi__4FMOD + 184;
                        int t14 = ES_Memory_Calloc__FUiPUiPCci(t12, (unsigned int *)t13, "fmod_sounddef.cpp", 407);
                        *(int *)((char *)a1 + 0x38) = t14;
                        if (t14) {
                            int v9 = 0;
                            while (v9 < *(int *)((char *)a0 + 0x14)) {
                                (*(int **)((char *)a1 + 0x38))[v9] = v9;
                                v9++;
                            }
                            shuffle__Q24FMOD8SoundDefFPQ24FMOD10EventSound(a0, a1);
                            int t15 = *(int *)((char *)a1 + 0x3c) + 1;
                            *(int *)((char *)a1 + 0x3c) = t15;
                            if (t15 >= *(int *)((char *)a0 + 0x14)) {
                                *(int *)((char *)a1 + 0x3c) = 0;
                                shuffle__Q24FMOD8SoundDefFPQ24FMOD10EventSound(a0, a1);
                            }
                            int t16 = (*(int **)((char *)a1 + 0x38))[*(int *)((char *)a1 + 0x3c)];
                            *(int *)((char *)a1 + 0x34) = t16;
                            *a2 = t16;
                            *(int *)((char *)a0 + 0x18) = t16;
                            *(int *)((char *)a1 + 0x30) = t16;
                        }
                    }
                } else {
                    *a2 = 0;
                    *(int *)((char *)a0 + 0x18) = 0;
                    *(int *)((char *)a1 + 0x30) = 0;
                }
                return;
            }
        } else {
            int t17 = *(int *)((char *)a1 + 0x34) + 1;
            int v10;
            if (t17 >= *(int *)((char *)a0 + 0x14)) {
                v10 = 0;
            } else {
                v10 = t17;
            }
            *(int *)((char *)a1 + 0x34) = v10;
            *a2 = v10;
            *(int *)((char *)a0 + 0x18) = v10;
            *(int *)((char *)a1 + 0x30) = v10;
            return;
        }
    } else {
        return;
    }
}
#endif

// 0x8061B170, size 0xEC, FMOD::SoundDef::shuffle
extern "C" int shuffle__Q24FMOD8SoundDefFPQ24FMOD10EventSound(void *self, void *a1) {
    int t1 = *(int *)((char *)*(int *)((char *)a1 + 0x38) + (*(int *)((char *)self + 0x14) - 1) * 4);
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x14)) {
        int t2 = v1 + rand() % (*(int *)((char *)self + 0x14) - v1);
        int t3 = *(int *)((char *)*(int *)((char *)a1 + 0x38) + t2 * 4);
        *(int *)((char *)*(int *)((char *)a1 + 0x38) + t2 * 4) = *(int *)((char *)*(int *)((char *)a1 + 0x38) + v1 * 4);
        *(int *)((char *)*(int *)((char *)a1 + 0x38) + v1 * 4) = t3;
        v1++;
    }
    if (*(int *)*(int *)((char *)a1 + 0x38) == t1) {
        int t4 = rand() % (*(int *)((char *)self + 0x14) - 1) + 1;
        int t5 = *(int *)((char *)*(int *)((char *)a1 + 0x38) + t4 * 4);
        *(int *)((char *)*(int *)((char *)a1 + 0x38) + t4 * 4) = *(int *)*(int *)((char *)a1 + 0x38);
        *(int *)*(int *)((char *)a1 + 0x38) = t5;
    }
    return 0;
}

// 0x8061B260, size 0x17C, FMOD::SoundDef::getVolume
extern "C" float getVolume__Q24FMOD8SoundDefFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0xc);
    int t2 = *(int *)((char *)t1 + 0x20);
    float v1 = *(float *)((char *)t1 + 0x10);
    if (t2 == 1) {
        if (1.0f != *(float *)((char *)t1 + 0x1c)) {
            v1 *= *(float *)((char *)t1 + 0x1c) + (1.0f - *(float *)((char *)t1 + 0x1c)) * ((float)rand() / 32767.0f);
        }
    } else if (!t2) {
        if (1.0f != *(float *)((char *)t1 + 0x14) || 1.0f != *(float *)((char *)t1 + 0x18)) {
            float t3 = *(float *)((char *)t1 + 0x18) - *(float *)((char *)t1 + 0x14);
            if (0.0f == t3) {
                v1 *= *(float *)((char *)t1 + 0x18);
            } else {
                v1 *= *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x14) + (float)(rand() % (int)(10000.0f * t3) + 1) / 10000.0f;
            }
        }
    }
    if (v1 < 0.0f) {
        v1 = 0.0f;
    } else if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x8061B3E0, size 0x1CC, FMOD::SoundDef::getPitch. Compiles, but does not match the original code.
extern "C" void getPitch__Q24FMOD8SoundDefFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0xc);
    int t2 = *(int *)((char *)t1 + 0x34);
    if (t2 == 1) {
        float t3 = 4.0f * *(float *)((char *)t1 + 0x24);
        float v1;
        if (0.0f != *(float *)((char *)t1 + 0x30)) {
            float t4 = t3 + 4.0f * *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x30) * (2.0f * (float)rand() / 32767.0f - 1.0f);
            v1 = t4;
        } else {
            v1 = t3;
        }
        pow(2.0, v1);
    } else {
        if (!t2) {
            float t5 = 4.0f * *(float *)((char *)t1 + 0x24);
            float t6 = (float)pow(2.0, t5);
            float t7 = 4.0f * *(float *)((char *)t1 + 0x28);
            float t8 = (float)pow(2.0, t7);
            float t9 = 4.0f * *(float *)((char *)t1 + 0x2c);
            float t10 = (float)pow(2.0, t9);
            float t11 = t10 - t8;
            int t12 = (int)(10000.0f * t11);
            float v2;
            if (0.0f != t11 && t12) {
                float t13 = t6 * (t8 + (1.0f + (float)(rand() % t12)) / 10000.0f);
                v2 = t13;
            } else {
                float t14 = t6 * t10;
                v2 = t14;
            }
            if (!(v2 < -16.0f)) {
                if (!(v2 > 16.0f)) {
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8061B5B0, size 0x134, FMOD::SoundDef::getOffset. Compiles, but does not match the original code.
extern "C" void getOffset__Q24FMOD8SoundDefFv(void *a0) {
    void *v1;
    if (*(float *)((char *)*(void **)((char *)v1 + 0xc) + 0x38) > 0.0f) {
        rand();
        rand();
        rand();
    }
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)((char *)a0 + 0x8) = 0;
}
#endif
