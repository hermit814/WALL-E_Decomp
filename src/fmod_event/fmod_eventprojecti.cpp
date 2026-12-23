// fmod_eventprojecti.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" int init__Q24FMOD13EventProjectIFv(void *self);
struct VObj_0_42_008E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual int f42(void *); };
struct VObj_0_43_008E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual int f43(void *); };
struct VObj_0_45_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual int f45(); };
extern "C" void ES_Memory_Free__FPvPUiPCci(void *, unsigned int *, const char *, int);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q24FMOD12EventProject[];
extern "C" int __vt__Q24FMOD13EventProjectI[];
extern "C" int count__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi(void *, void *, unsigned int);
extern "C" int g_eventsystemi__4FMOD;
extern "C" int getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi(void *, void *, void **, unsigned int);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int release__Q24FMOD11EventGroupIFb(void *, bool);
extern "C" void release__Q24FMOD13SimpleMemPoolFv(void *);
extern "C" int release__Q24FMOD9ReverbDefFv(void *);
#ifdef NON_MATCHING
struct VObj_0_3_9049 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(const char *, int, FMOD::EventGroup **); };
extern "C" int FMOD_strnicmp(void *, void *, int);
extern "C" int createInstances__Q24FMOD11EventGroupIFPQ24FMOD6EventI(void *, void *);
extern "C" int getNodeByIndex__Q24FMOD14LinkedListNodeFi(void *, int);
#endif

// 0x8061E660, size 0x64, FMOD::EventProjectI::constructor
extern "C" void *__ct__Q24FMOD13EventProjectIFv(void *self) {
    *(int *)self = (int)__vt__Q24FMOD12EventProject;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x4));
    *(int *)self = (int)__vt__Q24FMOD13EventProjectI;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x18));
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x4c));
    init__Q24FMOD13EventProjectIFv(self);
    return self;
}

// 0x8061E6D0, size 0x40, FMOD::EventProject::destructor
extern "C" void *__dt__Q24FMOD12EventProjectFv(FMOD::EventProject *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x8061E710, size 0x5C, FMOD::EventProjectI::init
extern "C" int init__Q24FMOD13EventProjectIFv(void *self) {
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x24) = 0;
    *(int *)((char *)self + 0x28) = 0;
    *(int *)((char *)self + 0x2c) = 0;
    *(int *)((char *)self + 0x30) = 0;
    *(int *)((char *)self + 0x34) = 0;
    *(int *)((char *)self + 0x38) = 0;
    *(int *)((char *)self + 0x3c) = 0;
    *(int *)((char *)self + 0x40) = 0;
    *(int *)((char *)self + 0x48) = 0;
    *(int *)((char *)self + 0x44) = 0;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x4c));
    return 0;
}

// 0x8061E770, size 0x15C, TODO: createEventTable__Q24FMOD13EventProjectIFUiPQ24FMOD11EventGroupI
// 0x8061E8D0, size 0x250, FMOD::EventProjectI::release
extern "C" int release__Q24FMOD13EventProjectIFv(void *a0) {
    void *v1 = *(void **)((char *)a0 + 0x18);
    char *t1 = (char *)a0;
    while (v1 != (void *)(t1 + 0x18)) {
        void *v2 = v1;
        if (v1) {
            v2 = (void *)((char *)v1 + -0x4);
        }
        void *t2 = *(void **)v1;
        int t3 = release__Q24FMOD11EventGroupIFb(v2, false);
        if (t3) {
            return t3;
        }
        v1 = t2;
    }
    if (*(int *)(t1 + 0x10)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)(t1 + 0x10), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventprojecti.cpp", 242);
    }
    if (*(int *)(t1 + 0x28)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)(t1 + 0x28), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventprojecti.cpp", 247);
    }
    int t4 = g_eventsystemi__4FMOD;
    int t5 = ((VObj_0_42_008E *)t4)->f42(a0);
    if (t5) {
        return t5;
    }
    int t7 = ((VObj_0_43_008E *)g_eventsystemi__4FMOD)->f43(a0);
    if (t7) {
        return t7;
    }
    if (*(int *)(t1 + 0x34)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)(t1 + 0x34), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventprojecti.cpp", 264);
    }
    if (*(int *)(t1 + 0x38)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)(t1 + 0x38), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventprojecti.cpp", 269);
    }
    if (*(int *)(t1 + 0x3c)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)(t1 + 0x3c), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventprojecti.cpp", 274);
    }
    if (*(int *)(t1 + 0x40)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)(t1 + 0x40), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventprojecti.cpp", 279);
    }
    if (*(int *)(t1 + 0x30)) {
        release__Q24FMOD13SimpleMemPoolFv((void *)*(int *)(t1 + 0x30));
    }
    void *v3 = *(void **)((char *)*(void **)(t1 + 0x44) + 0x5c);
    while ((unsigned int)v3 != (unsigned int)(*(int *)(t1 + 0x44) + 92)) {
        v1 = *(void **)v3;
        if ((unsigned int)*(int *)((char *)v3 + 0x8c) == (unsigned int)a0) {
            release__Q24FMOD9ReverbDefFv(v3);
        }
        v3 = v1;
    }
    t5 = 0;
    *(int *)((char *)g_eventsystemi__4FMOD + 0x38) -= *(int *)(t1 + 0x24);
    char *t6 = t1;
    *(int *)*(void **)(t6 + 0x8) = *(int *)(t6 + 0x4);
    *(int *)((char *)*(void **)(t6 + 0x4) + 0x4) = *(int *)(t6 + 0x8);
    *(void **)(t6 + 0x4) = *(void **)(t6 + 0x8) = (void *)(t6 + 0x4);
    *(int *)(t6 + 0xc) = t5;
    ES_Memory_Free__FPvPUiPCci(a0, (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventprojecti.cpp", 302);
    t7 = ((VObj_0_45_005A *)g_eventsystemi__4FMOD)->f45();
    if (t7) {
        t5 = t7;
    }
    return t5;
}

#ifdef NON_MATCHING
// 0x8061EB20, size 0x60, FMOD::EventProjectI::getInfo. Compiles, but does not match the original code.
extern "C" int getInfo__Q24FMOD13EventProjectIFPiPPc(void *a0, int *a1, char **a2) {
    void *v1;
    int v2;
    int v3;
    if (a2) {
        *a2 = (char *)*(int *)((char *)a0 + 0x10);
    }
    if (a1) {
        if (a0) {
            a0 = (void *)((char *)a0 + 0x4);
        }
        v1 = *(void **)(g_eventsystemi__4FMOD + 116);
        v2 = 0;
        while ((unsigned int)v1 != (unsigned int)(g_eventsystemi__4FMOD + 116)) {
            if (v1 == a0) {
                v3 = v2;
                goto lab11_1;
            }
            v1 = *(void **)v1;
            v2++;
        }
        v3 = -1;
        lab11_1:;
        *a1 = v3;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8061EB80, size 0x190, FMOD::EventProjectI::getGroup. Compiles, but does not match the original code.
extern "C" int getGroup__Q24FMOD13EventProjectIFPCcbPPQ24FMOD10EventGroup(void *a0, const char *a1, bool a2, FMOD::EventGroup **a3) {
    if (!a1 || !a3) {
        return 37;
    }
    *a3 = 0;
    const char *v1 = a1;
    if (*a1 == 47) {
        v1 = a1 + 1;
    }
    const char *v2 = v1;
    while (*v2 && *v2 != 47) {
        v2++;
    }
    void *v3 = *(void **)((char *)a0 + 0x18);
    while (v3 != (void *)((char *)a0 + 0x18)) {
        void *v4 = v3;
        if (v3) {
            v4 = (void *)((char *)v3 + -0x4);
        }
        if (*(int *)((char *)v4 + 0x10)) {
            void *v5 = v3;
            if (v3) {
                v5 = (void *)((char *)v3 + -0x4);
            }
            int t2 = *(int *)((char *)v5 + 0x10);
            int t3 = FMOD_strnicmp((void *)t2, (void *)v1, (int)v2 - (int)v1);
            if (!t3) {
                void *v6 = v3;
                if (v3) {
                    v6 = (void *)((char *)v3 + -0x4);
                }
                if (!((char *)((int)v2 - (int)v1))[*(int *)((char *)v6 + 0x10)]) {
                    if (*v2) {
                        if (v3) {
                            v3 = (void *)((char *)v3 + -0x4);
                        }
                        return ((VObj_0_3_9049 *)v3)->f3(v2 + 1, a2, a3);
                    }
                    void *v7 = v3;
                    if (v3) {
                        v7 = (void *)((char *)v3 + -0x4);
                    }
                    *a3 = (FMOD::EventGroup *)v7;
                    if (!a2) {
                        return 0;
                    }
                    if (v3) {
                        v3 = (void *)((char *)v3 + -0x4);
                    }
                    int t5 = createInstances__Q24FMOD11EventGroupIFPQ24FMOD6EventI(v3, 0);
                    if (!t5) {
                        return 0;
                    }
                    return t5;
                }
            }
        }
        v3 = *(void **)v3;
    }
    return 85;
}
#endif

#ifdef NON_MATCHING
// 0x8061ED10, size 0xB8, FMOD::EventProjectI::getGroupByIndex. Compiles, but does not match the original code.
extern "C" int getGroupByIndex__Q24FMOD13EventProjectIFibPPQ24FMOD10EventGroup(void *a0, int a1, bool a2, FMOD::EventGroup **a3) {
    if (!a3) {
        return 37;
    }
    *a3 = 0;
    if (count__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x18))) {
        int t1 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)a0 + 0x18), a1);
        void *v1;
        if (t1) {
            v1 = (void *)(t1 - 4);
        } else {
            v1 = (void *)(t1);
        }
        *a3 = (FMOD::EventGroup *)(int)v1;
        if (v1 && a2) {
            int t2 = createInstances__Q24FMOD11EventGroupIFPQ24FMOD6EventI((void *)v1, 0);
            if (t2) {
                return t2;
            }
        }
    }
    if (!*a3) {
        return 85;
    }
    return 0;
}
#endif

// 0x8061EDD0, size 0x48, FMOD::EventProjectI::getNumGroups
extern "C" int getNumGroups__Q24FMOD13EventProjectIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = count__Q24FMOD14LinkedListNodeFv(((char *)self + 0x18));
    return 0;
}

// 0x8061EE20, size 0x134, TODO: getEvent__Q24FMOD13EventProjectIFPCcUiPPQ24FMOD5Event
// 0x8061EF60, size 0x80, FMOD::EventProjectI::getEventByProjectID
extern "C" int getEventByProjectID__Q24FMOD13EventProjectIFUiUiPPQ24FMOD5Event(void *a0, unsigned int a1, unsigned int a2, FMOD::Event **a3) {
    if (!a3 || a1 >= *(int *)((char *)a0 + 0x24)) {
        return 37;
    }
    int t1 = (*(int **)((char *)a0 + 0x28))[a1];
    if (a2 & 4) {
        *a3 = (FMOD::Event *)createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi((void *)g_eventsystemi__4FMOD, (void *)t1, a2);
        return 0;
    }
    return getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi((void *)*(int *)((char *)t1 + 0x3c), (void *)t1, (void **)a3, a2);
}

// 0x8061EFE0, size 0x20, FMOD::EventProjectI::getNumEvents
extern "C" int getNumEvents__Q24FMOD13EventProjectIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x24);
        return 0;
    }
}

// 0x8061F000, size 0xC, FMOD::EventProjectI::setUserData
extern "C" int setUserData__Q24FMOD13EventProjectIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0x48) = a1;
    return 0;
}

// 0x8061F010, size 0x20, FMOD::EventProjectI::getUserData
extern "C" int getUserData__Q24FMOD13EventProjectIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x48);
        return 0;
    }
}

// 0x8061F030, size 0x40, FMOD::EventProjectI::destructor
extern "C" void *__dt__Q24FMOD13EventProjectIFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
