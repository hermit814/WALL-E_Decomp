// fmod_memory.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void Memory_DefaultFree__4FMODFPvUi(void *a1, unsigned int a2);
extern "C" void Memory_DefaultMalloc__4FMODFUiUi(unsigned int a1, unsigned int a2);
extern "C" int Memory_DefaultRealloc__4FMODFPvUiUi(void *a1, unsigned int a2, unsigned int a3);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *a0, int a1, const char *a2, int a3, unsigned int a4, bool a5);
extern "C" int findFreeBlocks__Q24FMOD7MemPoolFiii(FMOD::MemPool *a0, int a1, int a2, int a3);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *a0, void *a1, const char *a2, int a3, unsigned int a4);
extern "C" int getCurrentThreadID__Q24FMOD7MemPoolFUi(FMOD::MemPool *self, unsigned int a1);
extern "C" int realloc__Q24FMOD7MemPoolFPviPCciUi(FMOD::MemPool *a0, void *a1, int a2, const char *a3, int a4, unsigned int a5);
extern "C" int FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb(FMOD_OS_CRITICALSECTION **, bool);
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" void FMOD_OS_Memory_Alloc__Fi(int);
extern "C" void FMOD_OS_Memory_Free__FPv(void *);
extern "C" int FMOD_OS_Memory_Realloc__FPvi(void *, int);
extern "C" void FMOD_memmove(void *, void *, int);
extern "C" int gGlobal__4FMOD;
extern "C" void set__Q24FMOD7MemPoolFiii(FMOD::MemPool *, int, int, int);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
extern "C" void close__Q24FMOD7MemPoolFv(FMOD::MemPool *a0);
extern "C" int FMOD_OS_Thread_GetCurrentID__FPUi(unsigned int *);
extern "C" void *memset(void *, int, unsigned long);
#endif

// 0x8067BBD0, size 0x28
extern "C" int FMOD_Memory_allocC(int a0, int a1, int a2) {
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    return alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, a0, (const char *)a1, a2, 0, false);
}

// 0x8067BC00, size 0x28
extern "C" int FMOD_Memory_callocC(int a0, int a1, int a2) {
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    return alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, a0, (const char *)a1, a2, 0, true);
}

// 0x8067BC30, size 0x2C
extern "C" int FMOD_Memory_reallocC(int a0, int a1, int a2, int a3) {
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    return realloc__Q24FMOD7MemPoolFPviPCciUi((FMOD::MemPool *)t1, (void *)a0, a1, (const char *)a2, a3, 0);
}

// 0x8067BC60, size 0x24
extern "C" void FMOD_Memory_freeC(int a0, int a1, int a2) {
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)a0, (const char *)a1, a2, 0);
}

// 0x8067BC90, size 0x5C, FMOD::MemSingleton::alloc
extern "C" int alloc__Q24FMOD12MemSingletonFiPCci(void *self, int a1, const char *a2, int a3) {
    if (!*(int *)((char *)self + 0x4)) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        *(int *)self = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, a1, a2, a3, 0, false);
    }
    int t2 = *(int *)self;
    *(int *)((char *)self + 0x4) = *(int *)((char *)self + 0x4) + 1;
    return t2;
}

// 0x8067BCF0, size 0x78, FMOD::MemSingleton::free
extern "C" void free__Q24FMOD12MemSingletonFPCci(void *self, const char *a1, int a2) {
    if (*(int *)((char *)self + 0x4)) {
        *(int *)((char *)self + 0x4) = *(int *)((char *)self + 0x4) - 1;
    }
    if (!*(int *)((char *)self + 0x4) && *(int *)self) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)self, a1, a2, 0);
        *(int *)self = 0;
    }
}

// 0x8067BD70, size 0x54, FMOD::LocalMemoryCounter::constructor
extern "C" void *__ct__Q24FMOD18LocalMemoryCounterFv(void *self) {
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = getCurrentThreadID__Q24FMOD7MemPoolFUi((FMOD::MemPool *)t1, 0);
    *(int *)self = *(int *)((char *)(*(int *)((char *)gGlobal__4FMOD + 0x4) + (t2 << 2)) + 0x1c);
    return self;
}

#ifdef NON_MATCHING
// 0x8067BDD0, size 0x84, FMOD::MemPool::getCurrentThreadID. Compiles, but does not match the original code.
extern "C" int getCurrentThreadID__Q24FMOD7MemPoolFUi(FMOD::MemPool *self, unsigned int a1) {
    unsigned int tmp1;
    tmp1 = a1;
    if (!(int)a1) {
        FMOD_OS_Thread_GetCurrentID__FPUi(&tmp1);
    }
    unsigned int t1 = tmp1;
    int v2 = 1;
    int v3 = 4;
    for (int i2 = 0; i2 < 31; i2++) {
        if (t1 != *(int *)((char *)self + v3 + 0xa0)) {
            if (!*(int *)((char *)self + v3 + 0xa0)) {
                *(int *)((char *)self + v3 + 0xa0) = t1;
                *(int *)((char *)self + v3 + 0x1c) = 0;
                break;
            }
        } else {
            break;
        }
        v2++;
        v3 += 4;
    }
    return v2;
}
#endif

// 0x8067BE60, size 0x54, FMOD::LocalMemoryCounter::getMemoryUsed
extern "C" int getMemoryUsed__Q24FMOD18LocalMemoryCounterFv(void *self) {
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = getCurrentThreadID__Q24FMOD7MemPoolFUi((FMOD::MemPool *)t1, 0);
    return *(int *)((char *)(*(int *)((char *)gGlobal__4FMOD + 0x4) + (t2 << 2)) + 0x1c) - *(int *)self;
}

// 0x8067BEC0, size 0x4, FMOD::Memory_DefaultMalloc
extern "C" void Memory_DefaultMalloc__4FMODFUiUi(unsigned int a1, unsigned int a2) {
    FMOD_OS_Memory_Alloc__Fi(a1);
}

// 0x8067BED0, size 0x4, FMOD::Memory_DefaultRealloc
extern "C" int Memory_DefaultRealloc__4FMODFPvUiUi(void *a1, unsigned int a2, unsigned int a3) {
    return FMOD_OS_Memory_Realloc__FPvi(a1, a2);
}

// 0x8067BEE0, size 0x4, FMOD::Memory_DefaultFree
extern "C" void Memory_DefaultFree__4FMODFPvUi(void *a1, unsigned int a2) {
    FMOD_OS_Memory_Free__FPv(a1);
}

// 0x8067BEF0, size 0x50, FMOD::MemPool::constructor
extern "C" void *__ct__Q24FMOD7MemPoolFv(FMOD::MemPool *a0) {
    a0->mAlloc = (void *(*)(unsigned int, unsigned int))Memory_DefaultMalloc__4FMODFUiUi;
    a0->mRealloc = (void *(*)(void *, unsigned int, unsigned int))Memory_DefaultRealloc__4FMODFPvUiUi;
    a0->mFree = Memory_DefaultFree__4FMODFPvUi;
    a0->mCrit = 0;
    int i;
    for (i = 0; i < 32; i++) {
        a0->mCurrentAllocated[i] = 0;
        a0->mCurrentAllocatedThreadID[i] = 0;
    }
    return a0;
}

#ifdef NON_MATCHING
// 0x8067BF40, size 0x138, FMOD::MemPool::init. Compiles, but does not match the original code.
extern "C" int init__Q24FMOD7MemPoolFPvii(FMOD::MemPool *a0, void *a1, int a2, int a3) {
    if (!a1 || !a2) {
        return 42;
    }
    close__Q24FMOD7MemPoolFv(a0);
    a0->mBlockSize = a3;
    a0->mBitmap = (unsigned char *)((unsigned int)((char *)a1 + 0xff) & 0xffffff00);
    a0->mData = (unsigned char *)(((unsigned int)((char *)a1 + 0xff) & 0xffffff00) + ((((((a2 - (((unsigned int)((char *)a1 + 0xff) & 0xffffff00) - (int)a1)) & ~(a3 - 1)) + 7) / 8 + (a3 - 1)) / a3 + a3 - 1) & ~(a3 - 1)));
    a0->mSizeBlocks = (a3 - 1 + (((a2 - (((unsigned int)((char *)a1 + 0xff) & 0xffffff00) - (int)a1)) & ~(a3 - 1)) - ((((((a2 - (((unsigned int)((char *)a1 + 0xff) & 0xffffff00) - (int)a1)) & ~(a3 - 1)) + 7) / 8 + (a3 - 1)) / a3 + a3 - 1) & ~(a3 - 1)))) / a3;
    a0->mSizeBytes = (a3 - 1 + (((a2 - (((unsigned int)((char *)a1 + 0xff) & 0xffffff00) - (int)a1)) & ~(a3 - 1)) - ((((((a2 - (((unsigned int)((char *)a1 + 0xff) & 0xffffff00) - (int)a1)) & ~(a3 - 1)) + 7) / 8 + (a3 - 1)) / a3 + a3 - 1) & ~(a3 - 1)))) / a3 * a3;
    set__Q24FMOD7MemPoolFiii(a0, 0, 0, (a3 - 1 + (((a2 - (((unsigned int)((char *)a1 + 0xff) & 0xffffff00) - (int)a1)) & ~(a3 - 1)) - ((((((a2 - (((unsigned int)((char *)a1 + 0xff) & 0xffffff00) - (int)a1)) & ~(a3 - 1)) + 7) / 8 + (a3 - 1)) / a3 + a3 - 1) & ~(a3 - 1)))) / a3);
    memset(a0->mData, 0, a0->mSizeBytes);
    a0->mNumBlocks = 0;
    a0->mMaxBlocks = 0;
    a0->mMaxAllocated = 0;
    a0->mActualMaxBytes = 0;
    a0->mWastage = 0;
    a0->mFirstFreeBlock = 0;
    int i;
    for (i = 0; i < 32; i++) {
        a0->mCurrentAllocated[i] = 0;
        a0->mCurrentAllocatedThreadID[i] = 0;
    }
    int t1 = FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb(&a0->mCrit, true);
    int v1 = 0;
    if (t1) {
        v1 = t1;
    }
    return v1;
}
#endif

// 0x8067C080, size 0xE4, FMOD::MemPool::close
extern "C" void close__Q24FMOD7MemPoolFv(FMOD::MemPool *a0) {
    if (a0->mCustomPool && a0->mBitmap) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0->mBitmap, "fmod_memory.cpp", 611, 0);
    }
    a0->mBitmap = 0;
    a0->mData = 0;
    a0->mSizeBytes = 0;
    a0->mSizeBlocks = 0;
    a0->mNumBlocks = 0;
    a0->mMaxBlocks = 0;
    a0->mMaxAllocated = 0;
    int i;
    for (i = 0; i < 32; i++) {
        a0->mCurrentAllocated[i] = 0;
        a0->mCurrentAllocatedThreadID[i] = 0;
    }
    a0->mAlloc = (void *(*)(unsigned int, unsigned int))Memory_DefaultMalloc__4FMODFUiUi;
    a0->mRealloc = (void *(*)(void *, unsigned int, unsigned int))Memory_DefaultRealloc__4FMODFPvUiUi;
    a0->mFree = Memory_DefaultFree__4FMODFPvUi;
    a0->mCustomPool = false;
    if (a0->mCrit) {
        FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION(a0->mCrit);
        a0->mCrit = 0;
    }
}

// 0x8067C170, size 0x1C4, TODO: set__Q24FMOD7MemPoolFiii
#ifdef NON_MATCHING
// 0x8067C340, size 0xDC, FMOD::MemPool::findFreeBlocks. Compiles, but does not match the original code.
extern "C" int findFreeBlocks__Q24FMOD7MemPoolFiii(FMOD::MemPool *a0, int a1, int a2, int a3) {
    int v1 = a1 & 7;
    int v2 = 0;
    int v3 = 1 << v1;
    int v4 = a1 / 8;
    while (v2 < a3 && v1 + (v4 << 3) < a2 && v1 + (v4 << 3) < a0->mSizeBlocks) {
        if (!(v3 & a0->mBitmap[v4])) {
            if (!v1 && !(v4 & 3) && (unsigned int)*(int *)&a0->mBitmap[v4] == 0xffffffff) {
                v2 = 0;
            } else {
                v2++;
            }
        } else {
            v2 = 0;
        }
        if (!v1 && !(v4 & 3) && (unsigned int)*(int *)&a0->mBitmap[v4] == 0xffffffff) {
            v4 += 4;
        } else {
            v1++;
            v3 <<= 1;
            if (v1 >= 8) {
                v1 = 0;
                v3 = 1;
                v4++;
            }
        }
    }
    int t1 = (v4 << 3) + v1;
    if (v2 == a3) {
        return t1 - a3;
    }
    return -1;
}
#endif

#ifdef NON_MATCHING
// 0x8067C420, size 0x270, FMOD::MemPool::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *a0, int a1, const char *a2, int a3, unsigned int a4, bool a5) {
    int v2 = a1;
    int v3 = 0;
    if (!a0->mCrit) {
        if (FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb(&a0->mCrit, true)) {
            return 0;
        }
    }
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(a0->mCrit);
    if (!a0->mCustomPool) {
        v2 = a1 + 32;
    }
    void *(*t1)(unsigned int, unsigned int) = a0->mAlloc;
    void *v5;
    if (t1) {
        void *t2 = t1(v2, a4);
        v5 = (void *)t2;
    } else {
        int t3 = a0->mFirstFreeBlock;
        int t4 = a0->mSizeBlocks;
        v3 = (v2 + a0->mBlockSize - 1) / a0->mBlockSize;
        int t5 = findFreeBlocks__Q24FMOD7MemPoolFiii(a0, t3, t4, v3);
        if (t5 >= 0) {
            set__Q24FMOD7MemPoolFiii(a0, t5, 1, v3);
            void *v4;
            if (a0->mCustomPool) {
                int t6 = *(int *)((char *)gGlobal__4FMOD + 0x4);
                v4 = (void *)(alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t6, 32, "fmod_memory.cpp", 933, 0, false));
            } else {
                unsigned char *t8 = a0->mData;
                int t9 = t5 * a0->mBlockSize;
                v4 = (void *)((int)&t8[t9]);
            }
            *(int *)((char *)v4 + 0x8) = t5;
            v5 = (void *)((int)v4);
        } else {
            v5 = 0;
        }
    }
    if (!v5) {
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(a0->mCrit);
        if (*(int *)((char *)gGlobal__4FMOD + 0x20)) {
            int tmp1[65];
            sprintf((char *)tmp1, "%s (%d)", a2, a3);
            (*(void (**)(int, int, int *, int))((char *)gGlobal__4FMOD + 0x20))(0, 1, tmp1, a1);
        }
        return 0;
    }
    *(int *)v5 = a1;
    *(int *)((char *)v5 + 0x4) = v3;
    *(int *)((char *)v5 + 0xc) = getCurrentThreadID__Q24FMOD7MemPoolFUi(a0, 0);
    a0->mCurrentAllocated[0] += *(int *)v5;
    a0->mCurrentAllocated[*(int *)((char *)v5 + 0xc)] = a0->mCurrentAllocated[*(int *)((char *)v5 + 0xc)] + *(int *)v5;
    unsigned int t10 = a0->mCurrentAllocated[0];
    if (t10 > a0->mMaxAllocated) {
        a0->mMaxAllocated = t10;
    }
    int t11 = a0->mNumBlocks;
    int t12 = t11 + *(int *)((char *)v5 + 0x4);
    a0->mNumBlocks = t12;
    if (t12 > a0->mMaxBlocks) {
        a0->mMaxBlocks = t12;
        a0->mActualMaxBytes = t12 * a0->mBlockSize;
        a0->mWastage = t12 * a0->mBlockSize - a0->mMaxAllocated;
    }
    if (!a0->mCustomPool) {
        int t13 = (int)v5 + 32;
        if (a5 && t13) {
            memset((void *)t13, 0, a1);
        }
        v5 = (void *)(t13);
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(a0->mCrit);
    return (int)v5;
}
#endif

#ifdef NON_MATCHING
// 0x8067C690, size 0x11C, FMOD::MemPool::free. Compiles, but does not match the original code.
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *a0, void *a1, const char *a2, int a3, unsigned int a4) {
    if (a0->mCrit || !FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb(&a0->mCrit, true)) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(a0->mCrit);
        if (!a0->mCustomPool) {
            a1 = (void *)((char *)a1 + -0x20);
        }
        a0->mCurrentAllocated[0] -= *(int *)a1;
        a0->mCurrentAllocated[*(int *)((char *)a1 + 0xc)] = a0->mCurrentAllocated[*(int *)((char *)a1 + 0xc)] - *(int *)a1;
        a0->mNumBlocks -= *(int *)((char *)a1 + 0x4);
        *(int *)((char *)a1 + 0xc) = 0;
        if (a0->mFree) {
            a0->mFree(a1, a4);
        } else {
            set__Q24FMOD7MemPoolFiii(a0, *(int *)((char *)a1 + 0x8), 0, *(int *)((char *)a1 + 0x4));
        }
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(a0->mCrit);
        if (a0->mCustomPool) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a1, "fmod_memory.cpp", 1063, 0);
        }
    }
}
#endif

// 0x8067C7B0, size 0x8, FMOD::MemPool::calloc
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *self, int a1, const char *a2, int a3, unsigned int a4) {
    return alloc__Q24FMOD7MemPoolFiPCciUib(self, a1, a2, a3, a4, true);
}

// 0x8067C7C0, size 0x314, FMOD::MemPool::realloc
extern "C" int realloc__Q24FMOD7MemPoolFPviPCciUi(FMOD::MemPool *a0, void *a1, int a2, const char *a3, int a4, unsigned int a5) {
    void *v2 = a1;
    int v3 = a2;
    int v4 = 0;
    if (!a1) {
        return alloc__Q24FMOD7MemPoolFiPCciUib(a0, a2, a3, a4, 0, false);
    }
    if (!a0->mCrit) {
        if (FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb(&a0->mCrit, true)) {
            return 0;
        }
    }
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(a0->mCrit);
    if (!a0->mCustomPool) {
        v3 = a2 + 32;
        v2 = (void *)((char *)v2 + -0x20);
    }
    a0->mCurrentAllocated[0] -= *(int *)v2;
    a0->mCurrentAllocated[*(int *)((char *)v2 + 0xc)] = a0->mCurrentAllocated[*(int *)((char *)v2 + 0xc)] - *(int *)v2;
    a0->mNumBlocks -= *(int *)((char *)v2 + 0x4);
    void *v5;
    if (a0->mRealloc) {
        v5 = a0->mRealloc(v2, v3, a5);
    } else {
        v4 = (v3 + a0->mBlockSize - 1) / a0->mBlockSize;
        set__Q24FMOD7MemPoolFiii(a0, *(int *)((char *)v2 + 0x8), 0, *(int *)((char *)v2 + 0x4));
        int t1 = *(int *)((char *)v2 + 0x8);
        int t2 = t1 + v4;
        int t3 = findFreeBlocks__Q24FMOD7MemPoolFiii(a0, t1, t2, v4);
        if (t3 >= 0) {
            set__Q24FMOD7MemPoolFiii(a0, t3, 1, v4);
            v5 = &a0->mData[t3 * a0->mBlockSize];
            *(int *)((char *)v5 + 0x8) = t3;
        } else {
            int t4 = a0->mFirstFreeBlock;
            int t5 = a0->mSizeBlocks;
            int t6 = findFreeBlocks__Q24FMOD7MemPoolFiii(a0, t4, t5, v4);
            if (t6 >= 0) {
                set__Q24FMOD7MemPoolFiii(a0, t6, 1, v4);
                if (a0->mCustomPool) {
                    v5 = v2;
                } else {
                    v5 = &a0->mData[t6 * a0->mBlockSize];
                }
                *(int *)((char *)v5 + 0x8) = t6;
                if (!a0->mCustomPool) {
                    FMOD_memmove((void *)((char *)v5 + 0x20), (void *)((char *)v2 + 0x20), *(int *)v2);
                }
            } else {
                v5 = 0;
            }
        }
    }
    if (!v5) {
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(a0->mCrit);
        if (*(int *)((char *)gGlobal__4FMOD + 0x20)) {
            int tmp1[66];
            sprintf((char *)tmp1, "%s (%d)", a3, a4);
            (*(void (**)(int, int, int *, int))((char *)gGlobal__4FMOD + 0x20))(0, 1, tmp1, a2);
        }
        return 0;
    }
    *(int *)v5 = a2;
    *(int *)((char *)v5 + 0x4) = v4;
    *(int *)((char *)v5 + 0xc) = getCurrentThreadID__Q24FMOD7MemPoolFUi(a0, 0);
    a0->mCurrentAllocated[0] += *(int *)v5;
    a0->mCurrentAllocated[*(int *)((char *)v5 + 0xc)] = a0->mCurrentAllocated[*(int *)((char *)v5 + 0xc)] + *(int *)v5;
    if (a0->mCurrentAllocated[0] > a0->mMaxAllocated) {
        a0->mMaxAllocated = a0->mCurrentAllocated[0];
    }
    a0->mNumBlocks += *(int *)((char *)v5 + 0x4);
    if (a0->mNumBlocks > a0->mMaxBlocks) {
        a0->mMaxBlocks = a0->mNumBlocks;
        a0->mActualMaxBytes = a0->mNumBlocks * a0->mBlockSize;
        a0->mWastage = a0->mNumBlocks * a0->mBlockSize - a0->mMaxAllocated;
    }
    if (!a0->mCustomPool) {
        v5 = (void *)((char *)v5 + 0x20);
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(a0->mCrit);
    return (int)v5;
}
