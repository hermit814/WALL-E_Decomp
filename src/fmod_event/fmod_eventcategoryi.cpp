// fmod_eventcategoryi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int init__Q24FMOD14EventCategoryIFv(void *self);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q24FMOD13EventCategory[];
extern "C" int __vt__Q24FMOD14EventCategoryI[];
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int addGroup__Q24FMOD12ChannelGroupFPQ24FMOD12ChannelGroup(FMOD::ChannelGroup *, FMOD::ChannelGroup *);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int count__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int createDSPNetwork__Q24FMOD6EventIFv(void *);
extern "C" int createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi(void *, void *, unsigned int);
extern "C" int disconnectAll__Q24FMOD3DSPFbb(void *, bool, bool);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int g_eventsystemi__4FMOD;
extern "C" int getDSPHead__Q24FMOD12ChannelGroupFPPQ24FMOD3DSP(FMOD::ChannelGroup *, void **);
extern "C" int getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi(void *, void *, void **, unsigned int);
extern "C" int getGroup__Q24FMOD12ChannelGroupFiPPQ24FMOD12ChannelGroup(FMOD::ChannelGroup *, int, FMOD::ChannelGroup **);
extern "C" int getNodeByIndex__Q24FMOD14LinkedListNodeFi(void *, int);
extern "C" int getParentGroup__Q24FMOD12ChannelGroupFPPQ24FMOD12ChannelGroup(FMOD::ChannelGroup *, FMOD::ChannelGroup **);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" double pow(double, double);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int setMute__Q24FMOD12ChannelGroupFb(FMOD::ChannelGroup *, bool);
extern "C" int setPitch__Q24FMOD12ChannelGroupFf(FMOD::ChannelGroup *, float);
extern "C" int setVolume__Q24FMOD12ChannelGroupFf(FMOD::ChannelGroup *, float);
extern "C" int validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(FMOD::Event *, void **);
#ifdef NON_MATCHING
extern "C" void *__ct__Q24FMOD14EventCategoryIFv(void *self);
extern "C" int addCategory__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI(void *a0, void *a1);
extern "C" int load__Q24FMOD14EventCategoryIFPQ24FMOD4FileUiPQ24FMOD14EventCategoryIPCc(void *a0, void *a1, unsigned int a2, void *a3, const char *a4);
struct VObj_0_13_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(int); };
extern "C" const int CATEGORY_NAME_MASTER;
extern "C" const int CATEGORY_NAME_MUSIC;
extern "C" int ES_Memory_Alloc__FUiPUiPCci(unsigned int, unsigned int *, const char *, int);
extern "C" int ES_Memory_Calloc__FUiPUiPCci(unsigned int, unsigned int *, const char *, int);
extern "C" void ES_Memory_Free__FPvPUiPCci(void *, unsigned int *, const char *, int);
extern "C" int FMOD_strcat(void *, void *);
extern "C" int FMOD_strcmp(void *, void *);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int createDSPNetwork__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI(void *, void *);
extern "C" int getCategoryPtr__Q24FMOD14EventCategoryIFPCc(void *, const char *);
extern "C" int mergeCategory__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI(void *, void *);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int release__Q24FMOD14EventCategoryIFv(void *);
extern "C" int setPaused__Q24FMOD12ChannelGroupFb(FMOD::ChannelGroup *, bool);
#endif

// 0x8061B6F0, size 0x64, FMOD::EventCategoryI::constructor
extern "C" void *__ct__Q24FMOD14EventCategoryIFv(void *self) {
    *(int *)self = (int)__vt__Q24FMOD13EventCategory;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x4));
    *(int *)self = (int)__vt__Q24FMOD14EventCategoryI;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x30));
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x40));
    init__Q24FMOD14EventCategoryIFv(self);
    return self;
}

// 0x8061B760, size 0x40, FMOD::EventCategory::destructor
extern "C" void *__dt__Q24FMOD13EventCategoryFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x8061B7A0, size 0x70, FMOD::EventCategoryI::init
extern "C" int init__Q24FMOD14EventCategoryIFv(void *self) {
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(unsigned char *)((char *)self + 0x18) = 0;
    *(unsigned char *)((char *)self + 0x19) = 0;
    *(float *)((char *)self + 0x1c) = 1.0f;
    *(float *)((char *)self + 0x20) = 0.0f;
    *(int *)((char *)self + 0x24) = 0;
    *(unsigned short *)((char *)self + 0x28) = 0;
    *(int *)((char *)self + 0x2c) = 0;
    *(int *)((char *)self + 0x3c) = 0;
    *(int *)((char *)self + 0x4c) = 0;
    *(int *)((char *)self + 0x50) = 0;
    *(int *)((char *)self + 0x54) = 0;
    *(int *)((char *)self + 0x58) = 0;
    *(int *)((char *)self + 0x5c) = 0;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x30));
    return 0;
}

// 0x8061B810, size 0x138, TODO: release__Q24FMOD14EventCategoryIFv
// 0x8061B950, size 0xCC, TODO: getCategoryPtr__Q24FMOD14EventCategoryIFPCc
#ifdef NON_MATCHING
// 0x8061BA20, size 0x39C, FMOD::EventCategoryI::load. Compiles, but does not match the original code.
extern "C" int load__Q24FMOD14EventCategoryIFPQ24FMOD4FileUiPQ24FMOD14EventCategoryIPCc(void *a0, void *a1, unsigned int a2, void *a3, const char *a4) {
    char tmp4[4112];
    int tmp3;
    int tmp2;
    int tmp1;
    *(void **)((char *)a0 + 0x54) = a3;
    tmp4[0] = 0;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a1, &tmp3, 4, 1, 0);
    if (t1) {
        return t1;
    }
    if (*(int *)((char *)a0 + 0x10)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)((char *)a0 + 0x10), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventcategoryi.cpp", 179);
    }
    int t2 = tmp3;
    int t3 = g_eventsystemi__4FMOD + 180;
    int t4 = ES_Memory_Calloc__FUiPUiPCci(t2, (unsigned int *)t3, "fmod_eventcategoryi.cpp", 181);
    *(int *)((char *)a0 + 0x10) = t4;
    if (!t4) {
        return 42;
    }
    int t5 = tmp3;
    int t6 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)t4, 1, t5, 0);
    if (t6) {
        return t6;
    }
    int t7 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a0 + 0x1c), 4, 1, 0);
    if (t7) {
        return t7;
    }
    int t8 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a0 + 0x20), 4, 1, 0);
    if (t8) {
        return t8;
    }
    if (a2 >= 0x290000) {
        int t9 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a0 + 0x24), 4, 1, 0);
        if (t9) {
            return t9;
        }
        int t10 = read__Q24FMOD4FileFPvUiUiPUi(a1, &tmp1, 4, 1, 0);
        if (t10) {
            return t10;
        }
        switch (tmp1) {
        case 1:
            *(int *)((char *)a0 + 0x2c) |= 1;
            break;
        case 2:
            *(int *)((char *)a0 + 0x2c) |= 2;
            break;
        case 3:
            *(int *)((char *)a0 + 0x2c) |= 3;
            break;
        case 4:
            *(int *)((char *)a0 + 0x2c) |= 4;
            break;
        }
    }
    int t11 = read__Q24FMOD4FileFPvUiUiPUi(a1, &tmp2, 4, 1, 0);
    if (t11) {
        return t11;
    }
    if (a3) {
        int t12 = createDSPNetwork__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI(a0, a3);
        if (t12) {
            return t12;
        }
    }
    if (!*(int *)((char *)g_eventsystemi__4FMOD + 0x9c) && *(int *)((char *)a0 + 0x10)) {
        if (!FMOD_strcmp((void *)*(int *)((char *)a0 + 0x10), (void *)&CATEGORY_NAME_MUSIC)) {
            *(void **)((char *)g_eventsystemi__4FMOD + 0x9c) = a0;
        }
    }
    if (tmp2 && a4) {
        if (FMOD_strcmp((void *)&CATEGORY_NAME_MASTER, (void *)a4)) {
            FMOD_strcpy(tmp4, (void *)a4);
            FMOD_strcat(tmp4, (void *)"/");
            FMOD_strcat(tmp4, (void *)*(int *)((char *)a0 + 0x10));
        }
    }
    for (unsigned int v5 = 0; v5 < tmp2; v5++) {
        int t13 = g_eventsystemi__4FMOD + 180;
        int t14 = ES_Memory_Alloc__FUiPUiPCci(96, (unsigned int *)t13, "fmod_eventcategoryi.cpp", 303);
        int v6 = t14;
        if (t14) {
            v6 = (int)__ct__Q24FMOD14EventCategoryIFv((void *)t14);
        }
        if (!v6) {
            return 42;
        }
        init__Q24FMOD14EventCategoryIFv((void *)v6);
        int t15 = load__Q24FMOD14EventCategoryIFPQ24FMOD4FileUiPQ24FMOD14EventCategoryIPCc((void *)v6, a1, a2, a0, tmp4);
        if (t15) {
            return t15;
        }
        if (!a3) {
            int t16 = mergeCategory__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI(a0, (void *)v6);
            if (t16) {
                return t16;
            }
            int v7 = v6;
            if (v6) {
                v7 = v6 + 4;
            }
            if ((unsigned int)*(int *)((char *)v6 + 0x4) == (unsigned int)v7) {
                int t17 = release__Q24FMOD14EventCategoryIFv((void *)v6);
                if (t17) {
                    return t17;
                }
            }
        } else {
            int t18 = addCategory__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI(a0, (void *)v6);
            if (t18) {
                return t18;
            }
        }
    }
    return 0;
}
#endif

// 0x8061BDC0, size 0x138, TODO: mergeCategory__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI
// 0x8061BF00, size 0x1AC, TODO: createDSPNetwork__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI
// 0x8061C0B0, size 0xC4, TODO: releaseDSPNetwork__Q24FMOD14EventCategoryIFv
#ifdef NON_MATCHING
// 0x8061C180, size 0xF8, FMOD::EventCategoryI::addCategory. Compiles, but does not match the original code.
extern "C" int addCategory__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI(void *a0, void *a1) {
    if (!a1) {
        return 37;
    }
    if (*(int *)((char *)a0 + 0x50)) {
        int t1 = *(int *)((char *)a1 + 0x10);
        if (getCategoryPtr__Q24FMOD14EventCategoryIFPCc(a0, (const char *)t1)) {
            return 84;
        }
    } else {
        int t2 = g_eventsystemi__4FMOD + 180;
        int t3 = ES_Memory_Alloc__FUiPUiPCci(96, (unsigned int *)t2, "fmod_eventcategoryi.cpp", 557);
        void *v1;
        if (t3) {
            v1 = __ct__Q24FMOD14EventCategoryIFv((void *)t3);
        } else {
            v1 = (void *)t3;
        }
        *(void **)((char *)a0 + 0x50) = v1;
        if (!v1) {
            return 42;
        }
        init__Q24FMOD14EventCategoryIFv(v1);
    }
    int v2;
    if (*(int *)((char *)a0 + 0x50)) {
        v2 = *(int *)((char *)a0 + 0x50) + 4;
    } else {
        v2 = *(int *)((char *)a0 + 0x50);
    }
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)((char *)a1 + 0x4), (void *)v2);
    *(int *)((char *)a1 + 0x14) = count__Q24FMOD14LinkedListNodeFv((void *)((char *)a1 + 0x4)) - 1;
    unsigned char t5 = *(unsigned char *)((char *)a0 + 0x19);
    int t6 = ((VObj_0_13_E2EA *)a1)->f13(t5);
    if (!t6) {
        return 0;
    }
    return t6;
}
#endif

// 0x8061C280, size 0x1A8, TODO: stealEvent__Q24FMOD14EventCategoryIFPQ24FMOD6EventI
// 0x8061C430, size 0x28, FMOD::EventCategoryI::getInfo
extern "C" int getInfo__Q24FMOD14EventCategoryIFPiPPc(void *self, int *a1, char **a2) {
    if (a1) {
        *a1 = *(int *)((char *)self + 0x14);
    }
    if (a2) {
        *a2 = (char *)*(int *)((char *)self + 0x10);
    }
    return 0;
}

// 0x8061C460, size 0x168, TODO: getCategory__Q24FMOD14EventCategoryIFPCcPPQ24FMOD13EventCategory
#ifdef NON_MATCHING
// 0x8061C5D0, size 0x6C, FMOD::EventCategoryI::getCategoryByIndex. Compiles, but does not match the original code.
extern "C" int getCategoryByIndex__Q24FMOD14EventCategoryIFiPPQ24FMOD13EventCategory(void *a0, int a1, void **a2) {
    if (!a2 || !*(int *)((char *)a0 + 0x50)) {
        return 37;
    }
    int t1 = *(int *)((char *)a0 + 0x50) + 4;
    int t2 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)t1, a1);
    void *v1;
    if (t2) {
        v1 = (void *)(t2 - 4);
    } else {
        v1 = (void *)(t2);
    }
    *a2 = (void *)v1;
    if (!v1) {
        return 85;
    }
    return 0;
}
#endif

// 0x8061C640, size 0x5C, FMOD::EventCategoryI::getNumCategories
extern "C" int getNumCategories__Q24FMOD14EventCategoryIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    }
    int v1;
    if (*(int *)((char *)self + 0x50)) {
        int t1 = *(int *)((char *)self + 0x50) + 4;
        int t2 = count__Q24FMOD14LinkedListNodeFv((void *)t1);
        v1 = t2;
    } else {
        v1 = 0;
    }
    *a1 = v1;
    return 0;
}

// 0x8061C6A0, size 0x90, FMOD::EventCategoryI::getEventByIndex
extern "C" int getEventByIndex__Q24FMOD14EventCategoryIFiUiPPQ24FMOD5Event(void *a0, int a1, unsigned int a2, FMOD::Event **a3) {
    if (!a3) {
        return 37;
    }
    void *t1 = *(void **)((char *)getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)a0 + 0x30), a1) + 0x8);
    if (t1) {
        if (a2 & 4) {
            int t2 = g_eventsystemi__4FMOD;
            *a3 = (FMOD::Event *)createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi((void *)t2, t1, a2);
            return 0;
        }
        int t3 = *(int *)((char *)t1 + 0x3c);
        return getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi((void *)t3, t1, (void **)a3, a2);
    }
    return 85;
}

// 0x8061C730, size 0x48, FMOD::EventCategoryI::getNumEvents
extern "C" int getNumEvents__Q24FMOD14EventCategoryIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = count__Q24FMOD14LinkedListNodeFv(((char *)self + 0x30));
    return 0;
}

// 0x8061C780, size 0xF0, TODO: stopAllEvents__Q24FMOD14EventCategoryIFv
// 0x8061C870, size 0x68, FMOD::EventCategoryI::setVolume
extern "C" int setVolume__Q24FMOD14EventCategoryIFf(void *a0, float a1) {
    if (a1 > 1.0f) {
        a1 = 1.0f;
    }
    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    int t1 = *(int *)((char *)a0 + 0x4c);
    *(float *)((char *)a0 + 0x1c) = a1;
    if (t1) {
        int t2 = setVolume__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t1, (float)(double)a1);
        if (t2) {
            return t2;
        }
    }
    return 0;
}

// 0x8061C8E0, size 0x20, FMOD::EventCategoryI::getVolume
extern "C" int getVolume__Q24FMOD14EventCategoryIFPf(void *self, float *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(float *)((char *)self + 0x1c);
        return 0;
    }
}

// 0x8061C900, size 0xA0, FMOD::EventCategoryI::setPitch
extern "C" int setPitch__Q24FMOD14EventCategoryIFf21FMOD_EVENT_PITCHUNITS(void *a0, float a1, int a2) {
    float t2;
    switch (a2) {
    case 1:
        t2 = a1 / 4.0f;
        break;
    case 2:
        t2 = a1 / 48.0f;
        break;
    case 3:
        t2 = a1 / 24.0f;
        break;
    default:
        t2 = a1;
        break;
    }
    int t3 = *(int *)((char *)a0 + 0x4c);
    *(float *)((char *)a0 + 0x20) = t2;
    if (false != t3) {
        float t1 = 4.0f;
        t2 = (float)pow(2.0, t1 * (float)(double)t2);
        t3 = setPitch__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t3, t2);
        if (t3) {
            return t3;
        }
    }
    return 0;
}

// 0x8061C9A0, size 0x68, FMOD::EventCategoryI::getPitch
extern "C" int getPitch__Q24FMOD14EventCategoryIFPf21FMOD_EVENT_PITCHUNITS(void *a0, float *a1, int a2) {
    if (!a1) {
        return 37;
    }
    float t1 = *(float *)((char *)a0 + 0x20);
    *a1 = t1;
    switch (a2) {
    case 1: {
        *a1 = 4.0f * t1;
        break;
    }
    case 2: {
        *a1 = 48.0f * t1;
        break;
    }
    case 3: {
        *a1 = 24.0f * t1;
        break;
    }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8061CA10, size 0x50, FMOD::EventCategoryI::setPaused. Compiles, but does not match the original code.
extern "C" void setPaused__Q24FMOD14EventCategoryIFb(void *self, bool a1) {
    if (*(int *)((char *)self + 0x4c)) {
        setPaused__Q24FMOD12ChannelGroupFb((FMOD::ChannelGroup *)*(int *)((char *)self + 0x4c), a1);
    }
    *(unsigned char *)((char *)self + 0x18) = a1;
}
#endif

// 0x8061CA60, size 0x20, FMOD::EventCategoryI::getPaused
extern "C" int getPaused__Q24FMOD14EventCategoryIFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(bool *)((char *)self + 0x18);
        return 0;
    }
}

// 0x8061CA80, size 0x50, FMOD::EventCategoryI::setMute
extern "C" int setMute__Q24FMOD14EventCategoryIFb(void *self, bool a1) {
    if (*(int *)((char *)self + 0x4c)) {
        setMute__Q24FMOD12ChannelGroupFb((FMOD::ChannelGroup *)*(int *)((char *)self + 0x4c), a1);
    }
    *(unsigned char *)((char *)self + 0x19) = a1;
    return 0;
}

// 0x8061CAD0, size 0x20, FMOD::EventCategoryI::getMute
extern "C" int getMute__Q24FMOD14EventCategoryIFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(bool *)((char *)self + 0x19);
        return 0;
    }
}

// 0x8061CAF0, size 0x20, FMOD::EventCategoryI::getChannelGroup
extern "C" int getChannelGroup__Q24FMOD14EventCategoryIFPPQ24FMOD12ChannelGroup(void *self, FMOD::ChannelGroup **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (FMOD::ChannelGroup *)*(int *)((char *)self + 0x4c);
        return 0;
    }
}

// 0x8061CB10, size 0xC, FMOD::EventCategoryI::setUserData
extern "C" int setUserData__Q24FMOD14EventCategoryIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0x5c) = a1;
    return 0;
}

// 0x8061CB20, size 0x20, FMOD::EventCategoryI::getUserData
extern "C" int getUserData__Q24FMOD14EventCategoryIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x5c);
        return 0;
    }
}

// 0x8061CB40, size 0x200, FMOD::EventCategoryI::addEffectEvent
extern "C" int addEffectEvent__Q24FMOD14EventCategoryIFPQ24FMOD5Event(void *a0, FMOD::Event *a1) {
    void *tmp2;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a1, &tmp2);
    if (t1) {
        return t1;
    }
    if (!(*(int *)((char *)tmp2 + 0x130) & 0x8000000)) {
        return 37;
    }
    void *v3 = *(void **)((char *)a0 + 0x58);
    void *v4 = 0;
    while (v3) {
        if ((unsigned int)*(int *)((char *)v3 + 0x8) == (unsigned int)tmp2) {
            v4 = v3;
            break;
        }
        if (*(void **)v3 == v3) {
            break;
        }
        v3 = *(void **)v3;
    }
    if (v4) {
        return 37;
    }
    int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t3 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t2, 12, "fmod_eventcategoryi.cpp", 1347, 0);
    if (t3) {
        initNode__Q24FMOD14LinkedListNodeFv((void *)t3);
    }
    if (!t3) {
        return 42;
    }
    initNode__Q24FMOD14LinkedListNodeFv((void *)t3);
    *(void **)((char *)t3 + 0x8) = tmp2;
    if (*(int *)((char *)a0 + 0x58)) {
        addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)t3, (void *)*(int *)((char *)a0 + 0x58));
    } else {
        *(int *)((char *)a0 + 0x58) = t3;
    }
    int t4 = *(int *)((char *)a0 + 0x4c);
    if (t4) {
        FMOD::ChannelGroup *tmp1;
        int t5 = getParentGroup__Q24FMOD12ChannelGroupFPPQ24FMOD12ChannelGroup((FMOD::ChannelGroup *)t4, &tmp1);
        if (t5) {
            return t5;
        }
        void *t6 = tmp2;
        int t7 = createDSPNetwork__Q24FMOD6EventIFv(t6);
        if (t7) {
            return t7;
        }
        if (!*(void **)((char *)tmp2 + 0x144)) {
            return 33;
        }
        int t8 = *(int *)((char *)*(void **)((char *)tmp2 + 0x144) + 0x4c);
        int t9 = *(int *)((char *)a0 + 0x4c);
        int t10 = addGroup__Q24FMOD12ChannelGroupFPQ24FMOD12ChannelGroup((FMOD::ChannelGroup *)t8, (FMOD::ChannelGroup *)t9);
        if (t10) {
            return t10;
        }
        int t11 = *(int *)((char *)a0 + 0x4c);
        int t12 = setVolume__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t11, 1.0f);
        if (t12) {
            return t12;
        }
        int t13 = *(int *)((char *)a0 + 0x4c);
        int t14 = setPitch__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t13, 1.0f);
        if (t14) {
            return t14;
        }
        FMOD::ChannelGroup *t15 = tmp1;
        int t16 = *(int *)((char *)tmp2 + 0x174);
        int t17 = addGroup__Q24FMOD12ChannelGroupFPQ24FMOD12ChannelGroup(t15, (FMOD::ChannelGroup *)t16);
        if (t17) {
            return t17;
        }
        int t18 = *(int *)((char *)tmp2 + 0x174);
        int t19 = setVolume__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t18, 1.0f);
        if (t19) {
            return t19;
        }
        int t20 = *(int *)((char *)tmp2 + 0x174);
        int t21 = setPitch__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t20, 1.0f);
        if (t21) {
            return t21;
        }
    }
    return 0;
}

// 0x8061CD40, size 0x1BC, FMOD::EventCategoryI::removeEffectEvent
extern "C" int removeEffectEvent__Q24FMOD14EventCategoryIFPQ24FMOD5Event(void *a0, FMOD::Event *a1) {
    void *tmp4;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a1, &tmp4);
    if (t1) {
        return t1;
    }
    if (!(*(int *)((char *)tmp4 + 0x130) & 0x8000000)) {
        return 37;
    }
    void *v5 = *(void **)((char *)a0 + 0x58);
    void *v6 = 0;
    int v7 = (int)v6;
    while (v5) {
        if ((unsigned int)*(int *)((char *)v5 + 0x8) == (unsigned int)tmp4) {
            v6 = v5;
            v7 = (int)v6;
            break;
        }
        if (*(void **)v5 != v5) {
            v5 = *(void **)v5;
        } else {
            break;
        }
    }
    if (!v7) {
        return 85;
    }
    int t2 = *(int *)((char *)tmp4 + 0x174);
    FMOD::ChannelGroup *tmp3;
    int t3 = getParentGroup__Q24FMOD12ChannelGroupFPPQ24FMOD12ChannelGroup((FMOD::ChannelGroup *)t2, &tmp3);
    if (t3) {
        return t3;
    }
    int t4 = *(int *)((char *)tmp4 + 0x174);
    int t5 = *(int *)((char *)*(void **)((char *)g_eventsystemi__4FMOD + 0x98) + 0x4c);
    int t6 = addGroup__Q24FMOD12ChannelGroupFPQ24FMOD12ChannelGroup((FMOD::ChannelGroup *)t5, (FMOD::ChannelGroup *)t4);
    if (t6) {
        return t6;
    }
    if (!*(void **)((char *)tmp4 + 0x144)) {
        return 33;
    }
    int t7 = *(int *)((char *)*(void **)((char *)tmp4 + 0x144) + 0x4c);
    FMOD::ChannelGroup *tmp2;
    int t8 = getGroup__Q24FMOD12ChannelGroupFiPPQ24FMOD12ChannelGroup((FMOD::ChannelGroup *)t7, 0, &tmp2);
    if (t8) {
        return t8;
    }
    FMOD::ChannelGroup *t9 = tmp3;
    FMOD::ChannelGroup *t10 = tmp2;
    int t11 = addGroup__Q24FMOD12ChannelGroupFPQ24FMOD12ChannelGroup(t9, t10);
    if (t11) {
        return t11;
    }
    int t12 = *(int *)((char *)tmp4 + 0x174);
    void *tmp1;
    int t13 = getDSPHead__Q24FMOD12ChannelGroupFPPQ24FMOD3DSP((FMOD::ChannelGroup *)t12, &tmp1);
    if (t13) {
        return t13;
    }
    void *t14 = tmp1;
    int t15 = disconnectAll__Q24FMOD3DSPFbb(t14, false, true);
    if (t15) {
        return t15;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x58) == (unsigned int)v7) {
        if ((unsigned int)*(int *)v7 == (unsigned int)v7) {
            *(int *)((char *)a0 + 0x58) = 0;
        } else {
            *(int *)((char *)a0 + 0x58) = *(int *)v7;
        }
    }
    removeNode__Q24FMOD14LinkedListNodeFv((void *)v7);
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)v7, "fmod_eventcategoryi.cpp", 1534, 0);
    return 0;
}

// 0x8061CF00, size 0x40, FMOD::EventCategoryI::destructor
extern "C" void *__dt__Q24FMOD14EventCategoryIFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
