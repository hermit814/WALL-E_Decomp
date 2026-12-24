// fmod_async.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD11AsyncThreadFv(void *a0);
extern "C" int asyncThreadFunc__4FMODFPv(void *a1);
extern "C" int init__Q24FMOD11AsyncThreadFb(void *self, bool a1);
extern "C" int reallyRelease__Q24FMOD11AsyncThreadFv(void *a0);
extern "C" int threadFunc__Q24FMOD11AsyncThreadFv(void *a0);
extern "C" int FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb(FMOD_OS_CRITICALSECTION **, bool);
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" void *__ct__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void *__ct__Q24FMOD6ThreadFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int closeThread__Q24FMOD6ThreadFv(void *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gAsyncCrit__Q24FMOD11AsyncThread;
extern "C" int gAsyncHead__Q24FMOD11AsyncThread[];
extern "C" int gGlobal__4FMOD;
extern "C" int initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi(void *, const char *, void *, void *, int, void *, int, bool, int);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int wakeupThread__Q24FMOD6ThreadFb(void *, bool);
#ifdef NON_MATCHING
extern "C" int release__Q24FMOD11AsyncThreadFv(void *self);
extern "C" int createSoundInternal__Q24FMOD7SystemIFPCcUiP22FMOD_CREATESOUNDEXINFObPPQ24FMOD6SoundI(FMOD::SystemI *, const char *, unsigned int, void *, bool, void **);
extern "C" int flush__Q24FMOD6StreamFv(void *);
extern "C" int setPosition__Q24FMOD6StreamFUiUi(void *, unsigned int, unsigned int);
extern "C" int updateSubSound__Q24FMOD6SoundIFib(void *, int, bool);
#endif

// 0x80668740, size 0x4, FMOD::asyncThreadFunc
extern "C" int asyncThreadFunc__4FMODFPv(void *a1) {
    return threadFunc__Q24FMOD11AsyncThreadFv(a1);
}

// 0x80668750, size 0x7C, FMOD::AsyncThread::constructor
extern "C" void *__ct__Q24FMOD11AsyncThreadFv(void *a0) {
    __ct__Q24FMOD14LinkedListNodeFv(a0);
    __ct__Q24FMOD6ThreadFv((void *)((char *)a0 + 0xc));
    __ct__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x134));
    __ct__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x148));
    *(int *)((char *)a0 + 0x140) = 0;
    *(unsigned char *)((char *)a0 + 0x130) = 0;
    *(unsigned char *)((char *)a0 + 0x145) = 0;
    *(unsigned char *)((char *)a0 + 0x146) = 0;
    if (!gAsyncCrit__Q24FMOD11AsyncThread) {
        FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb((FMOD_OS_CRITICALSECTION **)&gAsyncCrit__Q24FMOD11AsyncThread, false);
        return a0;
    }
    return a0;
}

// 0x806687D0, size 0x40, FMOD::Thread::destructor
extern "C" void *__dt__Q24FMOD6ThreadFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x80668810, size 0x84, FMOD::AsyncThread::shutDown
extern "C" int shutDown__Q24FMOD11AsyncThreadFv(void) {
    if (gAsyncCrit__Q24FMOD11AsyncThread) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
        unsigned int v1 = gAsyncHead__Q24FMOD11AsyncThread[0];
        while ((unsigned int)v1 != (unsigned int)gAsyncHead__Q24FMOD11AsyncThread) {
            int t1 = *(int *)v1;
            reallyRelease__Q24FMOD11AsyncThreadFv((void *)v1);
            v1 = t1;
        }
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
        if (gAsyncCrit__Q24FMOD11AsyncThread) {
            FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
            gAsyncCrit__Q24FMOD11AsyncThread = 0;
        }
    }
    return 0;
}

// 0x806688A0, size 0xF0, TODO: addCallback__Q24FMOD11AsyncThreadFPFv_11FMOD_RESULTPPQ24FMOD11AsyncThread
#ifdef NON_MATCHING
// 0x80668990, size 0xB4, FMOD::AsyncThread::removeCallback. Compiles, but does not match the original code.
extern "C" void removeCallback__Q24FMOD11AsyncThreadFPFv_11FMOD_RESULT(void *a0) {
    int t1 = gAsyncHead__Q24FMOD11AsyncThread[0];
    int v1;
    if ((unsigned int)t1 == (unsigned int)gAsyncHead__Q24FMOD11AsyncThread) {
        v1 = 33;
        return;
    }
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
    int t3 = t1 + 328;
    void *v2 = *(void **)((char *)t1 + 0x148);
    while ((unsigned int)v2 != (unsigned int)t3) {
        if ((unsigned int)*(int *)((char *)v2 + 0x8) == (unsigned int)a0) {
            removeNode__Q24FMOD14LinkedListNodeFv(v2);
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), v2, "fmod_async.cpp", 208, 0);
            break;
        }
        v2 = *(void **)v2;
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
    v1 = 0;
}
#endif

// 0x80668A50, size 0xB4, FMOD::AsyncThread::init
extern "C" int init__Q24FMOD11AsyncThreadFb(void *self, bool a1) {
    *(unsigned char *)((char *)self + 0x144) = a1;
    int t1 = FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb((FMOD_OS_CRITICALSECTION **)((char *)self + 0x140), false);
    if (t1) {
        return t1;
    }
    int t2 = initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi(((char *)self + 0xc), "FMOD thread for FMOD_NONBLOCKING", asyncThreadFunc__4FMODFPv, self, 1, 0, 32768, true, 0);
    if (t2) {
        return t2;
    }
    *(unsigned char *)((char *)self + 0x130) = 1;
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(self, gAsyncHead__Q24FMOD11AsyncThread);
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
    return 0;
}

// 0x80668B10, size 0x1C, FMOD::AsyncThread::release
extern "C" int release__Q24FMOD11AsyncThreadFv(void *self) {
    if (*(unsigned char *)((char *)self + 0x144)) {
        *(unsigned char *)((char *)self + 0x146) = 1;
    }
    return 0;
}

// 0x80668B30, size 0xD0, FMOD::AsyncThread::reallyRelease
extern "C" int reallyRelease__Q24FMOD11AsyncThreadFv(void *a0) {
    void *t1;
    int *t2 = (int *)((char *)a0 + 0x140);
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*t2);
    void *v1 = *(void **)((char *)a0 - -328);
    char *t3 = (char *)a0;
    while (v1 != (void *)(t3 + 0x148)) {
        t1 = *(void **)v1;
        removeNode__Q24FMOD14LinkedListNodeFv(v1);
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), v1, "fmod_async.cpp", 327, 0);
        v1 = t1;
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*t2);
    removeNode__Q24FMOD14LinkedListNodeFv(a0);
    *(unsigned char *)(t3 + 0x130) = 0;
    closeThread__Q24FMOD6ThreadFv((void *)(t3 + 0xc));
    if (*t2) {
        FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*t2);
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_async.cpp", 347, 0);
    return 0;
}

// 0x80668C00, size 0xC, FMOD::AsyncThread::wakeupThread
extern "C" int wakeupThread__Q24FMOD11AsyncThreadFv(void *self) {
    return wakeupThread__Q24FMOD6ThreadFb(((char *)self + 0xc), false);
}

// 0x80668C10, size 0x78, FMOD::AsyncThread::update
extern "C" int update__Q24FMOD11AsyncThreadFv(void) {
    if (gAsyncCrit__Q24FMOD11AsyncThread) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
        unsigned int v1 = gAsyncHead__Q24FMOD11AsyncThread[0];
        while ((unsigned int)v1 != (unsigned int)gAsyncHead__Q24FMOD11AsyncThread) {
            int t1 = *(int *)v1;
            if (*(unsigned char *)((char *)v1 + 0x146)) {
                reallyRelease__Q24FMOD11AsyncThreadFv((void *)v1);
            }
            v1 = t1;
        }
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80668C90, size 0x264, FMOD::AsyncThread::threadFunc. Compiles, but does not match the original code.
extern "C" int threadFunc__Q24FMOD11AsyncThreadFv(void *a0) {
    int tmp1;
    int v2 = 0;
    tmp1 = v2;
    if (*(unsigned char *)((char *)a0 + 0x130)) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x140));
        if (*(void **)((char *)a0 + 0x134) != (void *)((char *)a0 + 0x134)) {
            tmp1 = *(int *)((char *)*(void **)((char *)a0 + 0x134) + 0x8);
            removeNode__Q24FMOD14LinkedListNodeFv(*(void **)((char *)a0 + 0x134));
            *(unsigned char *)((char *)a0 + 0x145) = 1;
        }
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x140));
        int t1 = tmp1;
        if (t1) {
            int t2 = *(int *)((char *)t1 + 0x10c);
            int t3 = *(int *)((char *)t1 + 0xf4);
            if (t2 == 1) {
                int t4 = *(int *)((char *)t1 + 0x14);
                if (t2 != 1) {
                    int t5 = *(int *)((char *)*(void **)((char *)t1 + 0x108) + 0x110);
                    void *v3;
                    if (*(unsigned char *)((char *)*(void **)((char *)t1 + 0x108) + 0x180)) {
                        v3 = (void *)((char *)*(void **)((char *)t1 + 0x108) + 0x114);
                    } else {
                        v3 = 0;
                    }
                    v2 = createSoundInternal__Q24FMOD7SystemIFPCcUiP22FMOD_CREATESOUNDEXINFObPPQ24FMOD6SoundI((FMOD::SystemI *)t3, (const char *)t5, t4, v3, true, (void **)&tmp1);
                } else {
                    void *t6 = *(void **)((char *)t1 + 0x108);
                    void *v4;
                    if (*(unsigned char *)((char *)t6 + 0x180)) {
                        v4 = (void *)((char *)t6 + 0x114);
                    } else {
                        v4 = 0;
                    }
                    v2 = createSoundInternal__Q24FMOD7SystemIFPCcUiP22FMOD_CREATESOUNDEXINFObPPQ24FMOD6SoundI((FMOD::SystemI *)t3, (const char *)t6, t4, v4, true, (void **)&tmp1);
                }
            } else if (t2 == 5) {
                int t7 = *(int *)((char *)t1 + 0x90);
                int t8 = updateSubSound__Q24FMOD6SoundIFib((void *)t1, t7, false);
                v2 = t8;
                if (!t8) {
                    int t9 = setPosition__Q24FMOD6StreamFUiUi((void *)t1, 0, 2);
                    v2 = t9;
                    if (!t9) {
                        v2 = flush__Q24FMOD6StreamFv((void *)t1);
                    }
                }
            }
            int v5 = 2;
            *(int *)((char *)*(void **)((char *)tmp1 + 0x108) + 0x100) = 0;
            *(int *)((char *)*(void **)((char *)tmp1 + 0x108) + 0x184) = v2;
            *(int *)((char *)tmp1 + 0x34) |= 1;
            if (!v2) {
                v5 = 0;
            }
            *(int *)((char *)tmp1 + 0x10c) = v5;
            if (*(void **)((char *)tmp1 + 0x8c)) {
                *(int *)((char *)*(void **)((char *)tmp1 + 0x8c) + 0x10c) = *(int *)((char *)tmp1 + 0x10c);
            }
            *(unsigned char *)((char *)a0 + 0x145) = 0;
            if (*(unsigned char *)((char *)*(void **)((char *)tmp1 + 0x108) + 0x180) && *(int *)((char *)*(void **)((char *)tmp1 + 0x108) + 0x148)) {
                *(int *)((char *)tmp1 + 0xec) = *(int *)((char *)*(void **)((char *)tmp1 + 0x108) + 0x158);
                (*(void (**)())((char *)*(void **)((char *)tmp1 + 0x108) + 0x148))();
            }
            *(int *)((char *)tmp1 + 0x34) &= 0xfffffffe;
            release__Q24FMOD11AsyncThreadFv(a0);
        }
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x140));
        void *t10 = *(void **)((char *)a0 + 0x148);
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x140));
        void *v6 = t10;
        while (v6 != (void *)((char *)a0 + 0x148)) {
            int t11 = (*(int (**)())((char *)v6 + 0x8))();
            if (t11) {
                return t11;
            }
            FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x140));
            void *t12 = *(void **)v6;
            FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x140));
            v6 = t12;
        }
    }
    return 0;
}
#endif

// 0x80668F00, size 0x10C, FMOD::AsyncThread::getAsyncThread
extern "C" int getAsyncThread__Q24FMOD11AsyncThreadFPQ24FMOD6SoundI(void *a0, void *a1) {
    int v2;
    void *v1 = 0;
    v2 = 0;
    if (!gAsyncCrit__Q24FMOD11AsyncThread) {
        int t1 = FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb((FMOD_OS_CRITICALSECTION **)&gAsyncCrit__Q24FMOD11AsyncThread, false);
        if (t1) {
            return t1;
        }
    }
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
    if (gAsyncHead__Q24FMOD11AsyncThread[0] != (unsigned int)gAsyncHead__Q24FMOD11AsyncThread) {
        v1 = (void *)gAsyncHead__Q24FMOD11AsyncThread[0];
        int *t2 = (int *)((char *)gAsyncHead__Q24FMOD11AsyncThread[0] + 0x140);
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*t2);
        v2 = 1;
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*t2);
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gAsyncCrit__Q24FMOD11AsyncThread);
    if (!v2) {
        v2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD - -4), 340, "fmod_async.cpp", 631, 0, false);
        v1 = v2 ? __ct__Q24FMOD11AsyncThreadFv((void *)v2) : (void *)v2;
        v1 = (void *)v1;
        if (!v1) {
            return 42;
        }
        v2 = init__Q24FMOD11AsyncThreadFb(v1, false);
        if (v2) {
            return v2;
        }
    }
    if (a0) {
        *(int *)((char *)*(void **)((char *)a0 + 0x108) + 0x100) = (int)v1;
    }
    return 0;
}

// 0x80669010, size 0xC, TODO: __sinit_\fmod_async_cpp
