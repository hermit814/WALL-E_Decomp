// hkPoolMemory.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[13]; const unsigned char pool_0000[13] = { 104, 107, 80, 111, 111, 108, 77, 101, 109, 111, 114, 121, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Statistics are disabled, please enable them in hkbase/config/hkConfigMemoryStats.h\n");
    pool_use_string("No runtime block of size ");
    pool_use_string(" currently available. Allocating new block from system memory.");
    pool_use_string("hkPoolMemory.cpp");
    pool_use_string(" currently available and out of big block memory slots. Allocating unmanaged system memory.");
    pool_use_string("Deallocating unmanaged big block.");
}
// Functions and globals defined in other units, or later in this one
extern "C" int _calculatePageSizeInUse__12hkPoolMemoryFv(void *self);
extern "C" void _setMemoryHardLimit__12hkPoolMemoryFUl(void *self, unsigned long a1);
extern "C" void _setMemorySoftLimit__12hkPoolMemoryFUl(void *a0, unsigned long a1);
typedef struct xE20 { char b[20]; } xE20;
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_0_13_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); };
struct VObj_0_3_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int, int); };
extern "C" int hkSystemMalloc[];
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS20_afc6 { char p0[4]; int x4; int x8; int xc; char x10; char p11[3]; } xS20_afc6;
struct VObj_0_4_ACEE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int, int, int); };
extern "C" void *__ct__8hkMemoryFv(hkMemory *);
extern "C" void *__dt__8hkMemoryFv(hkMemory *, int);
extern "C" int __vt__12hkPoolMemory[];
extern "C" int getAllocatedSize__8hkMemoryFi(hkMemory *, int);
extern "C" int hkSystemFree[];
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void printf__9hkOstreamFPCce(void *, const char *, ...);
#endif

#ifdef NON_MATCHING
// 0x8035209C, size 0x4C, hkPoolMemory::getAllocatedSize. Compiles, but does not match the original code.
extern "C" int getAllocatedSize__12hkPoolMemoryFi(void *a0, int a1) {
    if (a1 <= 8192) {
        char v1;
        if (a1 <= 512) {
            v1 = *(char *)((char *)a0 + a1 + 0xab8);
        } else {
            v1 = *(int *)((char *)&((xE4 *)a0)[(a1 - 1) >> 10] + 0xcbc);
        }
        return *(int *)((char *)&((xE4 *)a0)[v1] + 0xa74);
    } else {
        return getAllocatedSize__8hkMemoryFi((hkMemory *)a0, a1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803520E8, size 0x334, hkPoolMemory::constructor. Compiles, but does not match the original code.
extern "C" void __ct__12hkPoolMemoryFv(void *a0) {
    __ct__8hkMemoryFv((hkMemory *)a0);
    *(int *)((char *)a0 + 0xa20) = 0;
    *(int *)a0 = (int)__vt__12hkPoolMemory;
    *(int *)((char *)a0 + 0xa24) = 0;
    *(int *)((char *)a0 + 0xa28) = 0;
    *(int *)((char *)a0 + 0xa1c) = 0;
    *(int *)((char *)a0 + 0xa18) = 0;
    *(int *)((char *)a0 + 0xd3c) = 0;
    *(int *)((char *)a0 + 0xd44) = 0;
    *(int *)((char *)a0 + 0xd40) = 0;
    int v1 = 64;
    for (int i1 = 0; i1 < 17; i1++) {
        *(int *)((char *)a0 + v1 + 0xa30) = 0;
        *(int *)((char *)a0 + v1 + 0xcdc) = 0;
        v1 -= 4;
    }
    for (int v2 = 0; v2 < 513; v2++) {
        int t2 = hkConstSizeToRow(v2);
        *(unsigned char *)((char *)a0 + v2 + 0xab8) = t2;
        *(int *)((char *)&((xE4 *)a0)[t2] + 0xa74) = v2;
    }
    for (int v3 = 0; v3 < 8; v3++) {
        int t3 = (v3 + 1) << 10;
        int t4 = hkConstSizeToRow(t3);
        *(int *)((char *)&((xE4 *)a0)[v3] + 0xcbc) = t4;
        *(int *)((char *)&((xE4 *)a0)[t4] + 0xa74) = t3;
    }
    *(int *)((char *)a0 + 0xd20) = 0;
    *(int *)((char *)a0 + 0xd24) = 0;
    *(int *)((char *)a0 + 0xd28) = 0;
    *(int *)((char *)a0 + 0xd2c) = 0;
    *(int *)((char *)a0 + 0xd30) = 8192;
    *(int *)((char *)a0 + 0xd34) = 64;
    *(int *)((char *)a0 + 0xd38) = 0;
    *(int *)((char *)a0 + 0x14) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8035241C, size 0x244, hkPoolMemory::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__12hkPoolMemoryFv(void *a0, int a1) {
    if (a0) {
        *(int *)a0 = (int)__vt__12hkPoolMemory;
        ((void (*)(void *))__vt__12hkPoolMemory[11])(a0);
        int tmp1[2];
        tmp1[0] = *(int *)((char *)a0 + 0xa18);
        tmp1[1] = *(int *)((char *)a0 + 0xa1c);
        for (int v2 = 0; v2 < 2; v2++) {
            void *v3 = (void *)(tmp1[v2]);
            void *v6;
            do {
                if (!v3) {
                    break;
                }
                v6 = (void *)v3;
                void *v7 = (void *)v3;
                v3 = (void *)((int)*(void **)(int)v3);
                ((void (*)(int))hkSystemFree[0])((int)v7);
            } while (v6);
        }
        if (((char *)a0 + 0xa2c)) {
            hkDeleteIf<1>((void *)((char *)a0 + 0xa2c), -1);
        }
        __dt__8hkMemoryFv((hkMemory *)a0, 0);
        if (a1 > 0) {
            ((void (*)(void *))hkSystemFree[0])(a0);
        }
    }
    return a0;
}
#endif

// 0x80352660, size 0x8, hkPoolMemory::setLimitedMemoryListener
extern "C" void setLimitedMemoryListener__12hkPoolMemoryFP23hkLimitedMemoryListener(void *self, void *a1) {
    *(void **)((char *)self + 0xd3c) = a1;
}

// 0x80352668, size 0x8, hkPoolMemory::getLimitedMemoryListener
extern "C" int getLimitedMemoryListener__12hkPoolMemoryFv(void *self) {
    return *(int *)((char *)self + 0xd3c);
}

#ifdef NON_MATCHING
// 0x80352670, size 0xB4, hkPoolMemory::_calculatePageSizeInUse. Compiles, but does not match the original code.
extern "C" int _calculatePageSizeInUse__12hkPoolMemoryFv(void *self) {
    int v1 = 0;
    void *v2 = ((char *)self + 0x4);
    int v3 = 1;
    for (int i1 = 0; i1 < 4; i1++) {
        void *v4 = *(void **)((char *)v2 + 0xa30);
        while (v4) {
            v4 = *(void **)v4;
        }
        void *t3 = *(void **)((char *)v2 + 0xa34);
        int t4 = v1 + *(int *)((char *)v2 + 0xa74) * *(int *)((char *)v2 + 0xcdc);
        void *v5 = t3;
        while (v5) {
            v5 = *(void **)v5;
        }
        void *t5 = *(void **)((char *)v2 + 0xa38);
        int t6 = t4 + *(int *)((char *)v2 + 0xa78) * *(int *)((char *)v2 + 0xce0);
        void *v6 = t5;
        while (v6) {
            v6 = *(void **)v6;
        }
        void *t7 = *(void **)((char *)v2 + 0xa3c);
        int t8 = t6 + *(int *)((char *)v2 + 0xa7c) * *(int *)((char *)v2 + 0xce4);
        void *v7 = t7;
        while (v7) {
            v7 = *(void **)v7;
        }
        v1 = t8 + *(int *)((char *)v2 + 0xa80) * *(int *)((char *)v2 + 0xce8);
        v2 = ((char *)v2 + 0x10);
        v3 += 3;
    }
    return v1;
}
#endif

// 0x80352724, size 0xB8, hkPoolMemory::hasMemoryAvailable
extern "C" int hasMemoryAvailable__12hkPoolMemoryFUl(void *a0, unsigned long a1) {
    unsigned long v1 = a1;
    int *t2 = (int *)((char *)a0 + 0xd44);
    int v2 = *t2 ? *t2 : *(int *)((char *)a0 + 0xd40);
    if (!v2) {
        return 0x1000000;
    }
    if (!a1) {
        v1 = 4096;
    }
    t2 = (int *)((char *)a0 + 0xd24);
    if (*(int *)((char *)a0 + 0xd30) * *(int *)((char *)a0 + 0xd2c) + (v1 + *t2) < v2) {
        return 0x1000000;
    }
    int t1 = _calculatePageSizeInUse__12hkPoolMemoryFv(a0);
    return v2 << __cntlzw(v2 ^ *t2 + (t1 + v1)) >> 7 & 0x1000000;
}

// 0x803527DC, size 0x6C, hkPoolMemory::_setMemoryHardLimit
extern "C" void _setMemoryHardLimit__12hkPoolMemoryFUl(void *self, unsigned long a1) {
    if (!(int)a1) {
        *(int *)((char *)self + 0xd40) = 0;
    } else {
        if (a1 >= *(int *)((char *)self + 0xd24) + _calculatePageSizeInUse__12hkPoolMemoryFv(self) && a1 >= *(int *)((char *)self + 0xd44)) {
            *(int *)((char *)self + 0xd40) = a1;
        }
    }
}

// 0x80352848, size 0x30, hkPoolMemory::_setMemorySoftLimit
extern "C" void _setMemorySoftLimit__12hkPoolMemoryFUl(void *a0, unsigned long a1) {
    if (!(int)a1) {
        *(int *)((char *)a0 + 0xd44) = 0;
        return;
    }
    if (*(int *)((char *)a0 + 0xd40)) {
        if (a1 > *(int *)((char *)a0 + 0xd40)) {
            return;
        }
    }
    *(int *)((char *)a0 + 0xd44) = a1;
}

// 0x80352878, size 0x4, hkPoolMemory::setMemoryHardLimit
extern "C" void setMemoryHardLimit__12hkPoolMemoryFUl(void *self, unsigned long a1) {
    _setMemoryHardLimit__12hkPoolMemoryFUl(self, a1);
}

// 0x8035287C, size 0x4, hkPoolMemory::setMemorySoftLimit
extern "C" void setMemorySoftLimit__12hkPoolMemoryFUl(void *self, unsigned long a1) {
    _setMemorySoftLimit__12hkPoolMemoryFUl(self, a1);
}

// 0x80352880, size 0x8, hkPoolMemory::getMemoryHardLimit
extern "C" int getMemoryHardLimit__12hkPoolMemoryFv(void *self) {
    return *(int *)((char *)self + 0xd40);
}

// 0x80352888, size 0x8, hkPoolMemory::getMemorySoftLimit
extern "C" int getMemorySoftLimit__12hkPoolMemoryFv(void *self) {
    return *(int *)((char *)self + 0xd44);
}

// 0x80352890, size 0xB8, hkPoolMemory::calculateStatistics
static inline char *calculateStatistics__12hkPoolMemoryFR18hkMemoryStatistics_inl1(void *t3) {
    return (char *)t3;
}
extern "C" void calculateStatistics__12hkPoolMemoryFR18hkMemoryStatistics(void *a0, void *a1) {
    int t1 = _calculatePageSizeInUse__12hkPoolMemoryFv(a0);
    int *t4 = (int *)((char *)a0 + 0xd2c);
    int *t5 = (int *)((char *)a0 + 0xd30);
    int t2 = *t5 * *t4 - t1;
    int *t6 = (int *)((char *)a0 + 0xd40);
    *(int *)a1 = t2 + t1 + (*(int *)((char *)a0 + 0xd34) * *t4 + *(int *)(calculateStatistics__12hkPoolMemoryFR18hkMemoryStatistics_inl1(a0) + 0xd24));
    int *t7 = (int *)((char *)a0 + 0xd24);
    *(int *)((char *)a1 + 0x4) = *t7 + t1;
    *(int *)((char *)a1 + 0x8) = t2;
    if (!*t6) {
        *(int *)((char *)a1 + 0x10) = *(int *)((char *)a1 + 0xc) = -1;
        return;
    }
    *(int *)((char *)a1 + 0xc) = *t6 - t1;
    *(int *)((char *)a1 + 0x10) = *t6 - *t7 - *t5 * *t4;
}

#ifdef NON_MATCHING
// 0x80352948, size 0x14, hkPoolMemory::printStatistics. Compiles, but does not match the original code.
extern "C" void printStatistics__12hkPoolMemoryFP9hkOstream(void *self, void *a1) {
    printf__9hkOstreamFPCce(a1, "Statistics are disabled, please enable them in hkbase/config/hkConfigMemoryStats.h\012\000No runtime block of size \000 currently available. Allocating new block from system memory.\000hkPoolMemory.cpp\000 currently available and out of big block memory slots. Allocating unmanaged system memory.\000Deallocating unmanaged big block.");
}
#endif

// 0x8035295C, size 0x510, TODO: allocateChunk__12hkPoolMemoryFi15HK_MEMORY_CLASS
// 0x80352E6C, size 0x498, TODO: allocateChunkBatch__12hkPoolMemoryFPPvii
// 0x80353304, size 0x94, TODO: deallocateChunk__12hkPoolMemoryFPvi15HK_MEMORY_CLASS
#ifdef NON_MATCHING
// 0x80353398, size 0x88, hkPoolMemory::deallocateChunkBatch. Compiles, but does not match the original code.
extern "C" void deallocateChunkBatch__12hkPoolMemoryFPPvii(void *a0, void **a1, int a2, int a3) {
    char v1;
    if (a3 <= 512) {
        v1 = *(char *)((char *)a0 + a3 + 0xab8);
    } else {
        v1 = *(int *)((char *)&((xE4 *)a0)[(a3 - 1) >> 10] + 0xcbc);
    }
    int v2 = 0;
    int t1 = *(int *)((char *)&((xE4 *)a0)[v1] + 0xa74);
    int i;
    for (i = 0; i < a2; i++) {
        void *t2 = a1[i];
        if (t2) {
            v2 += t1;
            *(int *)((char *)&((xE4 *)a0)[v1] + 0xcdc) = *(int *)((char *)&((xE4 *)a0)[v1] + 0xcdc) - 1;
            *(int *)t2 = *(int *)((char *)&((xE4 *)a0)[v1] + 0xa30);
            *(void **)((char *)&((xE4 *)a0)[v1] + 0xa30) = t2;
        }
    }
    *(int *)((char *)a0 + 0xd38) -= v2;
}
#endif

// 0x80353420, size 0x70, hkPoolMemory::preAllocateRuntimeBlock
extern "C" void preAllocateRuntimeBlock__12hkPoolMemoryFi15HK_MEMORY_CLASS(void *a0, int a1, int a2) {
    int t1 = *(int *)((char *)a0 + 0x14);
    *(int *)((char *)a0 + 0x14) = t1 + 1;
    *(unsigned char *)((char *)&((xE20 *)a0)[t1] + 0x18) = 1;
    *(int *)((char *)&((xE20 *)a0)[t1] + 0x1c) = a1;
    *(int *)((char *)&((xE20 *)a0)[t1] + 0x20) = ((VObj_0_3_0600 *)a0)->f3(a1, a2);
    *(int *)((char *)&((xE20 *)a0)[t1] + 0x24) = a2;
    *(unsigned char *)((char *)&((xE20 *)a0)[t1] + 0x28) = 0;
}

#ifdef NON_MATCHING
// 0x80353490, size 0x98, hkPoolMemory::freeRuntimeBlocks. Compiles, but does not match the original code.
extern "C" void freeRuntimeBlocks__12hkPoolMemoryFv(void *a0) {
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x14); v1++) {
        if ((signed char)(((xS20_afc6 *)((char *)a0 + 0x18))[v1].x10 == 0)) {
            ((VObj_0_4_ACEE *)a0)->f4(((xS20_afc6 *)((char *)a0 + 0x18))[v1].x8, ((xS20_afc6 *)((char *)a0 + 0x18))[v1].x4, ((xS20_afc6 *)((char *)a0 + 0x18))[v1].xc);
        }
    }
    *(int *)((char *)a0 + 0x14) = 0;
}
#endif

// 0x80353528, size 0x548, TODO: allocateRuntimeBlock__12hkPoolMemoryFi15HK_MEMORY_CLASS
// 0x80353A70, size 0x3E4, TODO: deallocateRuntimeBlock__12hkPoolMemoryFPvi15HK_MEMORY_CLASS
// 0x80353E54, size 0x30, hkPoolMemory::provideRuntimeBlock
extern "C" void provideRuntimeBlock__12hkPoolMemoryFPvi15HK_MEMORY_CLASS(void *self, void *a1, int a2, int a3) {
    int t1 = *(int *)((char *)self + 0x14);
    *(int *)((char *)self + 0x14) = t1 + 1;
    *(unsigned char *)((char *)self + t1 * 20 + 0x18) = 1;
    *(int *)((char *)self + t1 * 20 + 0x1c) = a2;
    *(void **)((char *)self + t1 * 20 + 0x20) = a1;
    *(int *)((char *)self + t1 * 20 + 0x24) = a3;
    *(unsigned char *)((char *)self + t1 * 20 + 0x28) = 1;
}

// 0x80353E84, size 0x84, hkPoolMemory::reservePagesFromSystemMemory
extern "C" void reservePagesFromSystemMemory__12hkPoolMemoryFi(void *a0, int a1) {
    int v1 = *(int *)((char *)a0 + 0xa1c);
    for (int v2 = 0; v2 < a1 / 8256; v2++) {
        int t1 = ((int (*)(int, int))hkSystemMalloc[0])(8256, 64);
        if (t1) {
            *(int *)t1 = v1;
            v1 = t1;
        } else {
            break;
        }
    }
    *(int *)((char *)a0 + 0xa1c) = v1;
}

// 0x80353F08, size 0x6A4, TODO: optimize__12hkPoolMemoryFv
// 0x803545AC, size 0x128, TODO: quickSortRecursive<PQ212hkPoolMemory12hkMemoryPage,Q211hkAlgorithm37less<PQ212hkPoolMemory12hkMemoryPage>>__11hkAlgorithmFPPQ212hkPoolMemory12hkMem...
// 0x803546D4, size 0x1D4, hkLocalBuffer<..>::destructor: instance of a class template, made by instances_hkPoolMemory below
// 0x803548A8, size 0x4C, hkPoolMemory::garbageCollect
extern "C" void garbageCollect__12hkPoolMemoryFv(void *self) {
    ((VObj_0_12_663C *)self)->f12();
    ((VObj_0_13_663C *)self)->f13();
}

#ifdef NON_MATCHING
// 0x803548F4, size 0x6C, hkPoolMemory::releaseUnusedPagesToSystemMemory. Compiles, but does not match the original code.
extern "C" void releaseUnusedPagesToSystemMemory__12hkPoolMemoryFv(void *a0) {
    void *v1 = *(void **)((char *)a0 + 0xa1c);
    *(int *)((char *)a0 + 0xa1c) = 0;
    void *v4;
    do {
        if (!v1) {
            break;
        }
        v4 = v1;
        void *v5 = v1;
        v1 = *(void **)v1;
        ((void (*)(void *))hkSystemFree[0])(v5);
    } while (v4);
}
#endif


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkPoolMemory(void *p) {
    ((hkLocalBuffer<int> *)p)->~hkLocalBuffer();
}
#pragma dont_inline reset
