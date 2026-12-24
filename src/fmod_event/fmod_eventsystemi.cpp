// fmod_eventsystemi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" float __as__22FMOD_REVERB_PROPERTIESFRC22FMOD_REVERB_PROPERTIES(FMOD_REVERB_PROPERTIES *self, const FMOD_REVERB_PROPERTIES *a1);
extern "C" bool clearReverb__Q24FMOD12EventSystemIFv(void *a0);
extern "C" int getReverbDef__Q24FMOD12EventSystemIFPCcPPQ24FMOD9ReverbDefPi(void *a0, const char *a1, void **a2, int *a3);
extern "C" int getReverbDef__Q24FMOD12EventSystemIFiPPQ24FMOD9ReverbDef(void *self, int a1, void **a2);
struct VObj_0_0_663C { virtual void f0(); };
struct VObj_0_1_1A8A { virtual void f0(); virtual int f1(const char *, void **); };
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_0_3_10AE { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int *); };
struct VObj_0_37_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual int f37(); };
struct VObj_0_46_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual int f46(int); };
struct VObj_0_9_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
extern "C" const int CATEGORY_NAME_MASTER;
extern "C" int ES_Memory_Alloc__FUiPUiPCci(unsigned int, unsigned int *, const char *, int);
extern "C" int ES_Memory_Calloc__FUiPUiPCci(unsigned int, unsigned int *, const char *, int);
extern "C" void ES_Memory_Free__FPvPUiPCci(void *, unsigned int *, const char *, int);
extern "C" int FMOD_OS_Time_GetMs__FPUi(unsigned int *);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int FMOD_stricmp(void *, void *);
extern "C" int FMOD_strncmp(void *, void *, int);
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" void *__ct__Q24FMOD12EventReverbIFv(void *);
extern "C" void *__ct__Q24FMOD14EventCategoryIFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int count__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int createDSPNetwork__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI(void *, void *);
extern "C" int createReverb__Q24FMOD6SystemFPPQ24FMOD6Reverb(void *, void **);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int g_eventsystemi__4FMOD;
extern "C" int get3DListenerAttributes__Q24FMOD6SystemFiP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR(void *, int, FMOD_VECTOR *, FMOD_VECTOR *, FMOD_VECTOR *, FMOD_VECTOR *);
extern "C" int get3DNumListeners__Q24FMOD6SystemFPi(void *, int *);
extern "C" int getNumPlugins__Q24FMOD6SystemF15FMOD_PLUGINTYPEPi(void *, int, int *);
extern "C" int getPluginInfo__Q24FMOD6SystemF15FMOD_PLUGINTYPEiPciPUi(void *, int, int, char *, int, unsigned int *);
extern "C" int getReverbAmbientProperties__Q24FMOD6SystemFP22FMOD_REVERB_PROPERTIES(void *, FMOD_REVERB_PROPERTIES *);
extern "C" void getReverbProperties__Q24FMOD6SystemFP22FMOD_REVERB_PROPERTIES(void *, FMOD_REVERB_PROPERTIES *);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int init__Q24FMOD12EventReverbIFPQ24FMOD6Reverb(void *, void *);
extern "C" int init__Q24FMOD14EventCategoryIFv(void *);
extern "C" int init__Q24FMOD6SystemFiUiPv(void *, int, unsigned int, void *);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" int release__Q24FMOD14EventCategoryIFv(void *);
extern "C" int release__Q24FMOD6SystemFv(void *);
extern "C" int release__Q24FMOD8SoundDefFb(void *, bool);
extern "C" int release__Q24FMOD9ReverbDefFv(void *);
extern "C" int release__Q24FMOD9SoundBankFb(void *, bool);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int setReverbAmbientProperties__Q24FMOD6SystemFP22FMOD_REVERB_PROPERTIES(void *, FMOD_REVERB_PROPERTIES *);
extern "C" void setReverbProperties__Q24FMOD6SystemFPC22FMOD_REVERB_PROPERTIES(void *, const FMOD_REVERB_PROPERTIES *);
extern "C" void setSpawnIntensity__Q24FMOD11SoundDefDefFf(void *, float);
extern "C" void srand(unsigned int);
extern "C" int staticRelease__Q24FMOD9SoundBankFv(void);
extern "C" int updateTimeParameters__Q24FMOD6EventIFUi(void *, unsigned int);
extern "C" void update__Q24FMOD6SystemFv(void *);
extern "C" void validateSpawntimes__Q24FMOD11SoundDefDefFv(void *);
#ifdef NON_MATCHING
extern "C" int createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi(void *a0, void *a1, unsigned int a2);
extern "C" int getProjectPtr__Q24FMOD12EventSystemIFPCc(void *a0, const char *a1);
extern "C" void getSoundMemoryUsed__Q24FMOD12EventSystemIFPQ24FMOD5SoundPUi(void *a0, void *a1, unsigned int *a2);
struct VObj_0_49_B015 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual int f49(int, int *, int *); };
extern "C" int FMOD_strcat(void *, void *);
extern "C" int FMOD_strdup(int);
extern "C" int FMOD_strlen(void *);
extern "C" int __vt__Q24FMOD11EventSystem[];
extern "C" int __vt__Q24FMOD12EventSystemI[];
extern "C" void createDSPByIndex__Q24FMOD6SystemFiPPQ24FMOD3DSP(void *, int, void **);
extern "C" int getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi(void *, void *, void **, unsigned int);
extern "C" int getNodeByIndex__Q24FMOD14LinkedListNodeFi(void *, int);
extern "C" int getNumSubSounds__Q24FMOD5SoundFPi(void *, int *);
extern "C" void set3DListenerAttributes__Q24FMOD6SystemFiPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTOR(void *, int, const FMOD_VECTOR *, const FMOD_VECTOR *, const FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" void set3DNumListeners__Q24FMOD6SystemFi(void *, int);
#endif

#ifdef NON_MATCHING
// 0x80616720, size 0x108, FMOD::EventSystemI::constructor. Compiles, but does not match the original code.
extern "C" int __ct__Q24FMOD12EventSystemIFv(void *a0) {
    *(int *)a0 = (int)__vt__Q24FMOD11EventSystem;
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x4));
    *(int *)a0 = (int)__vt__Q24FMOD12EventSystemI;
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x44));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x50));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x5c));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x68));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x74));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x80));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x8c));
    *(int *)((char *)a0 + 0x10) = 0;
    *(int *)((char *)a0 + 0x14) = 0;
    *(int *)((char *)a0 + 0x18) = 0;
    *(int *)((char *)a0 + 0x1c) = 0;
    *(int *)((char *)a0 + 0x20) = 0;
    *(int *)((char *)a0 + 0x24) = 0;
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x2c) = 0;
    *(int *)((char *)a0 + 0x30) = 0;
    *(int *)((char *)a0 + 0x34) = 0;
    *(int *)((char *)a0 + 0x38) = 0;
    *(int *)((char *)a0 + 0x40) = 0;
    *(int *)((char *)a0 + 0x98) = 0;
    *(int *)((char *)a0 + 0x9c) = 0;
    *(int *)((char *)a0 + 0xa0) = 0;
    *(int *)((char *)a0 + 0xa4) = 0;
    *(int *)((char *)a0 + 0xa8) = 0;
    *(int *)((char *)a0 + 0xac) = 0;
    *(int *)((char *)a0 + 0xb0) = 32;
    *(int *)((char *)a0 + 0xb4) = 0;
    *(int *)((char *)a0 + 0xb8) = 0;
    *(int *)((char *)a0 + 0xbc) = 0;
    *(int *)((char *)a0 + 0x3c) = 0;
    *(int *)((char *)a0 + 0xc0) = 0;
    *(int *)((char *)a0 + 0xc4) = 0;
    *(int *)((char *)a0 + 0xcc) = 0;
    *(int *)((char *)a0 + 0xd0) = 0;
    *(int *)((char *)a0 + 0xd4) = 10000;
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x80));
    return (int)a0;
}
#endif

// 0x80616830, size 0x40, FMOD::EventSystem::destructor
extern "C" void *__dt__Q24FMOD11EventSystemFv(FMOD::EventSystem *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x80616870, size 0x1EC, TODO: dereferenceSoundnames__Q24FMOD12EventSystemIFPQ24FMOD11EventGroupIPQ24FMOD8SoundDefi
#ifdef NON_MATCHING
// 0x80616A60, size 0x88, FMOD::EventSystemI::createDSPByName. Compiles, but does not match the original code.
extern "C" void createDSPByName__Q24FMOD12EventSystemIFPCcPPQ24FMOD3DSP(void *a0, const char *a1, void **a2) {
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x24); v1++) {
        int t1 = (*(int **)((char *)a0 + 0x20))[v1];
        if (!FMOD_stricmp((void *)t1, (void *)a1)) {
            createDSPByIndex__Q24FMOD6SystemFiPPQ24FMOD3DSP((void *)*(int *)((char *)a0 + 0x10), v1, a2);
            return;
        }
    }
}
#endif

// 0x80616AF0, size 0x90, FMOD::EventSystemI::getSoundbank
extern "C" int getSoundbank__Q24FMOD12EventSystemIFPCcPPQ24FMOD9SoundBank(void *self, const char *a1, void **a2) {
    if (!a1 || !a2) {
        return 37;
    }
    *a2 = 0;
    void *t1 = *(void **)((char *)self + 0x44);
    void *v1 = t1;
    while (v1 != ((char *)self + 0x44)) {
        int t2 = *(int *)((char *)v1 + 0x10);
        if (!FMOD_stricmp((void *)t2, (void *)a1)) {
            *a2 = v1;
            return 0;
        }
        void *t3 = *(void **)v1;
        v1 = t3;
    }
    return 37;
}

// 0x80616B80, size 0x90, FMOD::EventSystemI::getSoundDef
extern "C" int getSoundDef__Q24FMOD12EventSystemIFPCcPPQ24FMOD8SoundDef(void *self, const char *a1, void **a2) {
    if (!a1 || !a2) {
        return 37;
    }
    *a2 = 0;
    void *t1 = *(void **)((char *)self + 0x50);
    void *v1 = t1;
    while (v1 != ((char *)self + 0x50)) {
        int t2 = *(int *)((char *)v1 + 0x10);
        if (!FMOD_stricmp((void *)t2, (void *)a1)) {
            *a2 = v1;
            return 0;
        }
        void *t3 = *(void **)v1;
        v1 = t3;
    }
    return 37;
}

// 0x80616C10, size 0x80, FMOD::EventSystemI::releaseSoundDefs
extern "C" int releaseSoundDefs__Q24FMOD12EventSystemIFPQ24FMOD13EventProjectI(void *a0, void *a1) {
    void *v1 = *(void **)((char *)a0 + 80U);
    while (v1 != (void *)((char *)a0 + 0x50)) {
        void *v2 = v1;
        v1 = *(void **)v1;
        if (*(int *)((char *)*(void **)((char *)v2 + 0xc) + 0x3c) == (unsigned int)a1) {
            removeNode__Q24FMOD14LinkedListNodeFv(v2);
            int t1 = release__Q24FMOD8SoundDefFb(v2, false);
            if (t1) {
                return t1;
            }
        }
    }
    return 0;
}

// 0x80616C90, size 0x7C, FMOD::EventSystemI::releaseSoundBanks
extern "C" int releaseSoundBanks__Q24FMOD12EventSystemIFPQ24FMOD13EventProjectI(void *a0, const void *a1) {
    void *v1 = *(void **)((char *)a0 + 0x44);
    while (v1 != (void *)((char *)a0 + 68U)) {
        void *v2 = v1;
        v1 = *(void **)v1;
        if (*(int *)((char *)v2 + 0x54) == (unsigned int)a1) {
            removeNode__Q24FMOD14LinkedListNodeFv(v2);
            int t1 = release__Q24FMOD9SoundBankFb(v2, false);
            if (t1) {
                return t1;
            }
        }
    }
    return 0;
}

// 0x80616D10, size 0xA8, FMOD::EventSystemI::getReverbDef
extern "C" int getReverbDef__Q24FMOD12EventSystemIFPCcPPQ24FMOD9ReverbDefPi(void *a0, const char *a1, void **a2, int *a3) {
    int v2;
    void *v1;
    int t2;
    if (!a1 || !a2) {
        return 37;
    }
    *a2 = 0;
    v1 = *(void **)((char *)a0 + 0x5c);
    v2 = 0;
    while (v1 != (void *)((char *)a0 + 0x5c)) {
        t2 = *(int *)((char *)v1 + 0xc);
        if (!FMOD_stricmp((void *)t2, (void *)a1)) {
            *a2 = v1;
            if (a3) {
                *a3 = v2;
            }
            return 0;
        }
        v1 = *(void **)v1;
        v2++;
    }
    return 37;
}

#ifdef NON_MATCHING
// 0x80616DC0, size 0x5C, FMOD::EventSystemI::getReverbDef. Compiles, but does not match the original code.
extern "C" int getReverbDef__Q24FMOD12EventSystemIFiPPQ24FMOD9ReverbDef(void *self, int a1, void **a2) {
    if (!a2 || a1 < 0) {
        return 37;
    }
    int t1 = getNodeByIndex__Q24FMOD14LinkedListNodeFi(((char *)self + 0x5c), a1);
    *a2 = (void *)t1;
    if (t1) {
        return 0;
    }
    return 37;
}
#endif

// 0x80616E20, size 0x6C, FMOD::EventSystemI::clearReverb
static inline void *clearReverb__Q24FMOD12EventSystemIFv_inl1(void *t1, void *t2, void *t3) {
    ((VObj_0_0_663C *)t3)->f0();
    return t1;
}
extern "C" bool clearReverb__Q24FMOD12EventSystemIFv(void *a0) {
    void **t4;
    void *v1 = *(void *const *)((char *)a0 + 0x68);
    while (v1 != (void *)((char *)a0 + (unsigned int)104)) {
        t4 = (void **)v1;
        void *t5 = *t4;
        if (v1) {
            v1 = (void *)((char *)v1 - 0x4);
        } else {
            v1 = v1;
        }
        v1 = clearReverb__Q24FMOD12EventSystemIFv_inl1(t5, v1, v1);
    }
    return 0;
}

// 0x80616E90, size 0x14C, FMOD::EventSystemI::init
extern "C" int init__Q24FMOD12EventSystemIFiUiPvUi(void *a0, int a1, unsigned int a2, void *a3, unsigned int a4) {
    unsigned int tmp1;
    int v2 = FMOD_OS_Time_GetMs__FPUi(&tmp1);
    if (v2) {
        return v2;
    }
    srand(tmp1);
    *(int *)((char *)a0 + 0xa8) = a4;
    *(int *)((char *)a0 + 0xac) = a2;
    if (a4 & 4) {
        *(int *)((char *)a0 + 0xa4) |= 4;
    }
    int t1 = *(int *)((char *)a0 + 0x10);
    v2 = init__Q24FMOD6SystemFiUiPv((void *)t1, a1, a2, a3);
    if (v2) {
        return v2;
    }
    v2 = ((VObj_0_37_005A *)a0)->f37();
    if (v2) {
        return v2;
    }
    int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int v3 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t2, 96, "fmod_eventsystemi.cpp", 558, 0, false);
    if (v3) {
        v3 = (int)__ct__Q24FMOD14EventCategoryIFv((void *)v3);
    }
    *(int *)((char *)a0 + 0x98) = v3;
    if (!v3) {
        return 42;
    }
    init__Q24FMOD14EventCategoryIFv((void *)v3);
    int t3 = *(int *)((char *)a0 + 0x98);
    v2 = createDSPNetwork__Q24FMOD14EventCategoryIFPQ24FMOD14EventCategoryI((void *)t3, 0);
    if (v2) {
        return v2;
    }
    int t4 = *(int *)((char *)a0 + 0xd4) << 2;
    int t5 = g_eventsystemi__4FMOD + 180;
    int t6 = ES_Memory_Alloc__FUiPUiPCci(t4, (unsigned int *)t5, "fmod_eventsystemi.cpp", 571);
    *(int *)((char *)a0 + 0xd0) = t6;
    v2 = 42;
    if (t6) {
        v2 = 0;
    }
    return v2;
}

// 0x80616FE0, size 0x2A4, FMOD::EventSystemI::release
extern "C" int release__Q24FMOD12EventSystemIFv(void *a0) {
    int t6 = ((VObj_0_9_005A *)a0)->f9();
    if (t6) {
        return t6;
    }
    t6 = staticRelease__Q24FMOD9SoundBankFv();
    if (t6) {
        return t6;
    }
    int *t1 = (int *)((char *)a0 + 0x14);
    if (*t1) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t1, "fmod_eventsystemi.cpp", 626, 0);
    }
    t1 = (int *)((char *)a0 + 0x18);
    if (*t1) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t1, "fmod_eventsystemi.cpp", 631, 0);
    }
    void *t9 = *(void **)((char *)a0 + 0x44);
    while (t9 != (void *)((char *)a0 + 0x44)) {
        void *t3 = *(void **)t9;
        removeNode__Q24FMOD14LinkedListNodeFv(t9);
        release__Q24FMOD9SoundBankFb(t9, false);
        t9 = t3;
    }
    void *v2 = *(void **)((char *)a0 + 0x50);
    while (v2 != (void *)((char *)a0 + 0x50)) {
        void *t4 = *(void **)v2;
        removeNode__Q24FMOD14LinkedListNodeFv(v2);
        release__Q24FMOD8SoundDefFb(v2, 0);
        v2 = t4;
    }
    unsigned int t5 = *(int *)((char *)a0 + 0x98);
    if (t5) {
        t6 = release__Q24FMOD14EventCategoryIFv((void *)t5);
        if (t6) {
            return t6;
        }
    }
    t1 = (int *)((char *)a0 + 0x24);
    if (*t1) {
        for (t6 = 0; t6 < *t1; t6++) {
            if ((*(int **)((char *)a0 + 0x20))[t6]) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)(*(int **)((char *)a0 + 0x20))[t6], "fmod_eventsystemi.cpp", 665, 0);
            }
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x20), "fmod_eventsystemi.cpp", 669, 0);
    }
    int t7 = *(int *)((char *)a0 + 0x10);
    if (t7) {
        t6 = release__Q24FMOD6SystemFv((void *)t7);
        if (t6) {
            return t6;
        }
    }
    t1 = (int *)((char *)a0 + 0x40);
    if (*t1) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t1, "fmod_eventsystemi.cpp", 683, 0);
    }
    t1 = (int *)((char *)a0 + 0xc0);
    if (*t1) {
        ES_Memory_Free__FPvPUiPCci((void *)*t1, (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventsystemi.cpp", 688);
    }
    char *t2 = (char *)a0;
    for (void *v4 = *(void **)(t2 + 0x80); v4 != (void *)(t2 + 0x80); v4 = t9) {
        t9 = *(void **)v4;
        removeNode__Q24FMOD14LinkedListNodeFv(v4);
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), v4, "fmod_eventsystemi.cpp", 699, 0);
    }
    if (*(int *)(t2 + 0xd0)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)(t2 + 0xd0), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventsystemi.cpp", 707);
    }
    removeNode__Q24FMOD14LinkedListNodeFv((void *)(t2 + 0x4));
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_eventsystemi.cpp", 711, 0);
    g_eventsystemi__4FMOD = 0;
    return 0;
}

// 0x80617290, size 0xD8, FMOD::EventSystemI::update
extern "C" void update__Q24FMOD12EventSystemIFv(void *a0) {
    unsigned int tmp1;
    if (*(int *)((char *)a0 + 0x98)) {
        char *t1 = (char *)a0;
        if (!*(int *)(t1 + 0x1c)) {
            FMOD_OS_Time_GetMs__FPUi((unsigned int *)(t1 + 0x1c));
        }
        FMOD_OS_Time_GetMs__FPUi(&tmp1);
        unsigned int v2 = tmp1;
        int *t2 = (int *)(t1 + 0x1c);
        if (tmp1 >= *t2) {
            v2 = tmp1 - *t2;
        }
        *(int *)(t1 - -28) = tmp1;
        for (void *v3 = *(void **)(t1 + 0x74); v3 != (void *)(t1 + 0x74); v3 = *(void **)v3) {
            void *v4 = v3;
            if (v3) {
                v4 = (void *)((char *)v3 - 0x4);
            }
            void *v5 = *(void **)((char *)v4 + 0x4c);
            void *v6 = v5;
            for (void *v7 = v6; v5 != (void *)((char *)v4 + 0x4c); v7 = v6) {
                v5 = *(void **)v7;
                int t3 = updateTimeParameters__Q24FMOD6EventIFUi((void *)*(int *)((char *)v7 + 0x8), v2);
                if (t3) {
                    v7 = (void *)t3;
                    break;
                } else {
                    v6 = v5;
                }
            }
        }
    }
    update__Q24FMOD6SystemFv((void *)*(int *)((char *)a0 + 0x10));
}

// 0x80617370, size 0x124, FMOD::EventSystemI::loadPlugins
extern "C" int loadPlugins__Q24FMOD12EventSystemIFv(void *a0) {
    char tmp2[68];
    unsigned int tmp1;
    char *t1 = (char *)a0;
    int t2 = getNumPlugins__Q24FMOD6SystemF15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x10), 2, (int *)(t1 + 0x24));
    if (t2) {
        return t2;
    }
    int *t3 = (int *)(t1 + 0x24);
    if (*t3) {
        int t5 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), *t3 << 2, "fmod_eventsystemi.cpp", 869, 0);
        *(int *)(t1 + 0x20) = t5;
        if (!t5) {
            return 42;
        }
    }
    for (int v3 = 0; v3 < *t3; v3++) {
        int t7 = getPluginInfo__Q24FMOD6SystemF15FMOD_PLUGINTYPEiPciPUi((void *)*(int *)(t1 + 0x10), 2, v3, tmp2, 64, &tmp1);
        if (t7) {
            return t7;
        }
        (*(int **)(t1 + 0x20))[v3] = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), 64, "fmod_eventsystemi.cpp", 887, 0);
        if (!*(int *)(t1 + 0x20)) {
            return 42;
        }
        FMOD_strncpy((void *)(*(int **)(t1 + 0x20))[v3], tmp2, 63);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x806174A0, size 0xD4, FMOD::EventSystemI::setMediaPath. Compiles, but does not match the original code.
extern "C" int setMediaPath__Q24FMOD12EventSystemIFPCc(void *a0, const char *a1) {
    if (!*(int *)((char *)a0 + 0x98)) {
        return 31;
    }
    if (*(int *)((char *)a0 + 0x14)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x14), "fmod_eventsystemi.cpp", 922, 0);
        *(int *)((char *)a0 + 0x14) = 0;
    }
    int v1 = 0;
    if (a1) {
        if (FMOD_strlen((void *)a1)) {
            v1 = 1;
        }
    }
    if (v1) {
        FMOD_strlen((void *)a1);
    }
    if (!a1) {
        return 0;
    }
    int t1 = FMOD_strdup((int)a1);
    *(int *)((char *)a0 + 0x14) = t1;
    if (t1) {
        return 0;
    }
    return 42;
}
#endif

#ifdef NON_MATCHING
// 0x80617580, size 0x94, FMOD::EventSystemI::setPluginPath. Compiles, but does not match the original code.
extern "C" void setPluginPath__Q24FMOD12EventSystemIFPCc(void *a0, const char *a1) {
    if (*(int *)((char *)a0 + 0x18)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x18), "fmod_eventsystemi.cpp", 953, 0);
        *(int *)((char *)a0 + 0x18) = 0;
    }
    int v1;
    if (a1) {
        int t1 = FMOD_strdup((int)a1);
        *(int *)((char *)a0 + 0x18) = t1;
        v1 = 42;
        if (t1) {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
}
#endif

// 0x80617620, size 0x24, FMOD::EventSystemI::getVersion
extern "C" int getVersion__Q24FMOD12EventSystemIFPUi(void *self, unsigned int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = 0x41207;
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x80617650, size 0x354, FMOD::EventSystemI::getInfo. Compiles, but does not match the original code.
extern "C" int getInfo__Q24FMOD12EventSystemIFP21FMOD_EVENT_SYSTEMINFO(void *a0, void *a1) {
    int tmp4;
    int tmp3;
    int tmp2;
    unsigned int tmp1;
    tmp4 = 0;
    tmp3 = 0;
    void *t1 = *(void **)((char *)a0 + 0x44);
    int t2 = count__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x44));
    int t3 = t2 << 5;
    if ((unsigned int)*(int *)((char *)a0 + 0xc4) < t3) {
        if (*(int *)((char *)a0 + 0xc0)) {
            ES_Memory_Free__FPvPUiPCci((void *)*(int *)((char *)a0 + 0xc0), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventsystemi.cpp", 1022);
            *(int *)((char *)a0 + 0xc0) = 0;
        }
        *(int *)((char *)a0 + 0xc4) = t3;
    }
    int t4 = *(int *)((char *)a0 + 0xc0);
    int v5;
    if (!t4) {
        int t5 = *(int *)((char *)a0 + 0xc4);
        int t6 = g_eventsystemi__4FMOD + 180;
        int t7 = ES_Memory_Calloc__FUiPUiPCci(t5, (unsigned int *)t6, "fmod_eventsystemi.cpp", 1031);
        *(int *)((char *)a0 + 0xc0) = t7;
        if (!t7) {
            return 42;
        }
        v5 = t7;
    } else {
        v5 = t4;
    }
    *(int *)((char *)a1 + 0x18) = v5;
    void *v6 = t1;
    int v7 = 0;
    while (v6 != (void *)((char *)a0 + 0x44)) {
        *(int *)((char *)*(int *)((char *)a1 + 0x18) + v7) = *(int *)((char *)v6 + 0x10);
        *(int *)((char *)(*(int *)((char *)a1 + 0x18) + v7) + 0x4) = *(int *)((char *)v6 + 0x44);
        *(int *)((char *)(*(int *)((char *)a1 + 0x18) + v7) + 0x8) = 0;
        int t8 = *(int *)((char *)v6 + 0x1c);
        if (t8 && *(int *)((char *)v6 + 0x48)) {
            int t9 = getNumSubSounds__Q24FMOD5SoundFPi((void *)t8, &tmp2);
            if (t9) {
                return t9;
            }
            for (int v8 = 0; v8 < tmp2; v8++) {
                *(int *)((char *)(v7 + *(int *)((char *)a1 + 0x18)) + 0x8) += (*(int **)((char *)v6 + 0x48))[v8];
            }
        }
        *(int *)((char *)(*(int *)((char *)a1 + 0x18) + v7) + 0xc) = count__Q24FMOD14LinkedListNodeFv((void *)((char *)v6 + 0x20));
        *(int *)((char *)(*(int *)((char *)a1 + 0x18) + v7) + 0x10) = *(int *)((char *)v6 + 0x4c);
        *(int *)((char *)(*(int *)((char *)a1 + 0x18) + v7) + 0x14) = 0;
        void *v9 = *(void **)((char *)v6 + 0x20);
        while (v9 != (void *)((char *)v6 + 0x20)) {
            if (*(unsigned char *)((char *)v9 + 0xc)) {
                (*(int *)((char *)(v7 + *(int *)((char *)a1 + 0x18)) + 0x14))++;
            }
            v9 = *(void **)v9;
        }
        *(int *)((char *)(*(int *)((char *)a1 + 0x18) + v7) + 0x1c) = 0;
        *(int *)((char *)(*(int *)((char *)a1 + 0x18) + v7) + 0x18) = 0;
        int t10 = *(int *)((char *)v6 + 0x1c);
        if (t10) {
            int t11 = *(int *)((char *)a1 + 0x18) + v7 + 28;
            int t12 = getSoundMemoryUsed__Q24FMOD12EventSystemIFPQ24FMOD5SoundPUi(a0, (void *)t10, (unsigned int *)t11);
            if (t12) {
                return t12;
            }
        }
        void *v10 = *(void **)((char *)v6 + 0x20);
        while (v10 != (void *)((char *)v6 + 0x20)) {
            int t14 = *(int *)((char *)v10 + 0x14);
            if (t14) {
                int t15 = getSoundMemoryUsed__Q24FMOD12EventSystemIFPQ24FMOD5SoundPUi(a0, (void *)t14, &tmp1);
                if (t15) {
                    return t15;
                }
                *(int *)((char *)(v7 + *(int *)((char *)a1 + 0x18)) + 0x18) += tmp1;
            }
            v10 = *(void **)v10;
        }
        v6 = *(void **)v6;
        v7 += 32;
    }
    int t16 = ((VObj_0_49_B015 *)a0)->f49(0, &tmp4, &tmp3);
    if (t16) {
        return t16;
    }
    void *v11 = *(void **)((char *)a0 + 0x74);
    int v12 = 0;
    while (v11 != (void *)((char *)a0 + 0x74)) {
        void *v13 = v11;
        if (v11) {
            v13 = (void *)((char *)v11 + -0x4);
        }
        void *v14 = *(void **)((char *)v13 + 0x4c);
        void *v15 = v14;
        int v16 = v12;
        void *v17 = v15;
        while (v14 != (void *)((char *)v13 + 0x4c)) {
            v14 = *(void **)v17;
            void *t17 = *(void **)((char *)v17 + 0x8);
            if (*(int *)((char *)a1 + 0x20) && v16 < *(int *)((char *)a1 + 0x1c)) {
                (*(int **)((char *)a1 + 0x20))[v16] = *(int *)((char *)t17 + 0x20);
            }
            v15 = v14;
            v16++;
            v17 = v15;
        }
        v11 = *(void **)v11;
        v12 = v16;
    }
    *(int *)((char *)a1 + 0x1c) = v12;
    *(int *)a1 = tmp4;
    *(int *)((char *)a1 + 0x4) = *(int *)((char *)a0 + 0xb4);
    *(int *)((char *)a1 + 0x8) = tmp3;
    *(int *)((char *)a1 + 0xc) = *(int *)((char *)a0 + 0xb8);
    *(int *)((char *)a1 + 0x10) = *(int *)((char *)a0 + 0xbc);
    *(int *)((char *)a1 + 0x14) = t2;
    return 0;
}
#endif

// 0x806179B0, size 0x20, FMOD::EventSystemI::getSystemObject
extern "C" int getSystemObject__Q24FMOD12EventSystemIFPPQ24FMOD6System(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x10);
        return 0;
    }
}

// 0x806179D0, size 0x364, FMOD::EventSystemI::readSoundDefDef
extern "C" int readSoundDefDef__Q24FMOD12EventSystemIFPQ24FMOD4FileUiPQ24FMOD11SoundDefDef(void *a0, void *a1, unsigned int a2, void *a3) {
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a1, a3, 4, 1, 0);
    if (t1) {
        return t1;
    }
    if (a2 >= 0x260000) {
        int t2 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x8), 4, 1, 0);
        if (t2) {
            return t2;
        }
        int t3 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0xc), 4, 1, 0);
        if (t3) {
            return t3;
        }
        validateSpawntimes__Q24FMOD11SoundDefDefFv(a3);
    } else if (a2 >= 0x220000) {
        float tmp1;
        int t4 = read__Q24FMOD4FileFPvUiUiPUi(a1, &tmp1, 4, 1, 0);
        if (t4) {
            return t4;
        }
        setSpawnIntensity__Q24FMOD11SoundDefDefFf(a3, tmp1);
    } else {
        int t5 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x8), 4, 1, 0);
        if (t5) {
            return t5;
        }
        int t6 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0xc), 4, 1, 0);
        if (t6) {
            return t6;
        }
        validateSpawntimes__Q24FMOD11SoundDefDefFv(a3);
    }
    int t7 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x4), 4, 1, 0);
    if (t7) {
        return t7;
    }
    int t8 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x10), 4, 1, 0);
    if (t8) {
        return t8;
    }
    if (a2 >= 0x1b0000) {
        int t9 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x20), 4, 1, 0);
        if (t9) {
            return t9;
        }
    } else {
        *(int *)((char *)a3 + 0x20) = 0;
    }
    int t10 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x14), 4, 1, 0);
    if (t10) {
        return t10;
    }
    int t11 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x18), 4, 1, 0);
    if (t11) {
        return t11;
    }
    if (a2 >= 0x1b0000) {
        int t12 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x1c), 4, 1, 0);
        if (t12) {
            return t12;
        }
    } else {
        *(float *)((char *)a3 + 0x1c) = 0.0f;
    }
    int t13 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x24), 4, 1, 0);
    if (t13) {
        return t13;
    }
    if (a2 >= 0x1b0000) {
        int t14 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x34), 4, 1, 0);
        if (t14) {
            return t14;
        }
    } else {
        *(int *)((char *)a3 + 0x34) = 0;
    }
    int t15 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x28), 4, 1, 0);
    if (t15) {
        return t15;
    }
    int t16 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x2c), 4, 1, 0);
    if (t16) {
        return t16;
    }
    if (a2 >= 0x1b0000) {
        int t17 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x30), 4, 1, 0);
        if (t17) {
            return t17;
        }
    } else {
        *(float *)((char *)a3 + 0x30) = 0.0f;
    }
    if (a2 >= 0x2a0000) {
        int t18 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a3 + 0x38), 4, 1, 0);
        if (t18) {
            return t18;
        }
    } else {
        *(float *)((char *)a3 + 0x38) = 0.0f;
    }
    return 0;
}

// 0x80617D40, size 0x1994, TODO: load__Q24FMOD12EventSystemIFPCcP19FMOD_EVENT_LOADINFOPPQ24FMOD12EventProject
// 0x806196E0, size 0xAC, FMOD::EventSystemI::rebuildEventTable
extern "C" int rebuildEventTable__Q24FMOD12EventSystemIFv(void *a0) {
    if (*(int *)((char *)a0 + 0x40)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)((char *)a0 + 0x40), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_eventsystemi.cpp", 2377);
        *(int *)((char *)a0 + 0x40) = 0;
    }
    int t1 = *(int *)((char *)a0 + 0x34) << 2;
    int t2 = g_eventsystemi__4FMOD + 180;
    int t3 = ES_Memory_Calloc__FUiPUiPCci(t1, (unsigned int *)t2, "fmod_eventsystemi.cpp", 2381);
    *(int *)((char *)a0 + 0x40) = t3;
    if (!t3) {
        return 42;
    }
    *(int *)((char *)a0 + 0x3c) = *(int *)((char *)a0 + 0x34);
    return ((VObj_0_46_E2EA *)a0)->f46(0);
}

// 0x80619790, size 0x13C, TODO: createEventTable__Q24FMOD12EventSystemIFPQ24FMOD11EventGroupI
#ifdef NON_MATCHING
// 0x806198D0, size 0x64, FMOD::EventSystemI::getEventID. Compiles, but does not match the original code.
extern "C" int getEventID__Q24FMOD12EventSystemIFv(void *a0) {
    int t1 = *(int *)((char *)a0 + 0x40);
    void *v3;
    if (t1 && (unsigned int)*(int *)((char *)a0 + 0x3c) > 0) {
        void *v1 = a0;
        int v2 = 0;
        for (int i2 = 0; i2 < *(int *)((char *)a0 + 0x3c); i2++) {
            if (!((int *)t1)[v2]) {
                ((int *)t1)[v2] = 0xface0ff;
                return v2;
            }
            v2++;
        }
        v3 = v1;
    } else {
        v3 = a0;
    }
    return (*(int *)((char *)v3 + 0x34))++;
}
#endif

// 0x80619940, size 0x28, FMOD::EventSystemI::setFlags
extern "C" int setFlags__Q24FMOD12EventSystemIFUi(void *self, unsigned int a1) {
    unsigned int t1 = a1 & 3;
    if (t1) {
        *(int *)((char *)self + 0xa4) = *(int *)((char *)self + 0xa4) & 0xfffffffc;
    }
    *(int *)((char *)self + 0xa4) = *(int *)((char *)self + 0xa4) | t1;
    return 0;
}

// 0x80619970, size 0x160, TODO: countEvents__Q24FMOD12EventSystemIFPQ24FMOD11EventGroupIPiPi
// 0x80619AD0, size 0x118, FMOD::EventSystemI::unload
extern "C" int unload__Q24FMOD12EventSystemIFv(void *a0) {
    if (!*(int *)((char *)a0 + 0x98)) {
        return 31;
    }
    char *t1 = (char *)a0;
    void *t3 = *(void **)(t1 + 0x74);
    while (t3 != (void *)(t1 + 0x74)) {
        void *t2 = *(void **)t3;
        void *v2 = t3;
        if (t3) {
            v2 = (void *)((char *)t3 - 0x4);
        }
        ((VObj_0_0_663C *)v2)->f0();
        t3 = t2;
    }
    void *v3 = *(void **)(t1 + 0x50);
    while (v3 != (void *)(t1 + 0x50)) {
        t3 = *(void **)v3;
        removeNode__Q24FMOD14LinkedListNodeFv(v3);
        release__Q24FMOD8SoundDefFb(v3, false);
        v3 = t3;
    }
    for (void *v4 = *(void **)(t1 + 68); v4 != (void *)(t1 + 0x44); v4 = t3) {
        t3 = *(void **)v4;
        removeNode__Q24FMOD14LinkedListNodeFv(v4);
        release__Q24FMOD9SoundBankFb(v4, false);
    }
    for (void *v5 = *(void **)(t1 + 0x5c); v5 != (void *)(t1 + 0x5c); v5 = v3) {
        v3 = *(void **)v5;
        removeNode__Q24FMOD14LinkedListNodeFv(v5);
        release__Q24FMOD9ReverbDefFv(v5);
    }
    clearReverb__Q24FMOD12EventSystemIFv(a0);
    return 0;
}

#ifdef NON_MATCHING
// 0x80619BF0, size 0x6C, FMOD::EventSystemI::getProject. Compiles, but does not match the original code.
extern "C" int getProject__Q24FMOD12EventSystemIFPCcPPQ24FMOD12EventProject(void *self, const char *a1, FMOD::EventProject **a2) {
    if (!*(int *)((char *)self + 0x98)) {
        return 31;
    }
    if (!a1 || !a2) {
        return 37;
    }
    int t1 = getProjectPtr__Q24FMOD12EventSystemIFPCc(self, a1);
    *a2 = (FMOD::EventProject *)t1;
    if (t1) {
        return 0;
    }
    return 37;
}
#endif

#ifdef NON_MATCHING
// 0x80619C60, size 0x98, FMOD::EventSystemI::getProjectByIndex. Compiles, but does not match the original code.
extern "C" int getProjectByIndex__Q24FMOD12EventSystemIFiPPQ24FMOD12EventProject(void *a0, int a1, FMOD::EventProject **a2) {
    if (!*(int *)((char *)a0 + 0x98)) {
        return 31;
    }
    if (!a2 || !count__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x74))) {
        return 37;
    }
    int t1 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)a0 + 0x74), a1);
    int v1;
    if (t1) {
        v1 = t1 - 4;
    } else {
        v1 = t1;
    }
    *a2 = (FMOD::EventProject *)v1;
    if (v1) {
        return 0;
    }
    return 37;
}
#endif

// 0x80619D00, size 0x5C, FMOD::EventSystemI::getNumProjects
extern "C" int getNumProjects__Q24FMOD12EventSystemIFPi(void *self, int *a1) {
    if (!*(int *)((char *)self + 0x98)) {
        return 31;
    }
    if (!a1) {
        return 37;
    }
    *a1 = count__Q24FMOD14LinkedListNodeFv(((char *)self + 0x74));
    return 0;
}

// 0x80619D60, size 0xA4, FMOD::EventSystemI::getCategory
extern "C" int getCategory__Q24FMOD12EventSystemIFPCcPPQ24FMOD13EventCategory(void *a0, const char *a1, void **a2) {
    if (!*(int *)((char *)a0 + 0x98)) {
        return 31;
    }
    if (!a1 || !a2) {
        return 37;
    }
    if (!FMOD_stricmp((void *)a1, (void *)&CATEGORY_NAME_MASTER)) {
        *a2 = (void *)*(int *)((char *)a0 + 0x98);
        return 0;
    }
    return ((VObj_0_1_1A8A *)*(void **)((char *)a0 + 0x98))->f1(a1, a2);
}

// 0x80619E10, size 0x5C, FMOD::EventSystemI::getCategoryByIndex
extern "C" int getCategoryByIndex__Q24FMOD12EventSystemIFiPPQ24FMOD13EventCategory(void *self, int a1, void **a2) {
    if (!*(int *)((char *)self + 0x98)) {
        return 31;
    } else {
        if (!a2) {
            return 37;
        } else {
            *a2 = 0;
            if (a1 == -1) {
                *a2 = (void *)*(int *)((char *)self + 0x98);
                return 0;
            } else {
                int t1 = *(int *)((char *)self + 0x98);
                return ((VObj_0_2_005A *)t1)->f2();
            }
        }
    }
}

// 0x80619E70, size 0x24, FMOD::EventSystemI::getNumCategories
extern "C" int getNumCategories__Q24FMOD12EventSystemIFPi(void *self, int *a1) {
    int t1 = *(int *)((char *)self + 0x98);
    if (t1) {
        return ((VObj_0_3_10AE *)t1)->f3(a1);
    } else {
        return 31;
    }
}

// 0x80619EA0, size 0x68, FMOD::EventSystemI::getReverbPreset
extern "C" int getReverbPreset__Q24FMOD12EventSystemIFPCcP22FMOD_REVERB_PROPERTIESPi(void *a0, const char *a1, FMOD_REVERB_PROPERTIES *a2, int *a3) {
    if (!a1 || !a2) {
        return 37;
    }
    void *tmp1;
    int t1 = getReverbDef__Q24FMOD12EventSystemIFPCcPPQ24FMOD9ReverbDefPi(a0, a1, &tmp1, a3);
    if (t1) {
        return t1;
    }
    __as__22FMOD_REVERB_PROPERTIESFRC22FMOD_REVERB_PROPERTIES(a2, (const FMOD_REVERB_PROPERTIES *)((char *)tmp1 + 0x10));
    return 0;
}

// 0x80619F10, size 0x154, FMOD_REVERB_PROPERTIES::__as
extern "C" float __as__22FMOD_REVERB_PROPERTIESFRC22FMOD_REVERB_PROPERTIES(FMOD_REVERB_PROPERTIES *self, const FMOD_REVERB_PROPERTIES *a1) {
    float t1 = a1->Diffusion;
    *self = *a1;
    return t1;
}

// 0x8061A070, size 0x80, FMOD::EventSystemI::getReverbPresetByIndex
extern "C" int getReverbPresetByIndex__Q24FMOD12EventSystemIFiP22FMOD_REVERB_PROPERTIESPPc(void *a0, int a1, FMOD_REVERB_PROPERTIES *a2, char **a3) {
    if (!a2) {
        return 37;
    }
    void *tmp1;
    int t1 = getReverbDef__Q24FMOD12EventSystemIFiPPQ24FMOD9ReverbDef(a0, a1, &tmp1);
    if (t1) {
        return t1;
    }
    __as__22FMOD_REVERB_PROPERTIESFRC22FMOD_REVERB_PROPERTIES(a2, (const FMOD_REVERB_PROPERTIES *)((char *)tmp1 + 0x10));
    if (a3) {
        *a3 = (char *)*(int *)((char *)tmp1 + 0xc);
    }
    return 0;
}

// 0x8061A0F0, size 0x5C, FMOD::EventSystemI::getNumReverbPresets
extern "C" int getNumReverbPresets__Q24FMOD12EventSystemIFPi(void *self, int *a1) {
    if (!*(int *)((char *)self + 0x98)) {
        return 31;
    }
    if (!a1) {
        return 37;
    }
    *a1 = count__Q24FMOD14LinkedListNodeFv(((char *)self + 0x5c));
    return 0;
}

// 0x8061A150, size 0xC4, FMOD::EventSystemI::createReverb
extern "C" int createReverb__Q24FMOD12EventSystemIFPPQ24FMOD11EventReverb(void *a0, void **a1) {
    if (!a1) {
        return 37;
    }
    int t1 = *(int *)((char *)a0 + 0x10);
    void *tmp1;
    int t2 = createReverb__Q24FMOD6SystemFPPQ24FMOD6Reverb((void *)t1, &tmp1);
    if (t2) {
        return t2;
    }
    int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t4 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t3, 160, "fmod_eventsystemi.cpp", 2870, 0, false);
    int v2 = t4;
    if (t4) {
        v2 = (int)__ct__Q24FMOD12EventReverbIFv((void *)t4);
    }
    if (!v2) {
        return 42;
    }
    init__Q24FMOD12EventReverbIFPQ24FMOD6Reverb((void *)v2, tmp1);
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)(v2 + 4), (void *)((char *)a0 + 0x68));
    *a1 = (void *)v2;
    return 0;
}

// 0x8061A220, size 0x8, FMOD::EventSystemI::setReverbAmbientProperties
extern "C" int setReverbAmbientProperties__Q24FMOD12EventSystemIFP22FMOD_REVERB_PROPERTIES(void *self, FMOD_REVERB_PROPERTIES *a1) {
    int t1 = *(int *)((char *)self + 0x10);
    return setReverbAmbientProperties__Q24FMOD6SystemFP22FMOD_REVERB_PROPERTIES((void *)t1, a1);
}

// 0x8061A230, size 0x8, FMOD::EventSystemI::getReverbAmbientProperties
extern "C" int getReverbAmbientProperties__Q24FMOD12EventSystemIFP22FMOD_REVERB_PROPERTIES(void *self, FMOD_REVERB_PROPERTIES *a1) {
    int t1 = *(int *)((char *)self + 0x10);
    return getReverbAmbientProperties__Q24FMOD6SystemFP22FMOD_REVERB_PROPERTIES((void *)t1, a1);
}

// 0x8061A240, size 0x8, FMOD::EventSystemI::setReverbProperties
extern "C" void setReverbProperties__Q24FMOD12EventSystemIFPC22FMOD_REVERB_PROPERTIES(void *self, const FMOD_REVERB_PROPERTIES *a1) {
    setReverbProperties__Q24FMOD6SystemFPC22FMOD_REVERB_PROPERTIES((void *)*(int *)((char *)self + 0x10), a1);
}

// 0x8061A250, size 0x8, FMOD::EventSystemI::getReverbProperties
extern "C" void getReverbProperties__Q24FMOD12EventSystemIFP22FMOD_REVERB_PROPERTIES(void *self, FMOD_REVERB_PROPERTIES *a1) {
    getReverbProperties__Q24FMOD6SystemFP22FMOD_REVERB_PROPERTIES((void *)*(int *)((char *)self + 0x10), a1);
}

// 0x8061A260, size 0x114, TODO: getGroup__Q24FMOD12EventSystemIFPCcbPPQ24FMOD10EventGroup
// 0x8061A380, size 0x114, TODO: getEvent__Q24FMOD12EventSystemIFPCcUiPPQ24FMOD5Event
#ifdef NON_MATCHING
// 0x8061A4A0, size 0xA8, FMOD::EventSystemI::getEventBySystemID. Compiles, but does not match the original code.
extern "C" int getEventBySystemID__Q24FMOD12EventSystemIFUiUiPPQ24FMOD5Event(void *a0, unsigned int a1, unsigned int a2, FMOD::Event **a3) {
    if (!*(int *)((char *)a0 + 0x98)) {
        return 31;
    }
    if (!a3) {
        return 37;
    }
    if (a1 > *(int *)((char *)a0 + 0x34)) {
        return 37;
    }
    if (!(a2 & 4)) {
        int t1 = (*(int **)((char *)a0 + 0x40))[a1];
        int t2 = *(int *)((char *)t1 + 0x3c);
        return getEventInstance__Q24FMOD11EventGroupIFPQ24FMOD6EventIPPQ24FMOD6EventIUi((void *)t2, (void *)t1, (void **)a3, a2);
    }
    int t3 = (*(int **)((char *)a0 + 0x40))[a1];
    *a3 = (FMOD::Event *)createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi(a0, (void *)t3, a2);
    return 0;
}
#endif

// 0x8061A550, size 0x34, FMOD::EventSystemI::getNumEvents
extern "C" int getNumEvents__Q24FMOD12EventSystemIFPi(void *self, int *a1) {
    if (!*(int *)((char *)self + 0x98)) {
        return 31;
    } else {
        if (!a1) {
            return 37;
        } else {
            *a1 = *(int *)((char *)self + 0x38);
            return 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x8061A590, size 0x1C, FMOD::EventSystemI::set3DNumListeners. Compiles, but does not match the original code.
extern "C" void set3DNumListeners__Q24FMOD12EventSystemIFi(void *a0, int a1) {
    if (*(int *)((char *)a0 + 0x98)) {
        set3DNumListeners__Q24FMOD6SystemFi((void *)*(int *)((char *)a0 + 0x10), a1);
        return;
    }
}
#endif

// 0x8061A5B0, size 0x1C, FMOD::EventSystemI::get3DNumListeners
extern "C" int get3DNumListeners__Q24FMOD12EventSystemIFPi(void *self, int *a1) {
    if (*(int *)((char *)self + 0x98)) {
        int t1 = *(int *)((char *)self + 0x10);
        return get3DNumListeners__Q24FMOD6SystemFPi((void *)t1, a1);
    } else {
        return 31;
    }
}

#ifdef NON_MATCHING
// 0x8061A5D0, size 0x1C, FMOD::EventSystemI::set3DListenerAttributes. Compiles, but does not match the original code.
extern "C" void set3DListenerAttributes__Q24FMOD12EventSystemIFiPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTOR(void *a0, int a1, const FMOD_VECTOR *a2, const FMOD_VECTOR *a3, const FMOD_VECTOR *a4, const FMOD_VECTOR *a5) {
    if (*(int *)((char *)a0 + 0x98)) {
        set3DListenerAttributes__Q24FMOD6SystemFiPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTOR((void *)*(int *)((char *)a0 + 0x10), a1, a2, a3, a4, a5);
        return;
    }
}
#endif

// 0x8061A5F0, size 0x1C, FMOD::EventSystemI::get3DListenerAttributes
extern "C" int get3DListenerAttributes__Q24FMOD12EventSystemIFiP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR(void *self, int a1, FMOD_VECTOR *a2, FMOD_VECTOR *a3, FMOD_VECTOR *a4, FMOD_VECTOR *a5) {
    if (*(int *)((char *)self + 0x98)) {
        int t1 = *(int *)((char *)self + 0x10);
        return get3DListenerAttributes__Q24FMOD6SystemFiP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR((void *)t1, a1, a2, a3, a4, a5);
    } else {
        return 31;
    }
}

// 0x8061A610, size 0xC, FMOD::EventSystemI::setUserData
extern "C" int setUserData__Q24FMOD12EventSystemIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0xcc) = a1;
    return 0;
}

// 0x8061A620, size 0x20, FMOD::EventSystemI::getUserData
extern "C" int getUserData__Q24FMOD12EventSystemIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0xcc);
        return 0;
    }
}

// 0x8061A640, size 0xF8, FMOD::EventSystemI::registerMemoryFSB
extern "C" int registerMemoryFSB__Q24FMOD12EventSystemIFPCcPvUib(void *a0, const char *a1, void *a2, unsigned int a3, bool a4) {
    if (!*(int *)((char *)a0 + 0x98)) {
        return 31;
    }
    if (!a1 || !a2 || a3 < 8) {
        return 37;
    }
    if (!!FMOD_strncmp(a2, (void *)"FSB", 3)) {
        return 25;
    }
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, 276, "fmod_eventsystemi.cpp", 3251, 0, false);
    if (t2) {
        initNode__Q24FMOD14LinkedListNodeFv((void *)t2);
    }
    if (!t2) {
        return 42;
    }
    *(void **)((char *)t2 + 0x10c) = a2;
    *(int *)((char *)t2 + 0x110) = a3;
    FMOD_strcpy((void *)(t2 + 12), (void *)a1);
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)t2, (void *)((char *)a0 + 0x80));
    return 0;
}

// 0x8061A740, size 0xB4, FMOD::EventSystemI::unregisterMemoryFSB
extern "C" int unregisterMemoryFSB__Q24FMOD12EventSystemIFPCc(void *self, const char *a1) {
    if (!*(int *)((char *)self + 0x98)) {
        return 31;
    }
    if (!a1) {
        return 37;
    }
    void *t1 = *(void **)((char *)self + 0x80);
    void *v1 = t1;
    while (v1 != ((char *)self + 0x80)) {
        if (!FMOD_stricmp(((char *)v1 + 0xc), (void *)a1)) {
            removeNode__Q24FMOD14LinkedListNodeFv(v1);
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), v1, "fmod_eventsystemi.cpp", 3334, 0);
            return 0;
        }
        void *t2 = *(void **)v1;
        v1 = t2;
    }
    return 23;
}

#ifdef NON_MATCHING
// 0x8061A800, size 0xF8, FMOD::EventSystemI::getInMemoryFSB. Compiles, but does not match the original code.
extern "C" int getInMemoryFSB__Q24FMOD12EventSystemIFPCcPPvPUi(void *a0, const char *a1, void **a2, unsigned int *a3) {
    if (!*(int *)((char *)a0 + 0x98)) {
        return 31;
    }
    if (!a1) {
        return 37;
    }
    void *v2 = *(void **)((char *)a0 + 0x80);
    while (v2 != (void *)((char *)a0 + 0x80)) {
        int tmp1[64];
        if (*(int *)((char *)a0 + 0x14)) {
            FMOD_strcpy(tmp1, (void *)*(int *)((char *)a0 + 0x14));
            FMOD_strcat(tmp1, (void *)((char *)v2 + 0xc));
        }
        if (!FMOD_stricmp((void *)((char *)v2 + 0xc), (void *)a1)) {
            if (!a2) {
                if (!a3) {
                    return 0;
                }
                *a3 = *(int *)((char *)v2 + 0x110);
                return 0;
            }
            *a2 = (void *)*(int *)((char *)v2 + 0x10c);
            if (!a3) {
                return 0;
            }
            *a3 = *(int *)((char *)v2 + 0x110);
            return 0;
        }
        if (*(int *)((char *)a0 + 0x14)) {
            if (!FMOD_stricmp(tmp1, (void *)a1)) {
                if (a2) {
                    *a2 = (void *)*(int *)((char *)v2 + 0x10c);
                }
                if (a3) {
                    *a3 = *(int *)((char *)v2 + 0x110);
                }
                return 0;
            }
        }
        v2 = *(void **)v2;
    }
    return 23;
}
#endif

#ifdef NON_MATCHING
// 0x8061A900, size 0x94, FMOD::EventSystemI::createEventHandle. Compiles, but does not match the original code.
extern "C" int createEventHandle__Q24FMOD12EventSystemIFPQ24FMOD6EventIUi(void *a0, void *a1, unsigned int a2) {
    void *v1 = *(void **)((char *)a1 + 0x18);
    if (!v1) {
        v1 = a1;
    }
    int v2 = 0;
    for (int i1 = 0; i1 < *(int *)((char *)v1 + 0xc); i1++) {
        if ((unsigned int)(*(int **)((char *)v1 + 0x10))[v2] == (unsigned int)a1) {
            break;
        }
        v2++;
    }
    if (a2 & 4) {
        *(int *)((char *)a1 + 0x48) = 0;
    } else {
        (*(int *)((char *)a1 + 0x48))++;
        if ((unsigned int)*(int *)((char *)a1 + 0x48) > 2047) {
            *(int *)((char *)a1 + 0x48) = 0;
        }
    }
    *(int *)((char *)a1 + 0x20) = ((*(int *)((char *)a1 + 0x40) << 19) | (v2 << 11)) | *(int *)((char *)a1 + 0x48);
    return *(int *)((char *)a1 + 0x20);
}
#endif

#ifdef NON_MATCHING
// 0x8061A9A0, size 0x98, FMOD::EventSystemI::createEventParameterHandle. Compiles, but does not match the original code.
extern "C" int createEventParameterHandle__Q24FMOD12EventSystemIFPQ24FMOD15EventParameterI(void *a0, void *a1) {
    void *v1 = *(void **)((char *)*(void **)((char *)a1 + 0x28) + 0x18);
    if (!v1) {
        v1 = *(void **)((char *)a1 + 0x28);
    }
    int v2 = 0;
    for (int i1 = 0; i1 < *(int *)((char *)v1 + 0xc); i1++) {
        if ((unsigned int)(*(int **)((char *)v1 + 0x10))[v2] == (unsigned int)*(void **)((char *)a1 + 0x28)) {
            break;
        }
        v2++;
    }
    void *v3 = *(void **)((char *)*(void **)((char *)a1 + 0x28) + 0x150);
    int v4 = 0;
    while (v3 != (void *)((char *)*(void **)((char *)a1 + 0x28) + 0x150)) {
        if (v3 != a1) {
            v3 = *(void **)v3;
        } else {
            break;
        }
        v4++;
    }
    return (((((*(int *)((char *)*(void **)((char *)a1 + 0x28) + 0x40) << 19) | (v2 << 11)) | (v4 << 7)) | (v4 << 7)) & 0xffffff80) | ((*(int *)((char *)*(void **)((char *)a1 + 0x28) + 0x48) & 0x7f));
}
#endif

// 0x8061AA40, size 0xBC, FMOD::EventSystemI::getProjectPtr
extern "C" int getProjectPtr__Q24FMOD12EventSystemIFPCc(void *a0, const char *a1) {
    if (!*(int *)((char *)a0 + 0x98) || !a1) {
        return 0;
    }
    void *v1 = *(void **)((char *)a0 + 0x74);
    while (v1 != (void *)((char *)a0 + 0x74)) {
        void *v2 = v1;
        if (v1) {
            v2 = (void *)((char *)v1 + -0x4);
        }
        if (*(int *)((char *)v2 + 0x10)) {
            void *v3 = v1;
            if (v1) {
                v3 = (void *)((char *)v1 + -0x4);
            }
            int t1 = *(int *)((char *)v3 + 0x10);
            if (!FMOD_stricmp((void *)t1, (void *)a1)) {
                if (v1) {
                    v1 = (void *)((char *)v1 + -0x4);
                }
                return (int)v1;
            }
        }
        v1 = *(void **)v1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8061AB00, size 0x34, FMOD::EventSystemI::getSoundMemoryUsed. Compiles, but does not match the original code.
extern "C" void getSoundMemoryUsed__Q24FMOD12EventSystemIFPQ24FMOD5SoundPUi(void *a0, void *a1, unsigned int *a2) {
    if (a1 && a2) {
        if (!a1) {
            return;
        } else {
            *a2 = *(int *)((char *)a1 + 0xf8);
            return;
        }
    } else {
        return;
    }
}
#endif

// 0x8061AB40, size 0x40, FMOD::EventSystemI::destructor
extern "C" void *__dt__Q24FMOD12EventSystemIFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
