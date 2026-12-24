// hkUnionFind.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void collapseTree__11hkUnionFindFv(void *a0);
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

// 0x80359BE4, size 0x118, hkUnionFind::constructor
hkUnionFind::hkUnionFind(hkFixedArray<int> &parents, int numNodes) : m_parents(parents), m_numNodes(numNodes) {
    for (int i = 0; i < numNodes; i++) m_parents[i] = -1;
}

#ifdef NON_MATCHING
// 0x80359CFC, size 0xE4, hkUnionFind::addEdge. Compiles, but does not match the original code.
extern "C" void addEdge__11hkUnionFindFii(void *a0, int a1, int a2) {
    int v1;
    int v2;
    int v3;
    int v4;
    int t1;
    int v5;
    int v6;
    void *v8;
    int v7;
    int t2;
    int t3;
    if (a1 > a2) {
        v1 = a2;
        v2 = a1;
    } else {
        v1 = a1;
        v2 = a2;
    }
    v3 = v1;
    while (true) {
        if (((int *)*(void **)*(void **)a0)[v3] < 0) {
            goto lab7_1;
        }
        v3 = ((int *)*(void **)*(void **)a0)[v3];
    }
    lab7_1:;
    v4 = v1;
    while (((int *)*(void **)*(void **)a0)[v4] >= 0) {
        t1 = ((int *)*(int *)*(void **)a0)[v4];
        ((int *)*(int *)*(void **)a0)[v4] = v3;
        v4 = t1;
    }
    v5 = v2;
    while (true) {
        if (((int *)*(void **)*(void **)a0)[v5] < 0) {
            goto lab13_3;
        }
        v5 = ((int *)*(void **)*(void **)a0)[v5];
    }
    lab13_3:;
    v6 = v2;
    v8 = *(void **)*(void **)a0;
    while (((int *)*(void **)*(void **)a0)[v6] >= 0) {
        t2 = ((int *)*(void **)*(void **)a0)[v6];
        ((int *)*(void **)*(void **)a0)[v6] = v5;
        v7 = v6 << 2;
        v6 = t2;
        v8 = *(void **)*(void **)a0;
    }
    if (v4 == v6) {
        return;
    }
    t3 = ((int *)*(void **)*(void **)a0)[v4];
    if (v4 < v6) {
        ((int *)*(void **)*(void **)a0)[v4] = t3 + ((int *)*(void **)*(void **)a0)[v6];
        ((int *)*(int *)*(void **)a0)[v6] = v4;
        return;
    }
    ((int *)*(void **)*(void **)a0)[v6] = ((int *)*(void **)*(void **)a0)[v6] + t3;
    ((int *)*(int *)*(void **)a0)[v4] = v6;
}
#endif

#ifdef NON_MATCHING
// 0x80359DE0, size 0x58, hkUnionFind::collapseTree. Compiles, but does not match the original code.
extern "C" void collapseTree__11hkUnionFindFv(void *a0) {
    int t1 = *(int *)((char *)a0 + 0x4);
    void *t2 = *(void **)*(void **)a0;
    void *v1 = t2;
    while (v1 != ((char *)&((xE4 *)t2)[t1])) {
        int t3 = *(int *)v1;
        if (t3 >= 0) {
            int v2 = t3;
            while (((int *)*(void **)*(void **)a0)[*(int *)v1] >= 0) {
                *(int *)v1 = v2;
            }
        }
        v1 = ((char *)v1 + 0x4);
    }
}
#endif

// 0x80359E38, size 0xC4, hkUnionFind::assignGroups
void hkUnionFind::assignGroups(hkArray<int> &a0) {
    collapseTree__11hkUnionFindFv(this);
    int v1 = 0;
    for (int v2 = 0; v2 < *(int *)((char *)this + 0x4); v2++) {
        void *t1 = *(void **)*(void **)this;
        int t2 = ((int *)t1)[v2];
        if (t2 < 0) {
            int t3 = -t2;
            a0.pushBack(t3);
            ((int *)*(int *)*(void **)this)[v2] = v1;
            v1++;
        } else {
            ((int *)t1)[v2] = ((int *)t1)[t2];
        }
    }
}

#ifdef NON_MATCHING
// 0x80359EFC, size 0x3B8, hkUnionFind::moveBiggestGroupToIndexZero. Compiles, but does not match the original code.
int hkUnionFind::moveBiggestGroupToIndexZero(hkArray<int> &a0) {
    int v1 = 0;
    int t1 = a0.m_size;
    int v2 = *((const hkArray<int> &)a0).m_data;
    int i;
    for (i = 0; i < t1 - 1; i++) {
        if (*(int *)((char *)a0.m_data + (i * 4 + 4)) > v2) {
            v2 = *(int *)((char *)a0.m_data + (i * 4 + 4));
            v1 = i + 1;
        }
    }
    if (!v1) {
        return 0;
    }
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    char *v3 = t2->m_stack.m_current;
    if (&v3[((t1 << 2) + 16) & 0xfffffff0] <= t2->m_stack.m_end) {
        t2->m_stack.m_current = &v3[((t1 << 2) + 16) & 0xfffffff0];
    } else {
        v3 = (char *)((VObj_0_5_E2EA *)t2)->f5(((t1 << 2) + 16) & 0xfffffff0);
    }
    int loc_8[2];
    loc_8[0] = (int)v3;
    if (t1 > 0) {
        if ((unsigned int)t1 >> 3) {
            int v4 = 0;
            int v5 = 0;
            int i1;
            for (i1 = 0; i1 < (int)((unsigned int)t1 >> 3); i1++) {
                *(int *)((char *)loc_8[0] + v5) = v4;
                *(int *)((char *)loc_8[0] + (v5 + 4)) = v4 + 1;
                *(int *)((char *)loc_8[0] + (v5 + 4 + 4)) = v4 + 1 + 1;
                *(int *)((char *)loc_8[0] + (v5 + 4 + 4 + 4)) = v4 + 1 + 1 + 1;
                *(int *)((char *)loc_8[0] + (v5 + 4 + 4 + 4 + 4)) = v4 + 1 + 1 + 1 + 1;
                *(int *)((char *)loc_8[0] + (v5 + 4 + 4 + 4 + 4 + 4)) = v4 + 1 + 1 + 1 + 1 + 1;
                *(int *)((char *)loc_8[0] + (v5 + 4 + 4 + 4 + 4 + 4 + 4)) = v4 + 1 + 1 + 1 + 1 + 1 + 1;
                *(int *)((char *)loc_8[0] + (v5 + 4 + 4 + 4 + 4 + 4 + 4 + 4)) = v4 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                v4 = v4 + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                v5 = v5 + 4 + 4 + 4 + 4 + 4 + 4 + 4 + 4;
            }
            if (t1 & 7) {
                int v6 = v4;
                int v7 = v5;
                int i2;
                for (i2 = 0; i2 < (t1 & 7); i2++) {
                    *(int *)((char *)loc_8[0] + v7) = v6;
                    v6++;
                    v7 += 4;
                }
            }
        } else {
            int v8 = 0;
            for (int i3 = 0; i3 < t1; i3++) {
                ((int *)loc_8[0])[v8] = v8;
                v8++;
            }
        }
    }
    *(int *)loc_8[0] = v1;
    ((int *)loc_8[0])[v1] = 0;
    int t4 = a0.m_data[v1];
    a0.m_data[v1] = *a0.m_data;
    *a0.m_data = t4;
    for (int v9 = 0; v9 < *(int *)((char *)this + 0x4); v9++) {
        ((int *)*(int *)*(void **)this)[v9] = ((int *)loc_8[0])[((int *)*(int *)*(void **)this)[v9]];
    }
    if (loc_8) {
        int t5 = loc_8[0];
        hkThreadMemory *t6 = hkThreadMemory__s_threadMemoryInstance;
        t6->m_stack.m_current = (char *)t5;
        if ((unsigned int)t5 == (unsigned int)t6->m_stack.m_base) {
            ((VObj_0_6_6D01 *)t6)->f6((void *)t5);
        }
        if (-1 > 0 && loc_8) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(loc_8, 8, (HK_MEMORY_CLASS)0);
        }
    }
    return v1;
}
#endif

// 0x8035A2B4, size 0x45C, TODO: reindex__11hkUnionFindFRC15hkFixedArray<i>iR10hkArray<i>
