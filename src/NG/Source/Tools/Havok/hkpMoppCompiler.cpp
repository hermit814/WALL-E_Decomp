// hkpMoppCompiler.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpMoppCompiler_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 0.2f; *f = 1.0f; *f = 0.0f; *f = 0.05f; *(volatile __vec2x32float__ *)d = 0.0f;
}
extern const unsigned char pool_0020[13]; const unsigned char pool_0020[13] = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0030[4]; const unsigned char pool_0030[4] __attribute__((aligned(4))) = { 0, 0, 0, 12 };
extern const unsigned char pool_0034[4]; const unsigned char pool_0034[4] = { 0, 0, 0, 20 };
extern const unsigned char pool_0038[4]; const unsigned char pool_0038[4] = { 0, 0, 0, 224 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_4_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
extern "C" int calculateRequiredBufferSize__15hkpMoppCompilerFP15hkpMoppMediator(void *a0, void *a1);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
typedef struct xE20 { char b[20]; } xE20;
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_0_3_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int, int); };
struct VObj_0_5_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_0_6_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(int, int); };
extern "C" void *__ct__19hkpMoppCostFunctionFRCQ219hkpMoppCostFunction22hkpMoppSplitCostParams(void *, void *);
extern "C" void *__ct__20hkpMoppCodeGeneratorFi(void *, int);
extern "C" void *__ct__22hkpMoppDefaultSplitterFv(void *);
extern "C" void *__ct__23hkpMoppDefaultAssemblerFRCQ216hkpMoppAssembler22hkpMoppAssemblerParamsP20hkpMoppCodeGeneratorP15hkpMoppMediator(void *, void *, void *, void *);
extern "C" void *__ct__Q215hkpMoppSplitter18hkpMoppSplitParamsF15hkpMoppMeshType(void *, int);
extern "C" void *__ct__Q219hkpMoppCostFunction22hkpMoppSplitCostParamsF15hkpMoppMeshType(void *, int);
extern "C" void *__dt__20hkpMoppCodeGeneratorFv(void *, int);
extern "C" void *__dt__22hkpMoppDefaultSplitterFv(void *, int);
extern "C" void *__dt__23hkpMoppDefaultAssemblerFv(void *, int);
extern "C" int __vt__11hkpMoppCode[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int buildTree__22hkpMoppDefaultSplitterFP15hkpMoppMediatorP19hkpMoppCostFunctionP16hkpMoppAssemblerRCQ215hkpMoppSplitter18hkpMoppSplitParamsRQ215hkpMoppSplitter18hkpMoppScratchArea(void *, void *, void *, void *, void *, void *);
extern "C" hkpMoppCode *compileCode__20hkpMoppCodeGeneratorFv(void *);
extern "C" void deallocate__14hkThreadMemoryFPv(hkThreadMemory *, void *);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
#endif

#ifdef NON_MATCHING
// 0x8042D468, size 0xA8, hkpMoppCompiler::constructor. Compiles, but does not match the original code.
extern "C" int __ct__15hkpMoppCompilerF15hkpMoppMeshType(void *a0, int a1) {
    __ct__Q215hkpMoppSplitter18hkpMoppSplitParamsF15hkpMoppMeshType((void *)((char *)a0 + 0x8), a1);
    __ct__Q219hkpMoppCostFunction22hkpMoppSplitCostParamsF15hkpMoppMeshType((void *)((char *)a0 + 0x20), a1);
    *(float *)((char *)a0 + 0x40) = 0.5f;
    *(float *)((char *)a0 + 0x44) = 0.2f;
    *(float *)((char *)a0 + 0x48) = 1.0f;
    *(int *)((char *)a0 + 0x60) = 5;
    *(__vec2x32float__ *)((char *)a0 + 0x50) = ps_merge00(0.2f, 0.2f);
    *(__vec2x32float__ *)((char *)a0 + 0x58) = ps_merge00(0.05f, 0.0f);
    *(unsigned char *)((char *)a0 + 0x64) = 1;
    *(int *)((char *)a0 + 0x4) = 0;
    return (int)a0;
}
#endif

// 0x8042D510, size 0x19C, hkpMoppCompiler::destructor
extern "C" void *__dt__15hkpMoppCompilerFv(void *self, int a1) {
    if (self && a1 > 0) {
        hkOpDelete<112>(self);
    }
    return self;
}

#ifdef NON_MATCHING
// 0x8042D6AC, size 0x34, hkpMoppCompiler::setSplitParams. Compiles, but does not match the original code.
extern "C" void setSplitParams__15hkpMoppCompilerFRCQ215hkpMoppSplitter18hkpMoppSplitParams(void *a0, void *a1) {
    int t1 = *(int *)((char *)a1 + 0x4);
    int t2 = *(int *)((char *)a1 + 0x8);
    int t3 = *(int *)((char *)a1 + 0xc);
    int t4 = *(int *)((char *)a1 + 0x10);
    unsigned char t5 = *(unsigned char *)((char *)a1 + 0x14);
    *(float *)((char *)a0 + 0x8) = *(float *)a1;
    *(int *)((char *)a0 + 0xc) = t1;
    *(int *)((char *)a0 + 0x10) = t2;
    *(int *)((char *)a0 + 0x14) = t3;
    *(int *)((char *)a0 + 0x18) = t4;
    *(unsigned char *)((char *)a0 + 0x1c) = t5;
}
#endif

#ifdef NON_MATCHING
// 0x8042D6E0, size 0x34, hkpMoppCompiler::setCostParams. Compiles, but does not match the original code.
extern "C" float setCostParams__15hkpMoppCompilerFRCQ219hkpMoppCostFunction22hkpMoppSplitCostParams(void *a0, void *a1) {
    float t1 = *(float *)((char *)a1 + 0x4);
    float t2 = *(float *)((char *)a1 + 0x8);
    float t3 = *(float *)((char *)a1 + 0xc);
    float t4 = *(float *)((char *)a1 + 0x10);
    float t5 = *(float *)((char *)a1 + 0x14);
    *(float *)((char *)a0 + 0x20) = *(float *)a1;
    *(float *)((char *)a0 + 0x24) = t1;
    *(float *)((char *)a0 + 0x28) = t2;
    *(float *)((char *)a0 + 0x2c) = t3;
    *(float *)((char *)a0 + 0x30) = t4;
    *(float *)((char *)a0 + 0x34) = t5;
    return t4;
}
#endif

#ifdef NON_MATCHING
// 0x8042D714, size 0x3C, hkpMoppCompiler::setAssemblerParams. Compiles, but does not match the original code.
extern "C" void setAssemblerParams__15hkpMoppCompilerFRCQ216hkpMoppAssembler22hkpMoppAssemblerParams(void *a0, void *a1) {
    float t1 = *(float *)((char *)a1 + 0x4);
    float t2 = *(float *)((char *)a1 + 0x8);
    int t3 = *(int *)((char *)a1 + 0x20);
    unsigned char t4 = *(unsigned char *)((char *)a1 + 0x24);
    *(float *)((char *)a0 + 0x40) = *(float *)a1;
    *(float *)((char *)a0 + 0x44) = t1;
    *(float *)((char *)a0 + 0x48) = t2;
    ((hkAt<0x50, hkQuaternion> *)a0)->m.operator=(((const hkAt<0x10, hkQuaternion> *)a1)->m);
    *(int *)((char *)a0 + 0x60) = t3;
    *(unsigned char *)((char *)a0 + 0x64) = t4;
}
#endif

// 0x8042D750, size 0x64, hkpMoppCompiler::calculateRequiredBufferSize
extern "C" int calculateRequiredBufferSize__15hkpMoppCompilerFP15hkpMoppMediator(void *a0, void *a1) {
    int t1 = *(int *)((char *)a0 + 0xc) + ((VObj_0_4_005A *)a1)->f4();
    int v1;
    if (!*(char *)((char *)a0 + 0x1c)) {
        v1 = t1;
    } else {
        v1 = 4096;
    }
    return t1 * 20 + v1 * 224;
}

#ifdef NON_MATCHING
// 0x8042D7B4, size 0x46C, hkpMoppCompiler::compile. Compiles, but does not match the original code.
extern "C" int compile__15hkpMoppCompilerFP15hkpMoppMediatorPci(void *a0, void *a1, char *a2, int a3) {
    int v6 = *(int *)((char *)a0 + 0xc) + ((VObj_0_4_005A *)a1)->f4();
    hkVector4 tmp3;
    __ct__20hkpMoppCodeGeneratorFi(&tmp3, v6 * 12);
    hkVector4 tmp2[2];
    __ct__19hkpMoppCostFunctionFRCQ219hkpMoppCostFunction22hkpMoppSplitCostParams(tmp2, (void *)((char *)a0 + 0x20));
    hkVector4 tmp5[7];
    __ct__23hkpMoppDefaultAssemblerFRCQ216hkpMoppAssembler22hkpMoppAssemblerParamsP20hkpMoppCodeGeneratorP15hkpMoppMediator(tmp5, (void *)((char *)a0 + 0x40), &tmp3, a1);
    *(int *)((char *)tmp5 + 0x14) = *(int *)((char *)a0 + 0x4);
    int t1 = ((VObj_0_3_005A *)tmp5)->f3();
    ((VObj_0_3_C6DC *)a1)->f3(((VObj_0_4_005A *)tmp5)->f4(), t1);
    int t2 = calculateRequiredBufferSize__15hkpMoppCompilerFP15hkpMoppMediator(a0, a1);
    char *v7;
    if (a2 && a3 >= t2) {
        v7 = a2;
    } else {
        v7 = (char *)allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, t2, 40);
    }
    hkVector4 tmp1;
    *((char * *)&tmp1) = v7;
    *(int *)((char *)&tmp1 + 0x4) = (int)((char *)&((xE20 *)v7)[v6]);
    if (*(char *)((char *)a0 + 0x1c) != 0) {
        v6 = 4096;
    }
    *(int *)((char *)&tmp1 + 0x8) = *(int *)((char *)&tmp1 + 0x4) + v6 * 124;
    ((VObj_0_5_E8EA *)a1)->f5(*((int *)&tmp1));
    int tmp4[15];
    __ct__22hkpMoppDefaultSplitterFv(tmp4);
    int t3 = buildTree__22hkpMoppDefaultSplitterFP15hkpMoppMediatorP19hkpMoppCostFunctionP16hkpMoppAssemblerRCQ215hkpMoppSplitter18hkpMoppSplitParamsRQ215hkpMoppSplitter18hkpMoppScratchArea(tmp4, a1, tmp2, tmp5, (void *)((char *)a0 + 0x8), &tmp1);
    __dt__22hkpMoppDefaultSplitterFv(tmp4, -1);
    if (v7 != a2) {
        deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, v7);
    }
    void *t4 = *(void **)((char *)a0 + 0x4);
    *(int *)a0 = t3;
    void *v8;
    if (!t4) {
        v8 = (void *)(compileCode__20hkpMoppCodeGeneratorFv(&tmp3));
    } else {
        int t5 = *(int *)((char *)t4 + 0x14);
        int t6 = *(int *)t4;
        hkThreadMemory *t7 = hkThreadMemory__s_threadMemoryInstance;
        int t8 = t6 * t5;
        int t9 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t7, 48, 40);
        *(unsigned short *)((char *)t9 + 0x4) = 48;
        v8 = (void *)(t9);
        if (t9) {
            *(unsigned short *)((char *)t9 + 0x6) = 1;
            *(int *)t9 = (int)__vt__11hkpMoppCode;
            *(int *)((char *)t9 + 0x20) = 0;
            *(int *)((char *)t9 + 0x24) = 0;
            *(int *)((char *)t9 + 0x28) = 0x80000000;
            ((hkVector4 *)(t9 + 16))->setZero4();
        }
        if ((*(int *)((char *)t9 + 0x28) & 0x3fffffff) < t8) {
            _reserve__11hkArrayUtilFPvii((void *)(t9 + 32), t8, 1);
        }
        int t10 = *(int *)((char *)v8 + 0x24);
        if (t8 > t10) {
            if ((*(int *)((char *)v8 + 0x28) & 0x3fffffff) < t8) {
                int v9;
                if (t8 < (*(int *)((char *)v8 + 0x28) & 0x3fffffff) << 1) {
                    v9 = (*(int *)((char *)v8 + 0x28) & 0x3fffffff) << 1;
                } else {
                    v9 = t8;
                }
                _reserve__11hkArrayUtilFPvii((void *)((int)v8 + 32), v9, 1);
            }
            if (t10 < t8) {
                if ((unsigned int)(t8 - t10) >> 3) {
                    int v10 = t10;
                    int i;
                    for (i = 0; i < (int)((unsigned int)(t8 - t10) >> 3); i++) {
                        (*(unsigned char **)((char *)v8 + 0x20))[v10] = "\315"[0];
                        (*(unsigned char **)((char *)v8 + 0x20))[v10 + 1] = "\315"[0];
                        (*(unsigned char **)((char *)v8 + 0x20))[v10 + 1 + 1] = "\315"[0];
                        (*(unsigned char **)((char *)v8 + 0x20))[v10 + 1 + 1 + 1] = "\315"[0];
                        (*(unsigned char **)((char *)v8 + 0x20))[v10 + 1 + 1 + 1 + 1] = "\315"[0];
                        (*(unsigned char **)((char *)v8 + 0x20))[v10 + 1 + 1 + 1 + 1 + 1] = "\315"[0];
                        (*(unsigned char **)((char *)v8 + 0x20))[v10 + 1 + 1 + 1 + 1 + 1 + 1] = "\315"[0];
                        (*(unsigned char **)((char *)v8 + 0x20))[v10 + 1 + 1 + 1 + 1 + 1 + 1 + 1] = "\315"[0];
                        v10 = v10 + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                    }
                    if ((t8 - t10) & 7) {
                        int v11 = v10;
                        int i1;
                        for (i1 = 0; i1 < ((t8 - t10) & 7); i1++) {
                            (*(unsigned char **)((char *)v8 + 0x20))[v11] = "\315"[0];
                            v11++;
                        }
                    }
                } else {
                    int v12 = t10;
                    int i2;
                    for (i2 = 0; i2 < t8 - t10; i2++) {
                        (*(unsigned char **)((char *)v8 + 0x20))[v12] = "\315"[0];
                        v12++;
                    }
                }
            }
        }
        *(int *)((char *)v8 + 0x24) = t8;
        for (int v13 = 0; v13 < *(int *)((char *)*(void **)((char *)a0 + 0x4) + 0x14); v13++) {
            int t11 = (*(xS8_3ccd **)((char *)*(void **)((char *)a0 + 0x4) + 0x10))[v13].x0;
            int t12 = *(int *)((char *)v8 + 0x20) + *(int *)*(void **)((char *)a0 + 0x4) * v13;
            int t13 = compileCode__20hkpMoppCodeGeneratorFv((void *)t11);
            memCpy__8hkStringFPvPCvi((void *)t12, (const void *)*(int *)((char *)t13 + 0x20), *(int *)((char *)t13 + 0x24));
            if (t13) {
                ((VObj_0_0_E8EA *)t13)->f0(1);
            }
            int t14 = (*(xS8_3ccd **)((char *)*(void **)((char *)a0 + 0x4) + 0x10))[v13].x0;
            hkRemoveReference((const void *)t14);
        }
    }
    ((VObj_0_6_C6DC *)tmp5)->f6(t3, (int)v8 + 16);
    __dt__23hkpMoppDefaultAssemblerFv(tmp5, -1);
    __dt__20hkpMoppCodeGeneratorFv(&tmp3, -1);
    return (int)v8;
}
#endif
