// fmod_eventgroupi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createInstances__Q24FMOD11EventGroupIFPQ24FMOD6EventI(void *a0, void *a1);
extern "C" int getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi(void *a0, void *a1, void **a2, unsigned int a3);
extern "C" int init__Q24FMOD11EventGroupIFv(void *self);
extern "C" int FMOD_stricmp(void *, void *);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q24FMOD10EventGroup[];
extern "C" int __vt__Q24FMOD11EventGroupI[];
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int count__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi(void *, void *, unsigned int);
extern "C" int g_eventsystemi__4FMOD;
extern "C" int getEventPtr__Q24FMOD11EventGroupIFPCcPPQ24FMOD6EventIPPQ24FMOD11EventGroupI(void *, const char *, void **, void **);
extern "C" int getNodeByIndex__Q24FMOD14LinkedListNodeFi(void *, int);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int loadEventDataInternal__Q24FMOD11EventGroupIF19FMOD_EVENT_RESOURCEUiPQ24FMOD6EventI(void *, int, unsigned int, void *);
#ifdef NON_MATCHING
extern "C" int duplicateEvent__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventI(void *a0, void *a1, void **a2);
struct VObj_1A4_1_E2EA { char pad[420]; virtual void f0(); virtual int f1(int); };
struct VObj_1A4_30_10AE { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual int f30(int *); };
extern "C" int ES_Memory_Alloc__FUiPUiPCci(unsigned int, unsigned int *, const char *, int);
extern "C" int FMOD_strcmp(void *, void *);
extern "C" void *__ct__Q24FMOD10EventLayerFv(void *);
extern "C" void *__ct__Q24FMOD10EventSoundFv(void *);
extern "C" void *__ct__Q24FMOD12UserPropertyFv(void *);
extern "C" void *__ct__Q24FMOD13EventEnvelopeFv(void *);
extern "C" void *__ct__Q24FMOD13SimpleMemPoolFv(void *);
extern "C" void *__ct__Q24FMOD15EventParameterIFv(void *);
extern "C" void *__ct__Q24FMOD6EventIFv(void *);
extern "C" int alloc__Q24FMOD13SimpleMemPoolFiPCci(void *, int, const char *, int);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" float calculatePositionRandomization__Q24FMOD6EventIFv(void *);
extern "C" int createDSPNetwork__Q24FMOD6EventIFv(void *);
extern "C" int createOneshotSounds__Q24FMOD10EventSoundFPQ24FMOD13SimpleMemPool(void *, void *);
extern "C" int dereferenceParentEnvelopes__Q24FMOD10EventLayerFv(void *);
extern "C" int estimateAudibility__Q24FMOD6EventIFPf(void *, float *);
extern "C" int gGlobal__4FMOD;
extern "C" int getAudibility__Q24FMOD6EventIFPf(void *, float *);
extern "C" int init__Q24FMOD10EventLayerFv(void *);
extern "C" int init__Q24FMOD10EventSoundFPQ24FMOD13EventSoundDef(void *, void *);
extern "C" int init__Q24FMOD12UserPropertyFPQ24FMOD12UserProperty(void *, void *);
extern "C" int init__Q24FMOD13EventEnvelopeFPQ24FMOD16EventEnvelopeDef(void *, void *);
extern "C" int init__Q24FMOD13SimpleMemPoolFiPv(void *, int, void *);
extern "C" int init__Q24FMOD15EventParameterIFPQ24FMOD17EventParameterDef(void *, void *);
extern "C" int init__Q24FMOD6EventIFv(void *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int strdup__Q24FMOD13SimpleMemPoolFPcPCci(void *, char *, const char *, int);
#endif

// 0x8061F070, size 0x64, FMOD::EventGroupI::constructor
extern "C" void *__ct__Q24FMOD11EventGroupIFv(void *self) {
    *(int *)self = (int)__vt__Q24FMOD10EventGroup;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x4));
    *(int *)self = (int)__vt__Q24FMOD11EventGroupI;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x30));
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x3c));
    init__Q24FMOD11EventGroupIFv(self);
    return self;
}

// 0x8061F0E0, size 0x40, FMOD::EventGroup::destructor
extern "C" void *__dt__Q24FMOD10EventGroupFv(FMOD::EventGroup *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x8061F120, size 0x44, FMOD::EventGroupI::init
extern "C" int init__Q24FMOD11EventGroupIFv(void *self) {
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(unsigned short *)((char *)self + 0x1c) = 0;
    *(unsigned short *)((char *)self + 0x1e) = 0;
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x24) = 0;
    *(int *)((char *)self + 0x28) = 0;
    *(int *)((char *)self + 0x2c) = 0;
    *(int *)((char *)self + 0x48) = 0;
    *(int *)((char *)self + 0x4c) = 0;
    *(int *)((char *)self + 0x50) = 0;
    *(int *)((char *)self + 0x54) = 0;
    *(int *)((char *)self + 0x58) = 0;
    return 0;
}

// 0x8061F170, size 0x1AC, TODO: getEventPtr__Q24FMOD11EventGroupIFPCcPPQ24FMOD6EventIPPQ24FMOD11EventGroupI
// 0x8061F320, size 0x7C, FMOD::EventGroupI::addEvent
extern "C" int addEvent__Q24FMOD11EventGroupIFPQ24FMOD6EventI(void *a0, void *a1) {
    void *tmp2;
    void *tmp1;
    int t1 = *(int *)((char *)a1 + 0x4c);
    if (t1) {
        if (!getEventPtr__Q24FMOD11EventGroupIFPCcPPQ24FMOD6EventIPPQ24FMOD11EventGroupI(a0, (const char *)t1, &tmp2, &tmp1) && tmp1 == a0) {
            return 37;
        }
    }
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(a1, (void *)((char *)a0 + 0x30));
    return 0;
}

// 0x8061F3A0, size 0x12C, TODO: addGroup__Q24FMOD11EventGroupIFPQ24FMOD11EventGroupI
// 0x8061F4D0, size 0x334, TODO: buildSoundBankList__Q24FMOD11EventGroupIFv
// 0x8061F810, size 0x8, FMOD::EventGroupI::loadEventData
extern "C" int loadEventData__Q24FMOD11EventGroupIF19FMOD_EVENT_RESOURCEUi(void *self, int a1, unsigned int a2) {
    return loadEventDataInternal__Q24FMOD11EventGroupIF19FMOD_EVENT_RESOURCEUiPQ24FMOD6EventI(self, a1, a2, 0);
}

// 0x8061F820, size 0x2E4, TODO: loadEventDataInternal__Q24FMOD11EventGroupIF19FMOD_EVENT_RESOURCEUiPQ24FMOD6EventI
// 0x8061FB10, size 0x34, FMOD::EventGroupI::adjustLoadCount
extern "C" int adjustLoadCount__Q24FMOD11EventGroupIFi(void *self, int a1) {
    int t1 = *(int *)((char *)self + 0x28);
    *(unsigned short *)((char *)self + 0x1e) = *(short *)((char *)self + 0x1e) + a1;
    int v1 = t1;
    while (v1) {
        *(unsigned short *)((char *)v1 + 0x1e) = *(short *)((char *)v1 + 0x1e) + a1;
        v1 = *(int *)((char *)v1 + 0x28);
    }
    return 0;
}

// 0x8061FB50, size 0x314, TODO: freeEventData__Q24FMOD11EventGroupIFPQ24FMOD5Eventb
// 0x8061FE70, size 0x284, TODO: release__Q24FMOD11EventGroupIFb
// 0x80620100, size 0x28, FMOD::EventGroupI::getInfo
extern "C" int getInfo__Q24FMOD11EventGroupIFPiPPc(void *self, int *a1, char **a2) {
    if (a2) {
        *a2 = (char *)*(int *)((char *)self + 0x10);
    }
    if (a1) {
        *a1 = *(int *)((char *)self + 0x14);
    }
    return 0;
}

// 0x80620130, size 0x1A0, TODO: getGroup__Q24FMOD11EventGroupIFPCcbPPQ24FMOD10EventGroup
// 0x806202D0, size 0xC8, FMOD::EventGroupI::getGroupByIndex
extern "C" int getGroupByIndex__Q24FMOD11EventGroupIFibPPQ24FMOD10EventGroup(void *a0, int a1, bool a2, FMOD::EventGroup **a3) {
    int v1;
    if (!a3) {
        return 37;
    }
    *a3 = 0;
    if (*(int *)((char *)a0 + 0x24)) {
        int t1 = *(int *)((char *)a0 + 0x24) + 4;
        if (count__Q24FMOD14LinkedListNodeFv((void *)t1)) {
            int t2 = *(int *)((char *)a0 + 0x24) + 4;
            int v2 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)t2, a1);
            if (v2) {
                v2 -= 4;
            }
            *a3 = (FMOD::EventGroup *)v2;
            if (v2 && a2) {
                v1 = createInstances__Q24FMOD11EventGroupIFPQ24FMOD6EventI((void *)v2, 0);
                if (v1) {
                    return v1;
                }
            }
        }
    }
    v1 = 37;
    if (*a3) {
        v1 = 0;
    }
    return v1;
}

// 0x806203A0, size 0x20, FMOD::EventGroupI::getParentGroup
extern "C" int getParentGroup__Q24FMOD11EventGroupIFPPQ24FMOD10EventGroup(void *self, FMOD::EventGroup **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (FMOD::EventGroup *)*(int *)((char *)self + 0x28);
        return 0;
    }
}

// 0x806203C0, size 0x20, FMOD::EventGroupI::getParentProject
extern "C" int getParentProject__Q24FMOD11EventGroupIFPPQ24FMOD12EventProject(void *self, FMOD::EventProject **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (FMOD::EventProject *)*(int *)((char *)self + 0x2c);
        return 0;
    }
}

// 0x806203E0, size 0x5C, FMOD::EventGroupI::getNumGroups
extern "C" int getNumGroups__Q24FMOD11EventGroupIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    }
    int v1;
    if (*(int *)((char *)self + 0x24)) {
        int t1 = *(int *)((char *)self + 0x24) + 4;
        int t2 = count__Q24FMOD14LinkedListNodeFv((void *)t1);
        v1 = t2;
    } else {
        v1 = 0;
    }
    *a1 = v1;
    return 0;
}

// 0x80620440, size 0xA4, FMOD::EventGroupI::getEvent
extern "C" int getEvent__Q24FMOD11EventGroupIFPCcUiPPQ24FMOD5Event(void *a0, const char *a1, unsigned int a2, FMOD::Event **a3) {
    if (!a1 || !a3) {
        return 37;
    }
    *a3 = 0;
    void *tmp2;
    void *tmp1;
    int t1 = getEventPtr__Q24FMOD11EventGroupIFPCcPPQ24FMOD6EventIPPQ24FMOD11EventGroupI(a0, a1, &tmp2, &tmp1);
    if (t1) {
        return t1;
    }
    if (a2 & 4) {
        *a3 = (FMOD::Event *)createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi((void *)g_eventsystemi__4FMOD, tmp2, a2);
        return 0;
    }
    return getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi(tmp1, tmp2, (void **)a3, a2);
}

// 0x806204F0, size 0x9C, FMOD::EventGroupI::getEventByIndex
extern "C" int getEventByIndex__Q24FMOD11EventGroupIFiUiPPQ24FMOD5Event(void *a0, int a1, unsigned int a2, FMOD::Event **a3) {
    if (!a3) {
        return 37;
    }
    *a3 = 0;
    int t1 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)a0 + 0x30), a1);
    if (t1) {
        if (a2 & 4) {
            int t2 = g_eventsystemi__4FMOD;
            *a3 = (FMOD::Event *)createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi((void *)t2, (void *)t1, a2);
            return 0;
        }
        return getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi(a0, (void *)t1, (void **)a3, a2);
    }
    return 37;
}

// 0x80620590, size 0x48, FMOD::EventGroupI::getNumEvents
extern "C" int getNumEvents__Q24FMOD11EventGroupIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = count__Q24FMOD14LinkedListNodeFv(((char *)self + 0x30));
    return 0;
}

// 0x806205E0, size 0xBC, FMOD::EventGroupI::getProperty
extern "C" int getProperty__Q24FMOD11EventGroupIFPCcPv(void *a0, const char *a1, void *a2) {
    if (!a2) {
        return 37;
    }
    void *t1 = *(void **)((char *)a0 + 0x3c);
    void *v1 = t1;
    while (v1 != (void *)((char *)a0 + 0x3c)) {
        int t2 = *(int *)((char *)v1 + 0xc);
        if (!FMOD_stricmp((void *)t2, (void *)a1)) {
            switch (*(int *)((char *)v1 + 0x10)) {
            case 0:
                *(int *)a2 = *(int *)((char *)v1 + 0x14);
                break;
            case 1:
                *(float *)a2 = *(float *)((char *)v1 + 0x14);
                break;
            case 2:
                *(int *)a2 = *(int *)((char *)v1 + 0x14);
                break;
            }
            return 0;
        }
        v1 = *(void **)v1;
    }
    return 37;
}

#ifdef NON_MATCHING
// 0x806206A0, size 0xA0, FMOD::EventGroupI::getPropertyByIndex. Compiles, but does not match the original code.
extern "C" int getPropertyByIndex__Q24FMOD11EventGroupIFiPv(void *a0, int a1, void *a2) {
    if (a1 < 0 || !a2) {
        return 37;
    }
    int t1 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)a0 + 0x3c), a1);
    if (t1) {
        switch (*(int *)((char *)t1 + 0x10)) {
        case 0:
            *(int *)a2 = *(int *)((char *)t1 + 0x14);
            break;
        case 1:
            *(float *)a2 = *(float *)((char *)t1 + 0x14);
            break;
        case 2:
            *(int *)a2 = *(int *)((char *)t1 + 0x14);
            break;
        }
        return 0;
    }
    return 37;
}
#endif

// 0x80620740, size 0x48, FMOD::EventGroupI::getNumProperties
extern "C" int getNumProperties__Q24FMOD11EventGroupIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = count__Q24FMOD14LinkedListNodeFv(((char *)self + 0x3c));
    return 0;
}

#ifdef NON_MATCHING
// 0x80620790, size 0x7D0, FMOD::EventGroupI::duplicateEvent. Compiles, but does not match the original code.
extern "C" int duplicateEvent__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventI(void *a0, void *a1, void **a2) {
    if (!a2) {
        return 37;
    }
    void *v1 = 0;
    if (*(int *)((char *)a1 + 0x19c)) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, 12, "fmod_eventgroupi.cpp", 1353, 0, false);
        void *v2;
        if (t2) {
            v2 = __ct__Q24FMOD13SimpleMemPoolFv((void *)t2);
        } else {
            v2 = (void *)t2;
        }
        v1 = v2;
        if (!v2) {
            return 42;
        }
        if (!init__Q24FMOD13SimpleMemPoolFiPv(v2, *(int *)((char *)a1 + 0x19c), 0)) {
            return 42;
        }
    }
    int t4 = alloc__Q24FMOD13SimpleMemPoolFiPCci(v1, 424, "fmod_eventgroupi.cpp", 1366);
    int v3 = t4;
    if (t4) {
        v3 = (int)__ct__Q24FMOD6EventIFv((void *)t4);
    }
    if (!v3) {
        return 42;
    }
    init__Q24FMOD6EventIFv((void *)v3);
    *(int *)((char *)v3 + 0x10) = 0;
    *(int *)((char *)v3 + 0x1c) = 0;
    *(void **)((char *)v3 + 0x3c) = a0;
    *(void **)((char *)v3 + 0x1a0) = v1;
    *(int *)((char *)v3 + 0x40) = *(int *)((char *)a1 + 0x40);
    *(int *)((char *)v3 + 0x44) = *(int *)((char *)a1 + 0x44);
    *(int *)((char *)v3 + 0x48) = 0;
    int t5 = *(int *)((char *)a1 + 0x4c);
    if (t5) {
        int t6 = strdup__Q24FMOD13SimpleMemPoolFPcPCci(v1, (char *)t5, "fmod_eventgroupi.cpp", 1390);
        *(int *)((char *)v3 + 0x4c) = t6;
        if (!t6) {
            return 42;
        }
    } else {
        *(int *)((char *)v3 + 0x4c) = 0;
    }
    *(float *)((char *)v3 + 0x54) = *(float *)((char *)a1 + 0x54);
    *(float *)((char *)v3 + 0x58) = 1.0f;
    *(float *)((char *)v3 + 0x5c) = *(float *)((char *)a1 + 0x5c);
    *(float *)((char *)v3 + 0x60) = *(float *)((char *)a1 + 0x60);
    *(float *)((char *)v3 + 0x64) = *(float *)((char *)a1 + 0x64);
    *(int *)((char *)v3 + 0x68) = *(int *)((char *)a1 + 0x68);
    *(int *)((char *)v3 + 0x90) = *(int *)((char *)a1 + 0x90);
    memcpy((void *)(v3 + 108), (const void *)((char *)a1 + 0x6c), 12);
    memcpy((void *)(v3 + 120), (const void *)((char *)a1 + 0x78), 12);
    memcpy((void *)(v3 + 148), (const void *)((char *)a1 + 0x94), 12);
    *(int *)((char *)v3 + 0xac) = *(int *)((char *)a1 + 0xac);
    *(float *)((char *)v3 + 0xb0) = *(float *)((char *)a1 + 0xb0);
    *(float *)((char *)v3 + 0xb4) = *(float *)((char *)a1 + 0xb4);
    *(float *)((char *)v3 + 0xb8) = *(float *)((char *)a1 + 0xb8);
    *(float *)((char *)v3 + 0xbc) = *(float *)((char *)a1 + 0xbc);
    *(float *)((char *)v3 + 0xc0) = *(float *)((char *)a1 + 0xc0);
    *(float *)((char *)v3 + 0xc4) = *(float *)((char *)a1 + 0xc4);
    *(float *)((char *)v3 + 0xe8) = *(float *)((char *)a1 + 0xe8);
    *(float *)((char *)v3 + 0xec) = *(float *)((char *)a1 + 0xec);
    *(int *)((char *)v3 + 0xf0) = 0;
    *(float *)((char *)v3 + 0xf4) = *(float *)((char *)a1 + 0xf4);
    *(float *)((char *)v3 + 0xf8) = *(float *)((char *)a1 + 0xf8);
    *(float *)((char *)v3 + 0x118) = *(float *)((char *)a1 + 0x118);
    *(float *)((char *)v3 + 0x11c) = *(float *)((char *)a1 + 0x11c);
    *(unsigned short *)((char *)v3 + 0x138) = *(short *)((char *)a1 + 0x138);
    *(unsigned short *)((char *)v3 + 0x13a) = *(short *)((char *)a1 + 0x13a);
    *(float *)((char *)v3 + 0x124) = *(float *)((char *)a1 + 0x124);
    *(float *)((char *)v3 + 0x128) = *(float *)((char *)a1 + 0x128);
    *(float *)((char *)v3 + 0x12c) = *(float *)((char *)a1 + 0x12c);
    *(int *)((char *)v3 + 0x100) = 0;
    *(int *)((char *)v3 + 0x104) = 0;
    *(int *)((char *)v3 + 0x108) = 0;
    *(int *)((char *)v3 + 0x10c) = 0;
    *(int *)((char *)v3 + 0x110) = 0;
    *(int *)((char *)v3 + 0x114) = 0;
    *(unsigned short *)((char *)v3 + 0x13c) = 0;
    memcpy((void *)(v3 + 200), (const void *)((char *)a1 + 0xc8), 32);
    *(int *)((char *)v3 + 0x130) = *(int *)((char *)a1 + 0x130) & 0xfffe8fff;
    *(unsigned short *)((char *)v3 + 0x13e) = *(short *)((char *)a1 + 0x13e);
    *(int *)((char *)v3 + 0x168) = *(int *)((char *)a1 + 0x168);
    *(int *)((char *)v3 + 0x16c) = *(int *)((char *)a1 + 0x16c);
    *(int *)((char *)v3 + 0x170) = *(int *)((char *)a1 + 0x170);
    *(int *)((char *)v3 + 0x174) = 0;
    *(int *)((char *)v3 + 0x178) = 0;
    *(int *)((char *)v3 + 0x17c) = 0;
    *(int *)((char *)v3 + 0x180) = 0;
    int t7 = count__Q24FMOD14LinkedListNodeFv((void *)((char *)a1 + 0x144));
    for (int v4 = 0; v4 < t7; v4++) {
        int t8 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)a1 + 0x144), v4);
        int t9 = alloc__Q24FMOD13SimpleMemPoolFiPCci(v1, 108, "fmod_eventgroupi.cpp", 1473);
        int v5 = t9;
        if (t9) {
            v5 = (int)__ct__Q24FMOD10EventLayerFv((void *)t9);
        }
        if (!v5) {
            return 42;
        }
        init__Q24FMOD10EventLayerFv((void *)v5);
        *(int *)((char *)v5 + 0xc) = v3;
        int t10 = t8 + 84;
        *(int *)((char *)v5 + 0x10) = *(int *)((char *)t8 + 0x10);
        *(int *)((char *)v5 + 0x14) = *(int *)((char *)t8 + 0x14);
        *(float *)((char *)v5 + 0x1c) = 0.0f;
        *(int *)((char *)v5 + 0x20) = 0;
        *(int *)((char *)v5 + 0x24) = 0;
        *(int *)((char *)v5 + 0x28) = 0;
        *(int *)((char *)v5 + 0x2c) = 0;
        *(int *)((char *)v5 + 0x30) = 0;
        *(int *)((char *)v5 + 0x34) = 0;
        *(int *)((char *)v5 + 0x38) = 0;
        *(int *)((char *)v5 + 0x3c) = 0;
        *(int *)((char *)v5 + 0x40) = 0;
        *(int *)((char *)v5 + 0x44) = 0;
        *(int *)((char *)v5 + 0x48) = *(int *)((char *)t8 + 0x48);
        *(int *)((char *)v5 + 0x4c) = 0;
        *(int *)((char *)v5 + 0x18) = *(int *)((char *)t8 + 0x18);
        int t11 = count__Q24FMOD14LinkedListNodeFv((void *)t10);
        for (int v6 = 0; v6 < t11; v6++) {
            int t12 = t8 + 84;
            int t13 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)t12, v6);
            int t14 = alloc__Q24FMOD13SimpleMemPoolFiPCci(v1, 140, "fmod_eventgroupi.cpp", 1507);
            int v7 = t14;
            if (t14) {
                v7 = (int)__ct__Q24FMOD10EventSoundFv((void *)t14);
            }
            if (!v7) {
                return 42;
            }
            init__Q24FMOD10EventSoundFPQ24FMOD13EventSoundDef((void *)v7, (void *)*(int *)((char *)t13 + 0xc));
            (*(int *)*(void **)((char *)v7 + 0xc))++;
            if (!*(int *)*(void **)((char *)*(void **)((char *)*(void **)((char *)t13 + 0xc) + 0x4) + 0xc)) {
                *(int *)((char *)v7 + 0x34) = *(int *)((char *)*(void **)((char *)*(void **)((char *)t13 + 0xc) + 0x4) + 0x18);
            }
            int t15 = *(int *)((char *)t13 + 0x14);
            *(int *)((char *)v7 + 0x10) = v5;
            *(int *)((char *)v7 + 0x14) = t15;
            if (t15 & 4) {
                int t16 = createOneshotSounds__Q24FMOD10EventSoundFPQ24FMOD13SimpleMemPool((void *)v7, v1);
                if (t16) {
                    return t16;
                }
            }
            addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)v7, (void *)(v5 + 84));
        }
        int t17 = t8 + 96;
        int t18 = count__Q24FMOD14LinkedListNodeFv((void *)t17);
        for (int v8 = 0; v8 < t18; v8++) {
            int t19 = t8 + 96;
            int t20 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)t19, v8);
            int t21 = alloc__Q24FMOD13SimpleMemPoolFiPCci(v1, 32, "fmod_eventgroupi.cpp", 1552);
            int v9 = t21;
            if (t21) {
                v9 = (int)__ct__Q24FMOD13EventEnvelopeFv((void *)t21);
            }
            if (!v9) {
                return 42;
            }
            init__Q24FMOD13EventEnvelopeFPQ24FMOD16EventEnvelopeDef((void *)v9, (void *)*(int *)((char *)t20 + 0xc));
            (*(int *)((char *)*(void **)((char *)v9 + 0xc) + 0xc))++;
            void *t22 = *(void **)((char *)v9 + 0xc);
            int t23 = *(int *)((char *)t22 + 0x8);
            if (t23 & 8) {
                *(int *)((char *)v5 + 0x20) = v9;
            } else if (t23 & 16) {
                *(int *)((char *)v5 + 0x24) = v9;
            } else if (t23 & 32) {
                *(int *)((char *)v5 + 0x28) = v9;
            } else if (t23 & 64) {
                *(int *)((char *)v5 + 0x40) = v9;
            } else {
                int t24 = *(int *)((char *)t22 + 0x14);
                if (!t24 && t23 & 128) {
                    *(int *)((char *)v5 + 0x2c) = v9;
                } else if (t23 & 256) {
                    *(int *)((char *)v5 + 0x30) = v9;
                } else if (!t24 && t23 & 512) {
                    *(int *)((char *)v5 + 0x34) = v9;
                } else if (!t24 && t23 & 2048) {
                    *(int *)((char *)v5 + 0x38) = v9;
                } else if (t23 & 1024) {
                    *(int *)((char *)v5 + 0x3c) = v9;
                } else if (t23 & 4096) {
                    *(int *)((char *)v5 + 0x44) = v9;
                }
            }
            addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)v9, (void *)(v5 + 96));
        }
        int t25 = dereferenceParentEnvelopes__Q24FMOD10EventLayerFv((void *)v5);
        if (t25) {
            return t25;
        }
        addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)v5, (void *)(v3 + 324));
    }
    int t26 = count__Q24FMOD14LinkedListNodeFv((void *)((char *)a1 + 0x150));
    for (int v10 = 0; v10 < t26; v10++) {
        int t27 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)a1 + 0x150), v10);
        int t28 = alloc__Q24FMOD13SimpleMemPoolFiPCci(v1, 52, "fmod_eventgroupi.cpp", 1623);
        int v11 = t28;
        if (t28) {
            v11 = (int)__ct__Q24FMOD15EventParameterIFv((void *)t28);
        }
        if (!v11) {
            return 42;
        }
        int t29 = *(int *)((char *)t27 + 0xc);
        int t30 = init__Q24FMOD15EventParameterIFPQ24FMOD17EventParameterDef((void *)v11, (void *)t29);
        if (t30) {
            return t30;
        }
        (*(int *)*(void **)((char *)v11 + 0xc))++;
        *(int *)((char *)v11 + 0x28) = v3;
        if (*(int *)((char *)*(void **)((char *)v11 + 0xc) + 0x20) & 1) {
            *(int *)((char *)v3 + 0x50) = v11;
        }
        void *v12 = *(void **)((char *)v3 + 0x144);
        int v13 = 0;
        while ((unsigned int)v12 != (unsigned int)(v3 + 324)) {
            int v14 = v13;
            void *v15 = *(void **)((char *)v12 + 0x60);
            int v16 = v13 << 2;
            while (v15 != (void *)((char *)v12 + 0x60)) {
                if (!FMOD_strcmp((void *)*(int *)((char *)*(void **)((char *)*(void **)((char *)v15 + 0xc) + 0x20) + 0x4), (void *)*(int *)((char *)*(void **)((char *)v11 + 0xc) + 0x4))) {
                    *(int *)((char *)v15 + 0x18) = v11;
                    *(int *)((char *)*(int *)((char *)v11 + 0x24) + v16) = (int)v15;
                    v16 += 4;
                    v14++;
                }
                v15 = *(void **)v15;
            }
            if ((unsigned int)*(int *)((char *)v12 + 0x48) == (unsigned int)t27) {
                *(int *)((char *)v12 + 0x48) = v11;
            }
            v12 = *(void **)v12;
            v13 = v14;
        }
        addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)v11, (void *)(v3 + 336));
    }
    int t33 = count__Q24FMOD14LinkedListNodeFv((void *)((char *)a1 + 0x15c));
    for (int v17 = 0; v17 < t33; v17++) {
        int t34 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)a1 + 0x15c), v17);
        int t35 = g_eventsystemi__4FMOD + 184;
        int t36 = ES_Memory_Alloc__FUiPUiPCci(24, (unsigned int *)t35, "fmod_eventgroupi.cpp", 1680);
        int v18 = t36;
        if (t36) {
            v18 = (int)__ct__Q24FMOD12UserPropertyFv((void *)t36);
        }
        if (!v18) {
            return 42;
        }
        int t37 = init__Q24FMOD12UserPropertyFPQ24FMOD12UserProperty((void *)v18, (void *)t34);
        if (t37) {
            return t37;
        }
        addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)v18, (void *)(v3 + 348));
    }
    initNode__Q24FMOD14LinkedListNodeFv((void *)(v3 + 36));
    *(void **)((char *)v3 + 0x18) = a1;
    *a2 = (void *)v3;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80620F60, size 0xD8, FMOD::EventGroupI::createInstances. Compiles, but does not match the original code.
extern "C" int createInstances__Q24FMOD11EventGroupIFPQ24FMOD6EventI(void *a0, void *a1) {
    if (!a1) {
        void *v1 = *(void **)((char *)a0 + 0x30);
        while (v1 != (void *)((char *)a0 + 0x30)) {
            int t2 = createInstances__Q24FMOD11EventGroupIFPQ24FMOD6EventI(a0, v1);
            if (t2) {
                return t2;
            }
            v1 = *(void **)v1;
        }
    } else {
        for (int v2 = 0; v2 < *(int *)((char *)a1 + 0xc); v2++) {
            int t3 = *(int *)((char *)a1 + 0x10) + v2 * 4;
            if (!(*(int **)((char *)a1 + 0x10))[v2]) {
                int t4 = duplicateEvent__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventI(a0, a1, (void **)t3);
                if (t4) {
                    return t4;
                }
                int t5 = (*(int **)((char *)a1 + 0x10))[v2];
                int t6 = createDSPNetwork__Q24FMOD6EventIFv((void *)t5);
                if (t6) {
                    return t6;
                }
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80621040, size 0x4F4, FMOD::EventGroupI::getEventInstance. Compiles, but does not match the original code.
extern "C" int getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi(void *a0, void *a1, void **a2, unsigned int a3) {
    int tmp3;
    float tmp2;
    float tmp1;
    int v4 = 0;
    int v5 = 0;
    if (!a1 || !a2) {
        return 37;
    }
    int t1 = createInstances__Q24FMOD11EventGroupIFPQ24FMOD6EventI(a0, a1);
    if (t1) {
        return t1;
    }
    int t2 = loadEventDataInternal__Q24FMOD11EventGroupIF19FMOD_EVENT_RESOURCEUiPQ24FMOD6EventI(a0, 0, a3, a1);
    if (t2) {
        return t2;
    }
    int v7 = *(int *)((char *)a1 + 0x1c);
    for (int v6 = 0; v6 < *(int *)((char *)a1 + 0xc); v6++) {
        int t4 = v7 + 1;
        int v8;
        if (t4 >= *(int *)((char *)a1 + 0xc)) {
            v8 = 0;
        } else {
            v8 = t4;
        }
        int t5 = (*(int **)((char *)a1 + 0x10))[v8];
        int t6 = ((VObj_1A4_30_10AE *)t5)->f30(&tmp3);
        if (t6) {
            return t6;
        }
        if (!(tmp3 & 8)) {
            v4 = (*(int **)((char *)a1 + 0x10))[v8];
            v7 = v8;
            break;
        }
        v7 = v8;
    }
    int v16;
    if (!v4) {
        int t7 = *(int *)((char *)a1 + 0xc);
        v5 = 1;
        if (t7 == 1 && !(*(int *)((char *)a1 + 0x130) & 2048) && !(*(int *)((char *)a1 + 0x130) & 0x800000)) {
            v16 = 0;
        } else {
            int t8 = *(int *)((char *)a1 + 0x130);
            if (t8 & 2048) {
                *a2 = 0;
                return 79;
            }
            if (t8 & 512) {
                v16 = *(int *)((char *)a1 + 0x1c);
            } else if (t8 & 1024) {
                float v9 = 9999999.0f;
                int v10 = 1;
                float v11 = 0.0f;
                int v13 = v7;
                for (int v12 = 0; v12 < *(int *)((char *)a1 + 0xc); v12++) {
                    int t10 = (*(int **)((char *)a1 + 0x10))[v12];
                    int v14;
                    if (*(int *)((char *)t10 + 0x130) & 32) {
                        v14 = estimateAudibility__Q24FMOD6EventIFPf((void *)t10, &tmp2);
                    } else {
                        v14 = getAudibility__Q24FMOD6EventIFPf((void *)t10, &tmp2);
                    }
                    if (v14) {
                        return v14;
                    }
                    float t13 = tmp2;
                    if (t13 < v9) {
                        v9 = t13;
                        v13 = v12;
                    }
                    if (!v12) {
                        v11 = tmp2;
                    } else if (tmp2 != v11) {
                        v10 = 0;
                    }
                }
                if (v10) {
                    int v15 = -1;
                    if (*(int *)((char *)a1 + 0xc) > 0) {
                        v16 = v13;
                        int v17 = 0;
                        for (int i14 = 0; i14 < *(int *)((char *)a1 + 0xc); i14++) {
                            int t15 = *(int *)((char *)(*(int **)((char *)a1 + 0x10))[v17] + 0x100);
                            if ((unsigned int)t15 < v15) {
                                v15 = t15;
                                v16 = v17;
                            }
                            v17++;
                        }
                    } else {
                        v16 = v13;
                    }
                } else {
                    v16 = v13;
                }
            } else {
                int v20;
                if (t8 & 0x800000) {
                    float v18 = 9999999.0f;
                    int v19 = 0;
                    v20 = v7;
                    while (v19 < *(int *)((char *)a1 + 0xc)) {
                        int t16 = (*(int **)((char *)a1 + 0x10))[v19];
                        int v21;
                        if (*(int *)((char *)t16 + 0x130) & 32) {
                            v21 = estimateAudibility__Q24FMOD6EventIFPf((void *)t16, &tmp1);
                        } else {
                            v21 = getAudibility__Q24FMOD6EventIFPf((void *)t16, &tmp1);
                        }
                        if (v21) {
                            return v21;
                        }
                        float t19 = tmp1;
                        if (t19 < v18) {
                            v18 = t19;
                            v20 = v19;
                        }
                        v19++;
                    }
                    int t20 = *(int *)((char *)a1 + 0x18);
                    int v22;
                    if (t20) {
                        v22 = t20;
                    } else {
                        v22 = (int)a1;
                    }
                    int t21 = estimateAudibility__Q24FMOD6EventIFPf((void *)v22, &tmp1);
                    if (t21) {
                        return t21;
                    }
                    if (tmp1 <= v18) {
                        *a2 = 0;
                        return 79;
                    }
                } else {
                    int v23 = -1;
                    int v24 = v7;
                    int v25 = 0;
                    for (int i22 = 0; i22 < t7; i22++) {
                        int t23 = *(int *)((char *)(*(int **)((char *)a1 + 0x10))[v25] + 0x100);
                        if ((unsigned int)t23 < v23) {
                            v23 = t23;
                            v24 = v25;
                        }
                        v25++;
                    }
                    v20 = v24;
                }
                v16 = v20;
            }
        }
        v4 = (*(int **)((char *)a1 + 0x10))[v16];
    } else {
        v16 = v7;
    }
    if (v5 && *(int (**)(int, int, int, int, int))((char *)v4 + 0x16c)) {
        int t24 = *(int *)((char *)v4 + 0x20);
        int t25 = *(int *)((char *)v4 + 0x170);
        int t26 = (*(int (**)(int, int, int, int, int))((char *)v4 + 0x16c))(t24, 3, 0, 0, t25);
        if (t26) {
            return t26;
        }
    }
    *(int *)((char *)a1 + 0x1c) = v16;
    int t27 = ((VObj_1A4_1_E2EA *)v4)->f1(1);
    if (t27) {
        return t27;
    }
    *(float *)((char *)v4 + 0x54) = *(float *)((char *)a1 + 0x54);
    *(float *)((char *)v4 + 0x58) = *(float *)((char *)a1 + 0x58);
    *(float *)((char *)v4 + 0x5c) = *(float *)((char *)a1 + 0x5c);
    *(float *)((char *)v4 + 0x60) = *(float *)((char *)a1 + 0x60);
    *(float *)((char *)v4 + 0x64) = *(float *)((char *)a1 + 0x64);
    *(float *)((char *)v4 + 0x11c) = *(float *)((char *)a1 + 0x11c);
    int t28 = *(int *)((char *)v4 + 0x130);
    *(int *)((char *)v4 + 0x130) &= 0xffffdfff;
    *(int *)((char *)v4 + 0x130) = (*(int *)((char *)a1 + 0x130) & 8192) | (*(int *)((char *)v4 + 0x130) & 0xffffdfff);
    *(int *)((char *)v4 + 0x16c) = 0;
    *(int *)((char *)v4 + 0x170) = 0;
    *(int *)((char *)v4 + 0x198) = 0;
    *(float *)((char *)v4 + 0x120) = 0.0f;
    *(int *)((char *)v4 + 0x90) = *(int *)((char *)a1 + 0x90);
    memcpy((void *)(v4 + 108), (const void *)((char *)a1 + 0x6c), 12);
    memcpy((void *)(v4 + 120), (const void *)((char *)a1 + 0x78), 12);
    calculatePositionRandomization__Q24FMOD6EventIFv((void *)v4);
    if (*(int *)((char *)v4 + 0x90)) {
        *(float *)((char *)v4 + 0x6c) += *(float *)((char *)v4 + 0x84);
        *(float *)((char *)v4 + 0x70) += *(float *)((char *)v4 + 0x88);
        *(float *)((char *)v4 + 0x74) += *(float *)((char *)v4 + 0x8c);
    }
    memcpy((void *)(v4 + 148), (const void *)((char *)a1 + 0x94), 12);
    memcpy((void *)(v4 + 160), (const void *)((char *)a1 + 0xa0), 12);
    void *v26 = *(void **)((char *)v4 + 0x150);
    while ((unsigned int)v26 != (unsigned int)(v4 + 336)) {
        *(int *)((char *)v26 + 0x2c) = 0;
        v26 = *(void **)v26;
    }
    int t29 = g_eventsystemi__4FMOD;
    *a2 = (void *)createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi((void *)t29, (void *)v4, a3);
    return 0;
}
#endif

// 0x80621540, size 0x1AC4, TODO: load__Q24FMOD11EventGroupIFPQ24FMOD4FileUi
// 0x80623010, size 0x7DC, TODO: loadEnvelopes__Q24FMOD11EventGroupIFPQ24FMOD4FileUiPQ24FMOD10EventLayeri
// 0x806237F0, size 0x68, FMOD::EventGroupI::getState
extern "C" int getState__Q24FMOD11EventGroupIFPUi(void *a0, unsigned int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = 0;
    if (*(int *)((char *)a0 + 0x20)) {
        *a1 = 4;
        return *(int *)((char *)a0 + 0x20);
    }
    if (*(short *)((char *)a0 + 0x1c) > 0) {
        *a1 = 0;
        *a1 |= 8;
    }
    if (*(short *)((char *)a0 + 0x1e) > 0) {
        *a1 |= 2;
    }
    return 0;
}

// 0x80623860, size 0xC, FMOD::EventGroupI::setUserData
extern "C" int setUserData__Q24FMOD11EventGroupIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0x4c) = a1;
    return 0;
}

// 0x80623870, size 0x20, FMOD::EventGroupI::getUserData
extern "C" int getUserData__Q24FMOD11EventGroupIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x4c);
        return 0;
    }
}

// 0x80623890, size 0x40, FMOD::EventGroupI::destructor
extern "C" void *__dt__Q24FMOD11EventGroupIFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
