// fmod_dsp.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
struct VObj_14_13_85E1 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(int, char *, char *, char *, int, float *, float *); };
struct VObj_14_16_008E { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(void *); };
struct VObj_14_17_9CFD { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual int f17(int, float, float, float); };
struct VObj_14_18_2E89 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual int f18(float *, float *, float *, int *); };
struct VObj_14_5_E2EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
extern "C" int disconnectAll__Q24FMOD4DSPIFbb(void *, bool, bool);
extern "C" int disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(void *, void *);
extern "C" int validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(void *, void **);

// 0x80632AF0, size 0x48, FMOD::DSP::release
extern "C" int release__Q24FMOD3DSPFv(void *a0) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = ((VObj_14_5_E2EA *)t2)->f5(1);
    return t3;
}

// 0x80632B40, size 0x48, FMOD::DSP::disconnectFrom
extern "C" int disconnectFrom__Q24FMOD3DSPFPQ24FMOD3DSP(void *a0, void *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(t2, a1);
}

// 0x80632B90, size 0x58, FMOD::DSP::disconnectAll
extern "C" int disconnectAll__Q24FMOD3DSPFbb(void *a0, bool a1, bool a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = disconnectAll__Q24FMOD4DSPIFbb(t2, a1, a2);
    return t3;
}

// 0x80632BF0, size 0x68, FMOD::DSP::setActive
extern "C" int setActive__Q24FMOD3DSPFb(void *a0, bool a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (a1) {
        *(int *)((char *)t2 + 0xec) |= 2;
    } else {
        *(int *)((char *)t2 + 0xec) &= -3;
    }
    return 0;
}

// 0x80632C60, size 0x68, FMOD::DSP::setBypass
extern "C" int setBypass__Q24FMOD3DSPFb(void *a0, bool a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (a1) {
        *(int *)((char *)t2 + 0xec) |= 4;
    } else {
        *(int *)((char *)t2 + 0xec) &= -5;
    }
    return 0;
}

// 0x80632CD0, size 0x64, FMOD::DSP::setParameter
extern "C" int setParameter__Q24FMOD3DSPFif(void *a0, int a1, float a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = ((VObj_14_10_7839 *)t2)->f10(a1, a2);
    return t3;
}

// 0x80632D40, size 0x8C, FMOD::DSP::getParameterInfo
extern "C" int getParameterInfo__Q24FMOD3DSPFiPcPcPciPfPf(void *a0, int a1, char *a2, char *a3, char *a4, int a5, float *a6, float *a7) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_14_13_85E1 *)t2)->f13(a1, a2, a3, a4, a5, a6, a7);
}

// 0x80632DD0, size 0x54, FMOD::DSP::getType
extern "C" int getType__Q24FMOD3DSPFP13FMOD_DSP_TYPE(void *a0, void *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_14_16_008E *)t2)->f16(a1);
}

// 0x80632E30, size 0x7C, FMOD::DSP::setDefaults
extern "C" int setDefaults__Q24FMOD3DSPFfffi(void *a0, float a1, float a2, float a3, int a4) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_14_17_9CFD *)t2)->f17(a4, a1, a2, a3);
}

// 0x80632EB0, size 0x74, FMOD::DSP::getDefaults
extern "C" int getDefaults__Q24FMOD3DSPFPfPfPfPi(void *a0, float *a1, float *a2, float *a3, int *a4) {
    void *tmp1;
    int t1 = validate__Q24FMOD4DSPIFPQ24FMOD3DSPPPQ24FMOD4DSPI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_14_18_2E89 *)t2)->f18(a1, a2, a3, a4);
}
