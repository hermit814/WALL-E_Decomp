// fmod_channel_emulated.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
struct VObj_9C_12_ACEE { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(int, int, int); };
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_130_0_005A { char pad[304]; virtual int f0(); };
extern "C" void *__ct__Q24FMOD11ChannelRealFv(void *);
extern "C" void *__ct__Q24FMOD4DSPIFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q24FMOD15ChannelEmulated[];
extern "C" int __vt__Q24FMOD9DSPFilter[];
extern "C" int addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection(void *, void *, bool, void *, void **);
extern "C" int alloc__Q24FMOD11ChannelRealFv(void *);
extern "C" int close__Q24FMOD11ChannelRealFv(void *);
extern "C" int disconnectAll__Q24FMOD4DSPIFbb(void *, bool, bool);
extern "C" int disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(void *, void *);
extern "C" int stop__Q24FMOD11ChannelRealFbb(void *, bool, bool);
#ifdef NON_MATCHING
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int createDSP__Q24FMOD7SystemIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPIb(FMOD::SystemI *, void *, void **, bool);
extern "C" int init__Q24FMOD11ChannelRealFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(void *, int, FMOD::SystemI *, void *, void *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int update__Q24FMOD11ChannelRealFi(void *, int);
#endif

// 0x80669AF0, size 0x58, FMOD::ChannelEmulated::constructor
extern "C" void *__ct__Q24FMOD15ChannelEmulatedFv(void *self) {
    __ct__Q24FMOD11ChannelRealFv(self);
    *(int *)((char *)self + 0x9c) = (int)__vt__Q24FMOD15ChannelEmulated;
    __ct__Q24FMOD4DSPIFv(((char *)self + 0xa0));
    *(int *)((char *)self + 0xb4) = (int)__vt__Q24FMOD9DSPFilter;
    *(int *)((char *)self + 0x1a8) = 0;
    return self;
}

#ifdef NON_MATCHING
// 0x80669B50, size 0xBC, FMOD::ChannelEmulated::init. Compiles, but does not match the original code.
extern "C" int init__Q24FMOD15ChannelEmulatedFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(void *a0, int a1, FMOD::SystemI *a2, void *a3, void *a4) {
    int tmp1[23];
    int tmp2[2];
    init__Q24FMOD11ChannelRealFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(a0, a1, a2, a3, a4);
    if (!(*(int *)((char *)*(void **)a0 + 0x14) & 4)) {
        tmp2[0] = (int)tmp2;
        tmp2[1] = (int)tmp2;
        memset(tmp1, 0, 136);
        FMOD_strcpy(tmp1, (void *)"EmulatedChannel DSPHead Unit");
        tmp1[8] = 0x10100;
        *(void **)((char *)a0 + 0x1a8) = (void *)((char *)a0 + 0xa0);
        int t1 = *(int *)a0;
        int t2 = createDSP__Q24FMOD7SystemIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPIb((FMOD::SystemI *)t1, tmp1, (void **)((char *)a0 + 0x1a8), false);
        if (t2) {
            return t2;
        }
    }
    return 0;
}
#endif

// 0x80669C10, size 0x88, FMOD::ChannelEmulated::alloc
extern "C" int alloc__Q24FMOD15ChannelEmulatedFv(void *a0) {
    int t1 = alloc__Q24FMOD11ChannelRealFv(a0);
    if (t1) {
        return t1;
    }
    int t2 = *(int *)((char *)a0 + 0x1a8);
    if (t2) {
        int t3 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI((void *)t2, 0);
        if (t3) {
            return t3;
        }
        int t4 = *(int *)((char *)a0 + 0x1a8);
        int t5 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x14);
        int t6 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t5, (void *)t4, false, 0, 0);
        if (t6) {
            return t6;
        }
    }
    return 0;
}

// 0x80669CA0, size 0xF8, FMOD::ChannelEmulated::stop
extern "C" int stop__Q24FMOD15ChannelEmulatedFbbb(void *self, bool a1, bool a2, bool a3) {
    if (*(int *)((char *)self + 0x64) & 1024 && !a1) {
        return 0;
    }
    void *t1 = *(void **)((char *)self + 0x58);
    if (t1) {
        if (((VObj_130_0_005A *)t1)->f0() && *(void **)((char *)*(void **)((char *)self + 0x58) + 0x140)) {
            *(unsigned char *)((char *)*(void **)((char *)*(void **)((char *)self + 0x58) + 0x140) + 0xac) = 1;
        }
    }
    if (*(void **)((char *)self + 0x1a8)) {
        *(int *)((char *)*(void **)((char *)self + 0x1a8) + 0xec) = *(int *)((char *)*(void **)((char *)self + 0x1a8) + 0xec) & -3;
        disconnectAll__Q24FMOD4DSPIFbb((void *)*(int *)((char *)self + 0x1a8), false, true);
        *(int *)((char *)*(void **)((char *)self + 0x1a8) + 0xec) = *(int *)((char *)*(void **)((char *)self + 0x1a8) + 0xec) & 0xfffffffe;
        *(int *)((char *)*(void **)((char *)self + 0x1a8) + 0xec) = *(int *)((char *)*(void **)((char *)self + 0x1a8) + 0xec) | 8;
        *(unsigned char *)*(void **)((char *)*(void **)((char *)self + 0x1a8) + 0xf0) = 0;
    }
    stop__Q24FMOD11ChannelRealFbb(self, a1, true);
    return 0;
}

// 0x80669DA0, size 0x64, FMOD::ChannelEmulated::close
extern "C" int close__Q24FMOD15ChannelEmulatedFv(void *self) {
    int t1 = close__Q24FMOD11ChannelRealFv(self);
    if (t1) {
        return t1;
    }
    if (*(void **)((char *)self + 0x1a8)) {
        ((VObj_14_5_E8EA *)*(void **)((char *)self + 0x1a8))->f5(0);
        *(int *)((char *)self + 0x1a8) = 0;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80669E10, size 0x1C4, FMOD::ChannelEmulated::update. Compiles, but does not match the original code.
extern "C" int update__Q24FMOD15ChannelEmulatedFi(void *a0, int a1) {
    int v1;
    int t1;
    void *t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    t1 = update__Q24FMOD11ChannelRealFi(a0, a1);
    if (t1) {
        return t1;
    }
    if ((*(int *)((char *)a0 + 0x64) & 32 || *(int *)((char *)a0 + 0x64) & 1024) || !(*(int *)((char *)a0 + 0x64) & 64)) {
        return 0;
    }
    if (*(int *)((char *)*(void **)((char *)a0 + 0x50) + 0x74) & 4 || *(int *)((char *)a0 + 0x60) & 0x80000000) {
        return 0;
    }
    v1 = a1 * (int)(*(float *)((char *)*(void **)((char *)a0 + 0x50) + 0xa8) * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x120)) / 1000;
    if (*(int *)((char *)a0 + 0x70) == 1) {
        v1 = -v1;
    }
    t2 = *(void **)((char *)a0 + 0x58);
    *(int *)((char *)a0 + 0x6c) += v1;
    if (t2) {
        if (!(*(int *)((char *)a0 + 0x60) & 2)) {
            if (*(int *)((char *)a0 + 0x60) & 4 && *(int *)((char *)a0 + 0x74)) {
                while ((unsigned int)*(int *)((char *)a0 + 0x6c) >= *(int *)((char *)t2 + 0x28) + *(int *)((char *)t2 + 0x2c)) {
                    if (!*(int *)((char *)a0 + 0x74)) {
                        *(int *)((char *)a0 + 0x6c) = *(int *)((char *)t2 + 0x20);
                        *(int *)((char *)a0 + 0x64) &= -65;
                        goto lab31_1;
                    }
                    if (*(int *)((char *)a0 + 0x60) & 2) {
                        *(int *)((char *)a0 + 0x6c) -= *(int *)((char *)t2 + 0x2c);
                    } else if (*(int *)((char *)a0 + 0x60) & 4) {
                        if (!*(int *)((char *)a0 + 0x70)) {
                            *(int *)((char *)a0 + 0x70) = 1;
                        } else {
                            *(int *)((char *)a0 + 0x70) = 0;
                        }
                        *(int *)((char *)a0 + 0x6c) -= v1;
                    }
                    if (*(int *)((char *)a0 + 0x74) >= 0) {
                        (*(int *)((char *)a0 + 0x74))--;
                    }
                }
                lab31_1:;
            } else if ((unsigned int)*(int *)((char *)a0 + 0x6c) >= *(int *)((char *)t2 + 0x20)) {
                *(int *)((char *)a0 + 0x6c) = *(int *)((char *)t2 + 0x20);
                *(int *)((char *)a0 + 0x64) &= -65;
            }
        } else {
            while ((unsigned int)*(int *)((char *)a0 + 0x6c) >= *(int *)((char *)t2 + 0x28) + *(int *)((char *)t2 + 0x2c)) {
                t3 = *(int *)((char *)a0 + 0x74);
                if (!t3) {
                    t4 = *(int *)((char *)a0 + 0x64);
                    *(int *)((char *)a0 + 0x6c) = *(int *)((char *)t2 + 0x20);
                    *(int *)((char *)a0 + 0x64) &= -65;
                    goto lab31_2;
                }
                if (*(int *)((char *)a0 + 0x60) & 2) {
                    t5 = *(int *)((char *)a0 + 0x6c);
                    *(int *)((char *)a0 + 0x6c) -= *(int *)((char *)t2 + 0x2c);
                } else if (*(int *)((char *)a0 + 0x60) & 4) {
                    t6 = *(int *)((char *)a0 + 0x70);
                    if (!t6) {
                        *(int *)((char *)a0 + 0x70) = 1;
                    } else {
                        *(int *)((char *)a0 + 0x70) = 0;
                    }
                    t7 = *(int *)((char *)a0 + 0x6c);
                    *(int *)((char *)a0 + 0x6c) -= v1;
                }
                t8 = *(int *)((char *)a0 + 0x74);
                if (t8 >= 0) {
                    (*(int *)((char *)a0 + 0x74))--;
                }
            }
            lab31_2:;
        }
    }
    return 0;
}
#endif

// 0x80669FE0, size 0x20, FMOD::ChannelEmulated::isVirtual
extern "C" int isVirtual__Q24FMOD15ChannelEmulatedFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = true;
        return 0;
    }
}

// 0x8066A000, size 0x20, FMOD::ChannelEmulated::getDSPHead
extern "C" int getDSPHead__Q24FMOD15ChannelEmulatedFPPQ24FMOD4DSPI(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x1a8);
        return 0;
    }
}

// 0x8066A020, size 0x8, FMOD::ChannelEmulated::setSpeakerLevels
extern "C" int setSpeakerLevels__Q24FMOD15ChannelEmulatedFiPfi(void *self, int a1, float *a2, int a3) {
    return 0;
}

// 0x8066A030, size 0x14, FMOD::ChannelEmulated::stop
extern "C" void stop__Q24FMOD15ChannelEmulatedFbb(void *self, bool a1, bool a2) {
    ((VObj_9C_12_ACEE *)self)->f12(a1, a2, 0);
}

// 0x8066A050, size 0x40, FMOD::ChannelEmulated::destructor
extern "C" void *__dt__Q24FMOD15ChannelEmulatedFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
