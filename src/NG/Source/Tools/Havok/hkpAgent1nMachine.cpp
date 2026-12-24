// hkpAgent1nMachine.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpAgent1nMachine_0(volatile float *f, volatile double *d) {
    *f = -1.0f; *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.0f; *f = 1.0f; *f = 0.9999f; *f = 0.8f; *f = 0.1f; *f = 2.0f;
    *f = 0.05f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtConflicts");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" int hkAgent1nMachine_UpdateShapeCollectionFilterVisitor__FR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv(void *a0, void *a1, void *a2);
extern "C" void hkAgent1nMachine_VisitAllAgents__FR15hkpAgent1nTrackR30hkpAgent1nMachine_VisitorInputPFR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv_Pv(void *a0, void *a1, void *a2);
extern "C" int hkAgentNmMachine_UpdateShapeCollectionFilterVisitor__FR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv(void *a0, void *a1, void *a2);
#ifdef NON_MATCHING
struct VObj_0_0_E6D0 { virtual int f0(void *, int, int, int); };
struct VObj_0_1_405A { virtual void f0(); virtual int f1(void *, int, int, int, int); };
struct VObj_0_5_E0BD { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int, hkVector4 *); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void *onRowEmpty__14hkThreadMemoryFi(hkThreadMemory *, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

#ifdef NON_MATCHING
// 0x803F6CCC, size 0x434. Compiles, but does not match the original code.
extern "C" void hkAgent1nMachine_Destroy(void *a0, int a1, int a2, int a3) {
    void *t1 = *(void **)a0;
    void *v1 = (void *)((char *)*(void **)t1 + 0x10);
    void *v2 = (void *)(((char *)*(void **)t1 + *(int *)*(void **)t1) + 16);
    int v3 = 0;
    while (true) {
        switch ((int)*(unsigned char *)v1) {
        case 2:
        case 3:
        case 6: {
            void *v4 = (void *)((char *)v1 + 0x10);
            int v5 = *(int *)((char *)(a1 + (*(unsigned char *)((char *)v1 + 0x1) << 6)) + 0x16b4);
            void *v6 = v1;
            v1 = (void *)((char *)v1 + *(unsigned char *)((char *)v1 + 0x3));
            ((void (*)(void *, void *, int, int, int))v5)(v6, v4, a2, a3, a1);
            break;
        }
        case 4:
        case 5: {
            void *v7 = (void *)((char *)v1 + 0x20);
            int v8 = *(int *)((char *)(a1 + (*(unsigned char *)((char *)v1 + 0x1) << 6)) + 0x16b4);
            void *v9 = v1;
            v1 = (void *)((char *)v1 + *(unsigned char *)((char *)v1 + 0x3));
            ((void (*)(void *, void *, int, int, int))v8)(v9, v7, a2, a3, a1);
            break;
        }
        case 0: {
            v1 = (void *)((char *)v1 + *(unsigned char *)((char *)v1 + 0x3));
            break;
        }
        case 1: {
            break;
        }
        }
        if ((unsigned int)v1 >= (unsigned int)v2) {
            int t2 = ((int *)t1)[v3];
            if (t2) {
                hkDealloc<512>((void *)t2);
            }
        } else {
            continue;
        }
        v1 = (void *)(*(int *)((char *)*(int *)a0 + (v3 * 4 + 4)) + 16);
        v2 = (void *)(*(int *)((char *)*(int *)a0 + (v3 * 4 + 4)) + *(int *)*(int *)((char *)*(int *)a0 + (v3 * 4 + 4)) + 16);
        v3++;
    }
    int t6 = ((int *)t1)[v3];
    if (t6) {
        hkDealloc<512>((void *)t6);
    }
    hkArrayRelease<4>((char *)a0);
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)((char *)a0 + 0x8) = (*(int *)((char *)a0 + 0x8) & 0x40000000) | 0x80000000;
}
#endif

#ifdef NON_MATCHING
// 0x803F7100, size 0x160. Compiles, but does not match the original code.
extern "C" void hkAgent1nMachine_InvalidateTim(void *a0, void *a1) {
    void *t1 = *(void **)*(void **)a0;
    void *v1 = (void *)(((char *)t1 + *(int *)t1) + 16);
    void *v2 = (void *)((char *)t1 + 0x10);
    int v3 = 4;
    while (true) {
        char *v4;
        switch ((int)*(unsigned char *)v2) {
        case 2:
        case 3:
        case 6: {
            unsigned char t2 = *(unsigned char *)((char *)v2 + 0x3);
            if (*(void (**)())((char *)(*(int *)a1 + (*(unsigned char *)((char *)v2 + 0x1) << 6)) + 0x16d0)) {
                (*(void (**)())((char *)(*(int *)a1 + (*(unsigned char *)((char *)v2 + 0x1) << 6)) + 0x16d0))();
            }
            v4 = ((char *)v2 + t2);
            break;
        }
        case 4:
        case 5: {
            *(float *)((char *)v2 + 0xc) = -1.0f;
            ((hkAt<0x10, hkVector4> *)v2)->m.setZero4();
            unsigned char t3 = *(unsigned char *)((char *)v2 + 0x3);
            if (*(void (**)())((char *)(*(int *)a1 + (*(unsigned char *)((char *)v2 + 0x1) << 6)) + 0x16d0)) {
                (*(void (**)())((char *)(*(int *)a1 + (*(unsigned char *)((char *)v2 + 0x1) << 6)) + 0x16d0))();
            }
            v4 = ((char *)v2 + t3);
            break;
        }
        case 0: {
            v4 = ((char *)v2 + *(unsigned char *)((char *)v2 + 0x3));
            break;
        }
        case 1: {
            break;
        }
        default: {
            v4 = (char *)v2;
            break;
        }
        }
        if ((unsigned int)v4 < (unsigned int)v1) {
            v2 = v4;
            continue;
        }
        v1 = (void *)(*(int *)((char *)*(int *)a0 + v3) + *(int *)*(int *)((char *)*(int *)a0 + v3) + 16);
        v2 = (void *)(*(int *)((char *)*(int *)a0 + v3) + 16);
        v3 += 4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803F7260, size 0x194. Compiles, but does not match the original code.
extern "C" void hkAgent1nMachine_WarpTime(void *a0, void *a1, float a2, float a3) {
    void *v1 = (void *)((char *)*(void **)*(void **)a0 + 0x10);
    void *v2 = (void *)(((char *)*(void **)*(void **)a0 + *(int *)*(void **)*(void **)a0) + 16);
    int v3 = 4;
    while (true) {
        switch (*(unsigned char *)v1) {
        case 2:
        case 3:
        case 6: {
            int v4 = *(int *)((char *)(*(int *)a1 + (*(unsigned char *)((char *)v1 + 0x1) << 6)) + 0x16d4);
            v1 = (void *)((char *)v1 + *(unsigned char *)((char *)v1 + 0x3));
            if (v4) {
                ((int (*)(void *, void *, void *, float, float))v4)(v1, (void *)((char *)v1 + 0x10), a1, a2, a3);
            }
            break;
        }
        case 4:
        case 5: {
            if (*(float *)((char *)v1 + 0xc) == a2) {
                *(float *)((char *)v1 + 0xc) = a3;
            } else {
                *(float *)((char *)v1 + 0xc) = -1.0f;
            }
            int v5 = *(int *)((char *)(*(int *)a1 + (*(unsigned char *)((char *)v1 + 0x1) << 6)) + 0x16d4);
            v1 = (void *)((char *)v1 + *(unsigned char *)((char *)v1 + 0x3));
            if (v5) {
                ((void (*)(void *, void *, void *, float, float))v5)(v1, (void *)((char *)v1 + 0x20), a1, a2, a3);
            }
            break;
        }
        case 0: {
            v1 = (void *)((char *)v1 + *(unsigned char *)((char *)v1 + 0x3));
            break;
        }
        case 1: {
            break;
        }
        }
        if ((unsigned int)v1 < (unsigned int)v2) {
            continue;
        }
        v1 = (void *)(*(int *)((char *)*(int *)a0 + v3) + 16);
        v2 = (void *)(*(int *)((char *)*(int *)a0 + v3) + *(int *)*(int *)((char *)*(int *)a0 + v3) + 16);
        v3 += 4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803F73F4, size 0x22C. Compiles, but does not match the original code.
extern "C" void hkAgent1nMachine_Create(void *a0) {
    int *t2 = (int *)((char *)a0 + 0x4);
    *t2 = 0;
    int *t5 = (int *)((char *)a0 + 0x8);
    int t1 = *t5 & 0x3fffffff;
    if (t1 < 4) {
        _reserve__11hkArrayUtilFPvii(a0, t1 << 1 > 4 ? t1 << 1 : 4, 4);
    }
    int t6 = *t5 & 0x3fffffff;
    if (*t2 == t6) {
        _reserveMore__11hkArrayUtilFPvi(a0, 4);
    }
    (*t2)++;
    hkThreadMemory *t3 = hkThreadMemory__s_threadMemoryInstance;
    int t4 = hkConstSizeToRow(512);
    FreeList &t7 = t3->m_free_list[t4];
    FreeElem *v2 = (FreeElem *)t7.m_head;
    if (v2) {
        t7.m_numElem--;
        t7.m_head = ((FreeElem *)t7.m_head)->m_next;
    } else {
        v2 = 0;
    }
    v2 = v2 ? v2 : (FreeElem *)onRowEmpty__14hkThreadMemoryFi(t3, t4);
    if (v2) {
        v2->m_next = 0;
    }
    *(FreeElem **)*(void **)a0 = v2;
    *(unsigned char *)((char *)v2 + 0x13) = 16;
    *(unsigned char *)((char *)v2 + 0x10) = 1;
    *(int *)((char *)v2 + 0x14) = *(int *)((char *)v2 - -24) = -1;
    v2->m_next = (FreeElem *)16;
}
#endif

// 0x803F7620, size 0x7EC, TODO: hkAgent1nMachine_Weld
#ifdef NON_MATCHING
// 0x803F7E0C, size 0x8C4, hkAgent1nMachine_VisitAllAgents. Compiles, but does not match the original code.
extern "C" void hkAgent1nMachine_VisitAllAgents__FR15hkpAgent1nTrackR30hkpAgent1nMachine_VisitorInputPFR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv_Pv(void *a0, void *a1, void *a2) {
    int v2 = 1;
    int v3 = 4;
    void *v4 = 0;
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    void *v5 = *(void **)*(void **)a0;
    void *v6 = (void *)((char *)v5 + 0x10);
    void *v7 = (void *)(((char *)v5 + *(int *)v5) + 16);
    int t2 = hkConstSizeToRow(512);
    FreeElem *v8 = t1->m_free_list[t2].m_head;
    if (v8) {
        t1->m_free_list[t2].m_numElem = t1->m_free_list[t2].m_numElem - 1;
        t1->m_free_list[t2].m_head = t1->m_free_list[t2].m_head->m_next;
    } else {
        v8 = 0;
    }
    FreeElem *v9;
    if (v8) {
        v9 = v8;
    } else {
        v9 = (FreeElem *)onRowEmpty__14hkThreadMemoryFi(t1, t2);
    }
    if (v9) {
        v9->m_next = 0;
    }
    void *v10 = (void *)((char *)v9 + 0x10);
    int v11 = 0;
    void *v12 = v10;
    while (true) {
        int v13 = *(unsigned char *)((char *)v6 + 0x3) >> 4;
        void *v14 = v12;
        void *v15 = v6;
        do {
            v13--;
            *(int *)v14 = *(int *)v15;
            *(int *)((char *)v14 + 0x4) = *(int *)((char *)v15 + 0x4);
            *(int *)((char *)v14 + 0x8) = *(int *)((char *)v15 + 0x8);
            *(int *)((char *)v14 + 0xc) = *(int *)((char *)v15 + 0xc);
            v14 = (void *)((char *)v14 + 0x10);
            v15 = (void *)((char *)v15 + 0x10);
        } while (v13 > 0);
        int v16 = 16;
        v6 = (void *)((char *)v6 + *(unsigned char *)((char *)v6 + 0x3));
        int tmp1[8];
        tmp1[1] = *(int *)((char *)a1 + 0x4);
        tmp1[0] = *(int *)a1;
        tmp1[3] = *(int *)((char *)a1 + 0xc);
        tmp1[2] = *(int *)((char *)a1 + 0x8);
        tmp1[5] = *(int *)((char *)a1 + 0x14);
        tmp1[4] = *(int *)((char *)a1 + 0x10);
        tmp1[7] = *(int *)((char *)a1 + 0x1c);
        tmp1[6] = *(int *)((char *)a1 + 0x18);
        void *v17;
        switch ((int)*(unsigned char *)v12) {
        case 4:
        case 5: {
            v16 = 32;
        }
        case 2:
        case 3:
        case 6: {
            v10 = (void *)((int (*)(int *, void *, int))a2)(tmp1, v12, (int)((char *)v12 + v16));
            v17 = v10;
            break;
        }
        case 1: {
            v10 = (void *)((char *)v12 + 0x10);
            v17 = v10;
            break;
        }
        default: {
            v17 = v12;
            break;
        }
        }
        if ((unsigned int)v6 == (unsigned int)v7) {
            if (v4 && v4) {
                hkDealloc<512>(v4);
            }
            v4 = v5;
            if (v2 >= *(int *)((char *)a0 + 0x4)) {
                v12 = v17;
                break;
            }
            v2++;
            v5 = (void *)*(int *)((char *)*(int *)a0 + v3);
            v3 += 4;
            v6 = (void *)((char *)v5 + 0x10);
            v7 = (void *)(((char *)v5 + *(int *)v5) + 16);
        }
        if (*(unsigned char *)((char *)v6 + 0x3) + ((int)v17 - (int)((char *)v9 + 0x10)) > 416) {
            v9->m_next = (FreeElem *)((int)v17 - (int)((char *)v9 + 0x10));
            if (v11 >= v2) {
                int t6 = *(int *)((char *)a0 + 0x4) + 1;
                int t7 = *(int *)((char *)a0 + 0x4) - v2;
                if (t6 > (*(int *)((char *)a0 + 0x8) & 0x3fffffff) && (*(int *)((char *)a0 + 0x8) & 0x3fffffff) < t6) {
                    int v18;
                    if (t6 < (*(int *)((char *)a0 + 0x8) & 0x3fffffff) << 1) {
                        v18 = (*(int *)((char *)a0 + 0x8) & 0x3fffffff) << 1;
                    } else {
                        v18 = t6;
                    }
                    _reserve__11hkArrayUtilFPvii(a0, v18, 4);
                }
                int v19 = (t7 - 1) << 2;
                int v20 = t7 - 1 + 1;
                if (t7 - 1 >= 0) {
                    if ((unsigned int)v20 >> 3) {
                        int v21 = v19;
                        int i;
                        for (i = 0; i < (int)((unsigned int)v20 >> 3); i++) {
                            *(int *)((char *)(*(int *)a0 + v3 + 4) + v21) = *(int *)((char *)(*(int *)a0 + v3) + v21);
                            *(int *)((char *)(*(int *)a0 + v3 + 4) + (v21 - 4)) = *(int *)((char *)(*(int *)a0 + v3) + (v21 - 4));
                            *(int *)((char *)(*(int *)a0 + v3 + 4) + (v21 - 4 - 4)) = *(int *)((char *)(*(int *)a0 + v3) + (v21 - 4 - 4));
                            *(int *)((char *)(*(int *)a0 + v3 + 4) + (v21 - 4 - 4 - 4)) = *(int *)((char *)(*(int *)a0 + v3) + (v21 - 4 - 4 - 4));
                            *(int *)((char *)(*(int *)a0 + v3 + 4) + (v21 - 4 - 4 - 4 - 4)) = *(int *)((char *)(*(int *)a0 + v3) + (v21 - 4 - 4 - 4 - 4));
                            *(int *)((char *)(*(int *)a0 + v3 + 4) + (v21 - 4 - 4 - 4 - 4 - 4)) = *(int *)((char *)(*(int *)a0 + v3) + (v21 - 4 - 4 - 4 - 4 - 4));
                            *(int *)((char *)(*(int *)a0 + v3 + 4) + (v21 - 4 - 4 - 4 - 4 - 4 - 4)) = *(int *)((char *)(*(int *)a0 + v3) + (v21 - 4 - 4 - 4 - 4 - 4 - 4));
                            *(int *)((char *)(*(int *)a0 + v3 + 4) + (v21 - 4 - 4 - 4 - 4 - 4 - 4 - 4)) = *(int *)((char *)(*(int *)a0 + v3) + (v21 - 4 - 4 - 4 - 4 - 4 - 4 - 4));
                            v19 = v21 - 4 - 4 - 4 - 4 - 4 - 4 - 4 - 4;
                            v21 = v19;
                        }
                        v20 &= 7;
                        if (v20) {
                            int i1;
                            for (i1 = 0; i1 < v20; i1++) {
                                *(int *)((char *)(*(int *)a0 + v3 + 4) + v21) = *(int *)((char *)(*(int *)a0 + v3) + v21);
                                v19 = v21 - 4;
                            }
                        }
                    } else {
                        int i2;
                        for (i2 = 0; i2 < v20; i2++) {
                            *(int *)((char *)(*(int *)a0 + v3 + 4) + v19) = *(int *)((char *)(*(int *)a0 + v3) + v19);
                            v19 -= 4;
                        }
                    }
                }
                *(int *)((char *)a0 + 0x4) = t6;
                v2++;
                v3 += 4;
            }
            (*(int **)a0)[v11] = (int)v9;
            if (v4) {
                v9 = (FreeElem *)v4;
                v4 = 0;
            } else {
                hkThreadMemory *t8 = hkThreadMemory__s_threadMemoryInstance;
                int t9 = hkConstSizeToRow(512);
                FreeElem *v22 = t8->m_free_list[t9].m_head;
                if (v22) {
                    t8->m_free_list[t9].m_numElem = t8->m_free_list[t9].m_numElem - 1;
                    t8->m_free_list[t9].m_head = t8->m_free_list[t9].m_head->m_next;
                } else {
                    v22 = 0;
                }
                if (v22) {
                    v9 = v22;
                } else {
                    v9 = (FreeElem *)onRowEmpty__14hkThreadMemoryFi(t8, t9);
                }
                if (v9) {
                    v9->m_next = 0;
                }
            }
        } else {
            v12 = v17;
            continue;
        }
        v10 = (void *)((char *)v9 + 0x10);
        v11++;
        v12 = v10;
    }
    v9->m_next = (FreeElem *)((int)v12 - (int)((char *)v9 + 0x10));
    if ((*(int *)((char *)a0 + 0x8) & 0x3fffffff) < v11 + 1) {
        int v23;
        if (v11 + 1 < (*(int *)((char *)a0 + 0x8) & 0x3fffffff) << 1) {
            v23 = (*(int *)((char *)a0 + 0x8) & 0x3fffffff) << 1;
        } else {
            v23 = v11 + 1;
        }
        _reserve__11hkArrayUtilFPvii(a0, v23, 4);
    }
    *(int *)((char *)a0 + 0x4) = v11 + 1;
    (*(int **)a0)[v11] = (int)v9;
    if (v5 && v5) {
        hkDealloc<512>(v4);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803F86D0, size 0x1C0, hkAgent1nMachine_UpdateShapeCollectionFilterVisitor. Compiles, but does not match the original code.
extern "C" int hkAgent1nMachine_UpdateShapeCollectionFilterVisitor__FR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv(void *a0, void *a1, void *a2) {
    int tmp1[6];
    hkVector4 tmp2[32];
    void *t1 = *(void **)((char *)a0 + 0x10);
    int t2 = *(int *)((char *)a1 + 0x8);
    void *t3 = *(void **)((char *)t1 + 0x8);
    int t4 = *(int *)a0;
    int t5 = *(int *)((char *)a0 + 0x4);
    int t6 = *(int *)((char *)a0 + 0xc);
    if ((signed char)((unsigned int)((VObj_0_0_E6D0 *)t3)->f0(t1, t4, t5, t6) >> 24) != 0) {
        if (*(void (**)(void *, void *, int, int *, int, int, int))((char *)(*(int *)*(void **)((char *)a0 + 0x10) + (*(unsigned char *)((char *)a1 + 0x1) << 6)) + 0x16c8)) {
            void *t7 = *(void **)((char *)a0 + 0xc);
            int v3 = 1;
            tmp1[3] = (int)*(void **)((char *)a0 + 0x4);
            tmp1[2] = *(int *)((char *)*(void **)((char *)a0 + 0x4) + 0x8);
            tmp1[0] = ((VObj_0_5_E0BD *)t7)->f5(t2, tmp2);
            tmp1[1] = t2;
            switch (*(unsigned char *)a1) {
            default: {
                v3 = 0;
                break;
            }
            }
            if (!(v3 != 0)) {
                (*(void (**)(void *, void *, int, int *, int, int, int))((char *)(*(int *)*(void **)((char *)a0 + 0x10) + (*(unsigned char *)((char *)a1 + 0x1) << 6)) + 0x16c8))(a1, a2, *(int *)a0, tmp1, *(int *)((char *)a0 + 0x10), *(int *)((char *)a0 + 0x14), *(int *)((char *)a0 + 0x18));
            } else {
                (*(void (**)(void *, void *, int, int *, int, int, int))((char *)(*(int *)*(void **)((char *)a0 + 0x10) + (*(unsigned char *)((char *)a1 + 0x1) << 6)) + 0x16c8))(a1, a2, (int)tmp1, (int *)*(int *)a0, *(int *)((char *)a0 + 0x10), *(int *)((char *)a0 + 0x14), *(int *)((char *)a0 + 0x18));
            }
        }
        return (int)((char *)a1 + *(unsigned char *)((char *)a1 + 0x3));
    }
    (*(void (**)(void *, void *, int, int))((char *)(*(int *)*(void **)((char *)a0 + 0x10) + (*(unsigned char *)((char *)a1 + 0x1) << 6)) + 0x16b4))(a1, a2, *(int *)((char *)a0 + 0x14), *(int *)((char *)a0 + 0x18));
    return (int)a1;
}
#endif

// 0x803F8890, size 0xC
extern "C" void hkAgent1nMachine_UpdateShapeCollectionFilter(int a0, int a1) {
    hkAgent1nMachine_VisitAllAgents__FR15hkpAgent1nTrackR30hkpAgent1nMachine_VisitorInputPFR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv_Pv((void *)a0, (void *)a1, (void *)hkAgent1nMachine_UpdateShapeCollectionFilterVisitor__FR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv);
}

#ifdef NON_MATCHING
// 0x803F889C, size 0x1E8, hkAgentNmMachine_UpdateShapeCollectionFilterVisitor. Compiles, but does not match the original code.
extern "C" int hkAgentNmMachine_UpdateShapeCollectionFilterVisitor__FR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv(void *a0, void *a1, void *a2) {
    hkVector4 tmp4[32];
    hkVector4 tmp3[32];
    int tmp2[6];
    int tmp1[4];
    int t1 = *(int *)((char *)a1 + 0x4);
    int t2 = *(int *)((char *)a1 + 0x8);
    if ((signed char)((unsigned int)((VObj_0_1_405A *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0x8))->f1(*(void **)((char *)a0 + 0x10), *(int *)a0, *(int *)((char *)a0 + 0x4), *(int *)((char *)a0 + 0x8), *(int *)((char *)a0 + 0xc)) >> 24) != 0) {
        void (*t3)(void *, void *, int *, int *, int, int, int) = *(void (**)(void *, void *, int *, int *, int, int, int))((char *)(*(int *)*(void **)((char *)a0 + 0x10) + (*(unsigned char *)((char *)a1 + 0x1) << 6)) + 0x16c8);
        if (t3) {
            void *t4 = *(void **)((char *)a0 + 0xc);
            int t5 = ((VObj_0_5_E0BD *)t4)->f5(t2, tmp4);
            void *t6 = *(void **)((char *)a0 + 0x8);
            int t7 = ((VObj_0_5_E0BD *)t6)->f5(t1, tmp3);
            int v5 = 1;
            tmp2[3] = (int)*(void **)((char *)a0 + 0x4);
            tmp2[2] = *(int *)((char *)*(void **)((char *)a0 + 0x4) + 0x8);
            tmp2[0] = t5;
            tmp2[1] = t2;
            tmp1[3] = (int)*(void **)a0;
            tmp1[2] = *(int *)((char *)*(void **)a0 + 0x8);
            tmp1[0] = t7;
            tmp1[1] = t1;
            switch (*(unsigned char *)a1) {
            default: {
                v5 = 0;
                break;
            }
            }
            if (!(v5 != 0)) {
                t3(a1, a2, tmp1, tmp2, *(int *)((char *)a0 + 0x10), *(int *)((char *)a0 + 0x14), *(int *)((char *)a0 + 0x18));
            } else {
                t3(a1, a2, tmp2, tmp1, *(int *)((char *)a0 + 0x10), *(int *)((char *)a0 + 0x14), *(int *)((char *)a0 + 0x18));
            }
        }
        return (int)((char *)a1 + *(unsigned char *)((char *)a1 + 0x3));
    }
    (*(void (**)(void *, void *, int, int))((char *)(*(int *)*(void **)((char *)a0 + 0x10) + (*(unsigned char *)((char *)a1 + 0x1) << 6)) + 0x16b4))(a1, a2, *(int *)((char *)a0 + 0x14), *(int *)((char *)a0 + 0x18));
    return (int)a1;
}
#endif

// 0x803F8A84, size 0xC
extern "C" void hkAgentNmMachine_UpdateShapeCollectionFilter(int a0, int a1) {
    hkAgent1nMachine_VisitAllAgents__FR15hkpAgent1nTrackR30hkpAgent1nMachine_VisitorInputPFR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv_Pv((void *)a0, (void *)a1, (void *)hkAgentNmMachine_UpdateShapeCollectionFilterVisitor__FR30hkpAgent1nMachine_VisitorInputP22hkpAgent1nMachineEntryPv);
}
