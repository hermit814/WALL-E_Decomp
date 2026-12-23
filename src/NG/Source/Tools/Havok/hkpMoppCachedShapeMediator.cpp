// hkpMoppCachedShapeMediator.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0004[27]; const unsigned char pool_0004[27] = { 104, 107, 112, 77, 111, 112, 112, 67, 97, 99, 104, 101, 100, 83, 104, 97, 112, 101, 77, 101, 100, 105, 97, 116, 111, 114, 0 };
extern const unsigned char pool_0020[16]; const unsigned char pool_0020[16] __attribute__((aligned(2))) = { 104, 107, 112, 77, 111, 112, 112, 77, 101, 100, 105, 97, 116, 111, 114, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_005A { virtual void f0(); virtual int f1(); };
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_0_3_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int); };
extern "C" int __vt__26hkpMoppCachedShapeMediator[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
extern "C" void addConvexShape__26hkpMoppCachedShapeMediatorFPC14hkpConvexShapeUiPC30hkpMoppSplittingPlaneDirectioni(void *a0, const hkpConvexShape *a1, unsigned int a2, void *a3, int a4);
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE108 { char b[108]; } xE108;
typedef struct xS108_7fd0 { int x0; char p4[104]; } xS108_7fd0;
typedef struct xS32_e54f { int x0; int x4; int x8; int xc; char p10[16]; } xS32_e54f;
struct VObj_0_10_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(char *); };
struct VObj_0_5_E0BD { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int, hkVector4 *); };
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
struct VObj_0_9_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x8042C564, size 0x70, hkpMoppCachedShapeMediator::constructor
extern "C" void *__ct__26hkpMoppCachedShapeMediatorFPC17hkpShapeContainer(void *self, const hkpShapeContainer *a1) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__26hkpMoppCachedShapeMediator;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0x80000000;
    *(const hkpShapeContainer **)((char *)self + 0x14) = a1;
    *(int *)((char *)self + 0x18) = ((VObj_0_1_005A *)a1)->f1();
    return self;
}

// 0x8042C5D4, size 0x214, hkpMoppCachedShapeMediator::destructor
extern "C" void *__dt__26hkpMoppCachedShapeMediatorFv(void *self, int a1) {
    if (self) {
        *(int *)((char *)self + 0x14) = 0;
        hkArrayDtor<108, -1>(((char *)self + 0x8));
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 40);
        }
    }
    return self;
}

#ifdef NON_MATCHING
// 0x8042C7E8, size 0xF8, hkpMoppCachedShapeMediator::setSplittingPlaneDirections. Compiles, but does not match the original code.
extern "C" void setSplittingPlaneDirections__26hkpMoppCachedShapeMediatorFPC30hkpMoppSplittingPlaneDirectioni(void *a0, void *a1, int a2) {
    hkVector4 tmp1[32];
    void *t1 = *(void **)((char *)a0 + 0x14);
    int t2 = ((VObj_0_1_005A *)t1)->f1();
    void *t3 = *(void **)((char *)a0 + 0x14);
    int v2 = ((VObj_0_2_005A *)t3)->f2();
    for (int v3 = 0; v3 < t2; v3++) {
        void *t4 = *(void **)((char *)a0 + 0x14);
        int t5 = ((VObj_0_5_E0BD *)t4)->f5(v2, tmp1);
        switch (*(int *)((char *)t5 + 0xc)) {
        case 1:
        case 2:
        case 4:
        case 5:
        case 7:
        case 12:
        case 13:
            addConvexShape__26hkpMoppCachedShapeMediatorFPC14hkpConvexShapeUiPC30hkpMoppSplittingPlaneDirectioni(a0, (const hkpConvexShape *)t5, v2, a1, a2);
            break;
        }
        void *t6 = *(void **)((char *)a0 + 0x14);
        v2 = ((VObj_0_3_E2EA *)t6)->f3(v2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8042C8E0, size 0x230, hkpMoppCachedShapeMediator::addConvexShape. Compiles, but does not match the original code.
extern "C" void addConvexShape__26hkpMoppCachedShapeMediatorFPC14hkpConvexShapeUiPC30hkpMoppSplittingPlaneDirectioni(void *a0, const hkpConvexShape *a1, unsigned int a2, void *a3, int a4) {
    hkVector4 tmp1;
    int t1 = ((VObj_0_9_005A *)a1)->f9();
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t3 = ((t1 << 4) + 16) & 0xfffffff0;
    char *v2 = t2->m_stack.m_current;
    if (&v2[t3] <= t2->m_stack.m_end) {
        t2->m_stack.m_current = &v2[t3];
    } else {
        v2 = (char *)((VObj_0_5_E2EA *)t2)->f5(t3);
    }
    ((VObj_0_10_D514 *)a1)->f10(v2);
    if (*(int *)((char *)a0 + 0xc) == (*(int *)((char *)a0 + 0x10) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x8), 108);
    }
    int t4 = *(int *)((char *)a0 + 0xc);
    void *v3 = *(void **)((char *)a0 + 0x8);
    (*(int *)((char *)a0 + 0xc))++;
    ((xS108_7fd0 *)v3)[t4].x0 = a2;
    void *v5 = v3;
    for (int v4 = 0; v4 < a4; v4++) {
        float v6;
        float v7;
        if (t1 > 0) {
            *((int *)&tmp1) = ((xS32_e54f *)a3)[v4].x0;
            *(int *)((char *)&tmp1 + 0x4) = ((xS32_e54f *)a3)[v4].x4;
            *(int *)((char *)&tmp1 + 0x8) = ((xS32_e54f *)a3)[v4].x8;
            *(int *)((char *)&tmp1 + 0xc) = ((xS32_e54f *)a3)[v4].xc;
            v6 = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)v2 + 0x8) * tmp1.m_quad.m_b + *(__vec2x32float__ *)v2 * tmp1.m_quad.m_a, *(__vec2x32float__ *)v2 * tmp1.m_quad.m_a, *(__vec2x32float__ *)v2 * tmp1.m_quad.m_a)) - *(float *)((char *)v2 + 0xc);
            v7 = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)v2 + 0x8) * tmp1.m_quad.m_b + *(__vec2x32float__ *)v2 * tmp1.m_quad.m_a, *(__vec2x32float__ *)v2 * tmp1.m_quad.m_a, *(__vec2x32float__ *)v2 * tmp1.m_quad.m_a)) + *(float *)((char *)v2 + 0xc);
            if (t1 > 1) {
                int i;
                for (i = 0; i < t1 - 1; i++) {
                    float t5 = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)&v2[i * 16 + 16] + 0x8) * tmp1.m_quad.m_b + *(__vec2x32float__ *)&v2[i * 16 + 16] * tmp1.m_quad.m_a, *(__vec2x32float__ *)&v2[i * 16 + 16] * tmp1.m_quad.m_a, *(__vec2x32float__ *)&v2[i * 16 + 16] * tmp1.m_quad.m_a)) - *(float *)((char *)&v2[i * 16 + 16] + 0xc);
                    float t6 = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)&v2[i * 16 + 16] + 0x8) * tmp1.m_quad.m_b + *(__vec2x32float__ *)&v2[i * 16 + 16] * tmp1.m_quad.m_a, *(__vec2x32float__ *)&v2[i * 16 + 16] * tmp1.m_quad.m_a, *(__vec2x32float__ *)&v2[i * 16 + 16] * tmp1.m_quad.m_a)) + *(float *)((char *)&v2[i * 16 + 16] + 0xc);
                    if (t5 < v6) {
                        v6 = t5;
                    }
                    if (t6 > v7) {
                        v7 = t6;
                    }
                }
            }
        } else {
            v6 = 0.0f;
            v7 = v6;
        }
        char *v8 = ((char *)&((xE108 *)v3)[t4]);
        v3 = (void *)((int)((char *)&((xE108 *)v3)[t4]) + (v4 * 8));
        *(float *)((char *)v3 + 0x4) = v6;
        *(float *)((char *)v3 + 0x8) = v7;
        v5 = v3;
    }
    hkThreadMemory *t7 = hkThreadMemory__s_threadMemoryInstance;
    t7->m_stack.m_current = v2;
    if (v2 == t7->m_stack.m_base) {
        ((VObj_0_6_6D01 *)t7)->f6(v2);
    }
}
#endif

// 0x8042CB10, size 0x10, hkpMoppCachedShapeMediator::getPrimitiveProperties
extern "C" int getPrimitiveProperties__26hkpMoppCachedShapeMediatorFRC24hkpMoppCompilerPrimitivePUi(void *self, void *a1, unsigned int *a2) {
    *a2 = 0;
    return 1;
}

#ifdef NON_MATCHING
// 0x8042CB20, size 0x94, hkpMoppCachedShapeMediator::projectPrimitives. Compiles, but does not match the original code.
extern "C" void projectPrimitives__26hkpMoppCachedShapeMediatorFRC9hkVector4iP24hkpMoppCompilerPrimitiveiPfPf(void *self, const hkVector4 *a1, int a2, void *a3, int a4, float *a5, float *a6) {
    int t1 = a2 << 3;
    int t2 = *(int *)((char *)self + 0x8) + *(int *)((char *)a3 + 0x4) * 108 + t1;
    float t3 = *(float *)((char *)t2 + 0x4);
    float t4 = *(float *)((char *)t2 + 0x8);
    *(float *)((char *)a3 + 0x8) = t3;
    *(float *)((char *)a3 + 0xc) = t4;
    float v6;
    float v7;
    if (a4 > 1) {
        float v1 = t3;
        float v2 = t4;
        void *v3 = ((char *)a3 + 0x14);
        for (int i5 = 0; i5 < a4 - 1; i5++) {
            int t6 = t1 + (*(int *)((char *)self + 0x8) + *(int *)((char *)v3 + 0x4) * 108);
            float t7 = *(float *)((char *)t6 + 0x8);
            float t8 = *(float *)((char *)t6 + 0x4);
            *(float *)((char *)v3 + 0x8) = t8;
            *(float *)((char *)v3 + 0xc) = t7;
            float v4;
            if (v1 < t8) {
                v4 = v1;
            } else {
                v4 = t8;
            }
            float v5;
            if (v2 > t7) {
                v5 = v2;
            } else {
                v5 = t7;
            }
            v1 = v4;
            v2 = v5;
            v3 = ((char *)v3 + 0x14);
        }
        v6 = v2;
        v7 = v1;
    } else {
        v6 = t4;
        v7 = t3;
    }
    *a5 = v7;
    *a6 = v6;
}
#endif

#ifdef NON_MATCHING
// 0x8042CBB4, size 0x80, hkpMoppCachedShapeMediator::findExtents. Compiles, but does not match the original code.
extern "C" void findExtents__26hkpMoppCachedShapeMediatorFRC9hkVector4iPC24hkpMoppCompilerPrimitiveiPfPf(void *self, const hkVector4 *a1, int a2, void *a3, int a4, float *a5, float *a6) {
    int t1 = a2 << 3;
    int t2 = *(int *)((char *)self + 0x8);
    int t3 = t2 + *(int *)((char *)a3 + 0x4) * 108 + t1;
    float t4 = *(float *)((char *)t3 + 0x4);
    float t5 = *(float *)((char *)t3 + 0x8);
    float v6;
    float v7;
    if (a4 > 1) {
        float v1 = t4;
        float v2 = t5;
        void *v3 = ((char *)a3 + 0x14);
        for (int i6 = 0; i6 < a4 - 1; i6++) {
            int t7 = t1 + (t2 + *(int *)((char *)v3 + 0x4) * 108);
            float t8 = *(float *)((char *)t7 + 0x8);
            float v4;
            if (v1 < *(float *)((char *)t7 + 0x4)) {
                v4 = v1;
            } else {
                v4 = *(float *)((char *)t7 + 0x4);
            }
            float v5;
            if (v2 > t8) {
                v5 = v2;
            } else {
                v5 = t8;
            }
            v1 = v4;
            v2 = v5;
            v3 = ((char *)v3 + 0x14);
        }
        v6 = v2;
        v7 = v1;
    } else {
        v6 = t5;
        v7 = t4;
    }
    *a5 = v7;
    *a6 = v6;
}
#endif

// 0x8042CC34, size 0x94, hkpMoppCachedShapeMediator::getPrimitives
extern "C" int getPrimitives__26hkpMoppCachedShapeMediatorFP24hkpMoppCompilerPrimitive(void *self, void *a1) {
    int t1 = *(int *)((char *)self + 0x18);
    int t2 = *(int *)((char *)self + 0x14);
    int t3 = ((VObj_0_2_005A *)t2)->f2();
    void *v1 = a1;
    int v2 = t3;
    int v3 = 0;
    while (v3 < t1) {
        *(int *)v1 = v2;
        *(int *)((char *)v1 + 0x4) = v3;
        int t4 = *(int *)((char *)self + 0x14);
        v1 = ((char *)v1 + 0x14);
        v2 = ((VObj_0_3_E2EA *)t4)->f3(v2);
        v3++;
    }
    return v2;
}

#ifdef NON_MATCHING
// 0x8042CCC8, size 0x2C, hkpMoppCachedShapeMediator::splitPrimitive. Compiles, but does not match the original code.
extern "C" void splitPrimitive__26hkpMoppCachedShapeMediatorFRC24hkpMoppCompilerPrimitiveRC9hkVector4fiP24hkpMoppCompilerPrimitive(void *self, void *a1, const hkVector4 *a2, float a3, int a4, void *a5) {
    int t1 = *(int *)((char *)a1 + 0x4);
    int t2 = *(int *)((char *)a1 + 0x8);
    int t3 = *(int *)((char *)a1 + 0xc);
    int t4 = *(int *)((char *)a1 + 0x10);
    *(int *)a5 = *(int *)a1;
    *(int *)((char *)a5 + 0x4) = t1;
    *(int *)((char *)a5 + 0x8) = t2;
    *(int *)((char *)a5 + 0xc) = t3;
    *(int *)((char *)a5 + 0x10) = t4;
}
#endif

// 0x8042CCF4, size 0x8, hkpMoppCachedShapeMediator::getNumPrimitives
extern "C" int getNumPrimitives__26hkpMoppCachedShapeMediatorFv(void *self) {
    return *(int *)((char *)self + 0x18);
}
