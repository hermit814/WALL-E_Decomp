// fmod_channelgroupi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int addGroup__Q24FMOD13ChannelGroupIFPQ24FMOD13ChannelGroupI(void *a0, void *a1);
extern "C" int overrideSpeakerMix__Q24FMOD13ChannelGroupIFffffffff(void *a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8);
extern "C" int releaseInternal__Q24FMOD13ChannelGroupIFv(void *a0);
extern "C" short set3DOcclusionInternal__Q24FMOD13ChannelGroupIFv(void *a0);
extern "C" int setMute__Q24FMOD13ChannelGroupIFbb(void *a0, bool a1, bool a2);
extern "C" int setPaused__Q24FMOD13ChannelGroupIFbb(void *a0, bool a1, bool a2);
extern "C" int setPitchInternal__Q24FMOD13ChannelGroupIFv(void *a0);
extern "C" int setVolumeInternal__Q24FMOD13ChannelGroupIFv(void *a0);
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
extern "C" int count__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int get3DOcclusion__Q24FMOD8ChannelIFPfPf(void *, float *, float *);
extern "C" int getFrequency__Q24FMOD8ChannelIFPf(void *, float *);
extern "C" int getMasterChannelGroup__Q24FMOD7SystemIFPPQ24FMOD13ChannelGroupI(FMOD::SystemI *, void **);
extern "C" int getVolume__Q24FMOD8ChannelIFPf(void *, float *);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void set3DOcclusionInternal__Q24FMOD8ChannelIFffb(void *, float, float, bool);
extern "C" int setChannelGroup__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupI(void *, void *);
extern "C" int setFrequency__Q24FMOD8ChannelIFf(void *, float);
extern "C" int setMute__Q24FMOD8ChannelIFb(void *, bool);
extern "C" int setPaused__Q24FMOD8ChannelIFb(void *, bool);
extern "C" int setSpeakerMix__Q24FMOD8ChannelIFffffffffb(void *, float, float, float, float, float, float, float, float, bool);
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *, float, bool);
#ifdef NON_MATCHING
extern "C" void *__ct__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection(void *, void *, bool, void *, void **);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int disconnectAllQueued__Q24FMOD4DSPIFbb(void *, bool, bool);
#endif

// 0x806764B0, size 0x2C, FMOD::ChannelGroupI::validate
extern "C" int validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(void *self, FMOD::ChannelGroup *a1, void **a2) {
    if (!self) {
        return 36;
    } else {
        if (!a1) {
            return 37;
        } else {
            *(void **)a1 = self;
            return 0;
        }
    }
}

// 0x806764E0, size 0x24, FMOD::ChannelGroupI::release
extern "C" int release__Q24FMOD13ChannelGroupIFv(void *a0) {
    if ((unsigned int)a0 == (unsigned int)*(int *)((char *)(*(int *)((char *)a0 + 0xc) + 0x10000) - 0x7ae4)) {
        return 36;
    }
    return releaseInternal__Q24FMOD13ChannelGroupIFv(a0);
}

// 0x80676510, size 0x1B4, FMOD::ChannelGroupI::releaseInternal
extern "C" int releaseInternal__Q24FMOD13ChannelGroupIFv(void *a0) {
    void *v2;
    void *tmp1;
    char *t2 = (char *)a0;
    int *t3 = (int *)(t2 + 0xc);
    int *t4 = (int *)((char *)(*t3 + 0x10000) - 0x7ae4);
    if (*t4 && (unsigned int)a0 != *t4) {
        while (*(void **)(t2 + 0x24) != (void *)(t2 - -36)) {
            setChannelGroup__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupI((void *)*(int *)((char *)*(void **)(t2 + 0x24) + 0x8), (void *)*(int *)((char *)(*(int *)(t2 + 12) + 0x10000) - 0x7ae4));
        }
    }
    void **t5 = (void **)(t2 + 0x14);
    if (*t5 && (unsigned int)*t5 != *(int *)(t2 + 0x10)) {
        ((VObj_14_5_E8EA *)*t5)->f5(1);
        *(int *)(t2 + 0x14) = 0;
    }
    if (*(void **)(t2 + 0x10)) {
        ((VObj_14_5_E8EA *)*(void **)(t2 + 0x10))->f5(1);
        *(int *)(t2 + 0x10) = 0;
    }
    if (*(int *)(t2 + 0x34)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)(t2 + 0x34), "fmod_channelgroupi.cpp", 118, 0);
    }
    if (*(void **)(t2 + 0x20)) {
        v2 = *(void **)*(void **)(t2 + 0x20);
        getMasterChannelGroup__Q24FMOD7SystemIFPPQ24FMOD13ChannelGroupI((FMOD::SystemI *)*t3, &tmp1);
        if (tmp1 && a0 != tmp1) {
            while (!((unsigned int)v2 == *(int *)(t2 + 0x20))) {
                void *t1 = *(void **)v2;
                addGroup__Q24FMOD13ChannelGroupIFPQ24FMOD13ChannelGroupI(tmp1, v2);
                v2 = t1;
            }
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)(t2 + 0x20), "fmod_channelgroupi.cpp", 143, 0);
    }
    int *t6 = (int *)((char *)*(void **)(void **)((char *)*(void **)(t2 + 0xc) + 0x4a4) + 0x34);
    if ((unsigned int)a0 == *t6) {
        *t6 = 0;
    }
    removeNode__Q24FMOD14LinkedListNodeFv(a0);
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_channelgroupi.cpp", 153, 0);
    return 0;
}

// 0x806766D0, size 0x54, FMOD::ChannelGroupI::setVolume
extern "C" int setVolume__Q24FMOD13ChannelGroupIFf(void *self, float a1) {
    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    if (a1 > 1.0f) {
        a1 = 1.0f;
    }
    *(float *)((char *)self + 0x38) = a1;
    int t1 = setVolumeInternal__Q24FMOD13ChannelGroupIFv(self);
    if (t1) {
        return t1;
    }
    return 0;
}

// 0x80676730, size 0xD0, FMOD::ChannelGroupI::setVolumeInternal
static inline void *setVolumeInternal__Q24FMOD13ChannelGroupIFv_inl1(void **t1) {
    void *v4 = *(void **)*t1;
    return v4;
}
static inline void *setVolumeInternal__Q24FMOD13ChannelGroupIFv_inl2() {
    void *v5;
    return v5;
}
extern "C" int setVolumeInternal__Q24FMOD13ChannelGroupIFv(void *a0) {
    float tmp1;
    void *v5 = setVolumeInternal__Q24FMOD13ChannelGroupIFv_inl2();
    bool v2 = 0;
    void **t2 = (void **)((char *)a0 + 0x1c);
    float v3 = *t2 ? *(float *)((char *)*t2 + 0x3c) : 1.0f;
    v3 = *(float *)((char *)a0 + 0x38) * v3;
    float *t4 = (float *)((char *)a0 + 0x3c);
    if (v3 != *t4) {
        v2 = 1;
    }
    *t4 = v3;
    void **t5 = (void **)((char *)a0 + 0x20);
    if (*t5) {
        void *v4 = setVolumeInternal__Q24FMOD13ChannelGroupIFv_inl1(t5);
        while ((unsigned int)v4 != *(int *)((char *)a0 + 0x20)) {
            setVolumeInternal__Q24FMOD13ChannelGroupIFv(v4);
            v4 = *(void **)v4;
        }
    }
    for (v5 = *(void **)((char *)a0 + 0x24); v5 != (void *)((char *)a0 + 0x24); v5 = *(void **)v5) {
        int t3 = *(int *)((char *)v5 + 0x8);
        getVolume__Q24FMOD8ChannelIFPf((void *)t3, &tmp1);
        setVolume__Q24FMOD8ChannelIFfb((void *)t3, tmp1, v2);
    }
    return 0;
}

// 0x80676800, size 0x18, FMOD::ChannelGroupI::setPitch
extern "C" int setPitch__Q24FMOD13ChannelGroupIFf(void *self, float a1) {
    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    *(float *)((char *)self + 0x50) = a1;
    return setPitchInternal__Q24FMOD13ChannelGroupIFv(self);
}

// 0x80676820, size 0xB8, FMOD::ChannelGroupI::setPitchInternal
extern "C" int setPitchInternal__Q24FMOD13ChannelGroupIFv(void *a0) {
    float tmp1;
    void *v3;
    void **t1 = (void **)((char *)a0 + 0x1c);
    *(float *)((char *)a0 + 0x54) = *(float *)((char *)a0 + 0x50) * (*t1 ? *(float *)((char *)*t1 + 0x54) : 1.0f);
    t1 = (void **)((char *)a0 + 0x20);
    if (*t1) {
        for (v3 = *(void **)*t1; (unsigned int)v3 != *(int *)((char *)a0 + 0x20); v3 = *(void **)v3) {
            setPitchInternal__Q24FMOD13ChannelGroupIFv(v3);
        }
    }
    for (v3 = *(void **)((char *)a0 + 0x24); v3 != (void *)((char *)a0 + 0x24); v3 = *(void **)v3) {
        int t3 = *(int *)((char *)v3 + 0x8);
        getFrequency__Q24FMOD8ChannelIFPf((void *)t3, &tmp1);
        setFrequency__Q24FMOD8ChannelIFf((void *)t3, tmp1);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x806768E0, size 0xA8, FMOD::ChannelGroupI::set3DOcclusion. Compiles, but does not match the original code.
extern "C" int set3DOcclusion__Q24FMOD13ChannelGroupIFff(void *a0, float a1, float a2) {
    float v1 = 1.0f;
    if (a1 < v1) {
        v1 = a1;
    }
    float v2;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else {
        float v3 = xmin(a1, 1.0f);
        v2 = v3;
    }
    float v4 = 1.0f;
    if (a2 < v4) {
        v4 = a2;
    }
    float v5;
    if (0.0f > v4) {
        v5 = 0.0f;
    } else {
        float v6 = xmin(a2, 1.0f);
        v5 = v6;
    }
    *(float *)((char *)a0 + 0x40) = v2;
    *(float *)((char *)a0 + 0x44) = v5;
    int t1 = set3DOcclusionInternal__Q24FMOD13ChannelGroupIFv(a0);
    if (t1) {
        return t1;
    }
    return 0;
}
#endif

// 0x80676990, size 0xF0, FMOD::ChannelGroupI::set3DOcclusionInternal
extern "C" short set3DOcclusionInternal__Q24FMOD13ChannelGroupIFv(void *a0) {
    void *v6;
    float tmp2;
    float tmp1;
    void **t1 = (void **)((char *)a0 + 0x1c);
    float v3 = *t1 ? *(const float *)((char *)*t1 + 0x48) : 1.0f;
    float v4 = 1.0f;
    float t2 = v4 - *(float *)((char *)a0 + 0x40);
    *(float *)((char *)a0 + 0x48) = t2 * v3;
    if (*t1) {
        v4 = (double)*(float *)((char *)*t1 + 0x4c);
    }
    *(float *)((char *)a0 + 0x4c) = (1.0f - *(float *)((char *)a0 + 0x44)) * v4;
    t1 = (void **)((char *)a0 + 0x20);
    if (*t1) {
        for (v6 = *(void **)*t1; (unsigned int)v6 != *(int *)((char *)a0 + 0x20); v6 = *(void **)v6) {
            set3DOcclusionInternal__Q24FMOD13ChannelGroupIFv(v6);
        }
    }
    for (v6 = *(void **)((char *)a0 - -36); v6 != (void *)((char *)a0 + 0x24); v6 = *(void **)v6) {
        int t3 = *(int *)((char *)v6 + 0x8);
        get3DOcclusion__Q24FMOD8ChannelIFPfPf((void *)t3, &tmp2, &tmp1);
        set3DOcclusionInternal__Q24FMOD8ChannelIFffb((void *)t3, tmp2, tmp1, false);
    }
    return 0;
}

// 0x80676A80, size 0xA0, FMOD::ChannelGroupI::setPaused
extern "C" int setPaused__Q24FMOD13ChannelGroupIFbb(void *a0, bool a1, bool a2) {
    void *v2;
    if (a2) {
        *(bool *)((char *)a0 + 0x59) = a1;
    }
    void **t1 = (void **)((char *)a0 + 0x20);
    if (*t1) {
        for (v2 = *(void **)*t1; (unsigned int)v2 != *(int *)((char *)a0 - -32); v2 = *(void **)v2) {
            setPaused__Q24FMOD13ChannelGroupIFbb(v2, a1, false);
        }
    }
    for (v2 = *(void **)((char *)a0 + 0x24); v2 != (void *)((char *)a0 + 0x24); v2 = *(void **)v2) {
        t1 = (void **)((char *)v2 + 0x8);
        setPaused__Q24FMOD8ChannelIFb(*t1, *(int *)((char *)*t1 + 0x74) & 1);
    }
    return 0;
}

// 0x80676B20, size 0xA0, FMOD::ChannelGroupI::setMute
extern "C" int setMute__Q24FMOD13ChannelGroupIFbb(void *a0, bool a1, bool a2) {
    void *v2;
    if (a2) {
        *(bool *)((char *)a0 + 0x58) = a1;
    }
    void **t1 = (void **)((char *)a0 + 0x20);
    if (*t1) {
        for (v2 = *(void **)*t1; (unsigned int)v2 != *(int *)((char *)a0 + 0x20); v2 = *(void **)v2) {
            setMute__Q24FMOD13ChannelGroupIFbb(v2, a1, false);
        }
    }
    for (v2 = *(void **)((char *)a0 + 0x24); v2 != (void *)((char *)a0 + 0x24); v2 = *(void **)v2) {
        t1 = (void **)((char *)v2 + 0x8);
        setMute__Q24FMOD8ChannelIFb(*t1, *(int *)((char *)*t1 + 0x74) >> 1 & 1);
    }
    return 0;
}

// 0x80676BC0, size 0xF0, FMOD::ChannelGroupI::overrideSpeakerMix
extern "C" int overrideSpeakerMix__Q24FMOD13ChannelGroupIFffffffff(void *a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8) {
    void *v2;
    void **t1 = (void **)((char *)a0 + 0x20);
    if (*t1) {
        for (v2 = *(void **)*t1; (unsigned int)v2 != *(int *)((char *)a0 + 0x20); v2 = *(void **)v2) {
            overrideSpeakerMix__Q24FMOD13ChannelGroupIFffffffff(v2, a1, a2, a3, a4, a5, a6, a7, a8);
        }
    }
    for (v2 = *(void **)((char *)a0 + 0x24); v2 != (void *)((char *)a0 + 0x24); v2 = *(void **)v2) {
        setSpeakerMix__Q24FMOD8ChannelIFffffffffb((void *)*(int *)((char *)v2 + 0x8), a1, a2, a3, a4, a5, a6, a7, a8, true);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80676CB0, size 0x194, FMOD::ChannelGroupI::addGroup. Compiles, but does not match the original code.
extern "C" int addGroup__Q24FMOD13ChannelGroupIFPQ24FMOD13ChannelGroupI(void *a0, void *a1) {
    if (!a1) {
        return 37;
    }
    removeNode__Q24FMOD14LinkedListNodeFv(a1);
    if (*(int *)((char *)a1 + 0x10)) {
        disconnectAllQueued__Q24FMOD4DSPIFbb((void *)*(int *)((char *)a1 + 0x10), false, true);
    }
    void *v1 = *(void **)((char *)a0 + 0x20);
    if (!v1) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, 92, "fmod_channelgroupi.cpp", 1070, 0);
        v1 = (void *)t2;
        if (t2) {
            __ct__Q24FMOD14LinkedListNodeFv((void *)t2);
            __ct__Q24FMOD14LinkedListNodeFv((void *)((char *)v1 + 0x24));
            *(float *)((char *)v1 + 0x38) = 1.0f;
            *(float *)((char *)v1 + 0x3c) = 1.0f;
            *(float *)((char *)v1 + 0x40) = 0.0f;
            *(float *)((char *)v1 + 0x44) = 0.0f;
            *(float *)((char *)v1 + 0x48) = 1.0f;
            *(float *)((char *)v1 + 0x4c) = 1.0f;
            *(float *)((char *)v1 + 0x50) = 1.0f;
            *(float *)((char *)v1 + 0x54) = 1.0f;
        }
        *(void **)((char *)a0 + 0x20) = v1;
        if (!v1) {
            return 42;
        }
    }
    *(int *)((char *)a1 + 0x4) = *(int *)((char *)v1 + 0x4);
    *(void **)a1 = v1;
    *(void **)((char *)v1 + 0x4) = a1;
    *(void **)*(void **)((char *)a1 + 0x4) = a1;
    int t3 = *(int *)((char *)a0 + 0x14);
    if (t3) {
        int t4 = *(int *)((char *)a1 + 0x10);
        int t5 = addInputQueued__Q24FMOD4DSPIFPQ24FMOD4DSPIbPQ24FMOD13DSPConnectionPPQ24FMOD13DSPConnection((void *)t3, (void *)t4, false, 0, 0);
        if (t5) {
            return t5;
        }
    }
    *(void **)((char *)a1 + 0x1c) = a0;
    unsigned char t6 = *(unsigned char *)((char *)a0 + 0x59);
    int t7 = setPaused__Q24FMOD13ChannelGroupIFbb(a1, t6, false);
    if (t7) {
        return t7;
    }
    unsigned char t8 = *(unsigned char *)((char *)a0 + 0x58);
    int t9 = setMute__Q24FMOD13ChannelGroupIFbb(a1, t8, false);
    if (t9) {
        return t9;
    }
    int t10 = setVolumeInternal__Q24FMOD13ChannelGroupIFv(a1);
    if (t10) {
        return t10;
    }
    int t11 = setPitchInternal__Q24FMOD13ChannelGroupIFv(a1);
    int v2 = 0;
    if (t11) {
        v2 = t11;
    }
    return v2;
}
#endif

// 0x80676E50, size 0x5C, FMOD::ChannelGroupI::getNumGroups
extern "C" int getNumGroups__Q24FMOD13ChannelGroupIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    }
    int t1 = *(int *)((char *)self + 0x20);
    if (!t1) {
        *a1 = 0;
    } else {
        *a1 = count__Q24FMOD14LinkedListNodeFv((void *)t1);
    }
    return 0;
}

// 0x80676EB0, size 0xB0, FMOD::ChannelGroupI::getGroup
extern "C" int getGroup__Q24FMOD13ChannelGroupIFiPPQ24FMOD13ChannelGroupI(void *a0, int a1, void **a2) {
    int t1 = *(int *)((char *)a0 + 0x20);
    if (!t1) {
        return 37;
    }
    int t2 = count__Q24FMOD14LinkedListNodeFv((void *)t1);
    if (a1 < 0 || a1 >= t2) {
        return 37;
    }
    if (!a2) {
        return 37;
    }
    void *v1 = *(void **)*(void **)((char *)a0 + 0x20);
    int v2 = 0;
    for (int i3 = 0; i3 < t2; i3++) {
        if (v2 == a1) {
            *a2 = v1;
        }
        v1 = *(void **)v1;
        v2++;
    }
    return 0;
}

// 0x80676F60, size 0x20, FMOD::ChannelGroupI::getParentGroup
extern "C" int getParentGroup__Q24FMOD13ChannelGroupIFPPQ24FMOD13ChannelGroupI(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x1c);
        return 0;
    }
}

// 0x80676F80, size 0x20, FMOD::ChannelGroupI::getDSPHead
extern "C" int getDSPHead__Q24FMOD13ChannelGroupIFPPQ24FMOD4DSPI(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x10);
        return 0;
    }
}

// 0x80676FA0, size 0x264, TODO: addDSP__Q24FMOD13ChannelGroupIFPQ24FMOD4DSPI
// 0x80677210, size 0x20, FMOD::ChannelGroupI::getNumChannels
extern "C" int getNumChannels__Q24FMOD13ChannelGroupIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x30);
        return 0;
    }
}

// 0x80677230, size 0x5C, FMOD::ChannelGroupI::getChannel
extern "C" int getChannel__Q24FMOD13ChannelGroupIFiPPQ24FMOD7Channel(const void *a0, int a1, void **a2) {
    int v1 = 0;
    if (!a2) {
        return 37;
    }
    *a2 = 0;
    char *t1 = (char *)a0;
    for (void *v2 = *(void **)(t1 + 0x24); v2 != (void *)(t1 + 0x24); v2 = *(void **)v2) {
        if (v1 != a1 == 0) {
            *a2 = (void *)*(int *)((char *)*(void **)((char *)v2 + 0x8) + 0x70);
            return 0;
        }
        v1++;
    }
    return 37;
}
