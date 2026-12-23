// fmod_channel_revolution.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void *__dt__Q24FMOD19ChannelRealManual3DFv(void *self, int a1);
struct VObj_9C_11_C6DC { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(int, int); };
struct VObj_9C_11_663C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_9C_14_75F4 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(int *); };
struct VObj_9C_37_E8EA { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(int); };
struct VObj_9C_8_663C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); };
extern "C" void AXFreeVoice(void *);
extern "C" void AXGetLpfCoefs(int, void *, void *);
extern "C" void AXSetVoiceLpf(void *, void *);
extern "C" void AXSetVoiceLpfCoefs(void *, int, int);
extern "C" void AXSetVoiceState(void *, int);
extern "C" int FMOD_Wii_Controller_Command(int, int);
extern "C" void MIXReleaseChannel(void *);
extern "C" void MIXSetPan(void *, int);
extern "C" void MIXSetSPan(void *, int);
extern "C" void *__ct__Q24FMOD19ChannelRealManual3DFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q24FMOD17ChannelRevolution[];
extern "C" int mControllerSpeakerMuteIfNoSound__Q24FMOD16OutputRevolution;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int setControllerSpeaker__Q24FMOD8ChannelIFUi(void *, unsigned int);
extern "C" int setPaused__Q24FMOD11ChannelRealFb(void *, bool);
extern "C" int validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(void *, void **);
#ifdef NON_MATCHING
extern "C" void droppedVoiceCallback__Q24FMOD17ChannelRevolutionFPv(void *self, void *a1);
extern "C" void getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int a0, int *a1);
typedef struct xE4 { char b[4]; } xE4;
extern "C" int AXAcquireVoice(int, int, int);
extern "C" void AXSetVoiceRmtOn(void *, int);
extern "C" int FMOD_OutputGC_DbTable__4FMOD[];
extern "C" void MIXInitChannel(void *, int, int, int, int, int, int, int);
extern "C" void MIXRmtSetVolumes(void *, int, int, int, int, int, int, int);
extern "C" void MIXSetAuxA(void *, int);
extern "C" void MIXSetAuxB(void *, int);
extern "C" void MIXSetAuxC(void *, int);
extern "C" void MIXSetFader(void *, int);
extern "C" void MIXSetInput(void *, int);
extern "C" void OSPanic(int, int, const char *, ...);
extern "C" int init__Q24FMOD11ChannelRealFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(void *, int, FMOD::SystemI *, void *, void *);
extern "C" int mAUXBEffect__Q24FMOD16OutputRevolution[];
#endif

// 0x80623D00, size 0x64, FMOD::ChannelRevolution::constructor
extern "C" void *__ct__Q24FMOD17ChannelRevolutionFv(void *self) {
    __ct__Q24FMOD19ChannelRealManual3DFv(self);
    *(int *)((char *)self + 0x9c) = (int)__vt__Q24FMOD17ChannelRevolution;
    *(int *)((char *)self + 0xa8) = 0;
    *(unsigned char *)((char *)self + 0xac) = 0;
    *(unsigned char *)((char *)self + 0xc5) = 0;
    *(unsigned char *)((char *)self + 0xc6) = 0;
    *(int *)((char *)self + 0xc8) = 0;
    *(int *)((char *)self + 0xcc) = 0;
    *(int *)((char *)self + 0xd0) = 0;
    *(int *)((char *)self + 0x94) = -1;
    return self;
}

// 0x80623D70, size 0x40, FMOD::ChannelRealManual3D::destructor
#pragma dont_inline on
extern "C" void *__dt__Q24FMOD19ChannelRealManual3DFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma dont_inline reset

// 0x80623DB0, size 0x40, FMOD::ChannelReal::destructor
extern "C" void *__dt__Q24FMOD11ChannelRealFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

#ifdef NON_MATCHING
// 0x80623DF0, size 0x10C, FMOD::ChannelRevolution::init. Compiles, but does not match the original code.
extern "C" int init__Q24FMOD17ChannelRevolutionFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(void *self, int a1, FMOD::SystemI *a2, void *a3, void *a4) {
    int t1 = init__Q24FMOD11ChannelRealFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(self, a1, a2, a3, a4);
    if (t1) {
        return t1;
    }
    *(void **)((char *)self + 0xa4) = a3;
    *(unsigned char *)((char *)self + 0xac) = 0;
    *(int *)((char *)self + 0x98) = 0;
    *(int *)((char *)self + 0xe0) = 0;
    *(int *)((char *)self + 0xb4) = 0;
    *(float *)((char *)self + 0xbc) = 0.0f;
    *(float *)((char *)self + 0xc0) = 0.0f;
    *(float *)((char *)self + 0xb8) = 0.0f;
    *(unsigned char *)((char *)self + 0xc4) = 0;
    int t2 = AXAcquireVoice(15, (int)droppedVoiceCallback__Q24FMOD17ChannelRevolutionFPv, (int)self);
    *(int *)((char *)self + 0xa8) = t2;
    if (!t2) {
        OSPanic((int)"fmod_channel_revolution.cpp", 127, "Couldn't aquire voice\n");
    }
    MIXInitChannel((void *)*(int *)((char *)self + 0xa8), 0, 0, 0, 0, 0, 64, 127);
    MIXRmtSetVolumes((void *)*(int *)((char *)self + 0xa8), -960, -960, -960, -960, -960, -960, -960);
    return 0;
}
#endif

// 0x80623F00, size 0x554, TODO: alloc__Q24FMOD17ChannelRevolutionFv
#ifdef NON_MATCHING
// 0x80624460, size 0x128, FMOD::SoundI::getBytesFromSamples. Compiles, but does not match the original code.
extern "C" void getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(unsigned int a0, unsigned int *a1, int a2, int a3) {
    int tmp1;
    tmp1 = 0;
    getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(a3, &tmp1);
    int v2;
    if (tmp1) {
        *a1 = a0 * tmp1 >> 3;
    } else if (a3 != 6) {
        if (a3 != 7) {
            if (a3 != 8) {
                if (a3 == 9) {
                    *a1 = a0;
                    v2 = 0;
                    return;
                }
                if (a3 == 10) {
                    *a1 = a0;
                    v2 = 0;
                    return;
                }
                if (a3) {
                    v2 = 25;
                    return;
                }
                *a1 = 0;
            } else {
                *a1 = (a0 + 27) / 28 * 448 / 28;
            }
        } else {
            *a1 = ((a0 + 63) >> 6) * 2304 >> 6;
        }
    } else {
        *a1 = (a0 + 13) / 14 * 112 / 14;
    }
    v2 = 0;
    *a1 *= a2;
}
#endif

#ifdef NON_MATCHING
// 0x80624590, size 0xB4, FMOD::SoundI::getBitsFromFormat. Compiles, but does not match the original code.
extern "C" void getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int a0, int *a1) {
    switch (a0) {
    case 1: {
        *a1 = 8;
        return;
    }
    case 2: {
        *a1 = 16;
        return;
    }
    case 3: {
        *a1 = 24;
        return;
    }
    case 4: {
        *a1 = 32;
        return;
    }
    case 5: {
        *a1 = 32;
        return;
    }
    case 6: {
        *a1 = 0;
        return;
    }
    case 7: {
        *a1 = 0;
        return;
    }
    case 9: {
        *a1 = 0;
        return;
    }
    case 8: {
        *a1 = 0;
        return;
    }
    case 10: {
        *a1 = 0;
        return;
    }
    case 0: {
        *a1 = 0;
        return;
    }
    default:
        return;
    }
}
#endif

// 0x80624650, size 0x44, FMOD::ChannelRevolution::close
extern "C" int close__Q24FMOD17ChannelRevolutionFv(void *self) {
    MIXReleaseChannel((void *)*(int *)((char *)self + 0xa8));
    AXFreeVoice((void *)*(int *)((char *)self + 0xa8));
    *(int *)((char *)self + 0xa8) = 0;
    return 0;
}

#ifdef NON_MATCHING
// 0x806246A0, size 0x440, FMOD::ChannelRevolution::setControllerSpeaker. Compiles, but does not match the original code.
extern "C" int setControllerSpeaker__Q24FMOD17ChannelRevolutionFUi(void *a0, unsigned int a1) {
    *(int *)((char *)a0 + 0x98) = a1;
    if ((int)a1) {
        MIXSetFader((void *)*(int *)((char *)a0 + 0xa8), FMOD_OutputGC_DbTable__4FMOD[0]);
        AXSetVoiceRmtOn((void *)*(int *)((char *)a0 + 0xa8), 1);
        if (*(unsigned char *)&mControllerSpeakerMuteIfNoSound__Q24FMOD16OutputRevolution) {
            if ((*(int *)((char *)a0 + 0x98) & 1) & ~(*(int *)((char *)a0 + 0xe0))) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0))++;
                if (!(*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0) - 1)) {
                    FMOD_Wii_Controller_Command(0, 3);
                }
            }
            if (*(int *)((char *)a0 + 0x98) & 2 && !(*(int *)((char *)a0 + 0xe0) & 2)) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4))++;
                if (!(*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4) - 1)) {
                    FMOD_Wii_Controller_Command(1, 3);
                }
            }
            if (*(int *)((char *)a0 + 0x98) & 4 && !(*(int *)((char *)a0 + 0xe0) & 4)) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8))++;
                if (!(*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8) - 1)) {
                    FMOD_Wii_Controller_Command(2, 3);
                }
            }
            if (*(int *)((char *)a0 + 0x98) & 8 && !(*(int *)((char *)a0 + 0xe0) & 8)) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac))++;
                if (!(*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac) - 1)) {
                    FMOD_Wii_Controller_Command(3, 3);
                }
            }
            if (*(int *)((char *)a0 + 0xe0) & 1 && !(*(int *)((char *)a0 + 0x98) & 1)) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0))--;
                if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0) <= 0) {
                    *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0) = 0;
                    FMOD_Wii_Controller_Command(0, 2);
                }
            }
            if (*(int *)((char *)a0 + 0xe0) & 2 && !(*(int *)((char *)a0 + 0x98) & 2)) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4))--;
                if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4) <= 0) {
                    *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4) = 0;
                    FMOD_Wii_Controller_Command(1, 2);
                }
            }
            if (*(int *)((char *)a0 + 0xe0) & 4 && !(*(int *)((char *)a0 + 0x98) & 4)) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8))--;
                if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8) <= 0) {
                    *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8) = 0;
                    FMOD_Wii_Controller_Command(2, 2);
                }
            }
            if (*(int *)((char *)a0 + 0xe0) & 8 && !(*(int *)((char *)a0 + 0x98) & 8)) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac))--;
                if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac) <= 0) {
                    *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac) = 0;
                    FMOD_Wii_Controller_Command(3, 2);
                }
            }
        }
        int v1 = FMOD_OutputGC_DbTable__4FMOD[0];
        int v2 = v1;
        int v3 = v1;
        int v4 = v1;
        if (*(int *)((char *)a0 + 0x98) & 1) {
            v1 = *(int *)((char *)a0 + 0xb0);
        }
        if (*(int *)((char *)a0 + 0x98) & 2) {
            v2 = *(int *)((char *)a0 + 0xb0);
        }
        if (*(int *)((char *)a0 + 0x98) & 4) {
            v3 = *(int *)((char *)a0 + 0xb0);
        }
        if (*(int *)((char *)a0 + 0x98) & 8) {
            v4 = *(int *)((char *)a0 + 0xb0);
        }
        MIXRmtSetVolumes((void *)*(int *)((char *)a0 + 0xa8), 0, v1, v2, v3, v4, FMOD_OutputGC_DbTable__4FMOD[0], FMOD_OutputGC_DbTable__4FMOD[0]);
    } else {
        MIXSetFader((void *)*(int *)((char *)a0 + 0xa8), 0);
        AXSetVoiceRmtOn((void *)*(int *)((char *)a0 + 0xa8), 0);
        MIXSetInput((void *)*(int *)((char *)a0 + 0xa8), *(int *)((char *)a0 + 0xb0));
        if (*(unsigned char *)&mControllerSpeakerMuteIfNoSound__Q24FMOD16OutputRevolution) {
            if (*(int *)((char *)a0 + 0xe0) & 1) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0))--;
                if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0) <= 0) {
                    *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0) = 0;
                    FMOD_Wii_Controller_Command(0, 2);
                }
            }
            if (*(int *)((char *)a0 + 0xe0) & 2) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4))--;
                if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4) <= 0) {
                    *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4) = 0;
                    FMOD_Wii_Controller_Command(1, 2);
                }
            }
            if (*(int *)((char *)a0 + 0xe0) & 4) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8))--;
                if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8) <= 0) {
                    *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8) = 0;
                    FMOD_Wii_Controller_Command(2, 2);
                }
            }
            if (*(int *)((char *)a0 + 0xe0) & 8) {
                (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac))--;
                if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac) <= 0) {
                    *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac) = 0;
                    FMOD_Wii_Controller_Command(3, 2);
                }
            }
        }
    }
    *(int *)((char *)a0 + 0xe0) = *(int *)((char *)a0 + 0x98);
    return 0;
}
#endif

// 0x80624AE0, size 0x10, FMOD::ChannelRevolution::start
extern "C" int start__Q24FMOD17ChannelRevolutionFv(void *self) {
    *(unsigned char *)((char *)self + 0xc5) = 1;
    return 0;
}

// 0x80624AF0, size 0x134, TODO: reallyStart__Q24FMOD17ChannelRevolutionFv
// 0x80624C30, size 0x19C, FMOD::ChannelRevolution::stop
extern "C" int stop__Q24FMOD17ChannelRevolutionFbb(void *a0, bool a1, bool a2) {
    int tmp1;
    ((VObj_9C_14_75F4 *)a0)->f14(&tmp1);
    if (*(unsigned char *)&mControllerSpeakerMuteIfNoSound__Q24FMOD16OutputRevolution && !*((unsigned char *)&tmp1)) {
        if (*(int *)((char *)a0 + 0x98) & 1) {
            (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0))--;
            if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0) <= 0) {
                *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a0) = 0;
                FMOD_Wii_Controller_Command(0, 2);
            }
        }
        if (*(int *)((char *)a0 + 0x98) & 2) {
            (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4))--;
            if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4) <= 0) {
                *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a4) = 0;
                FMOD_Wii_Controller_Command(1, 2);
            }
        }
        if (*(int *)((char *)a0 + 0x98) & 4) {
            (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8))--;
            if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8) <= 0) {
                *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3a8) = 0;
                FMOD_Wii_Controller_Command(2, 2);
            }
        }
        if (*(int *)((char *)a0 + 0x98) & 8) {
            (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac))--;
            if (*(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac) <= 0) {
                *(int *)((char *)*(void **)((char *)a0 + 0xa4) + 0x3ac) = 0;
                FMOD_Wii_Controller_Command(3, 2);
            }
        }
    }
    if (!*((unsigned char *)&tmp1)) {
        ((VObj_9C_37_E8EA *)a0)->f37(-1);
        *(int *)((char *)a0 + 0x98) = 0;
        *(int *)((char *)a0 + 0xe0) = 0;
    }
    *(unsigned char *)((char *)a0 + 0xc5) = 0;
    AXSetVoiceState((void *)*(int *)((char *)a0 + 0xa8), 0);
    return 0;
}

#ifdef NON_MATCHING
// 0x80624DD0, size 0x170, FMOD::ChannelRevolution::setVolume. Compiles, but does not match the original code.
extern "C" int setVolume__Q24FMOD17ChannelRevolutionFf(void *a0, float a1) {
    if (!*(int *)((char *)a0 + 0xa8)) {
        return 37;
    }
    if (*(void **)((char *)a0 + 0x50)) {
        a1 = a1 * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x114) * *(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x48) * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x11c) * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x148) * *(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x50) + 0x8c) + 0x3c) * *(float *)((char *)&((xE4 *)*(void **)((char *)a0 + 0x50))[*(int *)((char *)a0 + 0x48)] + 0xd0);
    }
    if (*(void **)((char *)a0 + 0x58) && *(void **)((char *)*(void **)((char *)a0 + 0x58) + 0x110)) {
        a1 *= *(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x58) + 0x110) + 0x34);
    }
    if (a1 > 1.0f) {
        a1 = 1.0f;
    }
    int t1 = FMOD_OutputGC_DbTable__4FMOD[(int)(255.0f * a1)];
    *(int *)((char *)a0 + 0xb0) = t1;
    if (t1 != *(int *)((char *)a0 + 0xb4)) {
        if (*(int *)((char *)a0 + 0x98)) {
            int v2 = FMOD_OutputGC_DbTable__4FMOD[0];
            int v3 = v2;
            int v4 = v2;
            int v5 = v2;
            if (*(int *)((char *)a0 + 0x98) & 1) {
                v2 = t1;
            }
            if (*(int *)((char *)a0 + 0x98) & 2) {
                v3 = t1;
            }
            if (*(int *)((char *)a0 + 0x98) & 4) {
                v4 = t1;
            }
            if (*(int *)((char *)a0 + 0x98) & 8) {
                v5 = t1;
            }
            MIXRmtSetVolumes((void *)*(int *)((char *)a0 + 0xa8), 0, v2, v3, v4, v5, FMOD_OutputGC_DbTable__4FMOD[0], FMOD_OutputGC_DbTable__4FMOD[0]);
        }
        MIXSetInput((void *)*(int *)((char *)a0 + 0xa8), *(int *)((char *)a0 + 0xb0));
    }
    *(int *)((char *)a0 + 0xb4) = *(int *)((char *)a0 + 0xb0);
    return 0;
}
#endif

// 0x80624F40, size 0xDC, TODO: setFrequency__Q24FMOD17ChannelRevolutionFf
// 0x80625020, size 0xF4, FMOD::ChannelRevolution::setPan
extern "C" int setPan__Q24FMOD17ChannelRevolutionFff(void *self, float a1, float a2) {
    if (*(int *)((char *)self + 0xa8)) {
        if (a1 != *(float *)((char *)self + 0xbc)) {
            MIXSetPan((void *)*(int *)((char *)self + 0xa8), (int)(0.5f + (float)(63.5 * (1.0f + a1))));
        }
        float t1 = *(float *)((char *)self + 0xc0);
        *(float *)((char *)self + 0xbc) = a1;
        if (a2 != t1 && *(int *)((char *)(*(int *)self + 0x10000) - 0x79b0) == 7) {
            MIXSetSPan((void *)*(int *)((char *)self + 0xa8), (int)(0.5f + (float)(63.5 * (1.0f + a2))));
        }
        *(float *)((char *)self + 0xc0) = a2;
    }
    return 0;
}

// 0x80625120, size 0x94, FMOD::ChannelRevolution::setPaused
extern "C" int setPaused__Q24FMOD17ChannelRevolutionFb(void *self, bool a1) {
    if (*(int *)((char *)self + 0xa8)) {
        setPaused__Q24FMOD11ChannelRealFb(self, a1);
        if (a1 != (unsigned int)*(unsigned char *)((char *)self + 0xc4)) {
            if (a1) {
                ((VObj_9C_11_C6DC *)self)->f11(1, 1);
            } else {
                ((VObj_9C_8_663C *)self)->f8();
            }
        }
        *(unsigned char *)((char *)self + 0xc4) = a1;
    }
    return 0;
}

// 0x806251C0, size 0x1B0, TODO: setPosition__Q24FMOD17ChannelRevolutionFUiUi
// 0x80625370, size 0x68, TODO: reallySetPosition__Q24FMOD17ChannelRevolutionFv
// 0x806253E0, size 0x1E8, TODO: getPosition__Q24FMOD17ChannelRevolutionFPUiUi
// 0x806255D0, size 0x15C, TODO: isPlaying__Q24FMOD17ChannelRevolutionFPbb
#ifdef NON_MATCHING
// 0x80625730, size 0x134, FMOD::ChannelRevolution::setReverbProperties. Compiles, but does not match the original code.
extern "C" int setReverbProperties__Q24FMOD17ChannelRevolutionFPC29FMOD_REVERB_CHANNELPROPERTIES(void *a0, void *a1) {
    int v1 = (*(int *)((char *)a1 + 0x8) + 10000) / 39;
    if ((*(int *)((char *)a1 + 0x8) + 10000) / 39 < 0) {
        v1 = 0;
    }
    if (v1 > 255) {
        v1 = 255;
    }
    if (*(int *)((char *)a1 + 0x44) & 8) {
        MIXSetAuxA((void *)*(int *)((char *)a0 + 0xa8), FMOD_OutputGC_DbTable__4FMOD[v1]);
        *(int *)((char *)a0 + 0xc8) = *(int *)((char *)a1 + 0x8);
    }
    if (*(int *)((char *)a1 + 0x44) & 16) {
        MIXSetAuxB((void *)*(int *)((char *)a0 + 0xa8), FMOD_OutputGC_DbTable__4FMOD[v1]);
        *(int *)((char *)a0 + 0xcc) = *(int *)((char *)a1 + 0x8);
    }
    if (*(int *)((char *)a1 + 0x44) & 32) {
        if (mAUXBEffect__Q24FMOD16OutputRevolution[0] == 5) {
            return 37;
        }
        MIXSetAuxC((void *)*(int *)((char *)a0 + 0xa8), FMOD_OutputGC_DbTable__4FMOD[v1]);
        *(int *)((char *)a0 + 0xd0) = *(int *)((char *)a1 + 0x8);
    }
    if (!(*(int *)((char *)a1 + 0x44) & 8) && !(*(int *)((char *)a1 + 0x44) & 16) && !(*(int *)((char *)a1 + 0x44) & 32)) {
        MIXSetAuxA((void *)*(int *)((char *)a0 + 0xa8), FMOD_OutputGC_DbTable__4FMOD[v1]);
        *(int *)((char *)a0 + 0xc8) = *(int *)((char *)a1 + 0x8);
    }
    return 0;
}
#endif

// 0x80625870, size 0xB8, FMOD::ChannelRevolution::getReverbProperties
extern "C" int getReverbProperties__Q24FMOD17ChannelRevolutionFP29FMOD_REVERB_CHANNELPROPERTIES(void *self, void *a1) {
    if (!a1) {
        return 37;
    }
    memset(a1, 0, 72);
    if (*(int *)((char *)a1 + 0x44) & 8) {
        *(int *)((char *)a1 + 0x8) = *(int *)((char *)self + 0xc8);
    }
    if (*(int *)((char *)a1 + 0x44) & 16) {
        *(int *)((char *)a1 + 0x8) = *(int *)((char *)self + 0xcc);
    }
    if (*(int *)((char *)a1 + 0x44) & 32) {
        *(int *)((char *)a1 + 0x8) = *(int *)((char *)self + 0xd0);
    }
    if (!(*(int *)((char *)a1 + 0x44) & 8) && !(*(int *)((char *)a1 + 0x44) & 16) && !(*(int *)((char *)a1 + 0x44) & 32)) {
        *(int *)((char *)a1 + 0x8) = *(int *)((char *)self + 0xc8);
    }
    return 0;
}

// 0x80625930, size 0xD4, FMOD::ChannelRevolution::setLowPassFilter
extern "C" int setLowPassFilter__Q24FMOD17ChannelRevolutionFi(void *a0, int a1) {
    int tmp2;
    int tmp1;
    int v3 = a1;
    int *t1 = (int *)((char *)a0 + 0x94);
    if (*t1 == a1) {
        return 0;
    }
    if (a1 <= 0) {
        *(unsigned short *)((char *)&tmp1 + 0x2) = *(unsigned short *)&tmp1 = 0;
        AXSetVoiceLpf((void *)*(int *)((char *)a0 + 0xa8), &tmp1);
        *t1 = -1;
    } else {
        *(unsigned short *)&tmp1 = 1;
        *(unsigned short *)((char *)&tmp1 + 0x2) = 0;
        if (a1 > 16000) {
            v3 = 16000;
        }
        char *t2 = (char *)&tmp2;
        AXGetLpfCoefs((unsigned short)v3, &tmp2, (void *)(t2 + 0x2));
        if (*t1 < 0) {
            AXSetVoiceLpf((void *)*(int *)((char *)a0 + 0xa8), &tmp1);
        } else {
            AXSetVoiceLpfCoefs((void *)*(int *)((char *)a0 + 0xa8), *(unsigned short *)&tmp2, *(unsigned short *)((char *)&tmp2 + 0x2));
        }
        *t1 = v3;
    }
    return 0;
}

// 0x80625A10, size 0x204, TODO: setMode__Q24FMOD17ChannelRevolutionFUi
// 0x80625C20, size 0x4, FMOD::ChannelRevolution::droppedVoiceCallback
extern "C" void droppedVoiceCallback__Q24FMOD17ChannelRevolutionFPv(void *self, void *a1) {
}

// 0x80625C30, size 0x5C
extern "C" int FMOD_Channel_SetControllerSpeaker(int a0, int a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI((void *)a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    if (!*(int *)((char *)t2 + 0x30)) {
        return 36;
    }
    int t3 = setControllerSpeaker__Q24FMOD8ChannelIFUi(t2, a1);
    return t3;
}

// 0x80625C90, size 0x10, FMOD::ChannelReal::stop
extern "C" void stop__Q24FMOD11ChannelRealFbbb(void *self, bool a1, bool a2, bool a3) {
    ((VObj_9C_11_663C *)self)->f11();
}

// 0x80625CA0, size 0x8, FMOD::ChannelReal::moveChannelGroup
extern "C" int moveChannelGroup__Q24FMOD11ChannelRealFPQ24FMOD13ChannelGroupIPQ24FMOD13ChannelGroupI(void *self, void *a1, void *a2) {
    return 0;
}

// 0x80625CB0, size 0x8, FMOD::ChannelReal::isStream
extern "C" int isStream__Q24FMOD11ChannelRealFv(void *self) {
    return 0;
}

// 0x80625CC0, size 0x58, FMOD::ChannelRevolution::destructor
extern "C" void *__dt__Q24FMOD17ChannelRevolutionFv(void *self, int a1) {
    if (self) {
        __dt__Q24FMOD19ChannelRealManual3DFv(self, 0);
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
