// fmod_dsp_connectionpool.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *self, void *a1);
typedef struct xE4 { char b[4]; } xE4;
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int init__Q24FMOD13DSPConnectionFRPfii(void *, float **, int, int);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);

// 0x80634FD0, size 0x1F0, FMOD::DSPConnectionPool::init
extern "C" int init__Q24FMOD17DSPConnectionPoolFPQ24FMOD7SystemIiii(void *a0, FMOD::SystemI *a1, int a2, int a3, int a4) {
    float *tmp1;
    if (a2 < 0) {
        return 37;
    }
    int i;
    for (i = 0; i < 128; i++) {
        *(int *)((char *)&((xE4 *)a0)[i] + 0x4) = 0;
        *(int *)((char *)&((xE4 *)a0)[i] + 0x628) = 0;
    }
    *(int *)((char *)a0 + 0x60c) = (a2 + 128) / 128 << 7;
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)*(const int *)((char *)gGlobal__4FMOD + 0x4), ((a2 + 128) / 128 << 7) * 120 + 16, "fmod_dsp_connectionpool.cpp", 53, 0);
    *(int *)((char *)a0 + 0x204) = t2;
    char *t3 = (char *)a0 + 0x60c;
    if (!t2) {
        return 42;
    }
    *(int *)((char *)a0 + 0x4) = t2 + 15 & 0xfffffff0;
    int t4 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t5 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t4, *(const int *)t3 * 12, "fmod_dsp_connectionpool.cpp", 60, 0);
    *(int *)((char *)a0 + 0x404) = t5;
    if (!t5) {
        return 42;
    }
    *(int *)((char *)a0 + 0x608) = a3;
    int v2 = a4;
    int *t6 = (int *)((char *)a0 + 0x604);
    *t6 = a4;
    if (a4 < a3) {
        v2 = a3;
    }
    int v3 = 2;
    int t7 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    v3 = a3 >= 2 ? a3 : v3;
    const int t12 = *(int *)t3 * v3;
    int t8 = t12 * v2 * 12;
    unsigned int t9 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)(FMOD::MemPool *)t7, t8, "fmod_dsp_connectionpool.cpp", 74, 0);
    *(int *)((char *)a0 + 0x828) = t9;
    if (!t9) {
        return 42;
    }
    *(int *)((char *)a0 + 0x628) = t9;
    tmp1 = (float *)t9;
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x61c));
    char *t13 = (char *)a0;
    for (int v4 = 0; v4 < *(int *)(t13 + 0x60c); v4++) {
        int t10 = *(int *)(t13 + 0x4) + v4 * 120;
        if (t10) {
            initNode__Q24FMOD14LinkedListNodeFv((void *)t10);
            initNode__Q24FMOD14LinkedListNodeFv((void *)(t10 + 12));
        }
        init__Q24FMOD13DSPConnectionFRPfii((void *)t10, &tmp1, a3, a4);
        int t11 = *(int *)(t13 + 0x404) + v4 * 12;
        *(int *)((char *)t10 + 0x18) = t11;
        *(int *)((char *)t11 + 0x8) = t10;
        addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)*(int *)((char *)t10 + 0x18), (void *)(t13 + 0x61c));
    }
    *(FMOD::SystemI **)a0 = a1;
    return 0;
}

// 0x806351C0, size 0x1C, FMOD::LinkedListNode::addAfter
extern "C" void addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *self, void *a1) {
    int t1 = *(int *)a1;
    *(int *)self = t1;
    *(void **)((char *)self + 0x4) = a1;
    *(void **)((char *)t1 + 0x4) = self;
    *(void **)*(int *)((char *)self + 0x4) = self;
}

// 0x806351E0, size 0xE8, FMOD::DSPConnectionPool::close
extern "C" int close__Q24FMOD17DSPConnectionPoolFv(void *self) {
    int v1 = 0;
    do {
        if (*(int *)((char *)&((xE4 *)self)[v1] + 0x204)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)&((xE4 *)self)[v1] + 0x204), "fmod_dsp_connectionpool.cpp", 125, 0);
            *(int *)((char *)&((xE4 *)self)[v1] + 0x204) = 0;
        }
        *(int *)((char *)&((xE4 *)self)[v1] + 0x4) = 0;
        if (*(int *)((char *)&((xE4 *)self)[v1] + 0x828)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)&((xE4 *)self)[v1] + 0x828), "fmod_dsp_connectionpool.cpp", 133, 0);
            *(int *)((char *)&((xE4 *)self)[v1] + 0x828) = 0;
        }
        *(int *)((char *)&((xE4 *)self)[v1] + 0x628) = 0;
        if (*(int *)((char *)&((xE4 *)self)[v1] + 0x404)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)&((xE4 *)self)[v1] + 0x404), "fmod_dsp_connectionpool.cpp", 141, 0);
            *(int *)((char *)&((xE4 *)self)[v1] + 0x404) = 0;
        }
        v1 = v1 + 1;
    } while (v1 < 128);
    return 0;
}

#ifdef NON_MATCHING
// 0x806352D0, size 0x260, FMOD::DSPConnectionPool::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD17DSPConnectionPoolFPPQ24FMOD13DSPConnectionb(void *a0, void **a1, bool a2) {
    float *tmp1;
    if (!*(int *)a0) {
        return 75;
    }
    if (!a1) {
        return 37;
    }
    int v2;
    if ((unsigned int)*(int *)((char *)a0 + 0x61c) == (unsigned int)((char *)a0 + 0x61c) && (unsigned int)*(int *)((char *)a0 + 0x620) == (unsigned int)((char *)a0 + 0x61c)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2) {
        tmp1 = 0;
        int v3;
        for (v3 = 0; v3 < 128; v3++) {
            if (!*(int *)((char *)&((xE4 *)a0)[v3] + 0x204)) {
                break;
            }
        }
        if (v3 >= 128) {
            return 33;
        }
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = *(int *)((char *)a0 + 0x60c) * 120 + 16;
        int t3 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, t2, "fmod_dsp_connectionpool.cpp", 207, 0);
        *(int *)((char *)&((xE4 *)a0)[v3] + 0x204) = t3;
        if (!t3) {
            return 42;
        }
        *(int *)((char *)&((xE4 *)a0)[v3] + 0x4) = (t3 + 15) & 0xfffffff0;
        int t4 = *(int *)((char *)a0 + 0x60c) * 12;
        int t5 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t6 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t5, t4, "fmod_dsp_connectionpool.cpp", 214, 0);
        *(int *)((char *)&((xE4 *)a0)[v3] + 0x404) = t6;
        if (!t6) {
            return 42;
        }
        int v4 = *(int *)((char *)a0 + 0x604);
        if (v4 < *(int *)((char *)a0 + 0x608)) {
            v4 = *(int *)((char *)a0 + 0x608);
        }
        int v5 = 2;
        if (*(int *)((char *)a0 + 0x608) >= 2) {
            v5 = *(int *)((char *)a0 + 0x608);
        }
        int t7 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t8 = *(int *)((char *)a0 + 0x60c) * (v5 * v4) * 12;
        int t9 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t7, t8, "fmod_dsp_connectionpool.cpp", 225, 0);
        *(int *)((char *)&((xE4 *)a0)[v3] + 0x828) = t9;
        if (!t9) {
            return 42;
        }
        *(int *)((char *)&((xE4 *)a0)[v3] + 0x628) = t9;
        tmp1 = (float *)t9;
        for (int v6 = 0; v6 < *(int *)((char *)a0 + 0x60c); v6++) {
            int t10 = *(int *)((char *)&((xE4 *)a0)[v3] + 0x4) + v6 * 120;
            if (t10) {
                initNode__Q24FMOD14LinkedListNodeFv((void *)t10);
                initNode__Q24FMOD14LinkedListNodeFv((void *)(t10 + 12));
            }
            init__Q24FMOD13DSPConnectionFRPfii((void *)t10, &tmp1, *(int *)((char *)a0 + 0x608), *(int *)((char *)a0 + 0x604));
            *(int *)((char *)t10 + 0x18) = *(int *)((char *)&((xE4 *)a0)[v3] + 0x404) + v6 * 12;
            *(int *)((char *)(*(int *)((char *)&((xE4 *)a0)[v3] + 0x404) + v6 * 12) + 0x8) = t10;
            addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)*(int *)((char *)t10 + 0x18), (void *)((char *)a0 + 0x61c));
        }
    }
    void *t11 = *(void **)((char *)*(void **)((char *)a0 + 0x61c) + 0x8);
    *(void **)((char *)t11 + 0x8) = t11;
    *(void **)((char *)t11 + 0x14) = t11;
    removeNode__Q24FMOD14LinkedListNodeFv((void *)*(int *)((char *)t11 + 0x18));
    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)*(int *)((char *)t11 + 0x18), (void *)((char *)a0 + 0x610));
    *a1 = t11;
    return 0;
}
#endif

// 0x80635530, size 0x80, FMOD::DSPConnectionPool::free
extern "C" int free__Q24FMOD17DSPConnectionPoolFPQ24FMOD13DSPConnectionb(void *self, void *a1, bool a2) {
    if (!a1) {
        return 37;
    }
    removeNode__Q24FMOD14LinkedListNodeFv(a1);
    removeNode__Q24FMOD14LinkedListNodeFv(((char *)a1 + 0xc));
    *(int *)((char *)a1 + 0x68) = 0;
    int t1 = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)a1 + 0x6c) = 0;
    removeNode__Q24FMOD14LinkedListNodeFv((void *)t1);
    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)*(int *)((char *)a1 + 0x18), ((char *)self + 0x61c));
    *(void **)((char *)*(void **)((char *)a1 + 0x18) + 0x8) = a1;
    return 0;
}
