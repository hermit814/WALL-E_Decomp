// fmod_channel_real.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
struct VObj_9C_11_C6DC { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(int, int); };
struct VObj_9C_15_01D2 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(float); };
struct VObj_9C_21_01D2 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(float); };
extern "C" int __vt__Q24FMOD11ChannelReal[];
extern "C" int getChanProperties__Q24FMOD7ReverbIFiP29FMOD_REVERB_CHANNELPROPERTIESPPQ24FMOD13DSPConnection(void *, int, void *, void **);
extern "C" int setChanProperties__Q24FMOD7ReverbIFiPC29FMOD_REVERB_CHANNELPROPERTIESPQ24FMOD13DSPConnection(void *, int, void *, void *);
#ifdef NON_MATCHING
struct VObj_9C_15_7733 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual float f15(float); };
struct VObj_9C_15_6488 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(float); };
struct VObj_9C_17_DDDD { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(float, float); };
struct VObj_9C_17_6488 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(float); };
struct VObj_9C_17_663C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); };

extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
#endif

// 0x8066A090, size 0x64, FMOD::ChannelReal::constructor
extern "C" void *__ct__Q24FMOD11ChannelRealFv(void *a0) {
    *(int *)((char *)a0 + 0x9c) = (int)__vt__Q24FMOD11ChannelReal;
    int i;
    for (i = 0; i < 16; i++) {
        *(int *)((char *)a0 + i * 4 + 0x8) = 0;
    }
    *(int *)((char *)a0 + 0x58) = 0;
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x54) = 0;
    *(int *)((char *)a0 + 0x4c) = 0;
    *(int *)((char *)a0 + 0x74) = -1;
    *(float *)((char *)a0 + 0x90) = 100.0f;
    *(float *)((char *)a0 + 0x8c) = 1000000.0f;
    *(int *)((char *)a0 + 0x4) = 1;
    return a0;
}

// 0x8066A100, size 0x4C, FMOD::ChannelReal::init
extern "C" int init__Q24FMOD11ChannelRealFiPQ24FMOD7SystemIPQ24FMOD6OutputPQ24FMOD4DSPI(void *self, int a1, FMOD::SystemI *a2, void *a3, void *a4) {
    *(int *)((char *)self + 0x58) = 0;
    *(int *)((char *)self + 0x64) = 0;
    *(int *)((char *)self + 0x60) = 0;
    *(int *)((char *)self + 0x6c) = 0;
    *(int *)((char *)self + 0x70) = 0;
    *(int *)((char *)self + 0x74) = -1;
    *(int *)((char *)self + 0x84) = 0;
    *(int *)((char *)self + 0x88) = 0;
    *(void **)((char *)self + 0x54) = a3;
    *(FMOD::SystemI **)self = a2;
    *(int *)((char *)self + 0x68) = a1;
    *(int *)((char *)self + 0x4) = 1;
    *(int *)((char *)self + 0x98) = 0;
    *(int *)((char *)self + 0x94) = -1;
    return 0;
}

// 0x8066A150, size 0x18, FMOD::ChannelReal::close
extern "C" void close__Q24FMOD11ChannelRealFv(void *self) {
    ((VObj_9C_11_C6DC *)self)->f11(1, 1);
}

// 0x8066A170, size 0x28, FMOD::ChannelReal::alloc
extern "C" int alloc__Q24FMOD11ChannelRealFv(void *self) {
    int t1 = *(int *)((char *)self + 0x4c);
    *(int *)((char *)self + 0x6c) = 0;
    if (t1) {
        *(int *)((char *)t1 + 0x4) = *(int *)((char *)t1 + 0x4) + 1;
    }
    return 0;
}

// 0x8066A1A0, size 0x28, FMOD::ChannelReal::alloc
extern "C" int alloc__Q24FMOD11ChannelRealFPQ24FMOD4DSPI(void *self, void *a1) {
    if (*(int *)((char *)self + 0x4c)) {
        *(int *)((char *)*(int *)((char *)self + 0x4c) + 0x4) = *(int *)((char *)*(int *)((char *)self + 0x4c) + 0x4) + 1;
    }
    *(int *)((char *)self + 0x6c) = 0;
    return 0;
}

// 0x8066A1D0, size 0x8, FMOD::ChannelReal::set2DFreqVolumePanFor3D
extern "C" int set2DFreqVolumePanFor3D__Q24FMOD11ChannelRealFv(void *self) {
    return 0;
}

// 0x8066A1E0, size 0x8, FMOD::ChannelReal::update
extern "C" int update__Q24FMOD11ChannelRealFi(void *self, int a1) {
    return 0;
}

// 0x8066A1F0, size 0x8, FMOD::ChannelReal::updateStream
extern "C" int updateStream__Q24FMOD11ChannelRealFv(void *self) {
    return 0;
}

// 0x8066A200, size 0x8, FMOD::ChannelReal::start
extern "C" int start__Q24FMOD11ChannelRealFv(void *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x8066A210, size 0x7C, FMOD::ChannelReal::stop. Compiles, but does not match the original code.
extern "C" int stop__Q24FMOD11ChannelRealFbb(void *self, bool a1, bool a2) {
    if (!a1 && *(int *)((char *)self + 0x88)) {
        *(int *)((char *)self + 0x64) = *(int *)((char *)self + 0x64) | 1024;
        return 0;
    } else {
        if (*(void **)((char *)self + 0x4c)) {
            *(int *)((char *)*(void **)((char *)self + 0x4c) + 0x4) = *(int *)((char *)*(void **)((char *)self + 0x4c) + 0x4) - 1;
        }
        if (a2) {
            *(int *)((char *)self + 0x64) = ((*(int *)((char *)self + 0x64) & -113) & -1537) | 128;
        }
        *(int *)((char *)self + 0x84) = 0;
        *(int *)((char *)self + 0x88) = 0;
        *(int *)((char *)self + 0x94) = -1;
        *(int *)((char *)self + 0x98) = 0;
        return 0;
    }
}
#endif

// 0x8066A290, size 0x2C, FMOD::ChannelReal::setPaused
extern "C" int setPaused__Q24FMOD11ChannelRealFb(void *self, bool a1) {
    if (a1) {
        *(int *)((char *)self + 0x64) = *(int *)((char *)self + 0x64) | 32;
    } else {
        *(int *)((char *)self + 0x64) = *(int *)((char *)self + 0x64) & -33;
    }
    return 0;
}

// 0x8066A2C0, size 0x24, FMOD::ChannelReal::getPaused
extern "C" int getPaused__Q24FMOD11ChannelRealFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (*(int *)((char *)self + 0x64) >> 5) & 1;
        return 0;
    }
}

// 0x8066A2F0, size 0x8, FMOD::ChannelReal::setVolume
extern "C" int setVolume__Q24FMOD11ChannelRealFf(void *self, float a1) {
    return 0;
}

// 0x8066A300, size 0x8, FMOD::ChannelReal::setFrequency
extern "C" int setFrequency__Q24FMOD11ChannelRealFf(void *self, float a1) {
    return 0;
}

// 0x8066A310, size 0x8, FMOD::ChannelReal::setPan
extern "C" int setPan__Q24FMOD11ChannelRealFff(void *self, float a1, float a2) {
    return 0;
}

// 0x8066A320, size 0x10, FMOD::ChannelReal::setDelay
extern "C" int setDelay__Q24FMOD11ChannelRealFUiUi(void *self, unsigned int a1, unsigned int a2) {
    *(int *)((char *)self + 0x84) = a1;
    *(int *)((char *)self + 0x88) = a2;
    return 0;
}

#ifdef NON_MATCHING
// 0x8066A330, size 0x3E0, FMOD::ChannelReal::setSpeakerMix. Compiles, but does not match the original code.
extern "C" int setSpeakerMix__Q24FMOD11ChannelRealFffffffff(void *a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8) {
    void *t1 = *(void **)((char *)a0 + 0x58);
    int v1;
    if (t1) {
        void *t2 = *(void **)((char *)t1 + 0xa0);
        if (t2) {
            v1 = *(int *)((char *)t2 + 0x3c);
        } else {
            v1 = *(int *)((char *)t1 + 0x3c);
        }
    } else {
        void *t3 = *(void **)((char *)a0 + 0x5c);
        if (t3) {
            v1 = *(int *)((char *)t3 + 0x70);
        } else {
            v1 = 0;
        }
    }
    if (v1 > 1) {
        switch (*(int *)((char *)a0 + 0x48)) {
        case 0:
            ((VObj_9C_17_DDDD *)a0)->f17(-1.0f, 1.0f);
            ((VObj_9C_15_6488 *)a0)->f15(a1);
            break;
        case 1:
            ((VObj_9C_17_663C *)a0)->f17();
            ((VObj_9C_15_6488 *)a0)->f15(a2);
            break;
        case 2:
            ((VObj_9C_17_DDDD *)a0)->f17(-1.0f, 1.0f);
            ((VObj_9C_15_6488 *)a0)->f15(a3);
            break;
        case 3:
            ((VObj_9C_17_663C *)a0)->f17();
            ((VObj_9C_15_6488 *)a0)->f15(a4);
            break;
        case 4:
            ((VObj_9C_17_DDDD *)a0)->f17(-1.0f, 1.0f);
            ((VObj_9C_15_6488 *)a0)->f15(a5);
            break;
        case 5:
            ((VObj_9C_17_663C *)a0)->f17();
            ((VObj_9C_15_6488 *)a0)->f15(a6);
            break;
        case 6:
            ((VObj_9C_17_DDDD *)a0)->f17(-1.0f, 1.0f);
            ((VObj_9C_15_6488 *)a0)->f15(a7);
            break;
        case 7:
            ((VObj_9C_17_663C *)a0)->f17();
            ((VObj_9C_15_7733 *)a0)->f15(a8);
            break;
        }
    } else {
        float t4 = 0.0f + a1 + a2 + a3 - a5 - a6;
        float t5 = 0.0f - a1 + a2 - a5 + a6 - a7 + a8;
        float t6 = 0.0f + a1 + a2 + a3 + a4 + a5 + a6 + a7 + a8;
        float v2;
        if (t6 > 1.0f) {
            v2 = 1.0f;
        } else {
            v2 = t6;
        }
        ((VObj_9C_15_6488 *)a0)->f15(v2 * *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0xa4));
        if (!(t4 < -1.0f)) {
            if (!(t4 > 1.0f)) {
            }
        }
        float v3;
        if (t5 < -1.0f) {
            v3 = -1.0f;
        } else if (t5 > 1.0f) {
            v3 = 1.0f;
        } else {
            v3 = t5;
        }
        ((VObj_9C_17_6488 *)a0)->f17(v3);
    }
    return 0;
}
#endif

// 0x8066A710, size 0x28, FMOD::ChannelReal::setSpeakerLevels
extern "C" int setSpeakerLevels__Q24FMOD11ChannelRealFiPfi(void *self, int a1, float *a2, int a3) {
    if (*(int *)((char *)self + 0x50)) {
        float t1 = *(float *)((char *)*(int *)((char *)self + 0x50) + 0xa4);
        return ((VObj_9C_21_01D2 *)self)->f21(t1);
    } else {
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x8066A740, size 0x148, FMOD::ChannelReal::updateSpeakerLevels. Compiles, but does not match the original code.
extern "C" int updateSpeakerLevels__Q24FMOD11ChannelRealFf(void *a0, float a1) {
    if (*(void **)((char *)a0 + 0x50) && *(int *)((char *)*(void **)((char *)a0 + 0x50) + 0x110)) {
        float v1 = 0.0f;
        float v2 = v1;
        int v3 = 0;
        for (int i1 = 0; i1 < *(int *)((char *)*(void **)a0 + 0x4bc); i1++) {
            v1 += fabsf(((float *)(*(int *)((char *)*(void **)((char *)a0 + 0x50) + 0x110) + (*(int *)((char *)a0 + 0x48) << 2)))[v3 * *(int *)((char *)*(void **)a0 + 0x4b8)]);
            if (v3 && v3 != 4 && v3 != 6) {
                switch (v3) {
                case 1:
                case 5:
                case 7:
                    v2 += fabsf(((float *)(*(int *)((char *)*(void **)((char *)a0 + 0x50) + 0x110) + (*(int *)((char *)a0 + 0x48) << 2)))[v3 * *(int *)((char *)*(void **)a0 + 0x4b8)]);
                    break;
                }
            } else {
                v2 -= fabsf(((float *)(*(int *)((char *)*(void **)((char *)a0 + 0x50) + 0x110) + (*(int *)((char *)a0 + 0x48) << 2)))[v3 * *(int *)((char *)*(void **)a0 + 0x4b8)]);
            }
            v3++;
        }
        float v4;
        if (v1 > 1.0f) {
            v4 = 1.0f;
        } else {
            v4 = v1;
        }
        ((VObj_9C_15_6488 *)a0)->f15(v4 * a1);
        float v5;
        if (v2 < -1.0f) {
            v5 = -1.0f;
        } else if (v2 > 1.0f) {
            v5 = 1.0f;
        } else {
            v5 = v2;
        }
        ((VObj_9C_17_DDDD *)a0)->f17(v5, 1.0f);
    }
    return 0;
}
#endif

// 0x8066A890, size 0x1C0, TODO: setPosition__Q24FMOD11ChannelRealFUiUi
#ifdef NON_MATCHING
// 0x8066AA50, size 0x2D4, FMOD::ChannelReal::getPosition. Compiles, but does not match the original code.
extern "C" int getPosition__Q24FMOD11ChannelRealFPUiUi(void *a0, unsigned int *a1, unsigned int a2) {
    int tmp1;
    int v2 = 0;
    if (!a1) {
        return 37;
    }
    void *t1 = *(void **)((char *)a0 + 0x58);
    if (!t1) {
        return 37;
    }
    unsigned int v3 = a2 & 0xefffffff;
    if (v3 == 0x10000) {
        v3 = 1;
        v2 = 1;
    } else if (v3 == 0x20000) {
        v3 = 2;
        v2 = 1;
    } else if (v3 == 0x40000) {
        v3 = 4;
        v2 = 1;
    } else {
        switch (v3) {
        case 524288:
        case 1048576: {
            v2 = 1;
            break;
        }
        }
    }
    if (v2 && !*(int *)((char *)t1 + 0x94)) {
        return 37;
    }
    if (v3 != 1 && v3 != 2 && v3 != 4 && v3 != 0x80000 && v3 != 0x100000) {
        return 25;
    }
    int t2 = *(int *)((char *)a0 + 0x6c);
    int v6;
    unsigned int v4;
    int v5;
    if (v2) {
        v4 = t2;
        v5 = 0;
        for (int i3 = 0; i3 < *(int *)((char *)t1 + 0x98); i3++) {
            int t4 = *(int *)((char *)(*(int **)((char *)t1 + 0x7c))[(*(int **)((char *)t1 + 0x94))[v5]] + 0x20);
            if (v4 < t4) {
                break;
            }
            v4 -= t4;
            v5++;
        }
    } else {
        v4 = t2;
        v5 = 0;
        v6 = 0;
    }
    if (v3 == 0x80000) {
        *a1 = v6;
    } else if (v3 == 0x100000) {
        *a1 = v5;
    } else if (v3 == 2) {
        *a1 = v4;
    } else if (v3 == 4) {
        int t5 = *(int *)((char *)t1 + 0x10);
        int t6 = *(int *)((char *)t1 + 0x3c);
        tmp1 = 0;
        getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(t5, &tmp1);
        int t7 = tmp1;
        if (t7) {
            *a1 = v4 * t7 >> 3;
            *a1 *= t6;
        } else {
            switch (t5) {
            case 6: {
                *a1 = (v4 + 13) / 14 * 112 / 14;
                unsigned int t8 = *a1;
                *a1 *= t6;
                break;
            }
            case 7: {
                *a1 = ((v4 + 63) >> 6) * 2304 >> 6;
                unsigned int t9 = *a1;
                *a1 *= t6;
                break;
            }
            case 8: {
                *a1 = (v4 + 27) / 28 * 448 / 28;
                unsigned int t10 = *a1;
                *a1 *= t6;
                break;
            }
            case 9: {
                *a1 = v4;
                break;
            }
            case 10: {
                *a1 = v4;
                break;
            }
            case 0: {
                *a1 = 0;
                unsigned int t11 = *a1;
                *a1 *= t6;
                break;
            }
            }
        }
    } else if (v3 == 1) {
        *a1 = (unsigned int)(1000.0f * ((float)v4 / *(float *)((char *)t1 + 0x44)));
    }
    return 0;
}
#endif

// 0x8066AD30, size 0x4C, FMOD::ChannelReal::setLoopPoints
extern "C" int setLoopPoints__Q24FMOD11ChannelRealFUiUi(void *self, unsigned int a1, unsigned int a2) {
    if (!*(int *)((char *)self + 0x58)) {
        return 37;
    } else {
        if (a1 >= *(int *)((char *)*(int *)((char *)self + 0x58) + 0x20)) {
            return 37;
        } else {
            if (a1 + a2 > *(int *)((char *)*(int *)((char *)self + 0x58) + 0x20)) {
                return 37;
            } else {
                *(int *)((char *)self + 0x78) = a1;
                *(int *)((char *)self + 0x7c) = a2;
                return 0;
            }
        }
    }
}

// 0x8066AD80, size 0xC, FMOD::ChannelReal::setLoopCount
extern "C" int setLoopCount__Q24FMOD11ChannelRealFi(void *self, int a1) {
    *(int *)((char *)self + 0x74) = a1;
    return 0;
}

// 0x8066AD90, size 0x8, FMOD::ChannelReal::set3DAttributes
extern "C" int set3DAttributes__Q24FMOD11ChannelRealFv(void *self) {
    return 0;
}

// 0x8066ADA0, size 0x8, FMOD::ChannelReal::set3DMinMaxDistance
extern "C" int set3DMinMaxDistance__Q24FMOD11ChannelRealFv(void *self) {
    return 0;
}

// 0x8066ADB0, size 0x28, FMOD::ChannelReal::set3DOcclusion
extern "C" int set3DOcclusion__Q24FMOD11ChannelRealFff(void *self, float a1, float a2) {
    if (*(int *)((char *)self + 0x50)) {
        float t1 = *(float *)((char *)*(int *)((char *)self + 0x50) + 0xa4);
        return ((VObj_9C_15_01D2 *)self)->f15(t1);
    } else {
        return 0;
    }
}

// 0x8066ADE0, size 0x70, FMOD::ChannelReal::setReverbProperties
extern "C" int setReverbProperties__Q24FMOD11ChannelRealFPC29FMOD_REVERB_CHANNELPROPERTIES(void *self, void *a1) {
    if (!a1) {
        return 37;
    }
    if (!*(void **)((char *)self + 0x50)) {
        return 0;
    }
    int t1 = *(int *)((char *)*(void **)((char *)self + 0x50) + 0x1c);
    int t2 = *(int *)self + 0x10000 - 29924;
    int t3 = setChanProperties__Q24FMOD7ReverbIFiPC29FMOD_REVERB_CHANNELPROPERTIESPQ24FMOD13DSPConnection((void *)t2, t1, a1, 0);
    int v1 = 0;
    if (t3) {
        v1 = t3;
    }
    return v1;
}

// 0x8066AE50, size 0x70, FMOD::ChannelReal::getReverbProperties
extern "C" int getReverbProperties__Q24FMOD11ChannelRealFP29FMOD_REVERB_CHANNELPROPERTIES(void *self, void *a1) {
    if (!a1) {
        return 37;
    }
    if (!*(void **)((char *)self + 0x50)) {
        return 0;
    }
    int t1 = *(int *)((char *)*(void **)((char *)self + 0x50) + 0x1c);
    int t2 = *(int *)self + 0x10000 - 29924;
    int t3 = getChanProperties__Q24FMOD7ReverbIFiP29FMOD_REVERB_CHANNELPROPERTIESPPQ24FMOD13DSPConnection((void *)t2, t1, a1, 0);
    int v1 = 0;
    if (t3) {
        v1 = t3;
    }
    return v1;
}

// 0x8066AEC0, size 0x48, FMOD::ChannelReal::isPlaying
extern "C" int isPlaying__Q24FMOD11ChannelRealFPbb(void *a0, bool *a1, bool a2) {
    if (!a1) {
        return 37;
    }
    int t1 = *(int *)((char *)a0 + 0x64);
    if ((t1 & 64 || t1 & 16) || t1 & 1024) {
        *a1 = true;
    } else {
        *a1 = false;
    }
    return 0;
}

// 0x8066AF10, size 0x20, FMOD::ChannelReal::isVirtual
extern "C" int isVirtual__Q24FMOD11ChannelRealFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = false;
        return 0;
    }
}

// 0x8066AF30, size 0x8, FMOD::ChannelReal::getSpectrum
extern "C" int getSpectrum__Q24FMOD11ChannelRealFPfii19FMOD_DSP_FFT_WINDOW(void *self, float *a1, int a2, int a3, int a4) {
    return 49;
}

// 0x8066AF40, size 0x8, FMOD::ChannelReal::getWaveData
extern "C" int getWaveData__Q24FMOD11ChannelRealFPfii(void *self, float *a1, int a2, int a3) {
    return 49;
}

// 0x8066AF50, size 0x10, FMOD::ChannelReal::getDSPHead
extern "C" int getDSPHead__Q24FMOD11ChannelRealFPPQ24FMOD4DSPI(void *self, void **a1) {
    *a1 = 0;
    return 16;
}

#ifdef NON_MATCHING
// 0x8066AF60, size 0x19C, FMOD::ChannelReal::setMode. Compiles, but does not match the original code.
extern "C" int setMode__Q24FMOD11ChannelRealFUi(void *a0, unsigned int a1) {
    if (a1 & 7) {
        int t1 = *(int *)((char *)a0 + 0x60);
        *(int *)((char *)a0 + 0x60) &= 0xfffffff8;
        if (a1 & 1) {
            *(int *)((char *)a0 + 0x60) = *(int *)((char *)a0 + 0x60) | 1;
        } else if (a1 & 2) {
            *(int *)((char *)a0 + 0x60) = *(int *)((char *)a0 + 0x60) | 2;
        } else if (a1 & 4) {
            *(int *)((char *)a0 + 0x60) = *(int *)((char *)a0 + 0x60) | 4;
        }
    }
    if (a1 & 0x40000) {
        *(int *)((char *)a0 + 0x60) = (*(int *)((char *)a0 + 0x60) & 0xfff7ffff) | 0x40000;
    } else if (a1 & 0x80000) {
        *(int *)((char *)a0 + 0x60) = (*(int *)((char *)a0 + 0x60) & 0xfffbffff) | 0x80000;
    }
    if (a1 & 0x100000) {
        *(int *)((char *)a0 + 0x60) = ((*(int *)((char *)a0 + 0x60) & 0xffdfffff) & 0xfbffffff) | 0x100000;
    } else if (a1 & 0x200000) {
        *(int *)((char *)a0 + 0x60) = ((*(int *)((char *)a0 + 0x60) & 0xffefffff) & 0xfbffffff) | 0x200000;
    } else if (a1 & 0x4000000) {
        *(int *)((char *)a0 + 0x60) = (*(int *)((char *)a0 + 0x60) & 0xffcfffff) | 0x4000000;
    }
    if (a1 & 0x40000000) {
        *(int *)((char *)a0 + 0x60) |= 0x40000000;
    } else {
        *(int *)((char *)a0 + 0x60) &= 0xbfffffff;
    }
    if (a1 & 0x80000000) {
        *(int *)((char *)a0 + 0x60) |= 0x80000000;
    } else {
        *(int *)((char *)a0 + 0x60) &= 0x7fffffff;
    }
    int t2 = *(int *)((char *)a0 + 0x60);
    if (!(t2 & 32)) {
        if (a1 & 8) {
            if (!*(void **)((char *)a0 + 0x50)) {
                return 0;
            }
            *(int *)((char *)a0 + 0x60) = (t2 & -17) | 8;
            *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x11c) = 1.0f;
            *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x114) = 1.0f;
            *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x118) = 1.0f;
            *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x148) = 1.0f;
            *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x120) = 1.0f;
        } else if (a1 & 16) {
            *(int *)((char *)a0 + 0x60) = (t2 & -9) | 16;
        }
    }
    return 0;
}
#endif

// 0x8066B100, size 0xC, FMOD::ChannelReal::setLowPassFilter
extern "C" int setLowPassFilter__Q24FMOD11ChannelRealFi(void *self, int a1) {
    *(int *)((char *)self + 0x94) = a1;
    return 0;
}

// 0x8066B110, size 0x10, FMOD::ChannelReal::getLowPassFilter
extern "C" int getLowPassFilter__Q24FMOD11ChannelRealFPi(void *self, int *a1) {
    *a1 = *(int *)((char *)self + 0x94);
    return 0;
}

// 0x8066B120, size 0xC, FMOD::ChannelReal::setControllerSpeaker
extern "C" int setControllerSpeaker__Q24FMOD11ChannelRealFUi(void *self, unsigned int a1) {
    *(int *)((char *)self + 0x98) = a1;
    return 0;
}

// 0x8066B130, size 0x10, FMOD::ChannelReal::getControllerSpeaker
extern "C" int getControllerSpeaker__Q24FMOD11ChannelRealFPUi(void *self, unsigned int *a1) {
    *a1 = *(int *)((char *)self + 0x98);
    return 0;
}
