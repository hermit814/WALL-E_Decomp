// fmod_channel_software.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int updateDirectMix__Q24FMOD15ChannelSoftwareFf(void *a0, float a1);
struct VObj_9C_12_ACEE { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(int, int, int); };
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
extern "C" void *__ct__Q24FMOD19ChannelRealManual3DFv(void *);
extern "C" void *__ct__Q24FMOD4DSPIFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q24FMOD19ChannelRealManual3DFv(void *, int);
extern "C" int __vt__Q24FMOD12DSPWaveTable[];
extern "C" int __vt__Q24FMOD15ChannelSoftware[];
extern "C" int __vt__Q24FMOD9DSPFilter[];
extern "C" int addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection(void *, void *, bool, void *, void **);
extern "C" int close__Q24FMOD11ChannelRealFv(void *);
extern "C" int disconnectAll__Q24FMOD4DSPIFbb(void *, bool, bool);
extern "C" int disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(void *, void *);
extern "C" int getFinished__Q24FMOD4DSPIFPb(void *, bool *);
extern "C" int getInput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb(void *, int, void **, bool);
extern "C" int getNumInputs__Q24FMOD4DSPIFPib(void *, int *, bool);
extern "C" int getNumOutputs__Q24FMOD4DSPIFPib(void *, int *, bool);
extern "C" int getOutput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb(void *, int, void **, bool);
extern "C" int setFinished__Q24FMOD4DSPIFbb(void *, bool, bool);
extern "C" int setFrequency__Q24FMOD12DSPResamplerFf(void *, float);
extern "C" int setFrequency__Q24FMOD12DSPWaveTableFf(void *, float);
extern "C" int setLoopCount__Q24FMOD11ChannelRealFi(void *, int);
extern "C" int setLoopPoints__Q24FMOD11ChannelRealFUiUi(void *, unsigned int, unsigned int);
extern "C" int setMode__Q24FMOD11ChannelRealFUi(void *, unsigned int);
extern "C" int stop__Q24FMOD11ChannelRealFbb(void *, bool, bool);
#ifdef NON_MATCHING
typedef struct xE64 { char b[64]; } xE64;
struct VObj_9C_19_977A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual int f19(float, float); };
struct VObj_9C_19_01D2 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual int f19(float); };
struct VObj_9C_19_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual int f19(); };
struct VObj_9C_24_0600 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual int f24(int, int); };
struct VObj_14_10_4D16 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int, float); };
struct VObj_14_19_E2EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual int f19(int); };
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" void *__ct__Q24FMOD23FMOD_DSP_DESCRIPTION_EXFv(void *);
extern "C" int alloc__Q24FMOD11ChannelRealFv(void *);
extern "C" int allocateDSPCodec__Q24FMOD7SystemIF17FMOD_SOUND_FORMATPPQ24FMOD8DSPCodec(FMOD::SystemI *, int, void **);
extern "C" int createDSPByType__Q24FMOD7SystemIF13FMOD_DSP_TYPEPPQ24FMOD4DSPI(FMOD::SystemI *, int, void **);
extern "C" int createDSP__Q24FMOD7SystemIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPIb(FMOD::SystemI *, void *, void **, bool);
extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
extern "C" int getHistoryBuffer__Q24FMOD9DSPFilterFPPfPUiPUi(void *, float **, unsigned int *, unsigned int *);
extern "C" int getLevels__Q24FMOD13DSPConnectionFPfi(void *, float *, int);
extern "C" int getParameterCallback__Q24FMOD12DSPWaveTableFP14FMOD_DSP_STATEiPfPc(void *, void *, int, float *, char *);
extern "C" int init__Q24FMOD11ChannelRealFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(void *, int, FMOD::SystemI *, void *, void *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int setLevels__Q24FMOD13DSPConnectionFPfi(void *, float *, int);
extern "C" int setMix__Q24FMOD13DSPConnectionFf(void *, float);
extern "C" int setParameterCallback__Q24FMOD12DSPWaveTableFP14FMOD_DSP_STATEif(void *, void *, int, float);
extern "C" int setPaused__Q24FMOD11ChannelRealFb(void *, bool);
extern "C" int setPositionCallback__Q24FMOD12DSPWaveTableFP14FMOD_DSP_STATEUi(void *, void *, unsigned int);
extern "C" int setUserData__Q24FMOD4DSPIFPv(void *, void *);
extern "C" int setupDSPCodec__Q24FMOD15ChannelSoftwareFPQ24FMOD4DSPI(void *, void *);
extern "C" double sqrt(double);
extern "C" int startBuffering__Q24FMOD9DSPFilterFUi(void *, unsigned int);
#endif

// 0x8066C360, size 0x88, FMOD::ChannelSoftware::constructor
extern "C" void *__ct__Q24FMOD15ChannelSoftwareFv(void *self) {
    __ct__Q24FMOD19ChannelRealManual3DFv(self);
    *(int *)((char *)self + 0x9c) = (int)__vt__Q24FMOD15ChannelSoftware;
    __ct__Q24FMOD4DSPIFv(((char *)self + 0xa8));
    *(int *)((char *)self + 0xbc) = (int)__vt__Q24FMOD9DSPFilter;
    __ct__Q24FMOD4DSPIFv(((char *)self + 0x1b8));
    *(int *)((char *)self + 0x1cc) = (int)__vt__Q24FMOD12DSPWaveTable;
    *(int *)((char *)self + 0x1b0) = 0;
    *(int *)((char *)self + 0xa4) = 0;
    *(int *)((char *)self + 0x2d0) = 0;
    *(int *)((char *)self + 0x2dc) = 0;
    *(int *)((char *)self + 0x2d4) = 0;
    *(int *)((char *)self + 0x5c) = 0;
    *(int *)((char *)self + 0x2e0) = 0;
    *(int *)((char *)self + 0x2d8) = 0;
    return self;
}

#ifdef NON_MATCHING
// 0x8066C3F0, size 0x204, FMOD::ChannelSoftware::init. Compiles, but does not match the original code.
extern "C" int init__Q24FMOD15ChannelSoftwareFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(void *a0, int a1, FMOD::SystemI *a2, void *a3, void *a4) {
    int tmp1[37];
    __ct__Q24FMOD23FMOD_DSP_DESCRIPTION_EXFv(tmp1);
    init__Q24FMOD11ChannelRealFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(a0, a1, a2, a3, a4);
    memset(tmp1, 0, 136);
    FMOD_strcpy(tmp1, (void *)"FMOD Channel DSPHead Unit");
    tmp1[8] = 0x10100;
    tmp1[29] = 0;
    tmp1[26] = 5;
    *(void **)((char *)a0 + 0xa4) = (void *)((char *)a0 + 0xa8);
    int t1 = *(int *)a0;
    int v2 = createDSP__Q24FMOD7SystemIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPIb((FMOD::SystemI *)t1, tmp1, (void **)((char *)a0 + 0xa4), false);
    if (v2) {
        return v2;
    }
    setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0xa4), true, true);
    void *t2 = *(void **)a0;
    if (*(int *)((char *)t2 + 0x14) & 8 || *(int *)((char *)t2 + 0x14) & 16) {
        v2 = createDSPByType__Q24FMOD7SystemIF13FMOD_DSP_TYPEPPQ24FMOD4DSPI((FMOD::SystemI *)t2, 19, (void **)((char *)a0 + 0x2d4));
        if (v2) {
            return v2;
        }
    }
    memset(tmp1, 0, 136);
    FMOD_strcpy(tmp1, (void *)"FMOD WaveTable Unit");
    tmp1[8] = 0x10100;
    tmp1[9] = *(int *)((char *)a4 + 0x70);
    tmp1[13] = 0;
    tmp1[17] = (int)setParameterCallback__Q24FMOD12DSPWaveTableFP14FMOD_DSP_STATEif;
    tmp1[18] = (int)getParameterCallback__Q24FMOD12DSPWaveTableFP14FMOD_DSP_STATEiPfPc;
    tmp1[14] = (int)setPositionCallback__Q24FMOD12DSPWaveTableFP14FMOD_DSP_STATEUi;
    tmp1[29] = 6;
    tmp1[26] = *(int *)((char *)a4 + 0xb4);
    *(void **)((char *)a0 + 0x1b0) = (void *)((char *)a0 + 0x1b8);
    int t3 = *(int *)a0;
    v2 = createDSP__Q24FMOD7SystemIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPIb((FMOD::SystemI *)t3, tmp1, (void **)((char *)a0 + 0x1b0), false);
    if (v2) {
        return v2;
    }
    setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0x1b0), true, true);
    int t4 = *(int *)((char *)a0 + 0x1b0);
    v2 = setUserData__Q24FMOD4DSPIFPv((void *)t4, a0);
    if (v2) {
        return v2;
    }
    void *t5 = *(void **)((char *)a0 + 0x1b0);
    int t6 = tmp1[35];
    v2 = ((VObj_14_19_E2EA *)t5)->f19(t6);
    if (v2) {
        return v2;
    }
    v2 = 0;
    *(float *)((char *)a0 + 0x90) = -(*(float *)((char *)a0 + 0x8c));
    return v2;
}
#endif

// 0x8066C600, size 0xE4, FMOD::ChannelSoftware::close
extern "C" int close__Q24FMOD15ChannelSoftwareFv(void *self) {
    int t1 = close__Q24FMOD11ChannelRealFv(self);
    if (t1) {
        return t1;
    }
    if (*(void **)((char *)self + 0x1b0)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)self + 0x1b0))->f5(0);
        *(int *)((char *)self + 0x1b0) = 0;
    }
    if (*(void **)((char *)self + 0xa4)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)self + 0xa4))->f5(0);
        *(int *)((char *)self + 0xa4) = 0;
    }
    if (*(void **)((char *)self + 0x2d0)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)self + 0x2d0))->f5(1);
        *(int *)((char *)self + 0x2d0) = 0;
    }
    if (*(void **)((char *)self + 0x2d4)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)self + 0x2d4))->f5(1);
        *(int *)((char *)self + 0x2d4) = 0;
    }
    *(int *)((char *)self + 0x2dc) = 0;
    return 0;
}

// 0x8066C6F0, size 0x278, TODO: setupDSPCodec__Q24FMOD15ChannelSoftwareFPQ24FMOD4DSPI
#ifdef NON_MATCHING
// 0x8066C970, size 0x460, FMOD::ChannelSoftware::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD15ChannelSoftwareFv(void *a0) {
    bool tmp1;
    void *tmp2;
    int t1 = alloc__Q24FMOD11ChannelRealFv(a0);
    if (t1) {
        return t1;
    }
    if (!(*(int *)((char *)a0 + 0x60) & 512)) {
        void *t2 = *(void **)((char *)a0 + 0x1b0);
        if (!t2) {
            return 33;
        }
        *(int *)((char *)a0 + 0x2dc) = 0;
        int t3 = *(int *)((char *)a0 + 0xa4);
        int t4 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t3, 0);
        if (t4) {
            return t4;
        }
        int t5 = *(int *)((char *)a0 + 0x2d4);
        if (t5) {
            int t6 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t5, 0);
            if (t6) {
                return t6;
            }
        }
        int t7 = *(int *)((char *)a0 + 0x1b0);
        int t8 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t7, 0);
        if (t8) {
            return t8;
        }
        if (*(int *)((char *)a0 + 0x2d4)) {
            int t9 = *(int *)((char *)a0 + 0xa4);
            int t10 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x14);
            int t11 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t10, (void *)t9, false, 0, (void **)((char *)a0 + 0x2e0));
            if (t11) {
                return t11;
            }
            int t12 = *(int *)((char *)a0 + 0xa4);
            int t13 = *(int *)((char *)a0 + 0x2d4);
            int t14 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t12, (void *)t13, false, 0, 0);
            if (t14) {
                return t14;
            }
            int t15 = *(int *)((char *)a0 + 0x2d4);
            int t16 = *(int *)((char *)a0 + 0x1b0);
            int t17 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t15, (void *)t16, false, 0, 0);
            if (t17) {
                return t17;
            }
        } else {
            int t18 = *(int *)((char *)a0 + 0xa4);
            int t19 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x14);
            int t20 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t19, (void *)t18, false, 0, (void **)((char *)a0 + 0x2e0));
            if (t20) {
                return t20;
            }
            int t21 = *(int *)((char *)a0 + 0xa4);
            int t22 = *(int *)((char *)a0 + 0x1b0);
            int t23 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t21, (void *)t22, false, 0, 0);
            if (t23) {
                return t23;
            }
        }
        if (!(*(int *)((char *)a0 + 0x64) & 2048)) {
            *(int *)((char *)a0 + 0x2d8) = *(int *)((char *)a0 + 0x1b0);
        }
        int t24 = *(int *)((char *)*(void **)((char *)a0 + 0x58) + 0x28);
        int t25 = *(int *)((char *)*(void **)((char *)a0 + 0x58) + 0x2c);
        int t26 = ((VObj_9C_24_0600 *)a0)->f24(t24, t25);
        if (t26) {
            return t26;
        }
        *(float *)((char *)a0 + 0x90) = -(*(float *)((char *)a0 + 0x8c));
        *(void **)((char *)t2 + 0x110) = a0;
        *(int *)((char *)t2 + 0x114) = *(int *)((char *)a0 + 0x58);
        *(int *)((char *)t2 + 0xf8) = 0;
        *(int *)((char *)t2 + 0xfc) = 0;
        *(int *)((char *)t2 + 0x108) = 0;
        setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0xa4), false, false);
        *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0xec) &= -3;
        if (*(void **)((char *)a0 + 0x2d4)) {
            *(int *)((char *)*(void **)((char *)a0 + 0x2d4) + 0xec) &= -3;
        }
        setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0x1b0), false, false);
        *(int *)((char *)*(void **)((char *)a0 + 0x1b0) + 0xec) &= -3;
    } else {
        tmp1 = true;
        getFinished__Q24FMOD4DSPIFPb((void *)*(int *)((char *)a0 + 0xa4), &tmp1);
        int t27 = *(int *)((char *)a0 + 0xa4);
        int t28 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t27, 0);
        if (t28) {
            return t28;
        }
        int t29 = *(int *)((char *)a0 + 0x2d4);
        if (t29) {
            int t30 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t29, 0);
            if (t30) {
                return t30;
            }
        }
        int t31 = *(int *)((char *)a0 + 0x1b0);
        if (t31) {
            int t32 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t31, 0);
            if (t32) {
                return t32;
            }
        }
        int t33 = *(int *)a0;
        int t34 = *(int *)((char *)*(void **)((char *)a0 + 0x58) + 0x10);
        int t35 = allocateDSPCodec__Q24FMOD7SystemIF17FMOD_SOUND_FORMATPPQ24FMOD8DSPCodec((FMOD::SystemI *)t33, t34, &tmp2);
        if (t35) {
            return t35;
        }
        if (!tmp1) {
            FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(void **)a0 + 0x110c));
        }
        void *t36 = tmp2;
        int t37 = setupDSPCodec__Q24FMOD15ChannelSoftwareFPQ24FMOD4DSPI(a0, t36);
        if (!tmp1) {
            FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(void **)a0 + 0x110c));
        }
        if (t37) {
            return t37;
        }
        setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0xa4), false, false);
        *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0xec) &= -3;
        setFinished__Q24FMOD4DSPIFbb(tmp2, false, false);
        *(int *)((char *)tmp2 + 0xec) &= -3;
        if (*(int *)((char *)a0 + 0x2d4)) {
            int t38 = *(int *)((char *)a0 + 0xa4);
            int t39 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x14);
            int t40 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t39, (void *)t38, false, 0, (void **)((char *)a0 + 0x2e0));
            if (t40) {
                return t40;
            }
            int t41 = *(int *)((char *)a0 + 0xa4);
            int t42 = *(int *)((char *)a0 + 0x2d4);
            int t43 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t41, (void *)t42, false, 0, 0);
            if (t43) {
                return t43;
            }
            int t44 = *(int *)((char *)a0 + 0x2d4);
            void *t45 = tmp2;
            int t46 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t44, t45, false, 0, 0);
            if (t46) {
                return t46;
            }
        } else {
            int t47 = *(int *)((char *)a0 + 0xa4);
            int t48 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x14);
            int t49 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t48, (void *)t47, false, 0, (void **)((char *)a0 + 0x2e0));
            if (t49) {
                return t49;
            }
            int t50 = *(int *)((char *)a0 + 0xa4);
            void *t51 = tmp2;
            int t52 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t50, t51, false, 0, 0);
            if (t52) {
                return t52;
            }
        }
        if (!(*(int *)((char *)a0 + 0x64) & 2048)) {
            *(void **)((char *)a0 + 0x2d8) = tmp2;
            return 0;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8066CDD0, size 0x280, FMOD::ChannelSoftware::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD15ChannelSoftwareFPQ24FMOD4DSPI(void *a0, void *a1) {
    int tmp1[9];
    int t1 = alloc__Q24FMOD11ChannelRealFv(a0);
    if (t1) {
        return t1;
    }
    *(int *)((char *)a0 + 0x2dc) = 0;
    __ct__Q24FMOD23FMOD_DSP_DESCRIPTION_EXFv(tmp1);
    memset(tmp1, 0, 136);
    FMOD_strcpy(tmp1, (void *)"FMOD Resampler Unit");
    tmp1[8] = 0x10100;
    int t2 = *(int *)a0;
    int t3 = createDSP__Q24FMOD7SystemIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPIb((FMOD::SystemI *)t2, tmp1, (void **)((char *)a0 + 0x2d0), true);
    if (t3) {
        return t3;
    }
    int t4 = *(int *)((char *)a0 + 0x2d0);
    int t5 = setUserData__Q24FMOD4DSPIFPv((void *)t4, a0);
    if (t5) {
        return t5;
    }
    void *t6 = *(void **)((char *)a0 + 0x2d0);
    int t7 = (int)*(float *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x14) + 0xd8);
    int t8 = ((VObj_14_19_E2EA *)t6)->f19(t7);
    if (t8) {
        return t8;
    }
    *(float *)((char *)a0 + 0x90) = 0.0f;
    int t9 = *(int *)((char *)a0 + 0xa4);
    int t10 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t9, 0);
    if (t10) {
        return t10;
    }
    int t11 = *(int *)((char *)a0 + 0x2d4);
    if (t11) {
        int t12 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t11, 0);
        if (t12) {
            return t12;
        }
    }
    int t13 = *(int *)((char *)a0 + 0x1b0);
    if (t13) {
        int t14 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t13, 0);
        if (t14) {
            return t14;
        }
    }
    int t15 = *(int *)((char *)a0 + 0xa4);
    int t16 = *(int *)((char *)a0 + 0x2d0);
    int t17 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t15, (void *)t16, false, 0, 0);
    if (t17) {
        return t17;
    }
    int t18 = *(int *)((char *)a0 + 0x2d0);
    int t19 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t18, a1, false, 0, 0);
    if (t19) {
        return t19;
    }
    int t20 = *(int *)((char *)a0 + 0xa4);
    int t21 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x14);
    int t22 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t21, (void *)t20, false, 0, (void **)((char *)a0 + 0x2e0));
    if (t22) {
        return t22;
    }
    void *t23 = *(void **)((char *)a0 + 0x2d0);
    *(void **)((char *)a0 + 0x2d8) = t23;
    *(int *)((char *)t23 + 0x150) = *(int *)((char *)a0 + 0x80);
    *(int *)((char *)t23 + 0x154) = *(int *)((char *)a0 + 0x78);
    *(int *)((char *)t23 + 0x158) = *(int *)((char *)a0 + 0x7c);
    *(int *)((char *)t23 + 0x15c) = *(int *)((char *)a0 + 0x74);
    *(int *)((char *)t23 + 0x160) = *(int *)((char *)a0 + 0x60);
    if (*(void **)((char *)a0 + 0x1b0)) {
        *(int *)((char *)*(void **)((char *)a0 + 0x1b0) + 0x114) = 0;
    }
    setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0xa4), false, false);
    *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0xec) &= -3;
    setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0x2d0), false, false);
    *(int *)((char *)*(void **)((char *)a0 + 0x2d0) + 0xec) &= -3;
    setFinished__Q24FMOD4DSPIFbb(a1, false, false);
    *(int *)((char *)a1 + 0xec) &= -3;
    return 0;
}
#endif

// 0x8066D050, size 0xA8, FMOD::ChannelSoftware::start
extern "C" int start__Q24FMOD15ChannelSoftwareFv(void *self) {
    if (!(*(int *)((char *)self + 0x64) & 32)) {
        *(int *)((char *)*(int *)((char *)self + 0xa4) + 0xec) = *(int *)((char *)*(int *)((char *)self + 0xa4) + 0xec) | 2;
    }
    if (*(int *)((char *)self + 0x58) && *(int *)((char *)self + 0x1b0)) {
        *(int *)((char *)*(int *)((char *)self + 0x1b0) + 0xec) = *(int *)((char *)*(int *)((char *)self + 0x1b0) + 0xec) | 2;
    }
    if (*(int *)((char *)self + 0x2d0)) {
        *(int *)((char *)*(int *)((char *)self + 0x2d0) + 0xec) = *(int *)((char *)*(int *)((char *)self + 0x2d0) + 0xec) | 2;
    }
    if (*(int *)((char *)self + 0x2d4)) {
        *(int *)((char *)*(int *)((char *)self + 0x2d4) + 0xec) = *(int *)((char *)*(int *)((char *)self + 0x2d4) + 0xec) | 2;
    }
    if (*(int *)((char *)self + 0x2dc)) {
        *(int *)((char *)*(int *)((char *)self + 0x2dc) + 0xec) = *(int *)((char *)*(int *)((char *)self + 0x2dc) + 0xec) | 2;
    }
    if (*(int *)((char *)self + 0x5c)) {
        *(int *)((char *)*(int *)((char *)self + 0x5c) + 0xec) = *(int *)((char *)*(int *)((char *)self + 0x5c) + 0xec) | 2;
    }
    return 0;
}

// 0x8066D100, size 0x1FC, FMOD::ChannelSoftware::stop
extern "C" int stop__Q24FMOD15ChannelSoftwareFbbb(void *a0, bool a1, bool a2, bool a3) {
    void *tmp2;
    int tmp1;
    if (*(int *)((char *)a0 + 0x64) & 1024 && !a1) {
        return 0;
    }
    if (*(int *)((char *)a0 + 0xa4)) {
        setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0xa4), true, a3);
        *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0xec) &= -3;
        disconnectAll__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0xa4), false, true);
    }
    if (*(int *)((char *)a0 + 0x2dc)) {
        setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0x2dc), true, a3);
        *(int *)((char *)*(void **)((char *)a0 + 0x2dc) + 0xec) &= -3;
        disconnectAll__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0x2dc), false, true);
        *(unsigned char *)((char *)(*(int *)((char *)*(void **)((char *)a0 + 0x2dc) + 0x164) + *(int *)((char *)*(void **)((char *)a0 + 0x2dc) + 0x30c)) + 0xc) = 0;
        *(int *)((char *)a0 + 0x2dc) = 0;
    }
    if (*(int *)((char *)a0 + 0x2d0)) {
        setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0x2d0), true, a3);
        *(int *)((char *)*(void **)((char *)a0 + 0x2d0) + 0xec) &= -3;
        ((VObj_14_5_E8EA *)*(void **)((char *)a0 + 0x2d0))->f5(1);
        *(int *)((char *)a0 + 0x2d0) = 0;
    }
    if (*(int *)((char *)a0 + 0x1b0)) {
        setFinished__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0x1b0), true, a3);
        *(int *)((char *)*(void **)((char *)a0 + 0x1b0) + 0xec) &= -3;
        disconnectAll__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a0 + 0x1b0), false, true);
        *(int *)((char *)*(void **)((char *)a0 + 0x1b0) + 0xec) &= 0xfffffffe;
    }
    int t1 = *(int *)((char *)a0 + 0x5c);
    if (t1) {
        int t2 = getNumOutputs__Q24FMOD4DSPIFPib((void *)t1, &tmp1, true);
        if (t2) {
            return t2;
        }
        for (int v3 = 0; v3 < tmp1; v3++) {
            int t3 = *(int *)((char *)a0 + 0x5c);
            if (!getOutput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb((void *)t3, v3, &tmp2, true)) {
                void *t4 = tmp2;
                int t5 = *(int *)((char *)a0 + 0x5c);
                int t6 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(t4, (void *)t5);
                if (t6) {
                    return t6;
                }
            }
        }
    }
    *(int *)((char *)a0 + 0x2d8) = 0;
    stop__Q24FMOD11ChannelRealFbb(a0, a1, true);
    return 0;
}

#ifdef NON_MATCHING
// 0x8066D300, size 0x60, FMOD::ChannelSoftware::setPaused. Compiles, but does not match the original code.
extern "C" int setPaused__Q24FMOD15ChannelSoftwareFb(void *self, bool a1) {
    void *t1 = *(void **)((char *)self + 0xa4);
    if (a1 == 0) {
        *(int *)((char *)t1 + 0xec) = *(int *)((char *)t1 + 0xec) | 2;
    } else {
        *(int *)((char *)t1 + 0xec) = *(int *)((char *)t1 + 0xec) & -3;
    }
    void *t2 = *(void **)((char *)self + 0x2d8);
    if (t2) {
        if (a1 == 0) {
            *(int *)((char *)t2 + 0xec) = *(int *)((char *)t2 + 0xec) | 2;
        } else {
            *(int *)((char *)t2 + 0xec) = *(int *)((char *)t2 + 0xec) & -3;
        }
    }
    return setPaused__Q24FMOD11ChannelRealFb(self, a1);
}
#endif

// 0x8066D360, size 0x8, FMOD::ChannelSoftware::setReverbProperties
extern "C" int setReverbProperties__Q24FMOD15ChannelSoftwareFPC29FMOD_REVERB_CHANNELPROPERTIES(void *self, void *a1) {
    return 76;
}

#ifdef NON_MATCHING
// 0x8066D370, size 0x200, FMOD::ChannelSoftware::updateDirectMix. Compiles, but does not match the original code.
extern "C" int updateDirectMix__Q24FMOD15ChannelSoftwareFf(void *a0, float a1) {
    float v1 = a1 * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x9c) * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x118) * (1.0f - *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x180) + *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x11c) * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x180)) * *(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x3c) * (1.0f - *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x180) + *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x148) * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x180));
    if (*(void **)((char *)a0 + 0x58) && *(void **)((char *)*(void **)((char *)a0 + 0x58) + 0x110)) {
        v1 *= *(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x58) + 0x110) + 0x34);
    }
    void *t1 = *(void **)((char *)a0 + 0x2d4);
    float t2 = *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x114) * *(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x48);
    if (t1) {
        float v2 = 22050.0f;
        if (*(int *)((char *)*(void **)a0 + 0x14) & 16) {
            float t3 = *(float *)((char *)*(void **)a0 + 0x84a8) * 0.5f;
            float t4 = *(float *)((char *)*(void **)a0 + 0x84ac) * 0.5f;
            float v3;
            if (*(float *)((char *)a0 + 0xa0) <= 180.0f) {
                v3 = *(float *)((char *)a0 + 0xa0);
            } else {
                v3 = 360.0f - *(float *)((char *)a0 + 0xa0);
            }
            if (v3 <= t3) {
                v2 = 22050.0f;
            } else if (v3 >= t4) {
                v2 = *(float *)((char *)*(void **)a0 + 0x84b0);
            } else {
                v2 = *(float *)((char *)*(void **)a0 + 0x84b0) + (22050.0f - *(float *)((char *)*(void **)a0 + 0x84b0)) * (1.0f - (v3 - t3) / (t4 - t3));
            }
        }
        float t5 = 22050.0f * (1.0f - *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x180)) + v2 * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x180);
        if (t2 >= 1.0f && t5 >= 22050.0f) {
            *(int *)((char *)t1 + 0xec) |= 4;
        } else {
            int t6 = *(int *)((char *)t1 + 0xec);
            *(int *)((char *)t1 + 0xec) &= -5;
            float v4 = 22050.0f * t2 * t2;
            if (t5 < v4) {
                v4 = t5;
            }
            ((VObj_14_10_4D16 *)*(void **)((char *)a0 + 0x2d4))->f10(0, v4);
        }
    } else {
        v1 *= t2;
    }
    int t7 = *(int *)((char *)a0 + 0x2e0);
    int t8 = setMix__Q24FMOD13DSPConnectionFf((void *)t7, v1);
    int v5 = 0;
    if (t8) {
        v5 = t8;
    }
    return v5;
}
#endif

// 0x8066D570, size 0x8, FMOD::ChannelSoftware::getReverbProperties
extern "C" int getReverbProperties__Q24FMOD15ChannelSoftwareFP29FMOD_REVERB_CHANNELPROPERTIES(void *self, void *a1) {
    return 0;
}

// 0x8066D580, size 0x70, FMOD::ChannelSoftware::set3DOcclusion
extern "C" int set3DOcclusion__Q24FMOD15ChannelSoftwareFff(void *self, float a1, float a2) {
    if (*(int *)((char *)self + 0x48) > 0) {
        return 0;
    }
    *(float *)((char *)*(void **)((char *)self + 0x50) + 0x168) = a2;
    *(float *)((char *)*(void **)((char *)self + 0x50) + 0x164) = a1;
    *(float *)((char *)*(void **)((char *)self + 0x50) + 0x114) = 1.0f - a1;
    float t1 = *(float *)((char *)*(void **)((char *)self + 0x50) + 0xa4);
    int t2 = updateDirectMix__Q24FMOD15ChannelSoftwareFf(self, t1);
    int v1 = 0;
    if (t2) {
        v1 = t2;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x8066D5F0, size 0x64, FMOD::ChannelSoftware::setVolume. Compiles, but does not match the original code.
extern "C" int setVolume__Q24FMOD15ChannelSoftwareFf(void *self, float a1) {
    if (*(int *)((char *)self + 0x48) > 0) {
        return 0;
    }
    int t1 = updateDirectMix__Q24FMOD15ChannelSoftwareFf(self, a1);
    if (t1) {
        return t1;
    }
    if (!(*(int *)((char *)self + 0x64) & 2048)) {
        return 0;
    }
    return 0;
}
#endif

// 0x8066D660, size 0x104, FMOD::ChannelSoftware::setFrequency
static inline char *setFrequency__Q24FMOD15ChannelSoftwareFf_inl1(void *t1) {
    return (char *)t1;
}
static inline char *setFrequency__Q24FMOD15ChannelSoftwareFf_inl2(void *t2) {
    return (char *)*(void **)((char *)t2 + 0x50) + 0x8c;
}
static inline char *setFrequency__Q24FMOD15ChannelSoftwareFf_inl3(void *t3) {
    return (char *)t3 + 0x50;
}
extern "C" int setFrequency__Q24FMOD15ChannelSoftwareFf(void *a0, float a1) {
    if (*(int *)((char *)a0 + 0x2d0) || *(int *)((char *)a0 + 0x2dc)) {
        int *t4 = (int *)((char *)a0 + 0x2dc);
        void *t5 = *(int *)((char *)a0 + 0x2dc) ? (void *)*t4 : (void *)*(int *)((char *)a0 + 0x2d0);
        if (!t5) {
            return 37;
        }
        void **t6 = (void **)((char *)a0 + 0x50);
        float v2 = a1 * (1.0f - *(float *)((char *)*t6 + 0x180) + *(float *)((char *)*t6 + 0x120) * *(float *)((char *)*t6 + 0x180)) * *(float *)((char *)*(void **)setFrequency__Q24FMOD15ChannelSoftwareFf_inl2(a0) + 0x54);
        if (v2 > *(float *)((char *)a0 + 0x8c)) {
            v2 = *(float *)((char *)a0 + 0x8c);
        }
        float *t7 = (float *)((char *)a0 + 0x90);
        if (v2 < *t7) {
            v2 = *t7;
        }
        return setFrequency__Q24FMOD12DSPResamplerFf((void *)t5, v2);
    }
    if (*(int *)(setFrequency__Q24FMOD15ChannelSoftwareFf_inl1(a0) + 0x1b0)) {
        if (!*(int *)((char *)a0 + 0x1b0)) {
            return 33;
        }
        void **t8 = (void **)((char *)a0 + 0x50);
        float *t9 = (float *)((char *)*t8 + 0x180);
        float v3 = *(float *)((char *)*(void **)((char *)*(void **)setFrequency__Q24FMOD15ChannelSoftwareFf_inl3(a0) + 0x8c) + 84U) * (a1 * (1.0f - *t9 + *(float *)((char *)*t8 + 0x120) * *t9));
        if (v3 > *(float *)((char *)a0 + 0x8c)) {
            v3 = *(float *)((char *)a0 + 0x8c);
        }
        if (v3 < *(float *)((char *)a0 + 0x90)) {
            v3 = *(float *)((char *)a0 + 0x90);
        }
        return setFrequency__Q24FMOD12DSPWaveTableFf((void *)*(int *)((char *)a0 + 0x1b0), v3);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8066D770, size 0x184, FMOD::ChannelSoftware::setPan. Compiles, but does not match the original code.
extern "C" int setPan__Q24FMOD15ChannelSoftwareFff(void *a0, float a1, float a2) {
    int v1 = 0;
    float t1 = (1.0f + a1) * 0.5f;
    int v2;
    if (*(void **)((char *)a0 + 0x58)) {
        v2 = *(int *)((char *)*(void **)((char *)a0 + 0x58) + 0x3c);
        v1 = *(int *)((char *)*(void **)((char *)a0 + 0x58) + 0x50);
    } else {
        if (!*(void **)((char *)a0 + 0x5c)) {
            return 36;
        }
        v2 = *(int *)((char *)*(void **)((char *)a0 + 0x5c) + 0x70);
    }
    if (v2 == 1) {
        float t2 = (float)sqrt(1.0f - t1);
        return ((VObj_9C_19_977A *)a0)->f19(t2, (float)sqrt(t1));
    }
    float v4;
    float v3;
    if (t1 <= 0.5f) {
        v3 = 2.0f * t1;
        v4 = 1.0f;
    } else {
        v3 = 1.0f;
        v4 = 2.0f * (v3 - t1);
    }
    if (v2 == 2 && !(v1 & 0x10000000)) {
        return ((VObj_9C_19_01D2 *)a0)->f19(v4);
    }
    return ((VObj_9C_19_005A *)a0)->f19();
}
#endif

// 0x8066D900, size 0x134, TODO: setSpeakerMix__Q24FMOD15ChannelSoftwareFffffffff
#ifdef NON_MATCHING
// 0x8066DA40, size 0xB8, FMOD::ChannelSoftware::setSpeakerLevels. Compiles, but does not match the original code.
extern "C" int setSpeakerLevels__Q24FMOD15ChannelSoftwareFiPfi(void *a0, int a1, float *a2, int a3) {
    if (*(int *)((char *)a0 + 0x48) > 0) {
        return 0;
    }
    int t1 = *(int *)((char *)a0 + 0x2e0);
    float tmp1;
    int t2 = getLevels__Q24FMOD13DSPConnectionFPfi((void *)t1, &tmp1, 16);
    if (t2) {
        return t2;
    }
    int i;
    for (i = 0; i < a3; i++) {
        ((float *)((char *)&((xE64 *)&tmp1)[a1]))[i] = a2[i] * *(float *)((char *)(*(int *)((char *)a0 + 0x50) + i * 4) + 0xd0);
    }
    return setLevels__Q24FMOD13DSPConnectionFPfi((void *)*(int *)((char *)a0 + 0x2e0), &tmp1, 16);
}
#endif

// 0x8066DB00, size 0x2B0, TODO: setPosition__Q24FMOD15ChannelSoftwareFUiUi
#ifdef NON_MATCHING
// 0x8066DDB0, size 0x228, FMOD::ChannelSoftware::getPosition. Compiles, but does not match the original code.
extern "C" int getPosition__Q24FMOD15ChannelSoftwareFPUiUi(void *self, unsigned int *a1, unsigned int a2) {
    int tmp1;
    if (!a1) {
        return 37;
    }
    if ((a2 == 1 || a2 == 2) || a2 == 4) {
        if (*(void **)((char *)self + 0x2dc)) {
            if (!*(void **)((char *)self + 0x2dc)) {
                return 37;
            }
            int t1 = *(int *)((char *)*(void **)((char *)self + 0x2dc) + 0x70);
            float t2 = *(float *)((char *)*(void **)((char *)self + 0x58) + 0x44);
            *(int *)((char *)self + 0x6c) = *(int *)((char *)*(void **)((char *)self + 0x2dc) + 0x108);
            if (a2 == 2) {
                *a1 = *(int *)((char *)self + 0x6c);
            } else {
                if (a2 == 4) {
                    int t3 = *(int *)((char *)self + 0x6c);
                    tmp1 = 0;
                    getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(5, &tmp1);
                    if (tmp1) {
                        *a1 = (unsigned int)(t3 * tmp1) >> 3;
                        *a1 = *a1 * t1;
                    } else {
                        if (5 != 6) {
                            if (5 != 7) {
                                if (5 != 8) {
                                    if (5 != 9) {
                                        if (5 != 10) {
                                            if (!5) {
                                                *a1 = 0;
                                                *a1 = *a1 * t1;
                                            }
                                        } else {
                                            *a1 = t3;
                                        }
                                    } else {
                                        *a1 = t3;
                                    }
                                } else {
                                    *a1 = (t3 + 27) / 28 * 448 / 28;
                                    *a1 = *a1 * t1;
                                }
                            } else {
                                *a1 = ((unsigned int)(t3 + 63) >> 6) * 2304 >> 6;
                                *a1 = *a1 * t1;
                            }
                        } else {
                            *a1 = (t3 + 13) / 14 * 112 / 14;
                            *a1 = *a1 * t1;
                        }
                    }
                } else {
                    if (a2 == 1) {
                        *a1 = (unsigned int)(1000.0f * ((float)*(int *)((char *)self + 0x6c) / t2));
                    }
                }
            }
            return 0;
        } else {
            if (*(void **)((char *)self + 0x58) && *(void **)((char *)self + 0x1b0)) {
                if (!*(void **)((char *)self + 0x1b0)) {
                    return 33;
                }
                int t4 = *(int *)((char *)*(void **)((char *)self + 0x58) + 0x3c);
                int t5 = *(int *)((char *)*(void **)((char *)self + 0x58) + 0x10);
                float t6 = *(float *)((char *)*(void **)((char *)self + 0x58) + 0x44);
                *(int *)((char *)self + 0x6c) = *(int *)((char *)*(void **)((char *)self + 0x1b0) + 0xf8);
                if (a2 == 2) {
                    *a1 = *(int *)((char *)self + 0x6c);
                } else {
                    if (a2 == 4) {
                        int t7 = *(int *)((char *)self + 0x6c);
                        tmp1 = 0;
                        getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t5, &tmp1);
                        if (tmp1) {
                            *a1 = (unsigned int)(t7 * tmp1) >> 3;
                            *a1 = *a1 * t4;
                        } else {
                            if (t5 != 6) {
                                if (t5 != 7) {
                                    if (t5 != 8) {
                                        if (t5 != 9) {
                                            if (t5 != 10) {
                                                if (!t5) {
                                                    *a1 = 0;
                                                    *a1 = *a1 * t4;
                                                }
                                            } else {
                                                *a1 = t7;
                                            }
                                        } else {
                                            *a1 = t7;
                                        }
                                    } else {
                                        *a1 = (t7 + 27) / 28 * 448 / 28;
                                        *a1 = *a1 * t4;
                                    }
                                } else {
                                    *a1 = ((unsigned int)(t7 + 63) >> 6) * 2304 >> 6;
                                    *a1 = *a1 * t4;
                                }
                            } else {
                                *a1 = (t7 + 13) / 14 * 112 / 14;
                                *a1 = *a1 * t4;
                            }
                        }
                    } else {
                        if (a2 == 1) {
                            *a1 = (unsigned int)(1000.0f * ((float)*(int *)((char *)self + 0x6c) / t6));
                        }
                    }
                }
                return 0;
            } else {
                if (*(void **)((char *)self + 0x2d0)) {
                    int t8 = *(int *)((char *)*(void **)((char *)self + 0x2d0) + 0x70);
                    float t9 = *(float *)((char *)*(void **)((char *)self + 0x2d0) + 0xd8);
                    if (a2 == 2) {
                        *a1 = *(int *)((char *)self + 0x6c);
                    } else {
                        if (a2 == 4) {
                            int t10 = *(int *)((char *)self + 0x6c);
                            tmp1 = 0;
                            getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(5, &tmp1);
                            if (tmp1) {
                                *a1 = (unsigned int)(t10 * tmp1) >> 3;
                                *a1 = *a1 * t8;
                            } else {
                                if (5 != 6) {
                                    if (5 != 7) {
                                        if (5 != 8) {
                                            if (5 != 9) {
                                                if (5 != 10) {
                                                    if (!5) {
                                                        *a1 = 0;
                                                        *a1 = *a1 * t8;
                                                    }
                                                } else {
                                                    *a1 = t10;
                                                }
                                            } else {
                                                *a1 = t10;
                                            }
                                        } else {
                                            *a1 = (t10 + 27) / 28 * 448 / 28;
                                            *a1 = *a1 * t8;
                                        }
                                    } else {
                                        *a1 = ((unsigned int)(t10 + 63) >> 6) * 2304 >> 6;
                                        *a1 = *a1 * t8;
                                    }
                                } else {
                                    *a1 = (t10 + 13) / 14 * 112 / 14;
                                    *a1 = *a1 * t8;
                                }
                            }
                        } else {
                            if (a2 == 1) {
                                *a1 = (unsigned int)(1000.0f * ((float)*(int *)((char *)self + 0x6c) / t9));
                            }
                        }
                    }
                    return 0;
                }
                return 36;
            }
        }
    }
    return 25;
}
#endif

// 0x8066DFE0, size 0x5C, FMOD::ChannelSoftware::setLoopPoints
extern "C" int setLoopPoints__Q24FMOD15ChannelSoftwareFUiUi(void *self, unsigned int a1, unsigned int a2) {
    int t1 = setLoopPoints__Q24FMOD11ChannelRealFUiUi(self, a1, a2);
    if (t1) {
        return t1;
    }
    if (*(void **)((char *)self + 0x2dc)) {
        *(int *)((char *)*(void **)((char *)self + 0x2dc) + 0x154) = *(int *)((char *)self + 0x78);
        *(int *)((char *)*(void **)((char *)self + 0x2dc) + 0x158) = *(int *)((char *)self + 0x7c);
    }
    return 0;
}

// 0x8066E040, size 0x50, FMOD::ChannelSoftware::setLoopCount
extern "C" int setLoopCount__Q24FMOD15ChannelSoftwareFi(void *self, int a1) {
    int t1 = setLoopCount__Q24FMOD11ChannelRealFi(self, a1);
    if (t1) {
        return t1;
    }
    if (*(void **)((char *)self + 0x2dc)) {
        *(int *)((char *)*(void **)((char *)self + 0x2dc) + 0x15c) = *(int *)((char *)self + 0x74);
    }
    return 0;
}

// 0x8066E090, size 0x50, FMOD::ChannelSoftware::setMode
extern "C" int setMode__Q24FMOD15ChannelSoftwareFUi(void *self, unsigned int a1) {
    int t1 = setMode__Q24FMOD11ChannelRealFUi(self, a1);
    if (t1) {
        return t1;
    }
    if (*(void **)((char *)self + 0x2dc)) {
        *(int *)((char *)*(void **)((char *)self + 0x2dc) + 0x160) = *(int *)((char *)self + 0x60);
    }
    return 0;
}

// 0x8066E0E0, size 0x1E8, FMOD::ChannelSoftware::isPlaying
extern "C" int isPlaying__Q24FMOD15ChannelSoftwareFPbb(void *a0, bool *a1, bool a2) {
    int tmp3;
    void *tmp2;
    bool tmp1;
    if (!a1) {
        return 37;
    }
    int *t1 = (int *)((char *)a0 + 0x64);
    if (*t1 & 16) {
        *a1 = true;
    } else {
        int *t2 = (int *)((char *)a0 + 0x2dc);
        if (*t2) {
            getFinished__Q24FMOD4DSPIFPb((void *)*t2, a1);
            *a1 = *a1 == 0;
        } else {
            int *t3 = (int *)((char *)a0 + 0x2d0);
            if (*t3) {
                if (getNumInputs__Q24FMOD4DSPIFPib((void *)*t3, &tmp3, true)) {
                    *a1 = false;
                } else {
                    int v5;
                    int v4 = 0;
                    v5 = 0;
                    int v6;
                    for (; v5 < (v6 = tmp3); v5++) {
                        if (getInput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb((void *)*t3, v5, &tmp2, true)) {
                            v4 = v6 = tmp3;
                            break;
                        }
                        getFinished__Q24FMOD4DSPIFPb(tmp2, &tmp1);
                        if (tmp1) {
                            v4++;
                        }
                    }
                    if (v4 == v6) {
                        *a1 = false;
                    } else {
                        *a1 = true;
                    }
                }
            } else {
                int *t4 = (int *)((char *)a0 + 0x1b0);
                if (*t4) {
                    if (*(int *)((char *)a0 + 0x58) == 0) {
                        *a1 = false;
                    } else {
                        getFinished__Q24FMOD4DSPIFPb((void *)*t4, a1);
                        *a1 = *a1 == 0;
                    }
                } else {
                    int *t5 = (int *)((char *)a0 + 0xa4);
                    if (*t5) {
                        getFinished__Q24FMOD4DSPIFPb((void *)*t5, a1);
                        *a1 = *a1 == 0;
                    } else {
                        *a1 = false;
                    }
                }
            }
        }
    }
    if (!*a1) {
        if (*(int *)((char *)a0 + 0x88)) {
            *(int *)t1 |= 1024;
            *a1 = true;
            return 0;
        } else {
            *t1 = (unsigned int)(-17 & *t1) & -65;
        }
    }
    return 0;
}

// 0x8066E2D0, size 0x1C0, TODO: getSpectrum__Q24FMOD15ChannelSoftwareFPfii19FMOD_DSP_FFT_WINDOW
#ifdef NON_MATCHING
// 0x8066E490, size 0x144, FMOD::ChannelSoftware::getWaveData. Compiles, but does not match the original code.
extern "C" int getWaveData__Q24FMOD15ChannelSoftwareFPfii(void *a0, float *a1, int a2, int a3) {
    int t1 = *(int *)((char *)a0 + 0xa4);
    if (!t1) {
        return 31;
    }
    int v4;
    if (*(void **)((char *)a0 + 0x58)) {
        v4 = *(int *)((char *)*(void **)((char *)a0 + 0x58) + 0x3c);
    } else {
        if (!*(void **)((char *)a0 + 0x5c)) {
            return 36;
        }
        v4 = *(int *)((char *)*(void **)((char *)a0 + 0x5c) + 0x70);
    }
    if (a3 >= v4) {
        return 37;
    }
    int t2 = startBuffering__Q24FMOD9DSPFilterFUi((void *)t1, 16384);
    if (t2) {
        return t2;
    }
    unsigned int tmp1;
    unsigned int tmp2;
    float *tmp3;
    int t3 = getHistoryBuffer__Q24FMOD9DSPFilterFPPfPUiPUi((void *)t1, &tmp3, &tmp2, &tmp1);
    if (t3) {
        return t3;
    }
    if (a2 > (int)tmp1) {
        return 37;
    }
    unsigned int t4 = tmp2;
    tmp2 -= a2;
    unsigned int v5;
    if ((int)tmp2 < 0) {
        tmp2 = tmp2 + tmp1;
        v5 = tmp2 + tmp1;
    } else {
        v5 = tmp2;
    }
    unsigned int v6 = v5;
    int i;
    unsigned int v7;
    for (i = 0; i < a2; i++) {
        a1[i] = (&tmp3[a3])[v6 * v4];
        unsigned int t5 = tmp2;
        tmp2++;
        if (tmp2 >= tmp1) {
            tmp2 = 0;
            v7 = 0;
        } else {
            v7 = tmp2;
        }
        v6 = v7;
    }
    return t3;
}
#endif

// 0x8066E5E0, size 0x10, FMOD::ChannelSoftware::getDSPHead
extern "C" int getDSPHead__Q24FMOD15ChannelSoftwareFPPQ24FMOD4DSPI(void *self, void **a1) {
    *a1 = (void *)*(int *)((char *)self + 0xa4);
    return 0;
}

// 0x8066E5F0, size 0xEC, FMOD::ChannelSoftware::moveChannelGroup
extern "C" int moveChannelGroup__Q24FMOD15ChannelSoftwareFPQ24FMOD13ChannelGroupIPQ24FMOD13ChannelGroupI(void *a0, void *a1, void *a2) {
    if (a1 == a2) {
        return 0;
    }
    if (*(int *)((char *)a0 + 0x2d4)) {
        if (a1 && *(int *)((char *)a1 + 0x14)) {
            int t1 = *(int *)((char *)a0 + 0xa4);
            int t2 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)*(int *)((char *)a1 + 0x14), (void *)t1);
            if (t2) {
                return t2;
            }
        }
        int t3 = *(int *)((char *)a2 + 0x14);
        int t4 = *(int *)((char *)a0 + 0xa4);
        int t5 = *(int *)((char *)a0 + 0x2e0);
        int t6 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t3, (void *)t4, false, (void *)t5, (void **)((char *)a0 + 0x2e0));
        if (t6) {
            return t6;
        }
    } else {
        if (a1 && *(int *)((char *)a1 + 0x14)) {
            int t7 = *(int *)((char *)a0 + 0xa4);
            int t8 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)*(int *)((char *)a1 + 0x14), (void *)t7);
            if (t8) {
                return t8;
            }
        }
        int t9 = *(int *)((char *)a2 + 0x14);
        int t10 = *(int *)((char *)a0 + 0xa4);
        int t11 = *(int *)((char *)a0 + 0x2e0);
        int t12 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t9, (void *)t10, false, (void *)t11, (void **)((char *)a0 + 0x2e0));
        if (t12) {
            return t12;
        }
    }
    return 0;
}

// 0x8066E6E0, size 0x14, FMOD::ChannelSoftware::stop
extern "C" void stop__Q24FMOD15ChannelSoftwareFbb(void *self, bool a1, bool a2) {
    ((VObj_9C_12_ACEE *)self)->f12(a1, a2, 0);
}

// 0x8066E700, size 0x58, FMOD::ChannelSoftware::destructor
extern "C" void *__dt__Q24FMOD15ChannelSoftwareFv(void *self, int a1) {
    if (self) {
        __dt__Q24FMOD19ChannelRealManual3DFv(self, 0);
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
