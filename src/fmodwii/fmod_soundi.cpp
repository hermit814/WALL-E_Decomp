// fmod_soundi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" int seek__Q24FMOD6SoundIFiUi(void *self, int a1, unsigned int a2);
struct VObj_130_0_005A { char pad[304]; virtual int f0(); };
struct VObj_130_29_10AE { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual int f29(int *); };
struct VObj_130_3_6072 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(unsigned int, unsigned int, int *, int *, int *, int *); };
struct VObj_130_34_E2EA { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual int f34(int); };
struct VObj_130_4_7894 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int, int, int, int); };
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" void addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int gSoundListCrit__Q24FMOD7SystemI;
extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
extern "C" int getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(unsigned int, unsigned int *, int, int);
extern "C" int getNumTags__Q24FMOD8MetadataFPiPi(void *, int *, int *);
extern "C" int getPosition__Q24FMOD5CodecFPUiUi(void *, unsigned int *, unsigned int);
extern "C" int getTag__Q24FMOD8MetadataFPCciP8FMOD_TAG(void *, const char *, int, void *);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int reset__Q24FMOD5CodecFv(void *);
extern "C" int setPosition__Q24FMOD5CodecFiUiUi(void *, int, unsigned int, unsigned int);
#ifdef NON_MATCHING
extern "C" void *__ct__Q24FMOD9SyncPointFv(void *self);
extern "C" int read__Q24FMOD6SoundIFUiUiPUi(void *a0, unsigned int a1, unsigned int a2, unsigned int *a3);
typedef struct xE4 { char b[4]; } xE4;
struct VObj_130_0_E2EA { char pad[304]; virtual int f0(int); };
struct VObj_130_0_321F { char pad[304]; virtual int f0(int *, int); };
struct VObj_130_15_CD07 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(int, void *); };
struct VObj_130_25_005A { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual int f25(); };
struct VObj_130_3_B539 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(unsigned int, int, int *, int *, int *, int *); };
struct VObj_130_30_6945 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual int f30(int, int *); };
struct VObj_130_4_C6DC { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int, int); };
struct VObj_130_4_7491 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int, int, int, int); };
extern "C" int FMOD_OS_Thread_GetCurrentID__FPUi(unsigned int *);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" void *__ct__Q24FMOD20LocalCriticalSectionFP23FMOD_OS_CRITICALSECTIONb(void *, FMOD_OS_CRITICALSECTION *, bool);
extern "C" void *__dt__Q24FMOD20LocalCriticalSectionFv(void *, int);
extern "C" int __vt__Q24FMOD6SoundI[];
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int createSample__Q24FMOD7SystemIFUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample(FMOD::SystemI *, unsigned int, void *, void **);
extern "C" int getAsyncThread__Q24FMOD11AsyncThreadFPQ24FMOD6SoundI(void *, void *);
extern "C" int getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(unsigned int, unsigned int *, int, int);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int read__Q24FMOD5CodecFPvUiPUi(void *, void *, unsigned int, unsigned int *);
extern "C" int updateSubSound__Q24FMOD6SoundIFib(void *, int, bool);
extern "C" int wakeupThread__Q24FMOD6ThreadFb(void *, bool);
#endif

// 0x80682560, size 0x2C, FMOD::SoundI::validate
extern "C" int validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(void *self, void *a1, void **a2) {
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

#ifdef NON_MATCHING
// 0x80682590, size 0x10C, FMOD::SoundI::constructor. Compiles, but does not match the original code.
extern "C" int __ct__Q24FMOD6SoundIFv(void *a0) {
    initNode__Q24FMOD14LinkedListNodeFv(a0);
    *(int *)((char *)a0 + 0x130) = (int)__vt__Q24FMOD6SoundI;
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x114));
    *(int *)((char *)a0 + 0x14) = 0;
    *(int *)((char *)a0 + 0x10) = 0;
    *(int *)((char *)a0 + 0x18) = 0;
    *(int *)((char *)a0 + 0x3c) = 1;
    *(float *)((char *)a0 + 0x60) = 1.0f;
    *(float *)((char *)a0 + 0x64) = 10000.0f;
    *(float *)((char *)a0 + 0x68) = 360.0f;
    *(float *)((char *)a0 + 0x6c) = 360.0f;
    *(float *)((char *)a0 + 0x70) = 1.0f;
    *(float *)((char *)a0 + 0x40) = 1.0f;
    *(float *)((char *)a0 + 0x44) = 44100.0f;
    *(float *)((char *)a0 + 0x48) = 0.0f;
    *(int *)((char *)a0 + 0x4c) = 128;
    *(float *)((char *)a0 + 0x54) = 0.0f;
    *(float *)((char *)a0 + 0x58) = 0.0f;
    *(float *)((char *)a0 + 0x5c) = 0.0f;
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x2c) = 0;
    *(int *)((char *)a0 + 0x30) = -1;
    *(int *)((char *)a0 + 0xec) = 0;
    *(int *)((char *)a0 + 0xf8) = 0;
    *(int *)((char *)a0 + 0x38) = 0;
    *(int *)((char *)a0 + 0x7c) = 0;
    *(int *)((char *)a0 + 0x8c) = 0;
    *(int *)((char *)a0 + 0x94) = 0;
    *(int *)((char *)a0 + 0x84) = 0;
    *(int *)((char *)a0 + 0x88) = 0;
    *(int *)((char *)a0 + 0x108) = 0;
    *(int *)((char *)a0 + 0xfc) = 0;
    *(int *)((char *)a0 + 0x10c) = 0;
    *(void **)((char *)a0 + 0xa0) = a0;
    *(int *)((char *)a0 + 0x74) = 0;
    *(int *)((char *)a0 + 0x78) = 0;
    *(int *)((char *)a0 + 0x100) = 0;
    *(int *)((char *)a0 + 0x104) = 0;
    *(int *)((char *)a0 + 0x124) = 0;
    *(int *)((char *)a0 + 0x128) = 0;
    *(int *)((char *)a0 + 0x12c) = 0;
    *(int *)((char *)a0 + 0x34) = 0;
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x114));
    return (int)a0;
}
#endif

#ifdef NON_MATCHING
// 0x806826A0, size 0x1CC, FMOD::SoundI::loadSubSound. Compiles, but does not match the original code.
extern "C" int loadSubSound__Q24FMOD6SoundIFiUi(void *a0, int a1, unsigned int a2) {
    void *tmp1;
    int tmp2[78];
    tmp1 = 0;
    if (!*(int *)((char *)a0 + 0x84)) {
        return 36;
    }
    if (a1 < 0 || a1 >= *(int *)((char *)a0 + 0x84)) {
        return 37;
    }
    void *v3 = *(void **)((char *)a0 + 0x38);
    if (*(void **)((char *)a0 + 0x38)) {
        v3 = (void *)((char *)*(void **)((char *)a0 + 0x38) + 0x18);
    }
    int t1 = (*(int (**)(void *, int, int *))((char *)*(void **)((char *)a0 + 0x38) + 0x6c))(v3, a1, tmp2);
    if (t1) {
        return t1;
    }
    int t2 = *(int *)((char *)a0 + 0xf4);
    int t3 = createSample__Q24FMOD7SystemIFUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample((FMOD::SystemI *)t2, a2, tmp2, &tmp1);
    if (t3) {
        return t3;
    }
    *(int *)((char *)tmp1 + 0xc) = *(int *)((char *)a0 + 0xc);
    *(int *)((char *)tmp1 + 0x38) = *(int *)((char *)a0 + 0x38);
    void *v4 = *(void **)((char *)a0 + 0x38);
    if (*(int *)((char *)v4 + 0x68)) {
        void *t4 = tmp1;
        int v6;
        if (v4) {
            int v5 = *(int *)((char *)v4 + 0x68);
            v4 = (void *)((char *)v4 + 0x18);
            v6 = v5;
        } else {
            v6 = *(int *)((char *)v4 + 0x68);
        }
        int t5 = ((int (*)(void *, int, void *))v6)(v4, a1, t4);
        if (t5) {
            return t5;
        }
    }
    reset__Q24FMOD5CodecFv((void *)*(int *)((char *)a0 + 0x38));
    int t6 = *(int *)((char *)a0 + 0x38);
    int t7 = setPosition__Q24FMOD5CodecFiUiUi((void *)t6, a1, 0, 2);
    if (t7) {
        return t7;
    }
    if (*(void (**)(void *, int, int, int))((char *)a0 + 0x128)) {
        (*(void (**)(void *, int, int, int))((char *)a0 + 0x128))(a0, a1, 0, 2);
    }
    if (!(a2 & 8192)) {
        void *t8 = tmp1;
        int t9 = *(int *)((char *)t8 + 0x20);
        int t10 = read__Q24FMOD6SoundIFUiUiPUi(t8, 0, t9, 0);
        switch (t10) {
        default:
            return t10;
        }
    }
    void *t11 = tmp1;
    int t12 = ((VObj_130_15_CD07 *)a0)->f15(a1, t11);
    if (t12) {
        return t12;
    }
    *(int *)((char *)tmp1 + 0x1c) = 0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80682870, size 0x568, FMOD::SoundI::read. Compiles, but does not match the original code.
extern "C" int read__Q24FMOD6SoundIFUiUiPUi(void *a0, unsigned int a1, unsigned int a2, unsigned int *a3) {
    int tmp15[77];
    unsigned int tmp14;
    unsigned int tmp13;
    int tmp12;
    int tmp11;
    int tmp10;
    int tmp9;
    int tmp8;
    int tmp7;
    int tmp6;
    int tmp5;
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    *(int *)((char *)a0 + 0x1c) = a1;
    if (*(int *)((char *)a0 + 0x14) & 512) {
        tmp14 = a1;
        tmp13 = a2;
    } else {
        getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a1, &tmp14, *(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0x10));
        getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a2, &tmp13, *(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0x10));
    }
    int v16 = 0;
    if (a3) {
        *a3 = 0;
    }
    void *v17 = *(void **)((char *)a0 + 0x38);
    if (*(void **)((char *)a0 + 0x38)) {
        v17 = (void *)((char *)*(void **)((char *)a0 + 0x38) + 0x18);
    }
    int t1 = *(int *)((char *)*(void **)((char *)a0 + 0x38) + 0x9c);
    int t2 = (*(int (**)(void *, int, int *))((char *)*(void **)((char *)a0 + 0x38) + 0x6c))(v17, t1, tmp15);
    int v18 = t2;
    if (t2) {
        return t2;
    }
    unsigned int v19 = 16384;
    if (*(int *)((char *)a0 + 0x14) & 128) {
        if (*(int *)((char *)*(void **)((char *)a0 + 0x38) + 0xa4)) {
            v19 = v19 / *(int *)((char *)*(void **)((char *)a0 + 0x38) + 0xa4) * *(int *)((char *)*(void **)((char *)a0 + 0x38) + 0xa4);
            if (!v19) {
                v19 = *(int *)((char *)*(void **)((char *)a0 + 0x38) + 0xa4);
            }
        }
    } else if (tmp15[69]) {
        v19 = v19 / tmp15[69] * tmp15[69];
        if (!v19) {
            v19 = tmp15[69];
        }
    }
    if (*(unsigned char *)((char *)*(void **)((char *)a0 + 0x38) + 0xd8) && *(int *)((char *)a0 + 0xa4)) {
        unsigned int t3 = a1 / *(int *)((char *)a0 + 0xa4);
        for (int v20 = 0; v20 < *(int *)((char *)a0 + 0xa4); v20++) {
            getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(t3, &tmp14, *(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0x10));
            int v21 = *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v20] + 0xa8) + 0x24);
            tmp13 = v21;
            unsigned int v22 = v21;
            while (v22) {
                if (v22 > v19) {
                    v21 = v19;
                } else {
                    v21 = v22;
                }
                void *t4 = *(void **)((char *)&((xE4 *)a0)[v20] + 0xa8);
                unsigned int t5 = tmp14;
                int v23 = 0;
                int t6 = ((VObj_130_3_B539 *)t4)->f3(t5, v21, &tmp12, &tmp11, &tmp10, &tmp9);
                v18 = t6;
                if (t6) {
                    return t6;
                }
                int t7 = tmp10;
                if (!t7 && !tmp9) {
                    ((VObj_130_4_C6DC *)*(void **)((char *)&((xE4 *)a0)[v20] + 0xa8))->f4(tmp12, tmp11);
                    return 19;
                }
                if (tmp12 && t7) {
                    tmp8 = 0;
                    int t8 = ((VObj_130_25_005A *)a0)->f25();
                    v18 = t8;
                    switch (t8) {
                    default:
                        ((VObj_130_4_7491 *)*(void **)((char *)&((xE4 *)a0)[v20] + 0xa8))->f4(tmp12, tmp11, tmp10, tmp9);
                        return v18;
                    }
                    v23 = tmp8;
                }
                if (tmp11 && tmp9) {
                    tmp7 = 0;
                    int t9 = ((VObj_130_25_005A *)a0)->f25();
                    v18 = t9;
                    switch (t9) {
                    default:
                        ((VObj_130_4_7491 *)*(void **)((char *)&((xE4 *)a0)[v20] + 0xa8))->f4(tmp12, tmp11, tmp10, tmp9);
                        return v18;
                    }
                    v23 += tmp7;
                }
                if (v18 == 22) {
                    tmp13 = v23;
                }
                void *t10 = *(void **)((char *)&((xE4 *)a0)[v20] + 0xa8);
                int t11 = tmp12;
                int t12 = tmp11;
                int t13 = tmp10;
                int t14 = tmp9;
                int t15 = ((VObj_130_4_7894 *)t10)->f4(t11, t12, t13, t14);
                if (t15) {
                    return t15;
                }
                v16 += v23;
                v21 = tmp13 - v23;
                tmp13 = v21;
                tmp14 += v23;
                v22 = v21;
            }
        }
    } else {
        unsigned int v24 = tmp13;
        unsigned int v25 = v24;
        while (v25) {
            if (v25 > v19) {
                v24 = v19;
            } else {
                v24 = v25;
            }
            unsigned int t16 = tmp14;
            int v26 = 0;
            int t17 = ((VObj_130_3_6072 *)a0)->f3(t16, v24, &tmp6, &tmp5, &tmp4, &tmp3);
            v18 = t17;
            if (t17) {
                return t17;
            }
            int t18 = tmp4;
            if (!t18 && !tmp3) {
                ((VObj_130_4_C6DC *)a0)->f4(tmp6, tmp5);
                return 19;
            }
            if (tmp6 && t18) {
                tmp2 = 0;
                int t19 = ((VObj_130_25_005A *)a0)->f25();
                v18 = t19;
                switch (t19) {
                default:
                    ((VObj_130_4_7491 *)a0)->f4(tmp6, tmp5, tmp4, tmp3);
                    return v18;
                }
                v26 = tmp2;
            }
            if (tmp5 && tmp3) {
                tmp1 = 0;
                int t20 = ((VObj_130_25_005A *)a0)->f25();
                v18 = t20;
                switch (t20) {
                default:
                    ((VObj_130_4_7491 *)a0)->f4(tmp6, tmp5, tmp4, tmp3);
                    return v18;
                }
                v26 += tmp1;
            }
            if (v18 == 22) {
                tmp13 = v26;
            }
            int t21 = tmp6;
            int t22 = tmp5;
            int t23 = tmp4;
            int t24 = tmp3;
            int t25 = ((VObj_130_4_7894 *)a0)->f4(t21, t22, t23, t24);
            if (t25) {
                return t25;
            }
            v16 += v26;
            v24 = tmp13 - v26;
            tmp13 = v24;
            tmp14 += v26;
            v25 = v24;
        }
    }
    if (a3) {
        getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(v16, a3, *(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0x10));
    }
    return v18;
}
#endif

// 0x80682DE0, size 0xA4, FMOD::SoundI::seek
extern "C" int seek__Q24FMOD6SoundIFiUi(void *self, int a1, unsigned int a2) {
    unsigned int tmp1;
    void *t1 = *(void **)((char *)self + 0x38);
    if (!*(int *)((char *)t1 + 0xd4)) {
        return 20;
    }
    int t2 = setPosition__Q24FMOD5CodecFiUiUi(t1, a1, a2, 2);
    tmp1 = a2;
    getPosition__Q24FMOD5CodecFPUiUi((void *)*(int *)((char *)self + 0x38), &tmp1, 2);
    int t3 = *(int *)((char *)self + 0x128);
    *(int *)((char *)self + 0x1c) = tmp1;
    if (t3) {
        ((void (*)(void *, int, unsigned int, int))t3)(self, a1, tmp1, 2);
    }
    return t2;
}

// 0x80682E90, size 0x15C, FMOD::SoundI::clear
extern "C" int clear__Q24FMOD6SoundIFUiUi(void *a0, unsigned int a1, unsigned int a2) {
    unsigned int tmp6;
    unsigned int tmp5;
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    int v7;
    if (!(int)a2) {
        return 0;
    }
    getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a1, &tmp6, *(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0x10));
    getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a2, &tmp5, *(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0x10));
    unsigned int v8 = tmp5;
    unsigned int v9 = v8;
    while (v9) {
        unsigned int v10 = 16384;
        if (v9 <= 16384) {
            v10 = v9;
        }
        unsigned int t1 = tmp6;
        int v11 = 0;
        v7 = ((VObj_130_3_6072 *)a0)->f3(t1, v10, &tmp4, &tmp3, &tmp2, &tmp1);
        if (v7) {
            return v7;
        }
        if (tmp4 && tmp2) {
            memset((void *)tmp4, 0, tmp2);
            v11 = tmp2;
        }
        if (tmp3 && tmp1) {
            memset((void *)tmp3, 0, tmp1);
            v11 += tmp1;
        }
        int t2 = tmp4;
        int t3 = tmp3;
        int t4 = tmp2;
        int t5 = tmp1;
        v7 = ((VObj_130_4_7894 *)a0)->f4(t2, t3, t4, t5);
        if (v7) {
            return v7;
        }
        v8 = tmp5 - v11;
        tmp5 = v8;
        tmp6 += v11;
        v9 = v8;
    }
    return 0;
}

// 0x80682FF0, size 0x674, TODO: release__Q24FMOD6SoundIFb
// 0x80683670, size 0x20, FMOD::SoundI::getSystemObject
extern "C" int getSystemObject__Q24FMOD6SoundIFPPQ24FMOD6System(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0xf4);
        return 0;
    }
}

// 0x80683690, size 0x8, FMOD::SoundI::lock
extern "C" int lock__Q24FMOD6SoundIFUiUiPPvPPvPUiPUi(void *self, unsigned int a1, unsigned int a2, void **a3, void **a4, unsigned int *a5, unsigned int *a6) {
    return 2;
}

// 0x806836A0, size 0x8, FMOD::SoundI::unlock
extern "C" int unlock__Q24FMOD6SoundIFPvPvUiUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int a4) {
    return 2;
}

// 0x806836B0, size 0x70, FMOD::SoundI::setDefaults
extern "C" int setDefaults__Q24FMOD6SoundIFfffi(void *self, float a1, float a2, float a3, int a4) {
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
    *(float *)((char *)self + 0x44) = a1;
    *(float *)((char *)self + 0x40) = a2;
    *(float *)((char *)self + 0x48) = a3;
    *(int *)((char *)self + 0x4c) = a4;
    return 0;
}

// 0x80683720, size 0x48, FMOD::SoundI::getDefaults
extern "C" int getDefaults__Q24FMOD6SoundIFPfPfPfPi(void *self, float *a1, float *a2, float *a3, int *a4) {
    if (a1) {
        *a1 = *(float *)((char *)self + 0x44);
    }
    if (a2) {
        *a2 = *(float *)((char *)self + 0x40);
    }
    if (a3) {
        *a3 = *(float *)((char *)self + 0x48);
    }
    if (a4) {
        *a4 = *(int *)((char *)self + 0x4c);
    }
    return 0;
}

// 0x80683770, size 0x44, FMOD::SoundI::setVariations
extern "C" int setVariations__Q24FMOD6SoundIFfff(void *self, float a1, float a2, float a3) {
    if (a1 >= 0.0f) {
        *(float *)((char *)self + 0x54) = a1;
    }
    if (a2 >= 0.0f) {
        *(float *)((char *)self + 0x58) = a2;
    }
    if (a3 >= 0.0f) {
        *(float *)((char *)self + 0x5c) = a3;
    }
    return 0;
}

// 0x806837C0, size 0x38, FMOD::SoundI::getVariations
extern "C" int getVariations__Q24FMOD6SoundIFPfPfPf(void *self, float *a1, float *a2, float *a3) {
    if (a1) {
        *a1 = *(float *)((char *)self + 0x54);
    }
    if (a2) {
        *a2 = *(float *)((char *)self + 0x58);
    }
    if (a3) {
        *a3 = *(float *)((char *)self + 0x5c);
    }
    return 0;
}

// 0x80683800, size 0x34, FMOD::SoundI::set3DMinMaxDistance
extern "C" int set3DMinMaxDistance__Q24FMOD6SoundIFff(void *self, float a1, float a2) {
    if (a1 < 0.0f || a2 < 0.0f || a2 < a1) {
        return 37;
    }
    *(float *)((char *)self + 0x60) = a1;
    *(float *)((char *)self + 0x64) = a2;
    return 0;
}

// 0x80683840, size 0x28, FMOD::SoundI::get3DMinMaxDistance
extern "C" int get3DMinMaxDistance__Q24FMOD6SoundIFPfPf(void *self, float *a1, float *a2) {
    if (a1) {
        *a1 = *(float *)((char *)self + 0x60);
    }
    if (a2) {
        *a2 = *(float *)((char *)self + 0x64);
    }
    return 0;
}

// 0x80683870, size 0x74, FMOD::SoundI::set3DConeSettings
extern "C" int set3DConeSettings__Q24FMOD6SoundIFfff(void *self, float a1, float a2, float a3) {
    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    if (a2 < 0.0f) {
        a2 = 0.0f;
    }
    if (a1 > 360.0f) {
        a1 = 360.0f;
    }
    if (a2 > 360.0f) {
        a2 = 360.0f;
    }
    if (a3 < 0.0f) {
        a3 = 0.0f;
    }
    if (a3 > 1.0f) {
        a3 = 1.0f;
    }
    *(float *)((char *)self + 0x68) = a1;
    *(float *)((char *)self + 0x6c) = a2;
    *(float *)((char *)self + 0x70) = a3;
    return 0;
}

// 0x806838F0, size 0x38, FMOD::SoundI::get3DConeSettings
extern "C" int get3DConeSettings__Q24FMOD6SoundIFPfPfPf(void *self, float *a1, float *a2, float *a3) {
    if (a1) {
        *a1 = *(float *)((char *)self + 0x68);
    }
    if (a2) {
        *a2 = *(float *)((char *)self + 0x6c);
    }
    if (a3) {
        *a3 = *(float *)((char *)self + 0x70);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80683930, size 0x88, FMOD::SoundI::set3DCustomRolloff. Compiles, but does not match the original code.
extern "C" int set3DCustomRolloff__Q24FMOD6SoundIFP11FMOD_VECTORi(void *a0, FMOD_VECTOR *a1, int a2) {
    if (a2 < 0) {
        return 37;
    }
    void *v2;
    if (a1 && a2 > 1) {
        void *v1 = a0;
        int i;
        for (i = 0; i < a2 - 1; i++) {
            if (*(float *)((char *)a1 + (i * 12 + 12)) <= *(float *)((char *)a1 + (i * 12 + 12) - 0xc)) {
                return 37;
            }
            if (*(float *)((char *)a1 + (i * 12 + 12) + 0x4) < 0.0f || *(float *)((char *)a1 + (i * 12 + 12) + 0x4) > 1.0f) {
                return 37;
            }
        }
        v2 = v1;
    } else {
        v2 = a0;
    }
    *(FMOD_VECTOR **)((char *)v2 + 0x74) = a1;
    *(int *)((char *)v2 + 0x78) = a2;
    return 0;
}
#endif

// 0x806839C0, size 0x28, FMOD::SoundI::get3DCustomRolloff
extern "C" int get3DCustomRolloff__Q24FMOD6SoundIFPP11FMOD_VECTORPi(void *self, FMOD_VECTOR **a1, int *a2) {
    if (a1) {
        *a1 = (FMOD_VECTOR *)*(int *)((char *)self + 0x74);
    }
    if (a2) {
        *a2 = *(int *)((char *)self + 0x78);
    }
    return 0;
}

// 0x806839F0, size 0x274, FMOD::SoundI::setSubSound
extern "C" int setSubSound__Q24FMOD6SoundIFiPQ24FMOD6SoundI(void *a0, int a1, void *a2) {
    if (a1 < 0 || a1 >= *(int *)((char *)a0 + 0x84)) {
        return 37;
    }
    if (a2 && !!*(int *)((char *)a2 + 0x8c)) {
        return 71;
    }
    int v1 = 0;
    if (((VObj_130_0_005A *)a0)->f0()) {
        void *v2 = a0;
        if (*(void **)((char *)a0 + 0x80)) {
            v2 = *(void **)((char *)a0 + 0x80);
        } else if (*(void **)((char *)a0 + 0x7c)) {
            v2 = (void *)*(int *)((char *)*(void **)((char *)a0 + 0x7c) + *(int *)((char *)a0 + 0x90) * 4);
        }
        if (v2 && *(int *)((char *)v2 + 0x34) & 4 && !(*(int *)((char *)v2 + 0x34) & 8)) {
            v1 = 1;
        }
    }
    if (v1) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*(int *)((char *)a0 + 0xf4) + 0x10000) - 0x7760));
    }
    int t1 = *(int *)((char *)*(void **)((char *)a0 + 0x7c) + a1 * 4);
    if (a2) {
        if (!((VObj_130_0_005A *)a2)->f0()) {
            int v3 = 0;
            while (v3 < *(int *)((char *)a2 + 0xa4)) {
                *(int *)((char *)*(void **)((char *)a2 + v3 * 4 + 0xa8) + 0x38) = *(int *)((char *)a0 + 0x38);
                if (t1) {
                    *(int *)((char *)*(void **)((char *)a2 + v3 * 4 + 0xa8) + 0xa0) = *(int *)((char *)t1 + 0xa0);
                }
                v3++;
            }
        }
        *(int *)((char *)a2 + 0x90) = a1;
        *(void **)((char *)a2 + 0x8c) = a0;
    }
    *(int *)((char *)*(int *)((char *)a0 + 0x7c) + a1 * 4) = (int)a2;
    if (t1) {
        *(int *)((char *)t1 + 0x8c) = 0;
        if (!a2) {
            (*(int *)((char *)a0 + 0x88))--;
        }
    } else if (a2) {
        (*(int *)((char *)a0 + 0x88))++;
    }
    if (*(int *)((char *)a0 + 0x98)) {
        *(int *)((char *)a0 + 0x20) = 0;
        int v4 = 0;
        while (v4 < *(int *)((char *)a0 + 0x98)) {
            if (*(int *)((char *)*(void **)((char *)a0 + 0x7c) + *(int *)((char *)*(int *)((char *)a0 + 0x94) + v4 * 4) * 4)) {
                *(int *)((char *)a0 + 0x20) += *(int *)((char *)*(int *)((char *)*(void **)((char *)a0 + 0x7c) + *(int *)((char *)*(int *)((char *)a0 + 0x94) + v4 * 4) * 4) + 0x20);
            }
            v4++;
        }
    }
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x2c) = *(int *)((char *)a0 + 0x20);
    if (((VObj_130_0_005A *)a0)->f0()) {
        if (a2) {
            *(int *)((char *)a0 + 0x34) |= 16;
        }
        if (v1) {
            FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*(int *)((char *)a0 + 0xf4) + 0x10000) - 0x7760));
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80683C70, size 0x204, FMOD::SoundI::getSubSound. Compiles, but does not match the original code.
extern "C" int getSubSound__Q24FMOD6SoundIFiPPQ24FMOD6SoundI(void *a0, int a1, void **a2) {
    if (!a2) {
        return 37;
    }
    *a2 = 0;
    if (a1 < 0) {
        return 37;
    }
    if (a1 >= *(int *)((char *)a0 + 0x84)) {
        return 37;
    }
    *a2 = (void *)(*(int **)((char *)a0 + 0x7c))[a1];
    int t1 = (*(int **)((char *)a0 + 0x7c))[a1];
    if (t1 && *(int *)((char *)a0 + 0x14) & 0x10000) {
        if (((VObj_130_0_005A *)t1)->f0() && *(int *)((char *)(*(int **)((char *)a0 + 0x7c))[a1] + 0x10c) == 5) {
            return 54;
        }
    }
    if ((*(int **)((char *)a0 + 0x7c))[a1] && *(int *)((char *)(*(int **)((char *)a0 + 0x7c))[a1] + 0x80)) {
        updateSubSound__Q24FMOD6SoundIFib((void *)(*(int **)((char *)a0 + 0x7c))[a1], a1, false);
    }
    int t2 = (*(int **)((char *)a0 + 0x7c))[a1];
    if (t2 && *(int *)((char *)a0 + 0x14) & 0x10000) {
        if (((VObj_130_0_005A *)t2)->f0()) {
            void *t3 = *a2;
            void *v1 = *(void **)((char *)t3 + 0x8c);
            if (a1 == *(int *)((char *)v1 + 0x90)) {
                v1 = (void *)*(int *)((char *)v1 + 0x154);
                if ((unsigned int)*(int *)((char *)t3 + 0x1c) != (unsigned int)((char *)v1 + *(int *)((char *)*(void **)((char *)t3 + 0x144) + 0x20))) {
                    if ((unsigned int)*(int *)((char *)t3 + 0x20) < *(int *)((char *)*(void **)((char *)t3 + 0x144) + 0x20) && (unsigned int)*(int *)((char *)t3 + 0x1c) == (unsigned int)((char *)v1 + *(int *)((char *)t3 + 0x20))) {
                        if (!(*(int *)((char *)t3 + 0x34) & 16)) {
                            return 0;
                        }
                    }
                } else if (!(*(int *)((char *)t3 + 0x34) & 16)) {
                    return 0;
                }
            }
            *(int *)((char *)t3 + 0x10c) = 5;
            *(int *)((char *)a0 + 0x10c) = 5;
            int t4 = getAsyncThread__Q24FMOD11AsyncThreadFPQ24FMOD6SoundI(t3, v1);
            if (t4) {
                return t4;
            }
            *(void **)((char *)*(void **)((char *)t3 + 0x108) + 0x10c) = t3;
            FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(void **)((char *)*(void **)((char *)t3 + 0x108) + 0x100) + 0x140));
            addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)((char *)*(void **)((char *)t3 + 0x108) + 0x104), (void *)(*(int *)((char *)*(void **)((char *)t3 + 0x108) + 0x100) + 308));
            FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(void **)((char *)*(void **)((char *)t3 + 0x108) + 0x100) + 0x140));
            wakeupThread__Q24FMOD6ThreadFb((void *)(*(int *)((char *)*(void **)((char *)t3 + 0x108) + 0x100) + 12), false);
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80683E80, size 0x344, FMOD::SoundI::setSubSoundSentence. Compiles, but does not match the original code.
extern "C" int setSubSoundSentence__Q24FMOD6SoundIFPii(void *a0, int *a1, int a2) {
    int tmp1[76];
    if (!*(int *)((char *)a0 + 0x84)) {
        return 37;
    }
    if (a1 && !a2) {
        return 37;
    }
    if (!((VObj_130_0_321F *)a0)->f0(a1, a2)) {
        return 25;
    }
    if (a1) {
        for (int v2 = 0; v2 < a2; v2++) {
            int t1 = a1[v2];
            if ((t1 < 0 || t1 >= *(int *)((char *)a0 + 0x84)) || !(*(int **)((char *)a0 + 0x7c))[t1]) {
                return 37;
            }
            int t2 = ((VObj_130_0_E2EA *)a0)->f0(t1);
            int t3 = (*(int **)((char *)a0 + 0x7c))[a1[v2]];
            if ((unsigned int)((VObj_130_0_005A *)t3)->f0() != (unsigned int)t2) {
                return 25;
            }
            if (((VObj_130_0_005A *)a0)->f0()) {
                if (*(int *)((char *)a0 + 0x10) != *(int *)((char *)(*(int **)((char *)a0 + 0x7c))[a1[v2]] + 0x10)) {
                    return 25;
                }
                if (*(int *)((char *)a0 + 0x3c) != *(int *)((char *)(*(int **)((char *)a0 + 0x7c))[a1[v2]] + 0x3c)) {
                    return 25;
                }
            }
        }
    }
    if (*(int *)((char *)a0 + 0x94)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x94), "fmod_soundi.cpp", 1640, 0);
    }
    *(int *)((char *)a0 + 0x98) = a2;
    if (a2) {
        int t4 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t5 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t4, a2 << 2, "fmod_soundi.cpp", 1647, 0);
        *(int *)((char *)a0 + 0x94) = t5;
        if (!t5) {
            return 42;
        }
        *(int *)((char *)a0 + 0x20) = 0;
        for (int v3 = 0; v3 < *(int *)((char *)a0 + 0x98); v3++) {
            int v4;
            if (a1) {
                v4 = v3 << 2;
                *(int *)((char *)*(void **)((char *)a0 + 0x94) + v4) = *(int *)((char *)a1 + v4);
            } else {
                v4 = v3 << 2;
                *(int *)((char *)*(void **)((char *)a0 + 0x94) + v4) = v3;
            }
            int t6 = (*(int **)((char *)a0 + 0x7c))[*(int *)((char *)*(void **)((char *)a0 + 0x94) + v4)];
            if (t6) {
                if (*(int *)((char *)a0 + 0x80)) {
                    void *v5 = *(void **)((char *)a0 + 0x38);
                    if (*(void **)((char *)a0 + 0x38)) {
                        v5 = (void *)((char *)*(void **)((char *)a0 + 0x38) + 0x18);
                    }
                    (*(void (**)(void *))((char *)*(void **)((char *)a0 + 0x38) + 0x6c))(v5);
                    *(int *)((char *)a0 + 0x20) += tmp1[68];
                } else {
                    *(int *)((char *)a0 + 0x20) += *(int *)((char *)t6 + 0x20);
                }
            }
        }
    }
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x2c) = *(int *)((char *)a0 + 0x20);
    *(int *)((char *)a0 + 0x9c) = 0;
    if (((VObj_130_0_005A *)a0)->f0() && (*(int **)((char *)a0 + 0x7c))[(*(int **)((char *)a0 + 0x94))[*(int *)((char *)a0 + 0x9c)]]) {
        *(int *)((char *)*(void **)((char *)a0 + 0x144) + 0x38) = *(int *)((char *)(*(int **)((char *)a0 + 0x7c))[(*(int **)((char *)a0 + 0x94))[*(int *)((char *)a0 + 0x9c)]] + 0x38);
        void *t7 = *(void **)((char *)a0 + 0x144);
        *(int *)((char *)a0 + 0x34) |= 16;
        if ((unsigned int)*(int *)((char *)a0 + 0x38) != (unsigned int)*(int *)((char *)t7 + 0x38)) {
            seek__Q24FMOD6SoundIFiUi(t7, -1, 0);
        } else {
            seek__Q24FMOD6SoundIFiUi(t7, *(int *)((char *)a0 + 0x90), 0);
        }
    }
    return 0;
}
#endif

// 0x806841D0, size 0x64, FMOD::SoundI::getName
extern "C" int getName__Q24FMOD6SoundIFPci(void *a0, char *a1, int a2) {
    if (!a1) {
        return 37;
    }
    if (a2 > 256) {
        a2 = 256;
    }
    if (*(int *)((char *)a0 + 0x18)) {
        FMOD_strncpy(a1, (void *)*(int *)((char *)a0 + 0x18), a2);
    } else {
        FMOD_strncpy(a1, (void *)"(null)", a2);
    }
    return 0;
}

// 0x80684240, size 0x24C, TODO: getLength__Q24FMOD6SoundIFPUiUi
// 0x80684490, size 0x64, FMOD::SoundI::getFormat
extern "C" int getFormat__Q24FMOD6SoundIFP15FMOD_SOUND_TYPEP17FMOD_SOUND_FORMATPiPi(void *self, void *a1, void *a2, int *a3, int *a4) {
    if (a1) {
        *(int *)a1 = *(int *)((char *)self + 0xc);
    }
    if (a2) {
        *(int *)a2 = *(int *)((char *)self + 0x10);
    }
    if (a3) {
        *a3 = *(int *)((char *)self + 0x3c);
    }
    if (a4) {
        getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(*(int *)((char *)self + 0x10), a4);
    }
    return 0;
}

// 0x80684500, size 0x20, FMOD::SoundI::getNumSubSounds
extern "C" int getNumSubSounds__Q24FMOD6SoundIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x84);
        return 0;
    }
}

// 0x80684520, size 0x5C, FMOD::SoundI::getNumTags
extern "C" int getNumTags__Q24FMOD6SoundIFPiPi(void *self, int *a1, int *a2) {
    if (!a1 && !a2) {
        return 37;
    } else {
        if (a1) {
            *a1 = 0;
        }
        if (a2) {
            *a2 = 0;
        }
        if (*(int *)((char *)self + 0x38) && *(int *)((char *)*(int *)((char *)self + 0x38) + 0xd0)) {
            return getNumTags__Q24FMOD8MetadataFPiPi((void *)*(int *)((char *)*(int *)((char *)self + 0x38) + 0xd0), a1, a2);
        } else {
            return 0;
        }
    }
}

// 0x80684580, size 0x38, FMOD::SoundI::getTag
extern "C" int getTag__Q24FMOD6SoundIFPCciP8FMOD_TAG(void *a0, const char *a1, int a2, void *a3) {
    if (!a3) {
        return 37;
    }
    void *t1 = *(void **)((char *)a0 + 0x38);
    if (!t1 || !*(int *)((char *)t1 + 0xd0)) {
        return 72;
    }
    return getTag__Q24FMOD8MetadataFPCciP8FMOD_TAG((void *)*(int *)((char *)t1 + 0xd0), a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x806845C0, size 0xD4, FMOD::SoundI::getOpenState. Compiles, but does not match the original code.
extern "C" int getOpenState__Q24FMOD6SoundIFP14FMOD_OPENSTATEPUiPb(void *self, void *a1, unsigned int *a2, bool *a3) {
    if (a1) {
        *(int *)a1 = *(int *)((char *)self + 0x10c);
        if (!*(int *)((char *)self + 0x10c) && *(int *)((char *)self + 0x34) & 1) {
            *(int *)a1 = 4;
        }
    }
    if (a2) {
        if (*(void **)((char *)self + 0x38) && *(void **)((char *)*(void **)((char *)self + 0x38) + 0xd4)) {
            if (*(int *)((char *)self + 0x10c) != 4 && *(int *)((char *)self + 0x10c)) {
                *a2 = 0;
            } else {
                if (a2) {
                    *a2 = *(int *)((char *)*(void **)((char *)*(void **)((char *)self + 0x38) + 0xd4) + 0x170);
                }
            }
        } else {
            *a2 = 0;
        }
    }
    if (a3) {
        *a3 = false;
        if (*(void **)((char *)self + 0x38) && *(void **)((char *)*(void **)((char *)self + 0x38) + 0xd4) && a3) {
            *a3 = (*(int *)((char *)*(void **)((char *)*(void **)((char *)self + 0x38) + 0xd4) + 0x180) >> 5) & 1;
        }
    }
    if (!*(void **)((char *)self + 0x108)) {
        return 0;
    }
    return *(int *)((char *)*(void **)((char *)self + 0x108) + 0x184);
}
#endif

#ifdef NON_MATCHING
// 0x806846A0, size 0x374, FMOD::SoundI::readData. Compiles, but does not match the original code.
extern "C" int readData__Q24FMOD6SoundIFPvUiPUi(void *a0, void *a1, unsigned int a2, unsigned int *a3) {
    int tmp6[74];
    int tmp5[2];
    unsigned int tmp4;
    int tmp3;
    unsigned int tmp2;
    unsigned int tmp1;
    tmp4 = 0;
    unsigned int v7 = a2;
    __ct__Q24FMOD20LocalCriticalSectionFP23FMOD_OS_CRITICALSECTIONb(tmp5, (FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*(int *)((char *)a0 + 0xf4) + 0x10000) - 0x7a58), false);
    if (!*(int *)((char *)a0 + 0x38)) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp5, -1);
        return 65;
    }
    if (!a1) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp5, -1);
        return 37;
    }
    int t1 = *(int *)((char *)a0 + 0x10);
    int t2 = getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t1, &tmp3);
    if (t2) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp5, -1);
        return t2;
    }
    void *t3 = *(void **)((char *)a0 + 0x38);
    if (!t3) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp5, -1);
        return 76;
    }
    if (!*(int *)((char *)t3 + 0xd4)) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp5, -1);
        return 76;
    }
    FMOD_OS_Thread_GetCurrentID__FPUi(&tmp2);
    if (tmp2 != *(int *)((char *)*(void **)((char *)a0 + 0xf4) + 0x10)) {
        *(int *)((char *)a0 + 0x34) |= 3;
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)tmp5[0]);
        *(unsigned char *)((char *)tmp5 + 0x4) = 1;
    }
    void *v8 = *(void **)((char *)a0 + 0x38);
    if (*(void **)((char *)a0 + 0x38)) {
        v8 = (void *)((char *)*(void **)((char *)a0 + 0x38) + 0x18);
    }
    int t4 = *(int *)((char *)*(void **)((char *)a0 + 0x38) + 0x9c);
    int t5 = (*(int (**)(void *, int, int *))((char *)*(void **)((char *)a0 + 0x38) + 0x6c))(v8, t4, tmp6);
    int v9 = t5;
    if (t5) {
        *(int *)((char *)a0 + 0x34) &= 0xfffffffe;
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp5, -1);
        return v9;
    }
    unsigned int v10 = 0;
    unsigned int v11 = 0;
    int v12 = 1;
    if (*(int *)((char *)a0 + 0x3c) != tmp6[65] && *(int *)((char *)a0 + 0x3c) == 1) {
        v12 = tmp6[65];
    }
    unsigned int v13 = 16384;
    if (*(int *)((char *)a0 + 0x14) & 128) {
        if (*(int *)((char *)*(void **)((char *)a0 + 0x38) + 0xa4)) {
            v13 = v13 / *(int *)((char *)*(void **)((char *)a0 + 0x38) + 0xa4) * *(int *)((char *)*(void **)((char *)a0 + 0x38) + 0xa4);
            if (!v13) {
                v13 = *(int *)((char *)*(void **)((char *)a0 + 0x38) + 0xa4);
            }
        }
    } else if (tmp6[69]) {
        v13 = v13 / tmp6[69] * tmp6[69];
        if (!v13) {
            v13 = tmp6[69];
        }
    }
    while (v7) {
        unsigned int v14 = v7;
        if (v7 > v13 / v12) {
            v14 = v13 / v12;
        }
        tmp1 = 0;
        if (*(int *)((char *)a0 + 0x14) & 512) {
            int t6 = *(int *)((char *)*(void **)((char *)a0 + 0x38) + 0xd4);
            int t7 = read__Q24FMOD4FileFPvUiUiPUi((void *)t6, (void *)((char *)a1 + v10), 1, v14, &tmp1);
            v9 = t7;
            switch (t7) {
            default:
                *(int *)((char *)a0 + 0x34) &= 0xfffffffe;
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp5, -1);
                return v9;
            }
        } else {
            int t8 = *(int *)((char *)a0 + 0x38);
            int t9 = read__Q24FMOD5CodecFPvUiPUi((void *)t8, (void *)((char *)a1 + v10), v14, &tmp1);
            v9 = t9;
            switch (t9) {
            default:
                *(int *)((char *)a0 + 0x34) &= 0xfffffffe;
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp5, -1);
                return v9;
            }
        }
        if (*(void (**)(int, int))((char *)a0 + 0x124) && (int)tmp1) {
            (*(void (**)(int, int))((char *)a0 + 0x124))(*(int *)((char *)a0 + 0x12c), (int)((char *)a1 + v10));
        }
        if (v9 == 22) {
            v7 = tmp1 / v12;
        }
        v7 -= tmp1 / v12;
        v10 += tmp1 / v12;
        v11 += tmp1 / v12;
        getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(tmp1 / v12, &tmp4, *(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0x10));
        int t10 = *(int *)((char *)a0 + 0x1c);
        *(int *)((char *)a0 + 0x1c) += tmp4;
        if (*(int *)((char *)a0 + 0x1c) > *(int *)((char *)a0 + 0x20)) {
            *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x20);
        }
    }
    if (a3) {
        *a3 = v11;
    }
    *(int *)((char *)a0 + 0x34) &= 0xfffffffe;
    __dt__Q24FMOD20LocalCriticalSectionFv(tmp5, -1);
    return v9;
}
#endif

// 0x80684A20, size 0x58, FMOD::SoundI::seekData
extern "C" void seekData__Q24FMOD6SoundIFUi(void *self, unsigned int a1) {
    if (*(int *)((char *)self + 0x38)) {
        reset__Q24FMOD5CodecFv((void *)*(int *)((char *)self + 0x38));
    }
    seek__Q24FMOD6SoundIFiUi(self, *(int *)((char *)self + 0x90), a1);
}

// 0x80684A80, size 0x90, FMOD::SoundI::setSoundGroup
extern "C" int setSoundGroup__Q24FMOD6SoundIFPQ24FMOD11SoundGroupI(void *a0, void *a1) {
    *(void **)((char *)a0 + 0x110) = a1;
    if (!a1) {
        *(int *)((char *)a0 + 0x110) = *(int *)(int *)((char *)(*(int *)((char *)a0 + 0xf4) + 0x10000) - 0x7a84);
    }
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundListCrit__Q24FMOD7SystemI);
    removeNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x114));
    char *t1 = (char *)a0;
    int *t2 = (int *)(t1 + 0x110);
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)(t1 + 0x114), (void *)(*t2 + 20));
    *(void **)(t1 + 0x11c) = a0;
    removeNode__Q24FMOD14LinkedListNodeFv((void *)*t2);
    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)*t2, (void *)(*(int *)(t1 + 0xf4) + 0x10000 - 31360));
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundListCrit__Q24FMOD7SystemI);
    return 0;
}

// 0x80684B10, size 0x20, FMOD::SoundI::getSoundGroup
extern "C" int getSoundGroup__Q24FMOD6SoundIFPPQ24FMOD11SoundGroupI(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x110);
        return 0;
    }
}

// 0x80684B30, size 0x78, FMOD::SoundI::getNumSyncPoints
extern "C" int getNumSyncPoints__Q24FMOD6SoundIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        if (*(int *)((char *)self + 0x80)) {
            *a1 = 0;
            if (*(int *)((char *)self + 0x100)) {
                int t1 = *(int *)*(int *)((char *)self + 0x100);
                unsigned int v1 = t1;
                while (v1 != *(int *)((char *)self + 0x104)) {
                    if (*(int *)((char *)v1 + 0x118) == *(int *)((char *)self + 0x90)) {
                        *a1 = *a1 + 1;
                    }
                    v1 = *(int *)v1;
                }
            }
        } else {
            *a1 = *(int *)((char *)self + 0xfc);
        }
        return 0;
    }
}

// 0x80684BB0, size 0xE0, FMOD::SoundI::getSyncPoint
extern "C" int getSyncPoint__Q24FMOD6SoundIFiPP14FMOD_SYNCPOINT(void *a0, int a1, void **a2) {
    int tmp1;
    int t1 = ((VObj_130_29_10AE *)a0)->f29(&tmp1);
    if (t1) {
        return t1;
    }
    if ((a1 < 0 || a1 >= tmp1) || !a2) {
        return 37;
    }
    void *v2 = *(void **)*(void **)((char *)a0 + 0x100);
    int v3 = 0;
    while ((unsigned int)v2 != (unsigned int)*(int *)((char *)a0 + 0x104)) {
        int v4 = 1;
        if (*(int *)((char *)a0 + 0x80) && *(int *)((char *)v2 + 0x118) != *(int *)((char *)a0 + 0x90)) {
            v4 = 0;
        }
        if (v4) {
            if (v3 >= a1) {
                *a2 = v2;
                break;
            }
            v3++;
        }
        v2 = *(void **)v2;
    }
    return 0;
}

// 0x80684C90, size 0xE8, FMOD::SoundI::getSyncPointInfo
extern "C" int getSyncPointInfo__Q24FMOD6SoundIFP14FMOD_SYNCPOINTPciPUiUi(void *a0, void *a1, char *a2, int a3, unsigned int *a4, unsigned int a5) {
    if (!a2 && !a4) {
        return 37;
    }
    if (a2) {
        FMOD_strncpy(a2, (char *)a1 + 0x14, a3);
    }
    if (a4) {
        if (a5 == 2) {
            *a4 = *(int *)((char *)a1 + 0x10);
        } else if (a5 == 4) {
            getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(*(int *)((char *)a1 + 0x10), a4, *(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0x10));
        } else if (a5 == 1) {
            unsigned int t1 = *(int *)((char *)a1 + 0x10);
            *a4 = (unsigned int)((float)t1 * 1000.0f / *(float *)((char *)a0 + 0x44));
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80684D80, size 0x2B8, FMOD::SoundI::addSyncPoint. Compiles, but does not match the original code.
extern "C" int addSyncPoint__Q24FMOD6SoundIFUiUiPCcPP14FMOD_SYNCPOINTi(void *a0, unsigned int a1, unsigned int a2, const char *a3, void **a4, int a5) {
    unsigned int tmp3;
    tmp3 = 0;
    if (!*(int *)((char *)a0 + 0x100)) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        void *v4 = (void *)(alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, 288, "fmod_soundi.cpp", 2507, 0, false));
        if (v4) {
            v4 = (void *)((int)__ct__Q24FMOD9SyncPointFv((void *)(int)v4));
        }
        *(int *)((char *)a0 + 0x100) = (int)v4;
        if (!v4) {
            return 42;
        }
        *(int *)((char *)v4 + 0x10) = 0;
        FMOD_strcpy((void *)(*(int *)((char *)a0 + 0x100) + 20), (void *)"head");
        int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        void *v5 = (void *)(alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t2, 288, "fmod_soundi.cpp", 2516, 0, false));
        if (v5) {
            v5 = (void *)((int)__ct__Q24FMOD9SyncPointFv((void *)(int)v5));
        }
        *(int *)((char *)a0 + 0x104) = (int)v5;
        if (!v5) {
            return 42;
        }
        *(int *)((char *)v5 + 0x10) = -1;
        FMOD_strcpy((void *)(*(int *)((char *)a0 + 0x104) + 20), (void *)"tail");
        addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)*(int *)((char *)a0 + 0x104), (void *)*(int *)((char *)a0 + 0x100));
    }
    int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t4 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t3, 288, "fmod_soundi.cpp", 2528, 0, false);
    void *v6 = (void *)(t4);
    if (t4) {
        v6 = (void *)((int)__ct__Q24FMOD9SyncPointFv((void *)t4));
    }
    if (!v6) {
        return 42;
    }
    if (a4) {
        *a4 = (void *)v6;
    }
    if (a2 == 2) {
        tmp3 = a1;
    } else if (a2 == 4) {
        getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a1, &tmp3, *(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0x10));
    } else {
        if (a2 != 1) {
            return 37;
        }
        tmp3 = (unsigned int)((float)a1 / 1000.0f * *(float *)((char *)a0 + 0x44));
    }
    FMOD_strncpy((void *)((int)v6 + 20), (void *)a3, 256);
    *(int *)((char *)v6 + 0x10) = tmp3;
    unsigned int t5 = tmp3;
    int t6 = *(int *)((char *)a0 + 0x104);
    void *v7 = *(void **)*(void **)((char *)a0 + 0x100);
    do {
        if (t5 < *(int *)((char *)v7 + 0xc)) {
            *(int *)((char *)v6 + 0xc) = t5;
            addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)v6, v7);
            break;
        }
        v7 = *(void **)v7;
    } while ((unsigned int)*(int *)((char *)v7 + 0x4) != (unsigned int)t6);
    *(int *)((char *)v6 + 0x118) = a5;
    (*(int *)((char *)a0 + 0xfc))++;
    int tmp2;
    tmp2 = 0;
    if (!((VObj_130_29_10AE *)a0)->f29(&tmp2)) {
        for (int v8 = 0; v8 < tmp2; v8++) {
            int tmp1;
            if (!((VObj_130_30_6945 *)a0)->f30(v8, &tmp1)) {
                *(int *)((char *)tmp1 + 0x11c) = v8;
            }
        }
    }
    return 0;
}
#endif

// 0x80685040, size 0x48, FMOD::SyncPoint::constructor
extern "C" void *__ct__Q24FMOD9SyncPointFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    *(int *)((char *)self + 0xc) = -1;
    *(void **)self = self;
    *(void **)((char *)self + 0x4) = self;
    *(int *)((char *)self + 0x8) = 0;
    return self;
}

// 0x80685090, size 0x94, FMOD::SoundI::deleteSyncPoint
extern "C" int deleteSyncPoint__Q24FMOD6SoundIFP14FMOD_SYNCPOINT(void *self, void *a1) {
    if (!a1) {
        return 37;
    }
    *(int *)*(void **)((char *)a1 + 0x4) = *(int *)a1;
    *(int *)((char *)*(void **)a1 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(void **)((char *)a1 + 0x4) = a1;
    *(void **)a1 = a1;
    *(int *)((char *)a1 + 0xc) = -1;
    *(int *)((char *)a1 + 0x8) = 0;
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a1, "fmod_soundi.cpp", 2619, 0);
    *(int *)((char *)self + 0xfc) = *(int *)((char *)self + 0xfc) - 1;
    return 0;
}

#ifdef NON_MATCHING
// 0x80685130, size 0x1F4, FMOD::SoundI::setMode. Compiles, but does not match the original code.
extern "C" int setMode__Q24FMOD6SoundIFUi(void *a0, unsigned int a1) {
    if (a1 & 7) {
        int t1 = *(int *)((char *)a0 + 0x14);
        *(int *)((char *)a0 + 0x14) &= 0xfffffff8;
        if (a1 & 1) {
            *(int *)((char *)a0 + 0x14) = *(int *)((char *)a0 + 0x14) | 1;
        } else if (a1 & 2) {
            *(int *)((char *)a0 + 0x14) = *(int *)((char *)a0 + 0x14) | 2;
        } else if (a1 & 4) {
            *(int *)((char *)a0 + 0x14) = *(int *)((char *)a0 + 0x14) | 4;
        }
        int t2 = ((VObj_130_0_005A *)a0)->f0();
        if (t2) {
            if (!a0) {
                return 33;
            }
            if (a1 & 6) {
                *(int *)((char *)a0 + 0x34) &= -9;
            }
            *(int *)((char *)*(void **)((char *)a0 + 0x140) + 0x60) &= 0xfffffff8;
            *(int *)((char *)*(void **)((char *)a0 + 0x140) + 0x60) |= *(int *)((char *)a0 + 0x14) & 7;
        }
    }
    if (a1 & 0x40000) {
        *(int *)((char *)a0 + 0x14) = (*(int *)((char *)a0 + 0x14) & 0xfff7ffff) | 0x40000;
    } else if (a1 & 0x80000) {
        *(int *)((char *)a0 + 0x14) = (*(int *)((char *)a0 + 0x14) & 0xfffbffff) | 0x80000;
    }
    if (a1 & 0x100000) {
        *(int *)((char *)a0 + 0x14) = ((*(int *)((char *)a0 + 0x14) & 0xffdfffff) & 0xfbffffff) | 0x100000;
    } else if (a1 & 0x200000) {
        *(int *)((char *)a0 + 0x14) = ((*(int *)((char *)a0 + 0x14) & 0xffefffff) & 0xfbffffff) | 0x200000;
    } else if (a1 & 0x4000000) {
        *(int *)((char *)a0 + 0x14) = (*(int *)((char *)a0 + 0x14) & 0xffcfffff) | 0x4000000;
    }
    if (a1 & 0x40000000) {
        *(int *)((char *)a0 + 0x14) |= 0x40000000;
    } else {
        *(int *)((char *)a0 + 0x14) &= 0xbfffffff;
    }
    if (a1 & 0x80000000) {
        *(int *)((char *)a0 + 0x14) |= 0x80000000;
    } else {
        *(int *)((char *)a0 + 0x14) &= 0x7fffffff;
    }
    if (a1 & 8) {
        *(int *)((char *)a0 + 0x14) = (*(int *)((char *)a0 + 0x14) & -17) | 8;
    } else if (a1 & 16) {
        *(int *)((char *)a0 + 0x14) = (*(int *)((char *)a0 + 0x14) & -9) | 16;
    }
    return 0;
}
#endif

// 0x80685330, size 0x20, FMOD::SoundI::getMode
extern "C" int getMode__Q24FMOD6SoundIFPUi(void *self, unsigned int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x14);
        return 0;
    }
}

// 0x80685350, size 0x84, FMOD::SoundI::setLoopCount
extern "C" int setLoopCount__Q24FMOD6SoundIFi(void *a0, int a1) {
    int v1;
    if (!a1) {
        v1 = ((VObj_130_34_E2EA *)a0)->f34(1);
        if (v1) {
            return v1;
        }
    } else {
        v1 = ((VObj_130_34_E2EA *)a0)->f34(2);
        if (v1) {
            return v1;
        }
    }
    *(int *)((char *)a0 + 0x30) = a1;
    v1 = 0;
    return v1;
}

// 0x806853E0, size 0x20, FMOD::SoundI::getLoopCount
extern "C" int getLoopCount__Q24FMOD6SoundIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x30);
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x80685400, size 0x1C0, FMOD::SoundI::setLoopPoints. Compiles, but does not match the original code.
extern "C" int setLoopPoints__Q24FMOD6SoundIFUiUiUiUi(void *self, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    unsigned int tmp2;
    unsigned int tmp1;
    tmp2 = 0;
    tmp1 = 0;
    if ((a2 == 1 || a2 == 2) || a2 == 4) {
        if ((a4 == 1 || a4 == 2) || a4 == 4) {
            if (a2 == 2) {
                tmp2 = a1;
            } else {
                if (a2 == 4) {
                    getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a1, &tmp2, *(int *)((char *)self + 0x3c), *(int *)((char *)self + 0x10));
                } else {
                    if (a2 == 1) {
                        tmp2 = (unsigned int)((float)a1 / 1000.0f * *(float *)((char *)self + 0x44));
                    }
                }
            }
            if (a4 == 2) {
                tmp1 = a3;
            } else {
                if (a4 == 4) {
                    getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a3, &tmp1, *(int *)((char *)self + 0x3c), *(int *)((char *)self + 0x10));
                } else {
                    if (a4 == 1) {
                        tmp1 = (unsigned int)((float)a3 / 1000.0f * *(float *)((char *)self + 0x44));
                    }
                }
            }
            if (tmp2 >= *(int *)((char *)self + 0x20)) {
                tmp2 = 0;
            }
            unsigned int t1 = tmp1;
            int v3;
            if (t1 >= *(int *)((char *)self + 0x20)) {
                int t2 = *(int *)((char *)self + 0x20) - 1;
                tmp1 = t2;
                v3 = t2;
            } else {
                v3 = t1;
            }
            int v4;
            if (!v3) {
                int t3 = *(int *)((char *)self + 0x20) - 1;
                tmp1 = t3;
                v4 = t3;
            } else {
                v4 = v3;
            }
            if (tmp2 < v4) {
                *(int *)((char *)self + 0x28) = tmp2;
                *(int *)((char *)self + 0x2c) = tmp1 - tmp2 + 1;
                return 0;
            }
            return 37;
        }
        return 25;
    }
    return 25;
}
#endif

#ifdef NON_MATCHING
// 0x806855C0, size 0x16C, FMOD::SoundI::getLoopPoints. Compiles, but does not match the original code.
extern "C" int getLoopPoints__Q24FMOD6SoundIFPUiUiPUiUi(void *self, unsigned int *a1, unsigned int a2, unsigned int *a3, unsigned int a4) {
    if (a2 != 1 && a2 != 2 && a2 != 4) {
        return 25;
    }
    if (a4 != 1 && a4 != 2 && a4 != 4) {
        return 25;
    }
    if (a1) {
        if (a2 == 2) {
            *a1 = *(int *)((char *)self + 0x28);
        } else {
            if (a2 == 4) {
                getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(*(int *)((char *)self + 0x28), a1, *(int *)((char *)self + 0x3c), *(int *)((char *)self + 0x10));
            } else {
                if (a2 == 1) {
                    *a1 = (unsigned int)(1000.0f * (float)*(int *)((char *)self + 0x28) / *(float *)((char *)self + 0x44));
                }
            }
        }
    }
    if (a3) {
        int t1 = *(int *)((char *)self + 0x28) + *(int *)((char *)self + 0x2c) - 1;
        if (a4 == 2) {
            *a3 = t1;
        } else {
            if (a4 == 4) {
                getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(t1, a3, *(int *)((char *)self + 0x3c), *(int *)((char *)self + 0x10));
            } else {
                if (a4 == 1) {
                    *a3 = (unsigned int)(1000.0f * (float)t1 / *(float *)((char *)self + 0x44));
                }
            }
        }
    }
    return 0;
}
#endif

// 0x80685730, size 0xC, FMOD::SoundI::setPosition
extern "C" int setPosition__Q24FMOD6SoundIFUi(void *self, unsigned int a1) {
    *(int *)((char *)self + 0x1c) = a1;
    return 0;
}

// 0x80685740, size 0xC, FMOD::SoundI::setPositionInternal
extern "C" int setPositionInternal__Q24FMOD6SoundIFUi(void *self, unsigned int a1) {
    *(int *)((char *)self + 0x1c) = a1;
    return 0;
}

// 0x80685750, size 0x20, FMOD::SoundI::getPosition
extern "C" int getPosition__Q24FMOD6SoundIFPUi(void *self, unsigned int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x1c);
        return 0;
    }
}

// 0x80685770, size 0xC, FMOD::SoundI::setUserData
extern "C" int setUserData__Q24FMOD6SoundIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0xec) = a1;
    return 0;
}

// 0x80685780, size 0x20, FMOD::SoundI::getUserData
extern "C" int getUserData__Q24FMOD6SoundIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0xec);
        return 0;
    }
}

// 0x806857A0, size 0xC, FMOD::SoundI::setUserDataInternal
extern "C" int setUserDataInternal__Q24FMOD6SoundIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0xf0) = a1;
    return 0;
}

// 0x806857B0, size 0x20, FMOD::SoundI::getUserDataInternal
extern "C" int getUserDataInternal__Q24FMOD6SoundIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0xf0);
        return 0;
    }
}

// 0x806857D0, size 0x244, TODO: updateSubSound__Q24FMOD6SoundIFib
