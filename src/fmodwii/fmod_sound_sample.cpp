// fmod_sound_sample.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
struct VObj_130_1_E8EA { char pad[304]; virtual void f0(); virtual void f1(int); };
struct VObj_130_11_DA87 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(float, float, float); };
struct VObj_130_34_CAE7 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(unsigned int); };
struct VObj_130_36_E8EA { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(int); };
struct VObj_130_38_7CAD { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(unsigned int, unsigned int, unsigned int, unsigned int); };
struct VObj_130_5_A086 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, float, float, float); };
struct VObj_130_7_DA87 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(float, float, float); };
struct VObj_130_9_DDDD { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(float, float); };
extern "C" void *__ct__Q24FMOD6SoundIFv(void *);
extern "C" int __vt__Q24FMOD6Sample[];
extern "C" void free__Q24FMOD12MemSingletonFPCci(void *, const char *, int);
extern "C" int release__Q24FMOD6SoundIFb(void *, bool);
extern "C" int set3DConeSettings__Q24FMOD6SoundIFfff(void *, float, float, float);
extern "C" int set3DMinMaxDistance__Q24FMOD6SoundIFff(void *, float, float);
extern "C" int setDefaults__Q24FMOD6SoundIFfffi(void *, float, float, float, int);
extern "C" int setLoopCount__Q24FMOD6SoundIFi(void *, int);
extern "C" int setLoopPoints__Q24FMOD6SoundIFUiUiUiUi(void *, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int setMode__Q24FMOD6SoundIFUi(void *, unsigned int);
extern "C" int setVariations__Q24FMOD6SoundIFfff(void *, float, float, float);
extern "C" int stopSound__Q24FMOD7SystemIFPQ24FMOD6SoundI(FMOD::SystemI *, void *);

// 0x80680410, size 0x4C, FMOD::Sample::constructor
extern "C" void *__ct__Q24FMOD6SampleFv(void *self) {
    __ct__Q24FMOD6SoundIFv(self);
    *(int *)((char *)self + 0x130) = (int)__vt__Q24FMOD6Sample;
    *(int *)((char *)self + 0xa4) = 0;
    *(unsigned char *)((char *)self + 0xe8) = 1;
    return self;
}

// 0x80680460, size 0x758, TODO: lock__Q24FMOD6SampleFUiUiPPvPPvPUiPUi
// 0x80680BC0, size 0x8, FMOD::Sample::lockInternal
extern "C" int lockInternal__Q24FMOD6SampleFUiUiPPvPPvPUiPUi(void *self, unsigned int a1, unsigned int a2, void **a3, void **a4, unsigned int *a5, unsigned int *a6) {
    return 70;
}

// 0x80680BD0, size 0x128, TODO: getSamplesFromBytes__Q24FMOD6SoundIFUiPUi
// 0x80680D00, size 0x6D0, TODO: unlock__Q24FMOD6SampleFPvPvUiUi
// 0x806813D0, size 0x8, FMOD::Sample::unlockInternal
extern "C" int unlockInternal__Q24FMOD6SampleFPvPvUiUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int a4) {
    return 0;
}

// 0x806813E0, size 0xD4, FMOD::Sample::release
extern "C" void release__Q24FMOD6SampleFb(void *self, bool a1) {
    if (*(int *)((char *)self + 0xf4)) {
        stopSound__Q24FMOD7SystemIFPQ24FMOD6SoundI((FMOD::SystemI *)*(int *)((char *)self + 0xf4), self);
        if (*(int *)((char *)self + 0x134)) {
            free__Q24FMOD12MemSingletonFPCci((void *)(*(int *)((char *)self + 0xf4) + 0x10000 - 31332), "", 0);
        }
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0xa4)) {
        if (*(int *)((char *)self + v1 * 4 + 0xa8)) {
            *(int *)((char *)*(int *)((char *)self + v1 * 4 + 0xa8) + 0x38) = 0;
            ((VObj_130_1_E8EA *)*(int *)((char *)self + v1 * 4 + 0xa8))->f1(1);
            *(int *)((char *)self + v1 * 4 + 0xa8) = 0;
        }
        v1++;
    }
    release__Q24FMOD6SoundIFb(self, a1);
}

// 0x806814C0, size 0xAC, FMOD::Sample::setDefaults
extern "C" int setDefaults__Q24FMOD6SampleFfffi(void *self, float a1, float a2, float a3, int a4) {
    int t1 = setDefaults__Q24FMOD6SoundIFfffi(self, a1, a2, a3, a4);
    if (t1) {
        return t1;
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0xa4)) {
        ((VObj_130_5_A086 *)*(void **)((char *)self + v1 * 4 + 0xa8))->f5(a4, a1, a2, a3);
        v1++;
    }
    return 0;
}

// 0x80681570, size 0xA4, FMOD::Sample::setVariations
extern "C" int setVariations__Q24FMOD6SampleFfff(void *self, float a1, float a2, float a3) {
    int t1 = setVariations__Q24FMOD6SoundIFfff(self, a1, a2, a3);
    if (t1) {
        return t1;
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0xa4)) {
        ((VObj_130_7_DA87 *)*(void **)((char *)self + v1 * 4 + 0xa8))->f7(a1, a2, a3);
        v1++;
    }
    return 0;
}

// 0x80681620, size 0x9C, FMOD::Sample::set3DMinMaxDistance
extern "C" int set3DMinMaxDistance__Q24FMOD6SampleFff(void *self, float a1, float a2) {
    int t1 = set3DMinMaxDistance__Q24FMOD6SoundIFff(self, a1, a2);
    if (t1) {
        return t1;
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0xa4)) {
        ((VObj_130_9_DDDD *)*(void **)((char *)self + v1 * 4 + 0xa8))->f9(a1, a2);
        v1++;
    }
    return 0;
}

// 0x806816C0, size 0xA4, FMOD::Sample::set3DConeSettings
extern "C" int set3DConeSettings__Q24FMOD6SampleFfff(void *self, float a1, float a2, float a3) {
    int t1 = set3DConeSettings__Q24FMOD6SoundIFfff(self, a1, a2, a3);
    if (t1) {
        return t1;
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0xa4)) {
        ((VObj_130_11_DA87 *)*(void **)((char *)self + v1 * 4 + 0xa8))->f11(a1, a2, a3);
        v1++;
    }
    return 0;
}

// 0x80681770, size 0x84, FMOD::Sample::setMode
extern "C" int setMode__Q24FMOD6SampleFUi(void *self, unsigned int a1) {
    int t1 = setMode__Q24FMOD6SoundIFUi(self, a1);
    if (t1) {
        return t1;
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0xa4)) {
        ((VObj_130_34_CAE7 *)*(void **)((char *)self + v1 * 4 + 0xa8))->f34(a1);
        v1++;
    }
    return 0;
}

// 0x80681800, size 0x84, FMOD::Sample::setLoopCount
extern "C" int setLoopCount__Q24FMOD6SampleFi(void *self, int a1) {
    int t1 = setLoopCount__Q24FMOD6SoundIFi(self, a1);
    if (t1) {
        return t1;
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0xa4)) {
        ((VObj_130_36_E8EA *)*(void **)((char *)self + v1 * 4 + 0xa8))->f36(a1);
        v1++;
    }
    return 0;
}

// 0x80681890, size 0x9C, FMOD::Sample::setLoopPoints
extern "C" int setLoopPoints__Q24FMOD6SampleFUiUiUiUi(void *self, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    int t1 = setLoopPoints__Q24FMOD6SoundIFUiUiUiUi(self, a1, a2, a3, a4);
    if (t1) {
        return t1;
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0xa4)) {
        ((VObj_130_38_7CAD *)*(void **)((char *)self + v1 * 4 + 0xa8))->f38(a1, a2, a3, a4);
        v1++;
    }
    return 0;
}

// 0x80681930, size 0x8, FMOD::Sample::setBufferData
extern "C" int setBufferData__Q24FMOD6SampleFPv(void *self, void *a1) {
    return 49;
}
