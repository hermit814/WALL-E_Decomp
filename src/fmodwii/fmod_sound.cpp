// fmod_sound.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
struct VObj_130_1_E2EA { char pad[304]; virtual void f0(); virtual int f1(int); };
struct VObj_130_15_CD07 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(int, void *); };
struct VObj_130_16_B535 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(int, void **); };
struct VObj_130_19_2477 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual int f19(unsigned int *, unsigned int); };
struct VObj_130_21_10AE { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(int *); };
struct VObj_130_24_325E { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual int f24(void *, unsigned int *, bool *); };
struct VObj_130_29_10AE { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual int f29(int *); };
struct VObj_130_30_B535 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual int f30(int, void **); };
struct VObj_130_31_BA86 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual int f31(void *, char *, int, unsigned int *, unsigned int); };
struct VObj_130_34_53E6 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual int f34(unsigned int); };
struct VObj_130_35_F215 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual int f35(unsigned int *); };
struct VObj_130_5_9CFD { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int, float, float, float); };
struct VObj_130_6_2E89 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(float *, float *, float *, int *); };
extern "C" int validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(void *, void **);

// 0x8067FDE0, size 0x48, FMOD::Sound::release
extern "C" int release__Q24FMOD5SoundFv(void *a0) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = ((VObj_130_1_E2EA *)t2)->f1(1);
    return t3;
}

// 0x8067FE30, size 0x90, FMOD::Sound::setDefaults
extern "C" int setDefaults__Q24FMOD5SoundFfffi(void *a0, float a1, float a2, float a3, int a4) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    return ((VObj_130_5_9CFD *)t2)->f5(a4, a1, a2, a3);
}

// 0x8067FEC0, size 0x88, FMOD::Sound::getDefaults
extern "C" int getDefaults__Q24FMOD5SoundFPfPfPfPi(void *a0, float *a1, float *a2, float *a3, int *a4) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    return ((VObj_130_6_2E89 *)t2)->f6(a1, a2, a3, a4);
}

// 0x8067FF50, size 0x78, FMOD::Sound::setSubSound
extern "C" int setSubSound__Q24FMOD5SoundFiPQ24FMOD5Sound(void *a0, int a1, void *a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (!!*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    int t3 = ((VObj_130_15_CD07 *)t2)->f15(a1, a2);
    return t3;
}

// 0x8067FFD0, size 0x78, FMOD::Sound::getSubSound
extern "C" int getSubSound__Q24FMOD5SoundFiPPQ24FMOD5Sound(void *a0, int a1, void **a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (!!*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    int t3 = ((VObj_130_16_B535 *)t2)->f16(a1, a2);
    return t3;
}

// 0x80680050, size 0x78, FMOD::Sound::getLength
extern "C" int getLength__Q24FMOD5SoundFPUiUi(void *a0, unsigned int *a1, unsigned int a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (!!*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    int t3 = ((VObj_130_19_2477 *)t2)->f19(a1, a2);
    return t3;
}

// 0x806800D0, size 0x68, FMOD::Sound::getNumSubSounds
extern "C" int getNumSubSounds__Q24FMOD5SoundFPi(void *a0, int *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (!!*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    int t3 = ((VObj_130_21_10AE *)t2)->f21(a1);
    return t3;
}

// 0x80680140, size 0x6C, FMOD::Sound::getOpenState
extern "C" int getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb(void *a0, void *a1, unsigned int *a2, bool *a3) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_130_24_325E *)t2)->f24(a1, a2, a3);
}

// 0x806801B0, size 0x68, FMOD::Sound::getNumSyncPoints
extern "C" int getNumSyncPoints__Q24FMOD5SoundFPi(void *a0, int *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (!!*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    int t3 = ((VObj_130_29_10AE *)t2)->f29(a1);
    return t3;
}

// 0x80680220, size 0x78, FMOD::Sound::getSyncPoint
extern "C" int getSyncPoint__Q24FMOD5SoundFiPP14FMOD_SYNCPOINT(void *a0, int a1, void **a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    return ((VObj_130_30_B535 *)t2)->f30(a1, a2);
}

// 0x806802A0, size 0x90, FMOD::Sound::getSyncPointInfo
extern "C" int getSyncPointInfo__Q24FMOD5SoundFP14FMOD_SYNCPOINTPciPUiUi(void *a0, void *a1, char *a2, int a3, unsigned int *a4, unsigned int a5) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    return ((VObj_130_31_BA86 *)t2)->f31(a1, a2, a3, a4, a5);
}

// 0x80680330, size 0x68, FMOD::Sound::setMode
extern "C" int setMode__Q24FMOD5SoundFUi(void *a0, unsigned int a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (!!*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    int t3 = ((VObj_130_34_53E6 *)t2)->f34(a1);
    return t3;
}

// 0x806803A0, size 0x68, FMOD::Sound::getMode
extern "C" int getMode__Q24FMOD5SoundFPUi(void *a0, unsigned int *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (!!*(int *)((char *)t2 + 0x10c)) {
        return 54;
    }
    int t3 = ((VObj_130_35_F215 *)t2)->f35(a1);
    return t3;
}
