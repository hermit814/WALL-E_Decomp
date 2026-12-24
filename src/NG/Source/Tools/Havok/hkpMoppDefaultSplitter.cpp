// hkpMoppDefaultSplitter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpMoppDefaultSplitter_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.001f; *f = 0.5f; *f = 0.0f; *f = 3.4028202e+37f; *f = 1500.0f; *f = 2.9f; *f = 3.0f;
    *f = -0.03f; *f = 1e+07f; *f = 0.75f; *f = 6.0f; *f = 5.0f; *d = 4503601774854144.0; *f = 1000000.0f; *f = 1e+10f;
    *f = 0.66f; *f = 16.0f; *f = 0.05f;
}
extern const unsigned char pool_0054[23]; const unsigned char pool_0054[23] = { 104, 107, 112, 77, 111, 112, 112, 68, 101, 102, 97, 117, 108, 116, 83, 112, 108, 105, 116, 116, 101, 114, 0 };
extern const unsigned char pool_0070[16]; const unsigned char pool_0070[16] __attribute__((aligned(8))) = { 104, 107, 112, 77, 111, 112, 112, 83, 112, 108, 105, 116, 116, 101, 114, 0 };
extern const unsigned char pool_0080[15]; const unsigned char pool_0080[15] = { 104, 107, 112, 77, 111, 112, 112, 78, 111, 100, 101, 77, 103, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__22hkpMoppDefaultSplitter[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
typedef struct xE100 { char b[100]; } xE100;
typedef struct xE124 { char b[124]; } xE124;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS100_7425 { int x0; char p4[96]; } xS100_7425;
typedef struct xS124_4f0e { int x0; char p4[120]; } xS124_4f0e;
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_0_4_53E9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(void *, void *, void *, void *, void *); };
struct VObj_0_4_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
struct VObj_0_5_F409 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, void *, int); };
struct VObj_0_7_E3D8 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(int, int, int, int, int, int); };
struct VObj_0_9_A489 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(void *, int *); };
extern "C" int allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocate__14hkThreadMemoryFPv(hkThreadMemory *, void *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int split__22hkpMoppDefaultSplitterFP23hkpMoppTreeInternalNodeRCQ222hkpMoppDefaultSplitter21hkpMoppPrimitiveArrayQ222hkpMoppDefaultSplitter13hkpMoppDsSidei(void *, void *, void *, int, int);
#endif

// 0x80434538, size 0x34, hkpMoppDefaultSplitter::constructor
extern "C" void *__ct__22hkpMoppDefaultSplitterFv(void *self) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__22hkpMoppDefaultSplitter;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x1c) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    return self;
}

// 0x8043456C, size 0x54, hkpMoppDefaultSplitter::destructor
extern "C" void *__dt__22hkpMoppDefaultSplitterFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 30);
    }
    return self;
}

// 0x804345C0, size 0x9BC, TODO: findSplittingPlanePositions__22hkpMoppDefaultSplitterFP16hkpMoppBasicNodePC30hkpMoppSplittingPlaneDirectionRCQ222hkpMoppDefaultSplitter21hkpMoppPri...
// 0x80434F7C, size 0x758, TODO: groupPrimitives__22hkpMoppDefaultSplitterFRCQ222hkpMoppDefaultSplitter21hkpMoppPrimitiveArrayP16hkpMoppBasicNodeiRQ222hkpMoppDefaultSplitter21hkpMo...
// 0x804356D4, size 0x1D4, TODO: quickSortRecursive<24hkpMoppCompilerPrimitive,Q211hkAlgorithm32less<24hkpMoppCompilerPrimitive>>__11hkAlgorithmFP24hkpMoppCompilerPrimitiveiiQ211hk...
#ifdef NON_MATCHING
// 0x804358A8, size 0x1A8, hkpMoppDefaultSplitter::createTerminal. Compiles, but does not match the original code.
extern "C" int createTerminal__22hkpMoppDefaultSplitterFP23hkpMoppTreeInternalNodeRCQ222hkpMoppDefaultSplitter21hkpMoppPrimitiveArray(void *a0, void *a1, void *a2) {
    int tmp1[2];
    void *t1 = *(void **)a2;
    void *t2 = *(void **)((char *)a0 + 0x18);
    *(int *)((char *)a0 + 0x18) = *(int *)t2;
    (*(int *)((char *)a0 + 0x1c))--;
    *(unsigned char *)((char *)t2 + 0x38) = 0;
    *(unsigned char *)((char *)t2 + 0x39) = 0;
    *(unsigned char *)((char *)t2 + 0x3a) = 0;
    *(unsigned char *)((char *)t2 + 0x3b) = 0;
    *(unsigned char *)((char *)t2 + 0x3c) = 0;
    *(unsigned char *)((char *)t2 + 0x3d) = 0;
    *(int *)((char *)t2 + 0x40) = -1;
    *(int *)((char *)t2 + 0x5c) = -1;
    *(unsigned char *)((char *)t2 + 0x4) = 1;
    *(void **)t2 = a1;
    *(int *)((char *)t2 + 0x60) = *(int *)a2;
    int v2 = *(int *)t1;
    *(int *)((char *)t2 + 0x2c) = 0;
    int v3 = v2;
    *(int *)((char *)t2 + 0x30) = -1;
    *(int *)((char *)t2 + 0x34) = 0;
    void *v4 = t1;
    for (int v5 = *(int *)((char *)a2 + 0x4) - 1; v5 >= 0; v5--) {
        if ((unsigned int)*(int *)v4 > v3) {
            v3 = *(int *)v4;
        }
        if ((unsigned int)*(int *)v4 < v2) {
            v2 = *(int *)v4;
        }
        void *t3 = *(void **)((char *)a0 + 0x28);
        int t4 = ((VObj_0_9_A489 *)t3)->f9(v4, tmp1);
        if (t4 > *(int *)((char *)t2 + 0x2c)) {
            *(int *)((char *)t2 + 0x2c) = t4;
        }
        int i;
        for (i = 0; i < t4; i++) {
            if ((unsigned int)tmp1[i] < *(int *)((char *)&((xE4 *)t2)[i] + 0x30)) {
                *(int *)((char *)&((xE4 *)t2)[i] + 0x30) = tmp1[i];
            }
            if ((unsigned int)tmp1[i] > *(int *)((char *)&((xE4 *)t2)[i] + 0x34)) {
                *(int *)((char *)&((xE4 *)t2)[i] + 0x34) = tmp1[i];
            }
        }
        v4 = (void *)((char *)v4 + 0x14);
    }
    *(int *)((char *)t2 + 0x8) = *(int *)((char *)a2 + 0x4);
    *(int *)((char *)t2 + 0x24) = v2;
    *(int *)((char *)t2 + 0x28) = v3;
    for (int v6 = 0; v6 < 3; v6++) {
        ((VObj_0_7_E3D8 *)*(void **)((char *)a0 + 0x28))->f7(*(int *)((char *)a0 + 0x34) + v6 * 32, v6, *(int *)a2, *(int *)((char *)a2 + 0x4), (int)((char *)&((xE8 *)((char *)t2 + 0xc))[v6]), (int)((char *)&((xE8 *)((char *)t2 + 0x10))[v6]));
    }
    return (int)t2;
}
#endif

// 0x80435A50, size 0x6C, hkpMoppDefaultSplitter::createNode
extern "C" int createNode__22hkpMoppDefaultSplitterFv(void *self) {
    int t1 = *(int *)((char *)self + 0x10);
    int t2 = *(int *)((char *)self + 0x14) - 1;
    *(int *)((char *)self + 0x10) = *(int *)t1;
    *(int *)((char *)self + 0x14) = t2;
    *(unsigned char *)((char *)t1 + 0x38) = 0;
    *(unsigned char *)((char *)t1 + 0x39) = 0;
    *(unsigned char *)((char *)t1 + 0x3a) = 0;
    *(unsigned char *)((char *)t1 + 0x3b) = 0;
    *(unsigned char *)((char *)t1 + 0x3c) = 0;
    *(unsigned char *)((char *)t1 + 0x3d) = 0;
    *(int *)((char *)t1 + 0x40) = -1;
    *(int *)((char *)t1 + 0x5c) = -1;
    *(unsigned char *)((char *)t1 + 0x4) = 0;
    *(float *)((char *)t1 + 0x6c) = 1000000.0f;
    *(float *)((char *)t1 + 0x64) = 1e+10f;
    *(int *)((char *)t1 + 0x70) = 0;
    *(int *)((char *)t1 + 0x74) = 0;
    return t1;
}

#ifdef NON_MATCHING
// 0x80435ABC, size 0x218, hkpMoppDefaultSplitter::resortAxis. Compiles, but does not match the original code.
extern "C" void resortAxis__22hkpMoppDefaultSplitterFPC23hkpMoppTreeInternalNodePiPf(void *a0, void *a1, int *a2, float *a3) {
    if (a1) {
        int v2 = 0;
        float v3 = 0.0f;
        int tmp1[6];
        *(float *)tmp1 = *(float *)((char *)a1 + 0x10) - *(float *)((char *)a1 + 0xc);
        if ((unsigned int)*(int *)((char *)a1 + 0x60) == (unsigned int)*(int *)((char *)a0 + 0x34)) {
            *(float *)tmp1 = (float)(*(float *)((char *)a1 + 0x10) - *(float *)((char *)a1 + 0xc)) * 0.66f;
        }
        if (*(float *)tmp1 > v3) {
            v3 = *(float *)tmp1;
            v2 = 0;
        }
        *(float *)((char *)tmp1 + 0x4) = *(float *)((char *)a1 + 0x18) - *(float *)((char *)a1 + 0x14);
        if ((unsigned int)*(int *)((char *)a1 + 0x60) == (unsigned int)(*(int *)((char *)a0 + 0x34) + 32)) {
            *(float *)((char *)tmp1 + 0x4) = (float)(*(float *)((char *)a1 + 0x18) - *(float *)((char *)a1 + 0x14)) * 0.66f;
        }
        if (*(float *)((char *)tmp1 + 0x4) > v3) {
            v3 = *(float *)((char *)tmp1 + 0x4);
            v2 = 1;
        }
        *(float *)((char *)tmp1 + 0x8) = *(float *)((char *)a1 + 0x20) - *(float *)((char *)a1 + 0x1c);
        if ((unsigned int)*(int *)((char *)a1 + 0x60) == (unsigned int)(*(int *)((char *)a0 + 0x34) + 32 + 32)) {
            *(float *)((char *)tmp1 + 0x8) = (float)(*(float *)((char *)a1 + 0x20) - *(float *)((char *)a1 + 0x1c)) * 0.66f;
        }
        if (*(float *)((char *)tmp1 + 0x8) > v3) {
            v3 = *(float *)((char *)tmp1 + 0x8);
            v2 = 2;
        }
        *a2 = v2;
        *a3 = 0.0f;
        if (*(float *)&tmp1[(v2 + 1) % 3] >= *(float *)&tmp1[(v2 + 2) % 3]) {
            a2[1] = (v2 + 1) % 3;
            a3[1] = 0.05f * (16.0f * ((v3 - *(float *)&tmp1[(v2 + 1) % 3]) / v3 * ((v3 - *(float *)&tmp1[(v2 + 1) % 3]) / v3 * ((v3 - *(float *)&tmp1[(v2 + 1) % 3]) / v3))));
            a2[2] = (v2 + 2) % 3;
            a3[2] = 0.05f * (16.0f * ((v3 - *(float *)&tmp1[(v2 + 2) % 3]) / v3 * ((v3 - *(float *)&tmp1[(v2 + 2) % 3]) / v3 * ((v3 - *(float *)&tmp1[(v2 + 2) % 3]) / v3))));
            return;
        }
        a2[1] = (v2 + 2) % 3;
        a3[1] = 0.05f * (16.0f * ((v3 - *(float *)&tmp1[(v2 + 2) % 3]) / v3 * ((v3 - *(float *)&tmp1[(v2 + 2) % 3]) / v3 * ((v3 - *(float *)&tmp1[(v2 + 2) % 3]) / v3))));
        a2[2] = (v2 + 1) % 3;
        a3[2] = 0.05f * (16.0f * ((v3 - *(float *)&tmp1[(v2 + 1) % 3]) / v3 * ((v3 - *(float *)&tmp1[(v2 + 1) % 3]) / v3 * ((v3 - *(float *)&tmp1[(v2 + 1) % 3]) / v3))));
        return;
    }
    *a2 = 0;
    a2[1] = 1;
    a2[2] = 2;
    *a3 = 0.0f;
    a3[1] = 0.0f;
    a3[2] = 0.0f;
}
#endif

// 0x80435CD4, size 0x48C, TODO: split__22hkpMoppDefaultSplitterFP23hkpMoppTreeInternalNodeRCQ222hkpMoppDefaultSplitter21hkpMoppPrimitiveArrayQ222hkpMoppDefaultSplitter13hkpMoppDsS...
// 0x80436160, size 0x4C, hkpMoppDefaultSplitter::releaseNode
extern "C" void releaseNode__22hkpMoppDefaultSplitterFP15hkpMoppTreeNode(void *self, void *a1) {
    if (!a1) {
        return;
    }
    if (*(char *)((char *)a1 + 0x4)) {
        *(int *)a1 = *(int *)((char *)self + 0x18);
        int t1 = *(int *)((char *)self + 0x1c);
        *(void **)((char *)self + 0x18) = a1;
        *(int *)((char *)self + 0x1c) = t1 + 1;
        return;
    } else {
        *(int *)a1 = *(int *)((char *)self + 0x10);
        int t2 = *(int *)((char *)self + 0x14);
        *(void **)((char *)self + 0x10) = a1;
        *(int *)((char *)self + 0x14) = t2 + 1;
        return;
    }
}

// 0x804361AC, size 0x10, hkpMoppDefaultSplitter::getFreeNodes
extern "C" int getFreeNodes__22hkpMoppDefaultSplitterFv(void *self) {
    return *(int *)((char *)self + 0x14) + *(int *)((char *)self + 0x1c);
}

#ifdef NON_MATCHING
// 0x804361BC, size 0x528, hkpMoppDefaultSplitter::buildTree. Compiles, but does not match the original code.
extern "C" int buildTree__22hkpMoppDefaultSplitterFP15hkpMoppMediatorP19hkpMoppCostFunctionP16hkpMoppAssemblerRCQ215hkpMoppSplitter18hkpMoppSplitParamsRQ215hkpMoppSplitter18hkpMoppScratchArea(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) {
    *(void **)((char *)a0 + 0x8) = a4;
    *(void **)((char *)a0 + 0x20) = a2;
    *(void **)((char *)a0 + 0x24) = a3;
    *(void **)((char *)a0 + 0x28) = a1;
    int tmp2[7];
    tmp2[1] = ((VObj_0_4_53E9 *)a1)->f4(a1, a2, a3, a4, a5);
    tmp2[2] = *(int *)((char *)a4 + 0x4);
    tmp2[0] = *(int *)a5;
    *(int *)((char *)a0 + 0x38) = 0;
    int v3 = tmp2[1];
    while (v3) {
        (*(int *)((char *)a0 + 0x38))++;
        v3 >>= 1;
    }
    int v4;
    if (*(char *)((char *)*(void **)((char *)a0 + 0x8) + 0x14) != 0) {
        v4 = 4096;
    } else {
        v4 = tmp2[1] + tmp2[2];
    }
    *(int *)((char *)a0 + 0x10) = 0;
    int v5 = v4;
    *(int *)((char *)a0 + 0x14) = 0;
    if (v4 > 0) {
        if ((unsigned int)v4 >> 3) {
            void *v6 = *(void **)((char *)a5 + 0x4);
            int i;
            for (i = 0; i < (int)((unsigned int)v4 >> 3); i++) {
                *(int *)v6 = *(int *)((char *)a0 + 0x10);
                *(void **)((char *)a0 + 0x10) = v6;
                (*(int *)((char *)a0 + 0x14))++;
                *(void **)((char *)v6 + 0x7c) = v6;
                *(void **)((char *)a0 + 0x10) = (void *)((char *)v6 + 0x7c);
                (*(int *)((char *)a0 + 0x14))++;
                *(void **)((char *)v6 + 0xf8) = (void *)((char *)v6 + 0x7c);
                *(void **)((char *)a0 + 0x10) = (void *)((char *)v6 + 0xf8);
                (*(int *)((char *)a0 + 0x14))++;
                *(void **)((char *)v6 + 0x174) = (void *)((char *)v6 + 0xf8);
                *(void **)((char *)a0 + 0x10) = (void *)((char *)v6 + 0x174);
                (*(int *)((char *)a0 + 0x14))++;
                *(void **)((char *)v6 + 0x1f0) = (void *)((char *)v6 + 0x174);
                *(void **)((char *)a0 + 0x10) = (void *)((char *)v6 + 0x1f0);
                (*(int *)((char *)a0 + 0x14))++;
                *(void **)((char *)v6 + 0x26c) = (void *)((char *)v6 + 0x1f0);
                *(void **)((char *)a0 + 0x10) = (void *)((char *)v6 + 0x26c);
                (*(int *)((char *)a0 + 0x14))++;
                *(void **)((char *)v6 + 0x2e8) = (void *)((char *)v6 + 0x26c);
                *(void **)((char *)a0 + 0x10) = (void *)((char *)v6 + 0x2e8);
                (*(int *)((char *)a0 + 0x14))++;
                *(void **)((char *)v6 + 0x364) = (void *)((char *)v6 + 0x2e8);
                *(void **)((char *)a0 + 0x10) = (void *)((char *)v6 + 0x364);
                (*(int *)((char *)a0 + 0x14))++;
                v6 = (void *)((char *)v6 + 0x3e0);
            }
            v5 = v4 & 7;
            if (v5) {
                int i1;
                for (i1 = 0; i1 < v5; i1++) {
                    ((xS124_4f0e *)v6)[i1].x0 = *(int *)((char *)a0 + 0x10);
                    *(int *)((char *)a0 + 0x10) = (int)((char *)&((xE124 *)v6)[i1]);
                    (*(int *)((char *)a0 + 0x14))++;
                }
            }
        } else {
            int i2;
            for (i2 = 0; i2 < v5; i2++) {
                int t1 = *(int *)((char *)a0 + 0x10);
                (*(xS124_4f0e **)((char *)a5 + 0x4))[i2].x0 = t1;
                int t2 = *(int *)((char *)a0 + 0x14);
                *(int *)((char *)a0 + 0x10) = (int)((char *)&((xE124 *)*(void **)((char *)a5 + 0x4))[i2]);
                (*(int *)((char *)a0 + 0x14))++;
            }
        }
    }
    *(int *)((char *)a0 + 0x18) = 0;
    int v7 = v4;
    *(int *)((char *)a0 + 0x1c) = 0;
    if (v4 > 0) {
        if ((unsigned int)v4 >> 3) {
            void *v8 = *(void **)((char *)a5 + 0x8);
            int i3;
            for (i3 = 0; i3 < (int)((unsigned int)v4 >> 3); i3++) {
                *(int *)v8 = *(int *)((char *)a0 + 0x18);
                *(void **)((char *)a0 + 0x18) = v8;
                (*(int *)((char *)a0 + 0x1c))++;
                *(void **)((char *)v8 + 0x64) = v8;
                *(void **)((char *)a0 + 0x18) = (void *)((char *)v8 + 0x64);
                (*(int *)((char *)a0 + 0x1c))++;
                *(void **)((char *)v8 + 0xc8) = (void *)((char *)v8 + 0x64);
                *(void **)((char *)a0 + 0x18) = (void *)((char *)v8 + 0xc8);
                (*(int *)((char *)a0 + 0x1c))++;
                *(void **)((char *)v8 + 0x12c) = (void *)((char *)v8 + 0xc8);
                *(void **)((char *)a0 + 0x18) = (void *)((char *)v8 + 0x12c);
                (*(int *)((char *)a0 + 0x1c))++;
                *(void **)((char *)v8 + 0x190) = (void *)((char *)v8 + 0x12c);
                *(void **)((char *)a0 + 0x18) = (void *)((char *)v8 + 0x190);
                (*(int *)((char *)a0 + 0x1c))++;
                *(void **)((char *)v8 + 0x1f4) = (void *)((char *)v8 + 0x190);
                *(void **)((char *)a0 + 0x18) = (void *)((char *)v8 + 0x1f4);
                (*(int *)((char *)a0 + 0x1c))++;
                *(void **)((char *)v8 + 0x258) = (void *)((char *)v8 + 0x1f4);
                *(void **)((char *)a0 + 0x18) = (void *)((char *)v8 + 0x258);
                (*(int *)((char *)a0 + 0x1c))++;
                *(void **)((char *)v8 + 0x2bc) = (void *)((char *)v8 + 0x258);
                *(void **)((char *)a0 + 0x18) = (void *)((char *)v8 + 0x2bc);
                (*(int *)((char *)a0 + 0x1c))++;
                v8 = (void *)((char *)v8 + 0x320);
            }
            v7 = v4 & 7;
            if (v7) {
                int i4;
                for (i4 = 0; i4 < v7; i4++) {
                    ((xS100_7425 *)v8)[i4].x0 = *(int *)((char *)a0 + 0x18);
                    *(int *)((char *)a0 + 0x18) = (int)((char *)&((xE100 *)v8)[i4]);
                    (*(int *)((char *)a0 + 0x1c))++;
                }
            }
        } else {
            int i5;
            for (i5 = 0; i5 < v7; i5++) {
                int t3 = *(int *)((char *)a0 + 0x18);
                (*(xS100_7425 **)((char *)a5 + 0x8))[i5].x0 = t3;
                int t4 = *(int *)((char *)a0 + 0x1c);
                *(int *)((char *)a0 + 0x18) = (int)((char *)&((xE100 *)*(void **)((char *)a5 + 0x8))[i5]);
                (*(int *)((char *)a0 + 0x1c))++;
            }
        }
    }
    *(int *)((char *)a0 + 0x30) = ((VObj_0_3_005A *)a3)->f3();
    *(int *)((char *)a0 + 0x34) = ((VObj_0_4_005A *)a3)->f4();
    hkThreadMemory *t5 = hkThreadMemory__s_threadMemoryInstance;
    int t6 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x8) + 2;
    int t7 = t6 << 2;
    int tmp1[4];
    tmp1[2] = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t5, t7, 40);
    tmp1[1] = t6;
    tmp1[0] = 0;
    tmp1[3] = 0;
    *(int *)((char *)a0 + 0xc) = (int)tmp1;
    int t8 = split__22hkpMoppDefaultSplitterFP23hkpMoppTreeInternalNodeRCQ222hkpMoppDefaultSplitter21hkpMoppPrimitiveArrayQ222hkpMoppDefaultSplitter13hkpMoppDsSidei(a0, 0, tmp2, 0, 0);
    ((VObj_0_5_F409 *)a3)->f5(t8, a0, v4 << 1);
    *(int *)((char *)a0 + 0xc) = 0;
    if (tmp1) {
        deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)tmp1[2]);
        hkDeleteIf<16>(tmp1, -1);
    }
    return t8;
}
#endif
