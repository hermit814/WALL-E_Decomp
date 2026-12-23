// hkThreadMemory.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[15]; const unsigned char pool_0000[15] = { 104, 107, 84, 104, 114, 101, 97, 100, 77, 101, 109, 111, 114, 121, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("The system needs to use a local stack for simulation.\nYou need to call hkThreadMemory::setStackArea() to set up a buffer for this stack. Failure to do this results in lots of heap allocations which can lead to large slowdowns.");
    pool_use_string("hkThreadMemory.cpp");
}
// Functions and globals defined in other units, or later in this one
extern "C" void addReference__14hkThreadMemoryFv(hkThreadMemory *self);
extern "C" void clearRow__14hkThreadMemoryFi(hkThreadMemory *a0, int a1);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *self, void *a1, int a2, int a3);
extern "C" void removeReference__14hkThreadMemoryFv(hkThreadMemory *self);
struct VObj_0_4_2EAE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void * f4(int); };
#ifdef NON_MATCHING
extern "C" void onRowEmpty__14hkThreadMemoryFi(hkThreadMemory *a0, int a1);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *a0, int a1, void *a2);
typedef struct xS32_338f { void *x0; void *x4; void *x8; void *xc; void *x10; void *x14; void *x18; void *x1c; } xS32_338f;
struct VObj_0_1_FE9D { virtual void f0(); virtual void f1(int *, int, int); };
struct VObj_0_16_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(); };
struct VObj_0_2_FE9D { virtual void f0(); virtual void f1(); virtual void f2(int *, int, int); };
struct VObj_0_2_8592 { virtual void f0(); virtual void f1(); virtual void f2(const char *, int, void *, int, int); };
struct VObj_0_3_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int, int); };
struct VObj_0_4_CAA3 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(void *, int, int); };
struct VObj_0_4_98F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(void *, int, int); };
extern "C" int __vt__14hkThreadMemory[];
extern "C" int hkSystemFree[];
#endif

#ifdef NON_MATCHING
// 0x803584D0, size 0x354, hkThreadMemory::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__14hkThreadMemoryFP8hkMemoryi(hkThreadMemory *a0, hkMemory *a1, int a2) {
    int v1 = a2;
    a0->m_referenceCount = 1;
    *(int *)a0 = (int)__vt__14hkThreadMemory;
    a0->m_stack.m_current = 0;
    a0->m_stack.m_prev = 0;
    a0->m_stack.m_base = (char *)-1;
    a0->m_stack.m_end = 0;
    FreeList *v2 = a0->m_free_list;
    do {
        v2->m_head = 0;
        v2->m_numElem = 0;
        v2 = (FreeList *)((char *)v2 + 0x8);
    } while (v2 < (FreeList *)a0->m_row_to_size_lut);
    if (((VObj_0_16_005A *)a1)->f16()) {
        v1 = 0;
    }
    a0->m_memory = a1;
    int v3;
    if (v1 < 0xfffffff) {
        v3 = v1;
    } else {
        v3 = 0xfffffff;
    }
    a0->m_maxNumElemsOnFreeList = v3;
    for (int v4 = 0; v4 < 513; v4++) {
        int t1 = hkConstSizeToRow(v4);
        a0->m_small_size_to_row_lut[v4] = t1;
        a0->m_row_to_size_lut[t1] = v4;
    }
    for (int v5 = 0; v5 < 8; v5++) {
        int t2 = hkConstSizeToRow((v5 + 1) << 10);
        a0->m_large_size_to_row_lut[v5] = t2;
        a0->m_row_to_size_lut[t2] = (v5 + 1) << 10;
    }
    return a0;
}
#endif

// 0x80358824, size 0x64, hkThreadMemory::releaseCachedMemory
extern "C" void releaseCachedMemory__14hkThreadMemoryFv(hkThreadMemory *self) {
    int v1 = 16;
    FreeList *v2 = &self->m_free_list[11];
    do {
        if (*(int *)((char *)v2 + 0x2c)) {
            clearRow__14hkThreadMemoryFi(self, v1);
        }
        int t1 = v1 - 1;
        v1 = t1;
        v2 = (FreeList *)((char *)v2 + -0x8);
    } while (v1 >= 0);
}

// 0x80358888, size 0x30, hkThreadMemory::removeReference
extern "C" void removeReference__14hkThreadMemoryFv(hkThreadMemory *self) {
    int t1 = self->m_referenceCount - 1;
    self->m_referenceCount = t1;
    if (t1) {
        return;
    }
    if (!self) {
        return;
    }
    ((VObj_0_4_2EAE *)self)->f4(1);
}

#ifdef NON_MATCHING
// 0x803588B8, size 0x74, hkThreadMemory::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__14hkThreadMemoryFv(hkThreadMemory *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__14hkThreadMemory;
        ((void (*)(hkThreadMemory *))__vt__14hkThreadMemory[5])(self);
        if (a1 > 0) {
            ((void (*)(hkThreadMemory *))hkSystemFree[0])(self);
        }
    }
    return self;
}
#endif

// 0x8035892C, size 0x10, hkThreadMemory::addReference
extern "C" void addReference__14hkThreadMemoryFv(hkThreadMemory *self) {
    self->m_referenceCount = self->m_referenceCount + 1;
}

#ifdef NON_MATCHING
// 0x8035893C, size 0x25C, hkThreadMemory::onRowEmpty. Compiles, but does not match the original code.
extern "C" void onRowEmpty__14hkThreadMemoryFi(hkThreadMemory *a0, int a1) {
    int t1 = a0->m_maxNumElemsOnFreeList;
    if (!t1) {
        ((VObj_0_3_C6DC *)a0->m_memory)->f3(a0->m_row_to_size_lut[a1], 0);
        return;
    }
    int v3 = 4;
    if (t1 < 4) {
        v3 = t1;
    }
    int tmp1;
    ((VObj_0_1_FE9D *)a0->m_memory)->f1(&tmp1, v3, a0->m_row_to_size_lut[a1]);
    if (v3 > 1) {
        int t2 = v3 - 8;
        int v7;
        if (v3 - 1 > 8) {
            int v4 = 0;
            int v5 = 0;
            if (v3 >= 1 && v3 <= 0x7ffffffe) {
                v5 = 1;
            }
            if (v5) {
                int v6 = 1;
                if ((unsigned int)(v3 & 0x80000000) == 0x80000000 && (v3 & 0x80000000) != ((v3 - 1) & 0x80000000)) {
                    v6 = 0;
                }
                if (v6) {
                    v4 = 1;
                }
            }
            if (v4 && t2 > 1) {
                int i;
                for (i = 0; i < (int)((unsigned int)(t2 + 6) >> 3); i++) {
                    int tmp2[6];
                    void *t3 = ((xS32_338f *)tmp2)[i].x0;
                    a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
                    *(FreeElem **)t3 = a0->m_free_list[a1].m_head;
                    a0->m_free_list[a1].m_head = (FreeElem *)t3;
                    void *t4 = ((xS32_338f *)tmp2)[i].x4;
                    a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
                    *(void **)t4 = t3;
                    a0->m_free_list[a1].m_head = (FreeElem *)t4;
                    void *t5 = ((xS32_338f *)tmp2)[i].x8;
                    a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
                    *(void **)t5 = t4;
                    a0->m_free_list[a1].m_head = (FreeElem *)t5;
                    void *t6 = ((xS32_338f *)tmp2)[i].xc;
                    a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
                    *(void **)t6 = t5;
                    a0->m_free_list[a1].m_head = (FreeElem *)t6;
                    void *t7 = ((xS32_338f *)tmp2)[i].x10;
                    a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
                    *(void **)t7 = t6;
                    a0->m_free_list[a1].m_head = (FreeElem *)t7;
                    void *t8 = ((xS32_338f *)tmp2)[i].x14;
                    a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
                    *(void **)t8 = t7;
                    a0->m_free_list[a1].m_head = (FreeElem *)t8;
                    void *t9 = ((xS32_338f *)tmp2)[i].x18;
                    a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
                    *(void **)t9 = t8;
                    a0->m_free_list[a1].m_head = (FreeElem *)t9;
                    void *t10 = ((xS32_338f *)tmp2)[i].x1c;
                    a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
                    *(void **)t10 = t9;
                    a0->m_free_list[a1].m_head = (FreeElem *)t10;
                }
            }
        } else {
            v7 = 1;
        }
        int i1;
        for (i1 = 0; i1 < v3 - v7; i1++) {
            int t11 = (&(&tmp1)[v7])[i1];
            a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
            *(FreeElem **)t11 = a0->m_free_list[a1].m_head;
            a0->m_free_list[a1].m_head = (FreeElem *)t11;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80358B98, size 0x124, hkThreadMemory::onRowFull. Compiles, but does not match the original code.
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *a0, int a1, void *a2) {
    int tmp1[7];
    int t1 = a0->m_maxNumElemsOnFreeList;
    int t2 = a0->m_row_to_size_lut[a1];
    if (!t1) {
        ((VObj_0_4_CAA3 *)a0->m_memory)->f4(a2, t2, 0);
        return;
    }
    int v2 = a0->m_free_list[a1].m_numElem;
    int t3 = t1 / 2;
    while (v2 > t3) {
        int v3 = 4;
        if (v2 - t3 <= 4) {
            v3 = v2 - t3;
        }
        int i;
        FreeElem *v4;
        for (i = 0; i < v3; i++) {
            v4 = a0->m_free_list[a1].m_head;
            if (v4) {
                a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem - 1;
                a0->m_free_list[a1].m_head = a0->m_free_list[a1].m_head->m_next;
            } else {
                v4 = 0;
            }
            tmp1[i] = (int)v4;
        }
        v2 -= v3;
        ((VObj_0_2_FE9D *)a0->m_memory)->f2(tmp1, v3, t2);
    }
    a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem + 1;
    *(FreeElem **)a2 = a0->m_free_list[a1].m_head;
    a0->m_free_list[a1].m_head = (FreeElem *)a2;
}
#endif

#ifdef NON_MATCHING
// 0x80358CBC, size 0xDC, hkThreadMemory::clearRow. Compiles, but does not match the original code.
extern "C" void clearRow__14hkThreadMemoryFi(hkThreadMemory *a0, int a1) {
    int tmp1[6];
    int t1 = a0->m_row_to_size_lut[a1];
    int v2 = a0->m_free_list[a1].m_numElem;
    while (v2 > 0) {
        int v3 = 4;
        if (v2 <= 4) {
            v3 = v2;
        }
        int i;
        FreeElem *v4;
        for (i = 0; i < v3; i++) {
            v4 = a0->m_free_list[a1].m_head;
            if (v4) {
                a0->m_free_list[a1].m_numElem = a0->m_free_list[a1].m_numElem - 1;
                a0->m_free_list[a1].m_head = a0->m_free_list[a1].m_head->m_next;
            } else {
                v4 = 0;
            }
            tmp1[i] = (int)v4;
        }
        v2 -= v3;
        ((VObj_0_2_FE9D *)a0->m_memory)->f2(tmp1, v3, t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80358D98, size 0x20, hkStatisticsCollector::addAllocated. Compiles, but does not match the original code.
extern "C" void addAllocated__21hkStatisticsCollectorFPCcQ221hkStatisticsCollector14StatisticClassPCv(hkStatisticsCollector *self, const char *a1, int a2, const void *a3) {
    ((VObj_0_2_8592 *)self)->f2(a1, a2, ((char *)a3 + -0x10), *(int *)((char *)a3 - 0xc) + 16, 0);
}
#endif

// 0x80358DB8, size 0x54, TODO: allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS
#ifdef NON_MATCHING
// 0x80358E0C, size 0x2C, hkThreadMemory::deallocate. Compiles, but does not match the original code.
extern "C" void deallocate__14hkThreadMemoryFPv(hkThreadMemory *a0, void *a1) {
    if (!a1) {
        return;
    }
    *(int *)((char *)a1 - 0x10) = 0xdeadbeef;
    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(a0, (void *)((char *)a1 + -0x10), *(int *)((char *)a1 - 0xc) + 16, *(int *)((char *)a1 - 0x8));
}
#endif

// 0x80358E38, size 0x80, TODO: alignedAllocate__14hkThreadMemoryFii15HK_MEMORY_CLASS
// 0x80358EB8, size 0x30, hkThreadMemory::alignedDeallocate
extern "C" void alignedDeallocate__14hkThreadMemoryFPv(hkThreadMemory *a0, void *a1) {
    if (!a1) {
        return;
    }
    *(int *)((char *)a1 - 0x10) = 0xdeadbeef;
    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(a0, (void *)((int)a1 - *(int *)((char *)a1 - 0x4)), *(int *)((char *)a1 - 0xc) + 16, *(int *)((char *)a1 - 0x8));
}

#ifdef NON_MATCHING
// 0x80358EE8, size 0x94, hkThreadMemory::allocateChunk. Compiles, but does not match the original code.
extern "C" void allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *a0, int a1, int a2) {
    if (a1 <= 8192) {
        char v1;
        if (a1 <= 512) {
            v1 = a0->m_small_size_to_row_lut[a1];
        } else {
            v1 = a0->m_large_size_to_row_lut[(a1 - 1) >> 10];
        }
        FreeElem *v2 = a0->m_free_list[v1].m_head;
        if (v2) {
            a0->m_free_list[v1].m_numElem = a0->m_free_list[v1].m_numElem - 1;
            a0->m_free_list[v1].m_head = a0->m_free_list[v1].m_head->m_next;
        } else {
            v2 = 0;
        }
        if (v2) {
            return;
        }
        onRowEmpty__14hkThreadMemoryFi(a0, v1);
        return;
    }
    ((VObj_0_3_C6DC *)a0->m_memory)->f3(a1, a2);
}
#endif

#ifdef NON_MATCHING
// 0x80358F7C, size 0x94, hkThreadMemory::deallocateChunk. Compiles, but does not match the original code.
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *self, void *a1, int a2, int a3) {
    if (!a1) {
        return;
    }
    if (a2 <= 8192) {
        char v1;
        if (a2 <= 512) {
            v1 = self->m_small_size_to_row_lut[a2];
        } else {
            v1 = self->m_large_size_to_row_lut[(a2 - 1) >> 10];
        }
        int t1 = self->m_free_list[v1].m_numElem;
        if (t1 < self->m_maxNumElemsOnFreeList) {
            self->m_free_list[v1].m_numElem = t1 + 1;
            *(FreeElem **)a1 = self->m_free_list[v1].m_head;
            self->m_free_list[v1].m_head = (FreeElem *)a1;
            return;
        }
        onRowFull__14hkThreadMemoryFiPv(self, v1, a1);
        return;
    } else {
        ((VObj_0_4_98F4 *)self->m_memory)->f4(a1, a2, a3);
        return;
    }
}
#endif

// 0x80359010, size 0x114, TODO: onStackOverflow__14hkThreadMemoryFi
// 0x80359124, size 0x3C, hkThreadMemory::onStackUnderflow
extern "C" void onStackUnderflow__14hkThreadMemoryFPv(hkThreadMemory *self, void *a1) {
    char *t1 = self->m_stack.m_base;
    char *t2 = self->m_stack.m_end;
    self->m_stack.m_current = (char *)*(int *)((char *)t1 - 0x10);
    int t3 = t2 - t1 + 16;
    self->m_stack.m_prev = (Stack *)*(int *)((char *)t1 - 0xc);
    self->m_stack.m_base = (char *)*(int *)((char *)t1 - 0x8);
    self->m_stack.m_end = (char *)*(int *)((char *)t1 - 0x4);
    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(self, t1 + -16, t3, 23);
}

// 0x80359160, size 0x40, hkThreadMemory::setStackArea
extern "C" void setStackArea__14hkThreadMemoryFPvi(hkThreadMemory *a0, void *a1, int a2) {
    int t1 = (unsigned int)a1 & 15;
    a0->m_stack.m_base = (char *)-1;
    a0->m_stackSize = a2;
    if (t1) {
        int t2 = (int)((char *)a1 + 0x10) - t1;
        a0->m_stack.m_current = (char *)t2;
        a0->m_stack.m_end = (char *)(t2 + (a2 - t1));
        return;
    }
    a0->m_stack.m_current = (char *)a1;
    a0->m_stack.m_end = ((char *)a1 + a2);
}

// 0x803591A0, size 0x50, hkThreadMemory::replaceInstance
extern "C" void replaceInstance__14hkThreadMemoryFP14hkThreadMemory(hkThreadMemory *self, hkThreadMemory *a1) {
    if (self) {
        addReference__14hkThreadMemoryFv(self);
    }
    if (hkThreadMemory__s_threadMemoryInstance) {
        removeReference__14hkThreadMemoryFv(hkThreadMemory__s_threadMemoryInstance);
    }
    hkThreadMemory__s_threadMemoryInstance = self;
}
