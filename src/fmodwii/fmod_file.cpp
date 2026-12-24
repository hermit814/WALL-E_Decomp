// fmod_file.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD10FileThreadFv(void *self);
extern "C" int fileThreadFunc__4FMODFPv(void *a1);
extern "C" int flip__Q24FMOD4FileFb(void *a0, bool a1);
extern "C" int init__Q24FMOD10FileThreadFib(void *self, int a1, bool a2);
extern "C" int init__Q24FMOD4FileFUii(void *self, unsigned int a1, int a2);
extern "C" int release__Q24FMOD10FileThreadFv(void *self);
extern "C" int threadFunc__Q24FMOD10FileThreadFv(void *a0);
struct VObj_190_3_005A { char pad[400]; virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_190_6_663C { char pad[400]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb(FMOD_OS_CRITICALSECTION **, bool);
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_Semaphore_Free__FP17FMOD_OS_SEMAPHORE(void *);
extern "C" int FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb(void *, bool);
extern "C" int FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE(void *);
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" void *__ct__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void *__ct__Q24FMOD6ThreadFv(void *);
extern "C" int __vt__Q24FMOD4File[];
extern "C" void addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int closeThread__Q24FMOD6ThreadFv(void *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gBufferSize__Q24FMOD4File;
extern "C" int gFileCrit__Q24FMOD4File;
extern "C" int gFileThreadHead__Q24FMOD4File[];
extern "C" int gGlobal__4FMOD;
extern "C" int initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi(void *, const char *, void *, void *, int, void *, int, bool, int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
#ifdef NON_MATCHING
extern "C" int checkBufferedStatus__Q24FMOD4FileFv(void *a0);
extern "C" int getFileThread__Q24FMOD4FileFv(void *a0);
extern "C" int seekAndReset__Q24FMOD4FileFv(void *self);
struct VObj_190_2_9CE6 { char pad[400]; virtual void f0(); virtual void f1(); virtual int f2(const char *, void *); };
struct VObj_190_4_EB22 { char pad[400]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int, int, int *); };
struct VObj_190_5_E2F4 { char pad[400]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(unsigned int, int); };
struct VObj_190_5_53E6 { char pad[400]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(unsigned int); };
extern "C" int FMOD_OS_File_DriveStatus__Fv(void);
extern "C" int FMOD_OS_Semaphore_Create__FPP17FMOD_OS_SEMAPHORE(void **);
extern "C" int FMOD_strlen(void *);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int realloc__Q24FMOD7MemPoolFPviPCciUi(FMOD::MemPool *, void *, int, const char *, int, unsigned int);
extern "C" int wakeupThread__Q24FMOD6ThreadFb(void *, bool);
#endif

// 0x80677B70, size 0x54
extern "C" int FMOD_File_SetDiskBusy(int a0) {
    if (a0) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gFileCrit__Q24FMOD4File);
        *(int *)((char *)gGlobal__4FMOD + 0x1c) = 1;
    } else {
        *(int *)((char *)gGlobal__4FMOD + 0x1c) = 0;
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gFileCrit__Q24FMOD4File);
    }
    return 0;
}

// 0x80677BD0, size 0x4, FMOD::fileThreadFunc
extern "C" int fileThreadFunc__4FMODFPv(void *a1) {
    return threadFunc__Q24FMOD10FileThreadFv(a1);
}

// 0x80677BE0, size 0xA8, FMOD::FileThread::threadFunc
extern "C" int threadFunc__Q24FMOD10FileThreadFv(void *a0) {
    if (*(unsigned char *)((char *)a0 + 0x130)) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x148));
        *(int *)((char *)a0 + 0x140) = *(int *)((char *)a0 + 0x134);
        while ((unsigned int)*(int *)((char *)a0 + 0x140) != (unsigned int)((char *)a0 + 0x134)) {
            *(int *)((char *)a0 + 0x144) = *(int *)*(int *)((char *)a0 + 0x140);
            int t1 = *(int *)((char *)a0 + 0x140);
            if (*(int *)((char *)t1 + 0x180) & 128) {
                FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x148));
                flip__Q24FMOD4FileFb((void *)t1, false);
                FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x148));
            }
            *(int *)((char *)a0 + 0x140) = *(int *)((char *)a0 + 0x144);
        }
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x148));
    }
    return 0;
}

// 0x80677C90, size 0x58, FMOD::FileThread::constructor
extern "C" void *__ct__Q24FMOD10FileThreadFv(void *self) {
    __ct__Q24FMOD14LinkedListNodeFv(self);
    __ct__Q24FMOD6ThreadFv(((char *)self + 0xc));
    __ct__Q24FMOD14LinkedListNodeFv(((char *)self + 0x134));
    *(int *)((char *)self + 0x148) = 0;
    *(int *)((char *)self + 0x140) = 0;
    *(int *)((char *)self + 0x144) = 0;
    *(unsigned char *)((char *)self + 0x130) = 0;
    *(int *)((char *)self + 0x14c) = 0;
    return self;
}

// 0x80677CF0, size 0xA4, FMOD::FileThread::init
extern "C" int init__Q24FMOD10FileThreadFib(void *self, int a1, bool a2) {
    *(int *)((char *)self + 0x14c) = a1;
    *(unsigned char *)((char *)self + 0x150) = a2;
    int t1 = FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb((FMOD_OS_CRITICALSECTION **)((char *)self + 0x148), false);
    if (t1) {
        return t1;
    }
    int t2 = initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi(((char *)self + 0xc), "FMOD file thread", fileThreadFunc__4FMODFPv, self, 1, 0, 16384, true, 0);
    if (t2) {
        return t2;
    }
    *(unsigned char *)((char *)self + 0x130) = 1;
    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(self, gFileThreadHead__Q24FMOD4File);
    return 0;
}

// 0x80677DA0, size 0x70, FMOD::FileThread::release
extern "C" int release__Q24FMOD10FileThreadFv(void *self) {
    removeNode__Q24FMOD14LinkedListNodeFv(self);
    *(unsigned char *)((char *)self + 0x130) = 0;
    closeThread__Q24FMOD6ThreadFv(((char *)self + 0xc));
    if (*(int *)((char *)self + 0x148)) {
        FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)self + 0x148));
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_file.cpp", 292, 0);
    return 0;
}

// 0x80677E10, size 0xD8, FMOD::File::getFileThread
extern "C" int getFileThread__Q24FMOD4FileFv(void *a0) {
    unsigned int v1 = 0;
    int v2 = 0;
    unsigned int v3 = gFileThreadHead__Q24FMOD4File[0];
    while ((unsigned int)v3 != (unsigned int)gFileThreadHead__Q24FMOD4File) {
        v1 = v3;
        if (*(int *)((char *)v3 + 0x14c) == 5) {
            v2 = 1;
            break;
        }
        v3 = (unsigned int)*(void **)v3;
    }
    if (!v2) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, 340, "fmod_file.cpp", 364, 0, false);
        void *v4;
        if (t2) {
            v4 = __ct__Q24FMOD10FileThreadFv((void *)t2);
        } else {
            v4 = (void *)t2;
        }
        v1 = (unsigned int)v4;
        if (!v4) {
            return 42;
        }
        int t4 = init__Q24FMOD10FileThreadFib(v4, 5, false);
        if (t4) {
            return t4;
        }
    }
    *(int *)((char *)a0 + 0x178) = v1;
    return 0;
}

// 0x80677EF0, size 0x4C, FMOD::File::constructor
extern "C" void *__ct__Q24FMOD4FileFv(void *self) {
    __ct__Q24FMOD14LinkedListNodeFv(self);
    *(int *)((char *)self + 0x190) = (int)__vt__Q24FMOD4File;
    init__Q24FMOD4FileFUii(self, 0, gBufferSize__Q24FMOD4File);
    return self;
}

// 0x80677F40, size 0x94, FMOD::File::init
extern "C" int init__Q24FMOD4FileFUii(void *self, unsigned int a1, int a2) {
    *(int *)((char *)self + 0x158) = a2;
    *(int *)((char *)self + 0x180) = 3;
    *(int *)((char *)self + 0x178) = 0;
    *(int *)((char *)self + 0x1c) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x184) = 0;
    *(int *)((char *)self + 0x16c) = 0;
    *(int *)((char *)self + 0x18c) = 0;
    *(int *)((char *)self + 0x160) = 0;
    *(int *)((char *)self + 0x164) = 0;
    *(int *)((char *)self + 0x168) = 0;
    *(int *)((char *)self + 0x15c) = 0;
    *(int *)((char *)self + 0x188) = 0;
    *(int *)((char *)self + 0x14c) = 0;
    *(int *)((char *)self + 0x154) = 0;
    *(int *)((char *)self + 0x174) = 0;
    *(int *)((char *)self + 0x144) = 0;
    *(int *)((char *)self + 0x148) = 0;
    *(int *)((char *)self + 0x17c) = 0;
    *(int *)((char *)self + 0x170) = 0;
    *(int *)((char *)self + 0x10) = a1;
    *(int *)((char *)self + 0xc) = a1;
    *(int *)((char *)self + 0x14) = a1;
    memset(((char *)self + 0x24), 0, 256);
    return 0;
}

// 0x80677FE0, size 0x6C, FMOD::File::shutDown
extern "C" int shutDown__Q24FMOD4FileFv(void) {
    unsigned int v1 = gFileThreadHead__Q24FMOD4File[0];
    while ((unsigned int)v1 != (unsigned int)gFileThreadHead__Q24FMOD4File) {
        int t1 = *(int *)v1;
        release__Q24FMOD10FileThreadFv((void *)v1);
        v1 = t1;
    }
    if (gFileCrit__Q24FMOD4File) {
        FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gFileCrit__Q24FMOD4File);
        gFileCrit__Q24FMOD4File = 0;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80678050, size 0x21C, FMOD::File::open. Compiles, but does not match the original code.
extern "C" int open__Q24FMOD4FileFPCcUibPCc(void *a0, const char *a1, unsigned int a2, bool a3, const char *a4) {
    int t1 = *(int *)((char *)a0 + 0x180);
    *(int *)((char *)a0 + 0x16c) = 0;
    int t2 = (t1 & -9) & -97;
    *(int *)((char *)a0 + 0xc) = a2;
    *(int *)((char *)a0 + 0x14) = a2;
    *(int *)((char *)a0 + 0x144) = 0;
    *(int *)((char *)a0 + 0x148) = 0;
    *(int *)((char *)a0 + 0x14c) = 0;
    *(int *)((char *)a0 + 0x154) = 0;
    *(int *)((char *)a0 + 0x15c) = 0;
    *(int *)((char *)a0 + 0x160) = 0;
    *(int *)((char *)a0 + 0x164) = 0;
    *(int *)((char *)a0 + 0x168) = 0;
    *(int *)((char *)a0 + 0x174) = 0;
    *(int *)((char *)a0 + 0x180) = t2;
    *(int *)((char *)a0 + 0x188) = 0;
    if (a3) {
        *(int *)((char *)a0 + 0x180) = t2 | 4;
    } else {
        *(int *)((char *)a0 + 0x180) = t2 & -5;
    }
    if (a4) {
        int t3 = FMOD_strlen((void *)a4);
        *(int *)((char *)a0 + 0x144) = t3;
        if (t3 > 32) {
            *(int *)((char *)a0 + 0x144) = 32;
        }
        memset((void *)((char *)a0 + 0x124), 0, 32);
        FMOD_strncpy((void *)((char *)a0 + 0x124), (void *)a4, *(int *)((char *)a0 + 0x144));
    }
    int t4 = *(int *)((char *)a0 + 0x158);
    *(int *)((char *)a0 + 0x150) = t4;
    if (t4) {
        int t5 = t4 + 32;
        int t6 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t7 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t6, t5, "fmod_file.cpp", 568, 0);
        *(int *)((char *)a0 + 0x18c) = t7;
        if (!t7) {
            return 42;
        }
        *(int *)((char *)a0 + 0x188) = (t7 + 31) & 0xffffffe0;
    }
    int t8 = ((VObj_190_2_9CE6 *)a0)->f2(a1, (void *)((char *)a0 + 0x14));
    if (t8) {
        int t9 = *(int *)((char *)a0 + 0x18c);
        if (t9) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)t9, "fmod_file.cpp", 593, 0);
            *(int *)((char *)a0 + 0x188) = 0;
            *(int *)((char *)a0 + 0x18c) = 0;
        }
        return t8;
    }
    if (a1 && *(int *)((char *)a0 + 0x180) & 2) {
        FMOD_strncpy((void *)((char *)a0 + 0x24), (void *)a1, 256);
        *(unsigned char *)((char *)a0 + 0x123) = 0;
    }
    int t10 = *(int *)((char *)a0 + 0x184);
    if (t10 && *(void (**)(const char *, int, void *, void *, void *))((char *)(t10 + 0x10000) - 0x7a54)) {
        (*(void (**)(const char *, int, void *, void *, void *))((char *)(t10 + 0x10000) - 0x7a54))(a1, a3, (void *)((char *)a0 + 0x14), (void *)((char *)a0 + 0x1c), (void *)((char *)a0 + 0x18));
    }
    if (!*(int *)((char *)a0 + 0xc)) {
        *(int *)((char *)a0 + 0xc) = *(int *)((char *)a0 + 0x14);
    }
    *(int *)((char *)a0 + 0x10) = *(int *)((char *)a0 + 0xc);
    return 0;
}
#endif

// 0x80678270, size 0x160, FMOD::File::close
extern "C" int close__Q24FMOD4FileFv(void *a0) {
    *(int *)((char *)a0 + 0x180) |= 64;
    ((VObj_190_6_663C *)a0)->f6();
    if (*(int *)((char *)a0 + 0x17c) && *(int *)((char *)a0 + 0x180) & 16) {
        FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE((void *)*(int *)((char *)a0 + 0x17c));
        FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb((void *)*(int *)((char *)a0 + 0x17c), false);
    }
    if (*(int *)((char *)a0 + 0x178)) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(int *)((char *)a0 + 0x178) + 0x148));
        if ((unsigned int)a0 == (unsigned int)*(int *)((char *)*(int *)((char *)a0 + 0x178) + 0x144)) {
            *(int *)((char *)*(int *)((char *)a0 + 0x178) + 0x144) = *(int *)a0;
        }
        removeNode__Q24FMOD14LinkedListNodeFv(a0);
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(int *)((char *)a0 + 0x178) + 0x148));
        if (*(unsigned char *)((char *)*(int *)((char *)a0 + 0x178) + 0x150)) {
            release__Q24FMOD10FileThreadFv((void *)*(int *)((char *)a0 + 0x178));
        }
        *(int *)((char *)a0 + 0x178) = 0;
    }
    int t1 = ((VObj_190_3_005A *)a0)->f3();
    if (*(int *)((char *)a0 + 0x17c)) {
        FMOD_OS_Semaphore_Free__FP17FMOD_OS_SEMAPHORE((void *)*(int *)((char *)a0 + 0x17c));
    }
    if (*(int *)((char *)a0 + 0x184) && *(int *)((char *)(*(int *)((char *)a0 + 0x184) + 0x10000) - 0x7a50)) {
        ((void (*)(int, int))*(int *)((char *)(*(int *)((char *)a0 + 0x184) + 0x10000) - 0x7a50))(*(int *)((char *)a0 + 0x1c), *(int *)((char *)a0 + 0x18));
    }
    if (*(int *)((char *)a0 + 0x18c)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x18c), "fmod_file.cpp", 708, 0);
        *(int *)((char *)a0 + 0x18c) = 0;
        *(int *)((char *)a0 + 0x188) = 0;
    }
    return t1;
}

// 0x806783D0, size 0x1C, FMOD::File::cancel
extern "C" void cancel__Q24FMOD4FileFv(void *self) {
    *(int *)((char *)self + 0x180) = *(int *)((char *)self + 0x180) | 64;
    ((VObj_190_6_663C *)self)->f6();
}

// 0x806783F0, size 0x8, FMOD::File::reallyCancel
extern "C" int reallyCancel__Q24FMOD4FileFv(void *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x80678400, size 0x25C, FMOD::File::flip. Compiles, but does not match the original code.
extern "C" int flip__Q24FMOD4FileFb(void *a0, bool a1) {
    int tmp1;
    int v2 = 0;
    if (a1 && *(int *)((char *)a0 + 0x17c)) {
        FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE((void *)*(int *)((char *)a0 + 0x17c));
    }
    *(int *)((char *)a0 + 0x180) |= 16;
    int t1 = *(int *)((char *)a0 + 0x158) - *(int *)((char *)a0 + 0x154);
    int v4 = *(int *)((char *)a0 + 0x15c) + (*(int *)((char *)a0 + 0x154) + *(int *)((char *)a0 + 0x188));
    int t6;
    for (int v3 = t1; v3; v3 = t6) {
        tmp1 = 0;
        int t3 = ((VObj_190_4_EB22 *)a0)->f4(v4, v3, &tmp1);
        v2 = t3;
        if (t3) {
            int t4 = tmp1;
            if (*(int *)((char *)a0 + 0xc) == -1 && t3 == 22 && *(int *)((char *)a0 + 0x168)) {
                *(int *)((char *)a0 + 0x10) = *(int *)((char *)a0 + 0x168);
                *(int *)((char *)a0 + 0x14) = *(int *)((char *)a0 + 0x10);
                *(int *)((char *)a0 + 0xc) = *(int *)((char *)a0 + 0x14);
            }
            v3 = t4;
        }
        if (*(int *)((char *)a0 + 0x184) && *(void (**)(int, int, int, int, int))((char *)(*(int *)((char *)a0 + 0x184) + 0x10000) - 0x7a4c)) {
            (*(void (**)(int, int, int, int, int))((char *)(*(int *)((char *)a0 + 0x184) + 0x10000) - 0x7a4c))(*(int *)((char *)a0 + 0x1c), v4, tmp1, 0, *(int *)((char *)a0 + 0x18));
        }
        if (!tmp1 || (unsigned int)tmp1 > v3) {
            break;
        }
        int t5 = *(int *)((char *)a0 + 0x168);
        t6 = v3 - tmp1;
        int t7 = v4 + tmp1;
        float t8 = (float)(t5 + tmp1) - (float)*(int *)((char *)a0 + 0x160);
        *(int *)((char *)a0 + 0x168) += tmp1;
        *(int *)((char *)a0 + 0x170) = (int)(100.0f * (t8 / (float)*(int *)((char *)a0 + 0x150)));
        if (*(int *)((char *)a0 + 0x170) < 0) {
            *(int *)((char *)a0 + 0x170) = 0;
        }
        if (*(int *)((char *)a0 + 0x180) & 64) {
            v3 = t6;
            v4 = t7;
            break;
        }
        v4 = t7;
    }
    if (!*(int *)((char *)a0 + 0x15c)) {
        *(int *)((char *)a0 + 0x180) |= 256;
    } else {
        *(int *)((char *)a0 + 0x180) |= 512;
    }
    *(int *)((char *)a0 + 0x15c) += *(int *)((char *)a0 + 0x158);
    if ((unsigned int)*(int *)((char *)a0 + 0x15c) >= *(int *)((char *)a0 + 0x150)) {
        *(int *)((char *)a0 + 0x15c) = 0;
    }
    *(int *)((char *)a0 + 0x154) = 0;
    *(int *)((char *)a0 + 0x174) = v2;
    *(int *)((char *)a0 + 0x180) = (*(int *)((char *)a0 + 0x180) & -129) & -17;
    if (*(int *)((char *)a0 + 0x17c)) {
        FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb((void *)*(int *)((char *)a0 + 0x17c), false);
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x80678660, size 0xE4, FMOD::File::seekAndReset. Compiles, but does not match the original code.
extern "C" int seekAndReset__Q24FMOD4FileFv(void *self) {
    if (*(int *)((char *)self + 0x17c) && *(int *)((char *)self + 0x180) & 16) {
        FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE((void *)*(int *)((char *)self + 0x17c));
        FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb((void *)*(int *)((char *)self + 0x17c), false);
    }
    int t1 = *(int *)((char *)self + 0x160);
    int t2 = *(int *)((char *)self + 0x150);
    int t3 = *(int *)((char *)self + 0x180);
    unsigned int t4 = t1 / t2;
    *(int *)((char *)self + 0x15c) = 0;
    int t5 = t3 & -769;
    *(int *)((char *)self + 0x154) = 0;
    *(int *)((char *)self + 0x180) = t5;
    unsigned int t6 = t4 * t2;
    *(int *)((char *)self + 0x14c) = t1 % t2;
    *(int *)((char *)self + 0x164) = t6;
    *(int *)((char *)self + 0x168) = t6;
    int t7 = ((VObj_190_5_53E6 *)self)->f5(t6);
    if (*(int *)((char *)self + 0x184) && *(void (**)(int, unsigned int, int))((char *)(*(int *)((char *)self + 0x184) + 0x10000) - 0x7a48)) {
        (*(void (**)(int, unsigned int, int))((char *)(*(int *)((char *)self + 0x184) + 0x10000) - 0x7a48))(*(int *)((char *)self + 0x1c), t6, *(int *)((char *)self + 0x18));
    }
    return t7;
}
#endif

#ifdef NON_MATCHING
// 0x80678750, size 0x304, FMOD::File::checkBufferedStatus. Compiles, but does not match the original code.
extern "C" int checkBufferedStatus__Q24FMOD4FileFv(void *a0) {
    switch (*(int *)((char *)a0 + 0x174)) {
    default:
        return *(int *)((char *)a0 + 0x174);
    case 21:
        if (FMOD_OS_File_DriveStatus__Fv() == 21) {
            return *(int *)((char *)a0 + 0x174);
        }
        break;
    }
    unsigned int v1;
    if ((unsigned int)*(int *)((char *)a0 + 0x164) >= *(int *)((char *)a0 + 0x160)) {
        if ((unsigned int)*(int *)((char *)a0 + 0x150) > *(int *)((char *)a0 + 0x158) && !((*(int *)((char *)a0 + 0x180) & 512) | 128) && (unsigned int)*(int *)((char *)a0 + 0x160) < *(int *)((char *)a0 + 0x164) - *(int *)((char *)a0 + 0x158)) {
            v1 = -1;
        } else {
            *(int *)((char *)a0 + 0x170) = (int)(100.0f * (((float)*(int *)((char *)a0 + 0x168) - (float)*(int *)((char *)a0 + 0x160)) / (float)*(int *)((char *)a0 + 0x150)));
            if (*(int *)((char *)a0 + 0x170) < 0 || *(int *)((char *)a0 + 0x154)) {
                *(int *)((char *)a0 + 0x170) = 0;
            }
            v1 = (*(int *)((char *)a0 + 0x164) - *(int *)((char *)a0 + 0x160) + *(int *)((char *)a0 + 0x158) - 1) / *(int *)((char *)a0 + 0x158);
        }
    } else {
        v1 = -1;
    }
    int t1 = *(int *)((char *)a0 + 0x154);
    if (t1) {
        if ((int)v1 > 2) {
            *(int *)((char *)a0 + 0x154) = 0;
        } else {
            *(int *)((char *)a0 + 0x168) = t1;
            *(int *)((char *)a0 + 0x164) = *(int *)((char *)a0 + 0x160) - *(int *)((char *)a0 + 0x14c);
            v1 = -1;
        }
    }
    if (v1 != 2) {
        *(int *)((char *)a0 + 0x180) |= 32;
        if (*(int *)((char *)a0 + 0x180) & 16) {
            FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE((void *)*(int *)((char *)a0 + 0x17c));
            FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb((void *)*(int *)((char *)a0 + 0x17c), false);
        }
        *(int *)((char *)a0 + 0x180) &= -33;
    }
    if (v1 == 1 && (unsigned int)*(int *)((char *)a0 + 0x150) > *(int *)((char *)a0 + 0x158)) {
        *(int *)((char *)a0 + 0x180) |= 144;
        FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE((void *)*(int *)((char *)a0 + 0x17c));
        wakeupThread__Q24FMOD6ThreadFb((void *)(*(int *)((char *)a0 + 0x178) + 12), false);
        *(int *)((char *)a0 + 0x168) = *(int *)((char *)a0 + 0x164);
        *(int *)((char *)a0 + 0x164) = *(int *)((char *)a0 + 0x168) + *(int *)((char *)a0 + 0x158);
        return 0;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x150) > *(int *)((char *)a0 + 0x158) && v1 == 2) {
        return 0;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x150) == (unsigned int)*(int *)((char *)a0 + 0x158) && v1 == 1) {
        return 0;
    }
    if (v1 && *(int *)((char *)a0 + 0x180) & 1) {
        int t2 = seekAndReset__Q24FMOD4FileFv(a0);
        if (t2) {
            return t2;
        }
    }
    int t3 = flip__Q24FMOD4FileFb(a0, true);
    switch (t3) {
    default:
        return t3;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x150) != (unsigned int)*(int *)((char *)a0 + 0x158) || t3 != 22 || *(int *)((char *)a0 + 0xc) != -1) {
        *(int *)((char *)a0 + 0x168) = *(int *)((char *)a0 + 0x164);
        *(int *)((char *)a0 + 0x164) += *(int *)((char *)a0 + 0x158);
        if ((unsigned int)*(int *)((char *)a0 + 0x14c) < *(int *)((char *)a0 + 0x158)) {
            return t3;
        }
        int t4 = flip__Q24FMOD4FileFb(a0, true);
        switch (t4) {
        default:
            return t4;
        }
        *(int *)((char *)a0 + 0x168) = *(int *)((char *)a0 + 0x164);
        *(int *)((char *)a0 + 0x164) = *(int *)((char *)a0 + 0x168) + *(int *)((char *)a0 + 0x158);
        return t4;
    }
    return t3;
}
#endif

// 0x80678A60, size 0x408, TODO: read__Q24FMOD4FileFPvUiUiPUi
// 0x80678E70, size 0x4C, FMOD::File::getByte
extern "C" int getByte__Q24FMOD4FileFPUc(void *a0, unsigned char *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 1, 1, &tmp2);
    if (a1) {
        *a1 = *((unsigned char *)&tmp1);
    }
    return t1;
}

// 0x80678EC0, size 0x4C, FMOD::File::getByte
extern "C" int getByte__Q24FMOD4FileFPUs(void *a0, unsigned short *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 1, 1, &tmp2);
    if (a1) {
        *a1 = *((unsigned char *)&tmp1);
    }
    return t1;
}

// 0x80678F10, size 0x4C, FMOD::File::getByte
extern "C" int getByte__Q24FMOD4FileFPUi(void *a0, unsigned int *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 1, 1, &tmp2);
    if (a1) {
        *a1 = *((unsigned char *)&tmp1);
    }
    return t1;
}

// 0x80678F60, size 0x4C, FMOD::File::getByte
extern "C" int getByte__Q24FMOD4FileFPSc(void *a0, signed char *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 1, 1, &tmp2);
    if (a1) {
        *a1 = *((unsigned char *)&tmp1);
    }
    return t1;
}

// 0x80678FB0, size 0x50, FMOD::File::getByte
extern "C" int getByte__Q24FMOD4FileFPi(void *a0, int *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 1, 1, &tmp2);
    if (a1) {
        *a1 = *((char *)&tmp1);
    }
    return t1;
}

// 0x80679000, size 0x4C, FMOD::File::getWord
extern "C" int getWord__Q24FMOD4FileFPUs(void *a0, unsigned short *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 2, 1, &tmp2);
    if (a1) {
        *a1 = *((unsigned short *)&tmp1);
    }
    return t1;
}

// 0x80679050, size 0x4C, FMOD::File::getWord
extern "C" int getWord__Q24FMOD4FileFPUi(void *a0, unsigned int *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 2, 1, &tmp2);
    if (a1) {
        *a1 = *((unsigned short *)&tmp1);
    }
    return t1;
}

// 0x806790A0, size 0x4C, FMOD::File::getWord
extern "C" int getWord__Q24FMOD4FileFPi(void *a0, int *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 2, 1, &tmp2);
    if (a1) {
        *a1 = *((short *)&tmp1);
    }
    return t1;
}

// 0x806790F0, size 0x4C, FMOD::File::getDword
extern "C" int getDword__Q24FMOD4FileFPUi(void *a0, unsigned int *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 4, 1, &tmp2);
    if (a1) {
        *a1 = tmp1;
    }
    return t1;
}

// 0x80679140, size 0x4C, FMOD::File::getDword
extern "C" int getDword__Q24FMOD4FileFPi(void *a0, int *a1) {
    unsigned int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a0, &tmp1, 4, 1, &tmp2);
    if (a1) {
        *a1 = tmp1;
    }
    return t1;
}

#ifdef NON_MATCHING
// 0x80679190, size 0x1B0, FMOD::File::seek. Compiles, but does not match the original code.
extern "C" int seek__Q24FMOD4FileFii(void *a0, int a1, int a2) {
    int v1 = 0;
    unsigned int v2;
    switch (a2) {
    case 0: {
        v2 = *(int *)((char *)a0 + 0x16c) + a1;
        break;
    }
    case 1: {
        v2 = *(int *)((char *)a0 + 0x160) + a1;
        break;
    }
    case 2: {
        v2 = *(int *)((char *)a0 + 0xc) + (a1 + *(int *)((char *)a0 + 0x16c));
        break;
    }
    default:
        return (int)a0;
    }
    if (v2 > *(int *)((char *)a0 + 0x16c) + *(int *)((char *)a0 + 0xc)) {
        v2 = (*(int *)((char *)a0 + 0x16c) + *(int *)((char *)a0 + 0xc)) & (((unsigned int)a1 >> 31) - 1);
    }
    if (!*(int *)((char *)a0 + 0x164) && !(*(int *)((char *)a0 + 0x180) & 1) && v2 >= *(int *)((char *)a0 + 0x158)) {
        return 20;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x158) == (unsigned int)*(int *)((char *)a0 + 0x150) && !(*(int *)((char *)a0 + 0x180) & 1) && (unsigned int)*(int *)((char *)a0 + 0x164) >= *(int *)((char *)a0 + 0x158)) {
        if (*(int *)((char *)a0 + 0x164) && v2 < *(int *)((char *)a0 + 0x164) - *(int *)((char *)a0 + 0x158)) {
            return 20;
        }
        if (v2 >= *(int *)((char *)a0 + 0x164) + *(int *)((char *)a0 + 0x158)) {
            return 20;
        }
    }
    *(int *)((char *)a0 + 0x160) = v2;
    if (*(int *)((char *)a0 + 0x144)) {
        *(int *)((char *)a0 + 0x148) = v2 % *(int *)((char *)a0 + 0x144);
    }
    int t1 = *(int *)((char *)a0 + 0x150);
    if (t1) {
        *(int *)((char *)a0 + 0x14c) = *(int *)((char *)a0 + 0x160) % t1;
    } else {
        v1 = ((VObj_190_5_E2F4 *)a0)->f5(v2, t1);
        if (*(int *)((char *)a0 + 0x184) && *(void (**)(int, unsigned int, int))((char *)(*(int *)((char *)a0 + 0x184) + 0x10000) - 0x7a48)) {
            (*(void (**)(int, unsigned int, int))((char *)(*(int *)((char *)a0 + 0x184) + 0x10000) - 0x7a48))(*(int *)((char *)a0 + 0x1c), v2, *(int *)((char *)a0 + 0x18));
        }
    }
    return v1;
}
#endif

// 0x80679340, size 0x2C, FMOD::File::tell
extern "C" int tell__Q24FMOD4FileFPUi(void *self, unsigned int *a1) {
    if (!a1) {
        return 37;
    } else {
        int t1 = *(int *)((char *)self + 0x160);
        *a1 = t1;
        *a1 = t1 - *(int *)((char *)self + 0x16c);
        return 0;
    }
}

// 0x80679370, size 0x2C, FMOD::File::setStartOffset
extern "C" int setStartOffset__Q24FMOD4FileFUi(void *self, unsigned int a1) {
    int t1 = *(int *)((char *)self + 0x10);
    int t2 = *(int *)((char *)self + 0x14);
    unsigned int t3 = a1 + t1;
    *(int *)((char *)self + 0x16c) = a1;
    *(int *)((char *)self + 0xc) = t1;
    if (t3 > t2) {
        *(int *)((char *)self + 0xc) = t2 - a1;
    }
    return 0;
}

// 0x806793A0, size 0x20, FMOD::File::getStartOffset
extern "C" int getStartOffset__Q24FMOD4FileFPUi(void *self, unsigned int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x16c);
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x806793C0, size 0x14C, FMOD::File::enableDoubleBuffer. Compiles, but does not match the original code.
extern "C" int enableDoubleBuffer__Q24FMOD4FileFUi(void *self, unsigned int a1) {
    if (!*(int *)((char *)self + 0x158)) {
        return 0;
    }
    int t1 = FMOD_OS_Semaphore_Create__FPP17FMOD_OS_SEMAPHORE((void **)((char *)self + 0x17c));
    if (t1) {
        return t1;
    }
    FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb((void *)*(int *)((char *)self + 0x17c), false);
    if (a1 < 2048) {
        a1 = 2048;
    }
    int t2 = *(int *)((char *)self + 0x158);
    if (a1 < t2) {
        a1 = t2;
    }
    unsigned int t3 = a1 / t2;
    *(int *)((char *)self + 0x154) = t2;
    int t4 = *(int *)((char *)self + 0x18c);
    unsigned int t5 = t3 * t2;
    *(int *)((char *)self + 0x15c) = 0;
    *(int *)((char *)self + 0x158) = t5;
    unsigned int t6 = t5 << 1;
    *(int *)((char *)self + 0x164) = t5;
    unsigned int t7 = t6 + 32;
    *(int *)((char *)self + 0x168) = t5;
    *(int *)((char *)self + 0x150) = t6;
    int t8 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t9 = realloc__Q24FMOD7MemPoolFPviPCciUi((FMOD::MemPool *)t8, (void *)t4, t7, "fmod_file.cpp", 1970, 0);
    *(int *)((char *)self + 0x18c) = t9;
    if (!t9) {
        return 42;
    }
    *(int *)((char *)self + 0x188) = (t9 + 31) & 0xffffffe0;
    int t10 = getFileThread__Q24FMOD4FileFv(self);
    if (t10) {
        return t10;
    }
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(void **)((char *)self + 0x178) + 0x148));
    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(self, (void *)(*(int *)((char *)self + 0x178) + 308));
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)*(void **)((char *)self + 0x178) + 0x148));
    int t11 = checkBufferedStatus__Q24FMOD4FileFv(self);
    if (t11 && t11 != 22) {
        return t11;
    }
    return 0;
}
#endif

// 0x80679510, size 0x18, FMOD::File::getName
extern "C" int getName__Q24FMOD4FileFPPc(void *self, char **a1) {
    if (a1) {
        *a1 = (char *)((char *)self + 0x24);
    }
    return 0;
}

// 0x80679530, size 0x50, FMOD::File::setName
extern "C" int setName__Q24FMOD4FileFPc(void *self, char *a1) {
    if (!a1) {
        return 37;
    }
    FMOD_strncpy(((char *)self + 0x24), a1, 256);
    *(unsigned char *)((char *)self + 0x123) = 0;
    return 0;
}

// 0x80679580, size 0xC, TODO: __sinit_\fmod_file_cpp
