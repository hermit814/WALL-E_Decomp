// hkpWorldOperationQueue.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpWorldOperationQueue_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
typedef struct xE20 { char b[20]; } xE20;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS20_ed6d { int x0; int x4; int x8; int xc; int x10; } xS20_ed6d;
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
extern "C" void *onRowEmpty__14hkThreadMemoryFi(hkThreadMemory *, int);
#endif

// 0x803E0714, size 0x2C, hkpWorldOperationQueue::constructor
extern "C" void *__ct__22hkpWorldOperationQueueFP8hkpWorld(hkpWorldOperationQueue *self, hkpWorld *a1) {
    self->m_pending.m_data = 0;
    self->m_pending.m_size = 0;
    self->m_pending.m_capacityAndFlags = 0x80000000;
    self->m_islandMerges.m_data = 0;
    self->m_islandMerges.m_size = 0;
    self->m_islandMerges.m_capacityAndFlags = 0x80000000;
    self->m_world = a1;
    self->m_storeIslandMergesOnSeparateList.m_bool = 0;
    return self;
}

// 0x803E0740, size 0x660, hkpWorldOperationQueue::destructor
static inline void __dt__22hkpWorldOperationQueueFv_inl1(hkArray<hkWorldOperation::BiggestOperation> *t1, hkpWorldOperationQueue *t2) {
    hkArrayRelease<20>(t1);
    hkDeleteIf<12>(t2, -1);
}
static inline void __dt__22hkpWorldOperationQueueFv_inl2(hkpWorldOperationQueue *t3) {
    __dt__22hkpWorldOperationQueueFv_inl1(&t3->m_pending, t3);
}
extern "C" void *__dt__22hkpWorldOperationQueueFv(hkpWorldOperationQueue *a0, int a1) {
    if (a0) {
        if (&a0->m_queueOperationCriticalSection) {
            hkDeleteIf<1>(&a0->m_queueOperationCriticalSection, -1);
        }
        hkArrayDtor<20, -1>(&a0->m_islandMerges);
        if (a0) {
            __dt__22hkpWorldOperationQueueFv_inl2(a0);
        }
        if (a1 > 0) {
            hkOpDelete<32>(a0);
        }
    }
    return a0;
}

#ifdef NON_MATCHING
// 0x803E0DA0, size 0x968, hkpWorldOperationQueue::queueOperation. Compiles, but does not match the original code.
extern "C" void queueOperation__22hkpWorldOperationQueueFRCQ216hkWorldOperation13BaseOperation(hkpWorldOperationQueue *a0, const hkWorldOperation::BaseOperation *a1) {
    if (a0->m_pending.m_size == (a0->m_pending.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(a0, 20);
    }
    int t1 = a0->m_pending.m_size;
    a0->m_pending.m_size++;
    hkpAction **t2 = a0->m_pending.m_data;
    a0->m_world->m_pendingOperationsCount++;
    ((xS20_ed6d *)t2)[t1].x0 = *(int *)a1;
    ((xS20_ed6d *)t2)[t1].x4 = ((hkWorldOperation::BiggestOperation *)a1)->dummy[0];
    ((xS20_ed6d *)t2)[t1].x8 = ((hkWorldOperation::BiggestOperation *)a1)->dummy[1];
    ((xS20_ed6d *)t2)[t1].xc = ((hkWorldOperation::BiggestOperation *)a1)->dummy[2];
    ((xS20_ed6d *)t2)[t1].x10 = ((hkWorldOperation::BiggestOperation *)a1)->dummy[3];
    switch (*(unsigned char *)((char *)&((xE20 *)t2)[t1])) {
    case 1: {
        void *t3 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t3 + 0x4)) {
            *(unsigned short *)((char *)t3 + 0x6) = *(short *)((char *)t3 + 0x6) + 1;
        }
        break;
    }
    case 2: {
        void *t4 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t4 + 0x4)) {
            *(unsigned short *)((char *)t4 + 0x6) = *(short *)((char *)t4 + 0x6) + 1;
        }
        break;
    }
    case 4: {
        void *t5 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t5 + 0x4)) {
            *(unsigned short *)((char *)t5 + 0x6) = *(short *)((char *)t5 + 0x6) + 1;
        }
        break;
    }
    case 5: {
        void *t6 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t6 + 0x4)) {
            *(unsigned short *)((char *)t6 + 0x6) = *(short *)((char *)t6 + 0x6) + 1;
        }
        void *t7 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x8);
        if (*(unsigned short *)((char *)t7 + 0x4)) {
            *(unsigned short *)((char *)t7 + 0x6) = *(short *)((char *)t7 + 0x6) + 1;
        }
        break;
    }
    case 6: {
        hkThreadMemory *t8 = hkThreadMemory__s_threadMemoryInstance;
        int t9 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8) << 2;
        int t10 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t8, t9, 4);
        ((xS20_ed6d *)t2)[t1].x4 = t10;
        memCpy__8hkStringFPvPCvi((void *)t10, (const void *)((hkWorldOperation::BiggestOperation *)a1)->dummy[0], *(unsigned short *)((char *)a1 + 0x8) << 2);
        unsigned short t11 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8);
        void *t12 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (t12 < (void *)((char *)&((xE4 *)t12)[t11])) {
            int i;
            for (i = 0; i < (int)((unsigned int)((int)((char *)&((xE4 *)((char *)t12 + 0x3))[t11]) - (int)t12) >> 2); i++) {
                void *t13 = ((void **)t12)[i];
                if (*(unsigned short *)((char *)t13 + 0x4)) {
                    *(unsigned short *)((char *)t13 + 0x6) = *(short *)((char *)t13 + 0x6) + 1;
                }
            }
        }
        break;
    }
    case 7: {
        hkThreadMemory *t14 = hkThreadMemory__s_threadMemoryInstance;
        int t15 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8) << 2;
        int t16 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t14, t15, 4);
        ((xS20_ed6d *)t2)[t1].x4 = t16;
        memCpy__8hkStringFPvPCvi((void *)t16, (const void *)((hkWorldOperation::BiggestOperation *)a1)->dummy[0], *(unsigned short *)((char *)a1 + 0x8) << 2);
        unsigned short t17 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8);
        void *t18 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (t18 < (void *)((char *)&((xE4 *)t18)[t17])) {
            int i1;
            for (i1 = 0; i1 < (int)((unsigned int)((int)((char *)&((xE4 *)((char *)t18 + 0x3))[t17]) - (int)t18) >> 2); i1++) {
                void *t19 = ((void **)t18)[i1];
                if (*(unsigned short *)((char *)t19 + 0x4)) {
                    *(unsigned short *)((char *)t19 + 0x6) = *(short *)((char *)t19 + 0x6) + 1;
                }
            }
        }
        break;
    }
    case 8: {
        void *t20 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t20 + 0x4)) {
            *(unsigned short *)((char *)t20 + 0x6) = *(short *)((char *)t20 + 0x6) + 1;
        }
        break;
    }
    case 9: {
        void *t21 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t21 + 0x4)) {
            *(unsigned short *)((char *)t21 + 0x6) = *(short *)((char *)t21 + 0x6) + 1;
        }
        break;
    }
    case 10: {
        void *t22 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t22 + 0x4)) {
            *(unsigned short *)((char *)t22 + 0x6) = *(short *)((char *)t22 + 0x6) + 1;
        }
        break;
    }
    case 11: {
        void *t23 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t23 + 0x4)) {
            *(unsigned short *)((char *)t23 + 0x6) = *(short *)((char *)t23 + 0x6) + 1;
        }
        break;
    }
    case 12: {
        void *t24 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t24 + 0x4)) {
            *(unsigned short *)((char *)t24 + 0x6) = *(short *)((char *)t24 + 0x6) + 1;
        }
        void *t25 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x8);
        if (*(unsigned short *)((char *)t25 + 0x4)) {
            *(unsigned short *)((char *)t25 + 0x6) = *(short *)((char *)t25 + 0x6) + 1;
        }
        if (a0->m_storeIslandMergesOnSeparateList.m_bool != 0) {
            if (a0->m_islandMerges.m_size == (a0->m_islandMerges.m_capacityAndFlags & 0x3fffffff)) {
                _reserveMore__11hkArrayUtilFPvi(&a0->m_islandMerges, 20);
            }
            int t26 = a0->m_islandMerges.m_size;
            a0->m_islandMerges.m_size++;
            *(unsigned char *)((char *)&((xE20 *)a0->m_islandMerges.m_data)[t26]) = *(unsigned char *)((char *)&((xE20 *)t2)[t1]);
            ((xS20_ed6d *)a0->m_islandMerges.m_data)[t26].x4 = ((xS20_ed6d *)t2)[t1].x4;
            ((xS20_ed6d *)a0->m_islandMerges.m_data)[t26].x8 = ((xS20_ed6d *)t2)[t1].x8;
            ((xS20_ed6d *)a0->m_islandMerges.m_data)[t26].xc = ((xS20_ed6d *)t2)[t1].xc;
            ((xS20_ed6d *)a0->m_islandMerges.m_data)[t26].x10 = ((xS20_ed6d *)t2)[t1].x10;
            a0->m_pending.m_size--;
        }
        break;
    }
    case 13: {
        void *t27 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t27 + 0x4)) {
            *(unsigned short *)((char *)t27 + 0x6) = *(short *)((char *)t27 + 0x6) + 1;
        }
        break;
    }
    case 14: {
        void *t28 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t28 + 0x4)) {
            *(unsigned short *)((char *)t28 + 0x6) = *(short *)((char *)t28 + 0x6) + 1;
        }
        break;
    }
    case 15: {
        hkThreadMemory *t29 = hkThreadMemory__s_threadMemoryInstance;
        int t30 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8) << 2;
        int t31 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t29, t30, 4);
        ((xS20_ed6d *)t2)[t1].x4 = t31;
        memCpy__8hkStringFPvPCvi((void *)t31, (const void *)((hkWorldOperation::BiggestOperation *)a1)->dummy[0], *(unsigned short *)((char *)a1 + 0x8) << 2);
        unsigned short t32 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8);
        void *t33 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (t33 < (void *)((char *)&((xE4 *)t33)[t32])) {
            int i2;
            for (i2 = 0; i2 < (int)((unsigned int)((int)((char *)&((xE4 *)((char *)t33 + 0x3))[t32]) - (int)t33) >> 2); i2++) {
                void *t34 = ((void **)t33)[i2];
                if (*(unsigned short *)((char *)t34 + 0x4)) {
                    *(unsigned short *)((char *)t34 + 0x6) = *(short *)((char *)t34 + 0x6) + 1;
                }
            }
        }
        break;
    }
    case 16: {
        hkThreadMemory *t35 = hkThreadMemory__s_threadMemoryInstance;
        int t36 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8) << 2;
        int t37 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t35, t36, 4);
        ((xS20_ed6d *)t2)[t1].x4 = t37;
        memCpy__8hkStringFPvPCvi((void *)t37, (const void *)((hkWorldOperation::BiggestOperation *)a1)->dummy[0], *(unsigned short *)((char *)a1 + 0x8) << 2);
        unsigned short t38 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8);
        void *t39 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (t39 < (void *)((char *)&((xE4 *)t39)[t38])) {
            int i3;
            for (i3 = 0; i3 < (int)((unsigned int)((int)((char *)&((xE4 *)((char *)t39 + 0x3))[t38]) - (int)t39) >> 2); i3++) {
                void *t40 = ((void **)t39)[i3];
                if (*(unsigned short *)((char *)t40 + 0x4)) {
                    *(unsigned short *)((char *)t40 + 0x6) = *(short *)((char *)t40 + 0x6) + 1;
                }
            }
        }
        break;
    }
    case 3: {
        void *t41 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t41 + 0x4)) {
            *(unsigned short *)((char *)t41 + 0x6) = *(short *)((char *)t41 + 0x6) + 1;
        }
        break;
    }
    case 17: {
        void *t42 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t42 + 0x4)) {
            *(unsigned short *)((char *)t42 + 0x6) = *(short *)((char *)t42 + 0x6) + 1;
        }
        hkThreadMemory *t43 = hkThreadMemory__s_threadMemoryInstance;
        int t44 = hkConstSizeToRow(32);
        FreeElem *v1 = t43->m_free_list[t44].m_head;
        if (v1) {
            t43->m_free_list[t44].m_numElem = t43->m_free_list[t44].m_numElem - 1;
            t43->m_free_list[t44].m_head = t43->m_free_list[t44].m_head->m_next;
        } else {
            v1 = 0;
        }
        FreeElem *v2;
        if (v1) {
            v2 = v1;
        } else {
            v2 = (FreeElem *)onRowEmpty__14hkThreadMemoryFi(t43, t44);
        }
        if (v2) {
            v2->m_next = (FreeElem *)*(int *)((hkWorldOperation::BiggestOperation *)a1)->dummy[1];
            *(int *)((char *)v2 + 0x4) = *(int *)((char *)((hkWorldOperation::BiggestOperation *)a1)->dummy[1] + 0x4);
            *(int *)((char *)v2 + 0x8) = *(int *)((char *)((hkWorldOperation::BiggestOperation *)a1)->dummy[1] + 0x8);
            *(int *)((char *)v2 + 0xc) = *(int *)((char *)((hkWorldOperation::BiggestOperation *)a1)->dummy[1] + 0xc);
            *(int *)((char *)v2 + 0x10) = *(int *)((char *)((hkWorldOperation::BiggestOperation *)a1)->dummy[1] + 0x10);
            *(int *)((char *)v2 + 0x14) = *(int *)((char *)((hkWorldOperation::BiggestOperation *)a1)->dummy[1] + 0x14);
            *(int *)((char *)v2 + 0x18) = *(int *)((char *)((hkWorldOperation::BiggestOperation *)a1)->dummy[1] + 0x18);
            *(int *)((char *)v2 + 0x1c) = *(int *)((char *)((hkWorldOperation::BiggestOperation *)a1)->dummy[1] + 0x1c);
        }
        *(FreeElem **)((char *)&((xE20 *)t2)[t1] + 0x8) = v2;
        break;
    }
    case 18: {
        void *t45 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t45 + 0x4)) {
            *(unsigned short *)((char *)t45 + 0x6) = *(short *)((char *)t45 + 0x6) + 1;
        }
        break;
    }
    case 19: {
        void *t46 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t46 + 0x4)) {
            *(unsigned short *)((char *)t46 + 0x6) = *(short *)((char *)t46 + 0x6) + 1;
        }
        break;
    }
    case 22: {
        hkThreadMemory *t47 = hkThreadMemory__s_threadMemoryInstance;
        int t48 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8) << 2;
        int t49 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t47, t48, 4);
        ((xS20_ed6d *)t2)[t1].x4 = t49;
        memCpy__8hkStringFPvPCvi((void *)t49, (const void *)((hkWorldOperation::BiggestOperation *)a1)->dummy[0], *(unsigned short *)((char *)a1 + 0x8) << 2);
        unsigned short t50 = *(unsigned short *)((char *)&((xE20 *)t2)[t1] + 0x8);
        void *t51 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (t51 < (void *)((char *)&((xE4 *)t51)[t50])) {
            int i4;
            for (i4 = 0; i4 < (int)((unsigned int)((int)((char *)&((xE4 *)((char *)t51 + 0x3))[t50]) - (int)t51) >> 2); i4++) {
                void *t52 = ((void **)t51)[i4];
                if (*(unsigned short *)((char *)t52 + 0x4)) {
                    *(unsigned short *)((char *)t52 + 0x6) = *(short *)((char *)t52 + 0x6) + 1;
                }
            }
        }
        break;
    }
    case 21: {
        void *t53 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t53 + 0x4)) {
            *(unsigned short *)((char *)t53 + 0x6) = *(short *)((char *)t53 + 0x6) + 1;
        }
        break;
    }
    case 23: {
        void *t54 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t54 + 0x4)) {
            *(unsigned short *)((char *)t54 + 0x6) = *(short *)((char *)t54 + 0x6) + 1;
        }
        break;
    }
    case 24: {
        void *t55 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t55 + 0x4)) {
            *(unsigned short *)((char *)t55 + 0x6) = *(short *)((char *)t55 + 0x6) + 1;
        }
        break;
    }
    case 25: {
        void *t56 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t56 + 0x4)) {
            *(unsigned short *)((char *)t56 + 0x6) = *(short *)((char *)t56 + 0x6) + 1;
        }
        break;
    }
    case 26: {
        void *t57 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t57 + 0x4)) {
            *(unsigned short *)((char *)t57 + 0x6) = *(short *)((char *)t57 + 0x6) + 1;
        }
        break;
    }
    case 27: {
        void *t58 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t58 + 0x4)) {
            *(unsigned short *)((char *)t58 + 0x6) = *(short *)((char *)t58 + 0x6) + 1;
        }
        break;
    }
    case 28: {
        void *t59 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t59 + 0x4)) {
            *(unsigned short *)((char *)t59 + 0x6) = *(short *)((char *)t59 + 0x6) + 1;
        }
        break;
    }
    case 29: {
        void *t60 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t60 + 0x4)) {
            *(unsigned short *)((char *)t60 + 0x6) = *(short *)((char *)t60 + 0x6) + 1;
        }
        a0->m_pending.m_size--;
        a0->m_world->m_pendingOperationsCount--;
        break;
    }
    case 30: {
        void *t61 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t61 + 0x4)) {
            short t62 = *(short *)((char *)t61 + 0x6);
            *(unsigned short *)((char *)t61 + 0x6) = t62 - 1;
            if (!(short)(t62 - 1) && t61) {
                ((VObj_0_0_E8EA *)t61)->f0(1);
            }
        }
        a0->m_pending.m_size--;
        a0->m_world->m_pendingOperationsCount--;
        break;
    }
    case 32: {
        void *t63 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t63 + 0x4)) {
            *(unsigned short *)((char *)t63 + 0x6) = *(short *)((char *)t63 + 0x6) + 1;
        }
        break;
    }
    case 33: {
        void *t64 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t64 + 0x4)) {
            *(unsigned short *)((char *)t64 + 0x6) = *(short *)((char *)t64 + 0x6) + 1;
        }
        break;
    }
    case 34: {
        void *t65 = *(void **)((char *)&((xE20 *)t2)[t1] + 0x4);
        if (*(unsigned short *)((char *)t65 + 0x4)) {
            *(unsigned short *)((char *)t65 + 0x6) = *(short *)((char *)t65 + 0x6) + 1;
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803E1708, size 0x54, islandLess. Compiles, but does not match the original code.
extern "C" int islandLess__FRCQ216hkWorldOperation16BiggestOperationRCQ216hkWorldOperation16BiggestOperation(const hkWorldOperation::BiggestOperation *a0, const hkWorldOperation::BiggestOperation *a1) {
    int v1 = 0;
    if (*(unsigned short *)((char *)*(void **)((char *)a0->dummy[0] + 0xb8) + 0x20) >= (unsigned int)*(unsigned short *)((char *)*(void **)((char *)a1->dummy[0] + 0xb8) + 0x20)) {
        if (*(unsigned short *)((char *)*(void **)((char *)a0->dummy[0] + 0xb8) + 0x20) == (unsigned int)*(unsigned short *)((char *)*(void **)((char *)a1->dummy[0] + 0xb8) + 0x20) && *(unsigned short *)((char *)*(void **)((char *)a0->dummy[1] + 0xb8) + 0x20) < (unsigned int)*(unsigned short *)((char *)*(void **)((char *)a1->dummy[1] + 0xb8) + 0x20)) {
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1 << 24;
}
#endif

// 0x803E175C, size 0x1440, TODO: executeAllPending__22hkpWorldOperationQueueFv
// 0x803E2B9C, size 0x1C8, TODO: quickSortRecursive<Q216hkWorldOperation16BiggestOperation,PFRCQ216hkWorldOperation16BiggestOperationRCQ216hkWorldOperation16BiggestOperation_6hkBoo...
// 0x803E2D64, size 0x4C0, hkArray<..>::insertAt: instance of a class template, emitted by instances_hkpWorldOperationQueue below
// 0x803E3224, size 0x34, hkArray<..>::swap: instance of a class template, emitted by instances_hkpWorldOperationQueue below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpWorldOperationQueue(void *p) {
    ((hkArray<hkWorldOperation::BiggestOperation> *)p)->insertAt((int)1, (const hkWorldOperation::BiggestOperation *)p, (int)1);
    ((hkArray<hkWorldOperation::BiggestOperation> *)p)->swap(*(hkArray<hkWorldOperation::BiggestOperation> *)p);
}
#pragma dont_inline reset
