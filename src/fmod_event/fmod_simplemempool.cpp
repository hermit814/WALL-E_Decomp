// fmod_simplemempool.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int alloc__Q24FMOD13SimpleMemPoolFiPCci(void *a0, int a1, const char *a2, int a3);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int FMOD_strdup(int);
extern "C" int FMOD_strlen(void *);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);

// 0x80623A00, size 0x14, FMOD::SimpleMemPool::constructor
extern "C" void *__ct__Q24FMOD13SimpleMemPoolFv(void *self) {
    *(int *)self = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0;
    return self;
}

// 0x80623A20, size 0x70, FMOD::SimpleMemPool::release
extern "C" void release__Q24FMOD13SimpleMemPoolFv(void *self) {
    if (*(int *)((char *)self + 0x4)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x4), "fmod_simplemempool.cpp", 26, 0);
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_simplemempool.cpp", 29, 0);
}

// 0x80623A90, size 0x78, FMOD::SimpleMemPool::init
extern "C" int init__Q24FMOD13SimpleMemPoolFiPv(void *a0, int a1, void *a2) {
    *(int *)a0 = a1;
    *(void **)((char *)a0 + 0x4) = a2;
    if (!a2) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, a1, "fmod_simplemempool.cpp", 40, 0, false);
        *(int *)((char *)a0 + 0x4) = t2;
        a2 = (void *)t2;
        if (!t2) {
            return 0;
        }
    }
    *(void **)((char *)a0 + 0x8) = a2;
    return 1;
}

#ifdef NON_MATCHING
// 0x80623B10, size 0x90, FMOD::SimpleMemPool::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD13SimpleMemPoolFiPCci(void *a0, int a1, const char *a2, int a3) {
    int v1 = 0;
    if (a0) {
        if (a1 && (unsigned int)*(int *)((char *)a0 + 0x8) < *(int *)((char *)a0 + 0x4) + *(int *)a0 && (unsigned int)(*(int *)((char *)a0 + 0x8) + ((a1 + 3) & 0xfffffffc)) <= *(int *)((char *)a0 + 0x4) + *(int *)a0) {
            *(int *)((char *)a0 + 0x8) += (a1 + 3) & 0xfffffffc;
            v1 = *(int *)((char *)a0 + 0x8);
        }
    } else {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        v1 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, a1, "fmod_simplemempool.cpp", 76, 0, false);
    }
    return v1;
}
#endif

// 0x80623BA0, size 0x7C, FMOD::SimpleMemPool::calloc
extern "C" int calloc__Q24FMOD13SimpleMemPoolFiPCci(void *self, int a1, const char *a2, int a3) {
    int v1;
    if (self) {
        int t1 = alloc__Q24FMOD13SimpleMemPoolFiPCci(self, a1, a2, a3);
        if (t1) {
            memset((void *)t1, 0, a1);
        }
        v1 = t1;
    } else {
        int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t3 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t2, a1, "fmod_simplemempool.cpp", 97, 0);
        v1 = t3;
    }
    return v1;
}

// 0x80623C20, size 0xA8, FMOD::SimpleMemPool::strdup
extern "C" int strdup__Q24FMOD13SimpleMemPoolFPcPCci(void *a0, char *a1, const char *a2, int a3) {
    int v1 = 0;
    if (a0) {
        int v2;
        if (a1) {
            v2 = FMOD_strlen(a1);
        } else {
            v2 = 0;
        }
        if (v2) {
            int t1 = alloc__Q24FMOD13SimpleMemPoolFiPCci(a0, v2 + 1, a2, a3);
            v1 = t1;
            if (t1) {
                FMOD_strcpy((void *)t1, a1);
            }
        }
    } else {
        v1 = FMOD_strdup((int)a1);
    }
    return v1;
}

// 0x80623CD0, size 0x28, FMOD::SimpleMemPool::free
extern "C" void free__Q24FMOD13SimpleMemPoolFPvPCci(void *self, void *a1, const char *a2, int a3) {
    if (self) {
        return;
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a1, "fmod_simplemempool.cpp", 136, 0);
}
