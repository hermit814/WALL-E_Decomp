// hkpMoppBvTreeShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 16777216.0f;
}
extern const unsigned char pool_0004[19]; const unsigned char pool_0004[19] = { 104, 107, 112, 77, 111, 112, 112, 66, 118, 84, 114, 101, 101, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0018[22]; const unsigned char pool_0018[22] __attribute__((aligned(2))) = { 104, 107, 77, 111, 112, 112, 66, 118, 84, 114, 101, 101, 83, 104, 97, 112, 101, 66, 97, 115, 101, 0 };
extern const unsigned char pool_0030[15]; const unsigned char pool_0030[15] __attribute__((aligned(4))) = { 104, 107, 112, 66, 118, 84, 114, 101, 101, 83, 104, 97, 112, 101, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcMopp");
    pool_use_string("Et");
    pool_use_string("MoppShape");
    pool_use_string("Mesh");
    pool_use_string("Mopp");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__21hkMoppBvTreeShapeBaseF12hkpShapeTypePC11hkpMoppCode(hkMoppBvTreeShapeBase *a0, int a1, const hkpMoppCode *a2);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_A93F { virtual void f0(); virtual void f1(char *, int, hkpMoppBvTreeShape *); };
struct VObj_0_3_A38B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpMoppCode *); };
struct VObj_0_3_29C4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpShape *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
extern "C" int __vt__18hkpMoppBvTreeShape[];
extern "C" int __vt__21hkMoppBvTreeShapeBase[];
extern "C" int __vt__23hkpSingleShapeContainer[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void queryLongRay__28hkpMoppLongRayVirtualMachineFPC17hkpShapeContainerPC11hkpMoppCodeRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(void *, const hkpShapeContainer *, const hkpMoppCode *, const hkpShapeRayCastInput *, const hkpCdBody *, hkpRayHitCollector *);
#ifdef NON_MATCHING
extern "C" int queryLongRay__28hkpMoppLongRayVirtualMachineFPC17hkpShapeContainerPC11hkpMoppCodeRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(void *, const hkpShapeContainer *, const hkpMoppCode *, const hkpShapeRayCastInput *, hkpShapeRayCastOutput *);
#endif

// 0x803829AC, size 0x60, hkMoppBvTreeShapeBase::constructor
extern "C" void *__ct__21hkMoppBvTreeShapeBaseF12hkpShapeTypePC11hkpMoppCode(hkMoppBvTreeShapeBase *a0, int a1, const hkpMoppCode *a2) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0xc) = a1;
    *(int *)a0 = (int)__vt__21hkMoppBvTreeShapeBase;
    *(const hkpMoppCode **)((char *)a0 + 0x10) = a2;
    if (*(unsigned short *)((char *)a2 + 0x4)) {
        *(unsigned short *)((char *)a2 + 0x6) = *(short *)((char *)a2 + 0x6) + 1;
    }
    a0->m_codeInfoCopy.m_quad.m_a = *(__vec2x32float__ *)((char *)a2 + 0x10);
    a0->m_codeInfoCopy.m_quad.m_b = *(__vec2x32float__ *)((char *)a2 + 0x18);
    *(int *)((char *)a0 + 0x14) = *(int *)((char *)a2 + 0x20);
    *(int *)((char *)a0 + 0x18) = *(int *)((char *)a2 + 0x24);
    return a0;
}

// 0x80382A0C, size 0x4C, TODO: queryObb__21hkMoppBvTreeShapeBaseCFRC11hkTransformRC9hkVector4fR11hkArray<Ui>
// 0x80382A58, size 0xC8, TODO: queryAabb__21hkMoppBvTreeShapeBaseCFRC6hkAabbR11hkArray<Ui>
// 0x80382B20, size 0x2BC, TODO: queryAabb__21hkMoppBvTreeShapeBaseCFRC6hkAabbPUii
// 0x80382DDC, size 0x74, hkpMoppBvTreeShape::constructor
extern "C" void *__ct__18hkpMoppBvTreeShapeFPC18hkpShapeCollectionPC11hkpMoppCode(hkpMoppBvTreeShape *a0, const hkpShapeCollection *a1, const hkpMoppCode *a2) {
    __ct__21hkMoppBvTreeShapeBaseF12hkpShapeTypePC11hkpMoppCode(a0, 11, a2);
    *(int *)a0 = (int)__vt__18hkpMoppBvTreeShape;
    *(int *)((char *)a0 + 0x30) = (int)__vt__23hkpSingleShapeContainer;
    *(const hkpShapeCollection **)((char *)a0 + 0x34) = a1;
    if (*(unsigned short *)((char *)a1 + 0x4)) {
        *(unsigned short *)((char *)a1 + 0x6) = *(short *)((char *)a1 + 0x6) + 1;
    }
    return a0;
}

// 0x80382E50, size 0xB0, hkMoppBvTreeShapeBase::destructor
extern "C" void *__dt__21hkMoppBvTreeShapeBaseFv(hkMoppBvTreeShapeBase *self, int a1) {
    if (self) {
        hkpMoppCode *t1 = self->m_code;
        *(int *)self = (int)__vt__21hkMoppBvTreeShapeBase;
        if (t1->m_memSizeAndFlags) {
            int t2 = t1->m_referenceCount - 1;
            t1->m_referenceCount = t2;
            if (!(short)t2 && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
        }
    }
    return self;
}

#ifdef NON_MATCHING
// 0x80382F00, size 0x108, hkpMoppBvTreeShape::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__18hkpMoppBvTreeShapeFv(hkpMoppBvTreeShape *self, int a1) {
    if (self) {
        if (&self->m_child) {
            hkpShape *t1 = self->m_child.m_childShape;
            *(int *)((char *)self + 0x30) = (int)__vt__23hkpSingleShapeContainer;
            if (t1->m_memSizeAndFlags) {
                int t2 = t1->m_referenceCount - 1;
                t1->m_referenceCount = t2;
                if (!(short)t2 && t1) {
                    ((VObj_0_0_E8EA *)t1)->f0(1);
                }
            }
        }
        if (self) {
            hkpMoppCode *t3 = self->m_code;
            *(int *)self = (int)__vt__21hkMoppBvTreeShapeBase;
            if (t3->m_memSizeAndFlags) {
                int t4 = t3->m_referenceCount - 1;
                t3->m_referenceCount = t4;
                if (!(short)t4 && t3) {
                    ((VObj_0_0_E8EA *)t3)->f0(1);
                }
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
        }
    }
    return self;
}
#endif

// 0x80383008, size 0x14, hkpMoppBvTreeShape::getAabbImpl
extern "C" void getAabbImpl__18hkpMoppBvTreeShapeCFRC11hkTransformfR6hkAabb(hkpMoppBvTreeShape *self, const hkTransform *a1, float a2, hkAabb *a3) {
    ((VObj_0_7_8DB7 *)self->m_child.m_childShape)->f7(a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x8038301C, size 0x180, hkpMoppBvTreeShape::castRayImpl. Compiles, but does not match the original code.
extern "C" void castRayImpl__18hkpMoppBvTreeShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpMoppBvTreeShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    int tmp1[12];
    hkVector4 tmp2[7];
    HK_TIMER_B("TtrcMopp");
    *(int *)((char *)tmp2 + 0x40) = 0;
    *(int *)((char *)tmp2 + 0x44) = 0;
    a2->m_shapeKeyIndex++;
    unsigned int t1 = a0->m_moppDataSize;
    unsigned char *t2 = a0->m_moppData;
    *(__vec2x32float__ *)((char *)((unsigned int)tmp1 & 0xfffffff0) + 0x10) = a0->m_codeInfoCopy.m_quad.m_a;
    *(__vec2x32float__ *)((char *)((unsigned int)tmp1 & 0xfffffff0) + 0x18) = a0->m_codeInfoCopy.m_quad.m_b;
    *(unsigned char **)((char *)((unsigned int)tmp1 & 0xfffffff0) + 0x20) = t2;
    *(int *)((char *)((unsigned int)tmp1 & 0xfffffff0) + 0x24) = t1;
    *(int *)((char *)((unsigned int)tmp1 & 0xfffffff0) + 0x28) = t1;
    hkpShape *v3 = a0->m_child.m_childShape;
    if (v3) {
        v3 = (hkpShape *)((char *)v3 + 0x10);
    }
    int t3 = a2->m_shapeKeyIndex;
    signed char t4 = (signed char)((unsigned int)queryLongRay__28hkpMoppLongRayVirtualMachineFPC17hkpShapeContainerPC11hkpMoppCodeRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(tmp2, (const hkpShapeContainer *)v3, (const hkpMoppCode *)((unsigned int)tmp1 & 0xfffffff0), a1, a2) >> 24);
    a2->m_shapeKeyIndex--;
    if (t4 != 0) {
        a2->m_shapeKeys[a2->m_shapeKeyIndex] = 0;
    }
    HK_TIMER_B("Et");
}
#endif

// 0x8038319C, size 0x104, hkpMoppBvTreeShape::castRayWithCollector
extern "C" void castRayWithCollector__18hkpMoppBvTreeShapeCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(hkpMoppBvTreeShape *a0, const hkpShapeRayCastInput *a1, hkpCdBody *a2, hkpRayHitCollector *a3) {
    hkpCdBody tmp1;
    hkVector4 tmp2[7];
    HK_TIMER("TtrcMopp");
    *(int *)((char *)tmp2 + 0x44) = *(int *)((char *)tmp2 + 0x40) = 0;
    tmp1.m_parent = (hkpCdBody *)a2;
    tmp1.m_motion = a2->m_motion;
    hkpShape *v3 = a0->m_child.m_childShape;
    tmp1.m_shape = v3;
    tmp1.m_shapeKey = 0;
    if (v3) {
        v3 = (hkpShape *)((char *)v3 + 0x10);
    }
    queryLongRay__28hkpMoppLongRayVirtualMachineFPC17hkpShapeContainerPC11hkpMoppCodeRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(tmp2, (const hkpShapeContainer *)v3, a0->m_code, a1, &tmp1, a3);
    HK_TIMER("Et");
}

// 0x803832A0, size 0xB8, hkpMoppBvTreeShape::calcStatistics
extern "C" void calcStatistics__18hkpMoppBvTreeShapeCFP21hkStatisticsCollector(hkpMoppBvTreeShape *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_A93F *)a1)->f1("MoppShape", 1, self);
    ((VObj_0_3_29C4 *)a1)->f3("Mesh", 1, self->m_child.m_childShape);
    ((VObj_0_3_A38B *)a1)->f3("Mopp", 1, self->m_code);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x80383358, size 0xBC, TODO: calcSizeForSpu__18hkpMoppBvTreeShapeCFRCQ28hkpShape19CalcSizeForSpuInputi
