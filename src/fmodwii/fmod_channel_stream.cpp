// fmod_channel_stream.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
typedef struct xE4 { char b[4]; } xE4;
struct VObj_9C_0_005A { char pad[156]; virtual int f0(); };
struct VObj_9C_11_663C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_9C_12_E649 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual int f12(int, int, int); };
struct VObj_9C_13_E2EA { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(int); };
struct VObj_9C_15_01D2 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(float); };
struct VObj_9C_16_01D2 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(float); };
struct VObj_9C_18_9F4D { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual int f18(unsigned int, unsigned int); };
struct VObj_9C_19_40F5 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual int f19(float, float, float, float, float, float, float, float); };
struct VObj_9C_2_E651 { char pad[156]; virtual void f0(); virtual void f1(); virtual int f2(void *, void *); };
struct VObj_9C_20_4381 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual int f20(int, float *, int); };
struct VObj_9C_21_01D2 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(float); };
struct VObj_9C_26_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual int f26(); };
struct VObj_9C_27_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual int f27(); };
struct VObj_9C_28_977A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual int f28(float, float); };
struct VObj_9C_29_008E { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual int f29(void *); };
struct VObj_9C_30_008E { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual int f30(void *); };
struct VObj_9C_33_663C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); };
struct VObj_9C_34_663C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); };
struct VObj_9C_35_663C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); };
struct VObj_9C_9_E2EA { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(int); };
struct VObj_130_36_E8EA { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(int); };
struct VObj_130_38_EE9A { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(unsigned int, int, unsigned int, int); };
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_Thread_GetCurrentID__FPUi(unsigned int *);
extern "C" void *__ct__Q24FMOD11ChannelRealFv(void *);
extern "C" void *__ct__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q24FMOD13ChannelStream[];
extern "C" int setLoopCount__Q24FMOD11ChannelRealFi(void *, int);
extern "C" int setLoopPoints__Q24FMOD11ChannelRealFUiUi(void *, unsigned int, unsigned int);
#ifdef NON_MATCHING
struct VObj_9C_17_DDDD { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(float, float); };
struct VObj_9C_36_CAE7 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(unsigned int); };
struct VObj_9C_6_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_9C_8_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
struct VObj_130_34_53E6 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual int f34(unsigned int); };
extern "C" int setMode__Q24FMOD11ChannelRealFUi(void *, unsigned int);
#endif

// 0x8066E760, size 0x58, FMOD::ChannelStream::constructor
extern "C" void *__ct__Q24FMOD13ChannelStreamFv(void *self) {
    __ct__Q24FMOD11ChannelRealFv(self);
    __ct__Q24FMOD14LinkedListNodeFv(((char *)self + 0xa0));
    *(int *)((char *)self + 0x9c) = (int)__vt__Q24FMOD13ChannelStream;
    __ct__Q24FMOD14LinkedListNodeFv(((char *)self + 0xc0));
    *(int *)((char *)self + 0xbc) = 0;
    *(int *)((char *)self + 0xb8) = 0;
    return self;
}

// 0x8066E7C0, size 0x6C, FMOD::ChannelStream::set2DFreqVolumePanFor3D
extern "C" int set2DFreqVolumePanFor3D__Q24FMOD13ChannelStreamFv(void *a0) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_0_005A *)t1)->f0();
        v2++;
    }
    return v1;
}

// 0x8066E830, size 0x7C, FMOD::ChannelStream::moveChannelGroup
extern "C" int moveChannelGroup__Q24FMOD13ChannelStreamFPQ24FMOD13ChannelGroupIPQ24FMOD13ChannelGroupI(void *a0, void *a1, void *a2) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_2_E651 *)t1)->f2(a1, a2);
        v2++;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x8066E8B0, size 0x1D4, FMOD::ChannelStream::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD13ChannelStreamFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x58);
    *(int *)((char *)a0 + 0x64) = (*(int *)((char *)a0 + 0x64) & -129) & -1025;
    *(int *)a0 = *(int *)((char *)t1 + 0xf4);
    *(unsigned char *)((char *)a0 + 0xac) = 0;
    *(int *)((char *)a0 + 0xb0) = 0;
    *(int *)((char *)a0 + 0xb4) = 0;
    if (*(void **)((char *)t1 + 0x8c)) {
        *(int *)((char *)a0 + 0x6c) = *(int *)((char *)*(void **)((char *)t1 + 0x8c) + 0x154);
    } else {
        *(int *)((char *)a0 + 0x6c) = *(int *)((char *)t1 + 0x154);
    }
    *(int *)((char *)a0 + 0xb8) = 0;
    *(int *)((char *)a0 + 0xbc) = 0;
    float t2 = *(float *)((char *)*(void **)((char *)a0 + 0x8) + 0x90);
    *(float *)((char *)a0 + 0x90) = t2;
    if (t2 < 100.0f) {
        *(float *)((char *)a0 + 0x90) = 100.0f;
    }
    *(float *)((char *)a0 + 0x8c) = *(float *)((char *)*(void **)((char *)a0 + 0x8) + 0x8c);
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x4); v1++) {
        void *v2 = *(void **)((char *)t1 + 0x144);
        if (*(int *)((char *)v2 + 0xa4)) {
            v2 = *(void **)((char *)&((xE4 *)v2)[v1] + 0xa8);
        }
        *(void **)((char *)v2 + 0x8c) = t1;
        *(void **)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x58) = v2;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x48) = v1;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x5c) = 0;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x60) = *(int *)((char *)v2 + 0x14);
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x78) = *(int *)((char *)v2 + 0x28);
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x7c) = *(int *)((char *)v2 + 0x2c);
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x74) = -1;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x80) = *(int *)((char *)v2 + 0x20);
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x84) = 0;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x88) = 0;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x8) + 0x50) = *(int *)((char *)a0 + 0x50);
        void *t3 = *(void **)((char *)&((xE4 *)a0)[v1] + 0x8);
        int t4 = ((VObj_9C_6_005A *)t3)->f6();
        if (t4) {
            return t4;
        }
    }
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*(int *)a0 + 0x10000) - 0x775c));
    *(void **)((char *)a0 + 0xc8) = a0;
    *(int *)((char *)a0 + 0xc4) = *(int *)((char *)(*(int *)a0 + 0x10000) - 0x78a8);
    *(int *)((char *)a0 + 0xc0) = *(int *)a0 + 0x10000 - 30892;
    *(void **)((char *)(*(int *)a0 + 0x10000 - 30892) + 0x4) = (void *)((char *)a0 + 0xc0);
    *(void **)*(void **)((char *)a0 + 0xc4) = (void *)((char *)a0 + 0xc0);
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*(int *)a0 + 0x10000) - 0x775c));
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8066EA90, size 0xCC, FMOD::ChannelStream::start. Compiles, but does not match the original code.
extern "C" void start__Q24FMOD13ChannelStreamFv(void *self) {
    if (*(int *)((char *)self + 0x8)) {
        int v1 = 0;
        while (v1 < *(int *)((char *)self + 0x4)) {
            void *t1 = *(void **)((char *)&((xE4 *)self)[v1] + 0x8);
            if (((VObj_9C_8_005A *)t1)->f8()) {
                break;
            } else {
                *(int *)((char *)*(void **)((char *)&((xE4 *)self)[v1] + 0x8) + 0x64) = *(int *)((char *)*(void **)((char *)&((xE4 *)self)[v1] + 0x8) + 0x64) & -129;
                *(int *)((char *)*(void **)((char *)&((xE4 *)self)[v1] + 0x8) + 0x64) = *(int *)((char *)*(void **)((char *)&((xE4 *)self)[v1] + 0x8) + 0x64) & -17;
                *(int *)((char *)*(void **)((char *)&((xE4 *)self)[v1] + 0x8) + 0x64) = *(int *)((char *)*(void **)((char *)&((xE4 *)self)[v1] + 0x8) + 0x64) & -1025;
                *(int *)((char *)*(void **)((char *)&((xE4 *)self)[v1] + 0x8) + 0x64) = *(int *)((char *)*(void **)((char *)&((xE4 *)self)[v1] + 0x8) + 0x64) | 64;
            }
            v1++;
        }
    }
}
#endif

// 0x8066EB60, size 0x74, FMOD::ChannelStream::update
extern "C" int update__Q24FMOD13ChannelStreamFi(void *a0, int a1) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_9_E2EA *)t1)->f9(a1);
        v2++;
    }
    return v1;
}

// 0x8066EBE0, size 0x430, TODO: updateStream__Q24FMOD13ChannelStreamFv
#ifdef NON_MATCHING
// 0x8066F010, size 0xA8, FMOD::ChannelStream::setMode. Compiles, but does not match the original code.
extern "C" void setMode__Q24FMOD13ChannelStreamFUi(void *self, unsigned int a1) {
    if (!setMode__Q24FMOD11ChannelRealFUi(self, a1)) {
        void *t1 = *(void **)((char *)self + 0x58);
        if (!((VObj_130_34_53E6 *)t1)->f34(a1)) {
            int v1 = 0;
            while (v1 < *(int *)((char *)self + 0x4)) {
                ((VObj_9C_36_CAE7 *)*(void **)((char *)&((xE4 *)self)[v1] + 0x8))->f36(a1 & 0xfffffff8);
                v1++;
            }
        }
    }
}
#endif

// 0x8066F0C0, size 0x25C, FMOD::ChannelStream::stop
extern "C" int stop__Q24FMOD13ChannelStreamFbbb(void *a0, bool a1, bool a2, bool a3) {
    unsigned int tmp1;
    *(unsigned char *)((char *)a0 + 0xac) = 1;
    int v2 = 0;
    FMOD_OS_Thread_GetCurrentID__FPUi(&tmp1);
    if (!(*(int *)((char *)a0 + 0x60) & 0x10000) || tmp1 != *(int *)((char *)*(void **)a0 + 0x10)) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*(int *)a0 + 0x10000) - 0x7760));
    }
    int *t1 = (int *)a0;
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*t1 + 0x10000) - 0x7764));
    for (int v3 = 0; v3 < *(int *)((char *)a0 + 0x4); v3++) {
        void **t2 = (void **)((char *)&((xE4 *)a0)[v3] + 0x8);
        if (*t2) {
            if (a2) {
                *(int *)((char *)*t2 + 0x64) &= -257;
                *(int *)((char *)*t2 + 0x64) &= -17;
                *(int *)((char *)*t2 + 0x64) &= -65;
                *(int *)((char *)*t2 + 0x64) &= -33;
                *(int *)((char *)*t2 + 0x64) &= -513;
                *(int *)((char *)*t2 + 0x64) &= -1025;
                *(int *)((char *)*t2 + 0x64) |= 128;
            }
            if (*(int *)((char *)*t2 + 0x88) && !a1) {
                *(int *)((char *)a0 + 0x64) |= 1024;
                *(int *)((char *)*t2 + 0x64) |= 1024;
            }
            v2 = ((VObj_9C_12_E649 *)*t2)->f12(a1, 1, a3);
            *(int *)((char *)*t2 + 0x5c) = *(int *)((char *)*t2 + 0x58) = 0;
            *(int *)((char *)&((xE4 *)a0)[v3] + 0x8) = *(int *)((char *)*t2 + 0x50) = 0;
        }
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*t1 + 0x10000) - 0x7764));
    char *t3 = (char *)a0;
    if (!(*(int *)(t3 + 0x60) & 0x10000) || tmp1 != *(int *)((char *)*(void **)a0 + 0x10)) {
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*t1 + 0x10000) - 0x7760));
    }
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*t1 + 0x10000) - 0x775c));
    if (*(int *)((char *)(*t1 + 0x10000) - 0x789c) == (unsigned int)(t3 + 0xc0)) {
        *(int *)((char *)(*t1 + 0x10000) - 0x789c) = *(int *)(t3 + 0xc0);
    }
    *(int *)*(void **)(t3 + 0xc4) = *(int *)(t3 + 0xc0);
    *(int *)((char *)*(void **)(t3 + 0xc0) + 0x4) = *(int *)(t3 + 0xc4);
    *(void **)(t3 + 0xc0) = *(void **)(t3 + 0xc4) = (void *)(t3 + 0xc0);
    *(int *)(t3 + 0xc8) = 0;
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*t1 + 0x10000) - 0x775c));
    return v2;
}

// 0x8066F320, size 0x10, FMOD::ChannelStream::stop
extern "C" void stop__Q24FMOD13ChannelStreamFbb(void *self, bool a1, bool a2) {
    ((VObj_9C_11_663C *)self)->f11();
}

// 0x8066F330, size 0x74, FMOD::ChannelStream::setPaused
extern "C" int setPaused__Q24FMOD13ChannelStreamFb(void *a0, bool a1) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_13_E2EA *)t1)->f13(a1);
        v2++;
    }
    return v1;
}

// 0x8066F3B0, size 0xE4, FMOD::ChannelStream::setVolume
extern "C" int setVolume__Q24FMOD13ChannelStreamFf(void *a0, float a1) {
    int v1 = 0;
    if (*(int *)((char *)a0 + 0x4) > 1 && *(int *)((char *)*(int *)((char *)a0 + 0x50) + 0x110)) {
        int v2 = 0;
        while (v2 < *(int *)((char *)a0 + 0x4)) {
            int t1 = *(int *)((char *)a0 + v2 * 4 + 0x8);
            v1 = ((VObj_9C_21_01D2 *)t1)->f21(a1);
            v2++;
        }
    } else {
        int v3 = 0;
        while (v3 < *(int *)((char *)a0 + 0x4)) {
            int t2 = *(int *)((char *)a0 + v3 * 4 + 0x8);
            v1 = ((VObj_9C_15_01D2 *)t2)->f15(a1);
            v3++;
        }
    }
    return v1;
}

// 0x8066F4A0, size 0x7C, FMOD::ChannelStream::setFrequency
extern "C" int setFrequency__Q24FMOD13ChannelStreamFf(void *a0, float a1) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_16_01D2 *)t1)->f16(a1);
        v2++;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x8066F520, size 0xDC, FMOD::ChannelStream::setPan. Compiles, but does not match the original code.
extern "C" void setPan__Q24FMOD13ChannelStreamFff(void *a0, float a1, float a2) {
    float v1 = a1;
    for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x4); v2++) {
        if (*(int *)((char *)a0 + 0x4) > 1) {
            if (*(int *)((char *)a0 + 0x4) != 2) {
                if (*(void **)((char *)a0 + 0x58) && (unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x58) + 0x50) == 0x20000000) {
                    if (v2 & 1) {
                        v1 = 1.0f;
                    } else {
                        v1 = -1.0f;
                    }
                }
            } else if (v2 & 1) {
                v1 = 1.0f;
            } else {
                v1 = -1.0f;
            }
        }
        ((VObj_9C_17_DDDD *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x8))->f17(v1, a2);
    }
}
#endif

// 0x8066F600, size 0x7C, FMOD::ChannelStream::setDelay
extern "C" int setDelay__Q24FMOD13ChannelStreamFUiUi(void *a0, unsigned int a1, unsigned int a2) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_18_9F4D *)t1)->f18(a1, a2);
        v2++;
    }
    return v1;
}

// 0x8066F680, size 0xBC, FMOD::ChannelStream::setSpeakerMix
extern "C" int setSpeakerMix__Q24FMOD13ChannelStreamFffffffff(void *a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_19_40F5 *)t1)->f19(a1, a2, a3, a4, a5, a6, a7, a8);
        v2++;
    }
    return v1;
}

// 0x8066F740, size 0x84, FMOD::ChannelStream::setSpeakerLevels
extern "C" int setSpeakerLevels__Q24FMOD13ChannelStreamFiPfi(void *a0, int a1, float *a2, int a3) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_20_4381 *)t1)->f20(a1, a2, a3);
        v2++;
    }
    return v1;
}

// 0x8066F7D0, size 0x328, TODO: setPosition__Q24FMOD13ChannelStreamFUiUi
// 0x8066FB00, size 0x344, TODO: getPosition__Q24FMOD13ChannelStreamFPUiUi
// 0x8066FE50, size 0x78, FMOD::ChannelStream::setLoopPoints
extern "C" int setLoopPoints__Q24FMOD13ChannelStreamFUiUi(void *self, unsigned int a1, unsigned int a2) {
    if (setLoopPoints__Q24FMOD11ChannelRealFUiUi(self, a1, a2)) {
        return 0;
    }
    ((VObj_130_38_EE9A *)*(void **)((char *)self + 0x58))->f38(a1, 2, a1 + a2 - 1, 2);
    return 0;
}

// 0x8066FED0, size 0x64, FMOD::ChannelStream::setLoopCount
extern "C" int setLoopCount__Q24FMOD13ChannelStreamFi(void *self, int a1) {
    if (setLoopCount__Q24FMOD11ChannelRealFi(self, a1)) {
        return 0;
    }
    ((VObj_130_36_E8EA *)*(void **)((char *)self + 0x58))->f36(a1);
    return 0;
}

// 0x8066FF40, size 0x6C, FMOD::ChannelStream::set3DAttributes
extern "C" int set3DAttributes__Q24FMOD13ChannelStreamFv(void *a0) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_26_005A *)t1)->f26();
        v2++;
    }
    return v1;
}

// 0x8066FFB0, size 0x6C, FMOD::ChannelStream::set3DMinMaxDistance
extern "C" int set3DMinMaxDistance__Q24FMOD13ChannelStreamFv(void *a0) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_27_005A *)t1)->f27();
        v2++;
    }
    return v1;
}

// 0x80670020, size 0x8C, FMOD::ChannelStream::set3DOcclusion
extern "C" int set3DOcclusion__Q24FMOD13ChannelStreamFff(void *a0, float a1, float a2) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_28_977A *)t1)->f28(a1, a2);
        v2++;
    }
    return v1;
}

// 0x806700B0, size 0x74, FMOD::ChannelStream::setReverbProperties
extern "C" int setReverbProperties__Q24FMOD13ChannelStreamFPC29FMOD_REVERB_CHANNELPROPERTIES(void *a0, void *a1) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4)) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_29_008E *)t1)->f29(a1);
        v2++;
    }
    return v1;
}

// 0x80670130, size 0x7C, FMOD::ChannelStream::getReverbProperties
extern "C" int getReverbProperties__Q24FMOD13ChannelStreamFP29FMOD_REVERB_CHANNELPROPERTIES(void *a0, void *a1) {
    int v1 = 0;
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x4) && v2 < 1) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x8);
        v1 = ((VObj_9C_30_008E *)t1)->f30(a1);
        v2++;
    }
    return v1;
}

// 0x806701B0, size 0x18, FMOD::ChannelStream::isPlaying
extern "C" int isPlaying__Q24FMOD13ChannelStreamFPbb(void *self, bool *a1, bool a2) {
    *a1 = *(unsigned char *)((char *)self + 0xac) == 0;
    return 0;
}

// 0x806701D0, size 0x14, FMOD::ChannelStream::getSpectrum
extern "C" void getSpectrum__Q24FMOD13ChannelStreamFPfii19FMOD_DSP_FFT_WINDOW(void *self, float *a1, int a2, int a3, int a4) {
    ((VObj_9C_33_663C *)*(int *)((char *)self + 0x8))->f33();
}

// 0x806701F0, size 0x14, FMOD::ChannelStream::getWaveData
extern "C" void getWaveData__Q24FMOD13ChannelStreamFPfii(void *self, float *a1, int a2, int a3) {
    ((VObj_9C_34_663C *)*(int *)((char *)self + 0x8))->f34();
}

// 0x80670210, size 0x14, FMOD::ChannelStream::getDSPHead
extern "C" void getDSPHead__Q24FMOD13ChannelStreamFPPQ24FMOD4DSPI(void *self, void **a1) {
    ((VObj_9C_35_663C *)*(int *)((char *)self + 0x8))->f35();
}

// 0x80670230, size 0x8, FMOD::ChannelStream::isStream
extern "C" int isStream__Q24FMOD13ChannelStreamFv(void *self) {
    return 1;
}

// 0x80670240, size 0x40, FMOD::ChannelStream::destructor
extern "C" void *__dt__Q24FMOD13ChannelStreamFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
