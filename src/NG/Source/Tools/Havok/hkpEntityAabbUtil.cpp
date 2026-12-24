// hkpEntityAabbUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpEntityAabbUtil_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *(volatile __vec2x32float__ *)d = 0.0f;
}
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
#endif

// 0x803BA8F4, size 0x59C, TODO: entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi
// 0x803BAE90, size 0x8, hkpCollisionInput::getTolerance
extern "C" float getTolerance__17hkpCollisionInputCFv(hkpCollisionInput *self) {
    return (float)*(float *)((char *)self + 0x4);
}

// 0x803BAE98, size 0x8, hkpMotion::getMotionState
extern "C" int getMotionState__9hkpMotionFv(hkpMotion *self) {
    return (int)&self->m_motionState;
}

// 0x803BAEA0, size 0x8, hkpMotion::getCenterOfMassInWorld
extern "C" int getCenterOfMassInWorld__9hkpMotionCFv(hkpMotion *self) {
    return (int)&self->m_motionState.m_sweptTransform.m_centerOfMass1;
}

// 0x803BAEA8, size 0x8, hkpEntity::getMotion
extern "C" int getMotion__9hkpEntityFv(hkpEntity *self) {
    return (int)&self->m_motion;
}

// 0x803BAEB0, size 0x8, hkpMotion::getTransform
extern "C" int getTransform__9hkpMotionCFv(hkpMotion *self) {
    return (int)&self->m_motionState;
}

// 0x803BAEB8, size 0x4, hkpCollidable::BoundingVolumeData::getAabbUint32
extern "C" void getAabbUint32__Q213hkpCollidable18BoundingVolumeDataFv(void) {
}

#ifdef NON_MATCHING
// 0x803BAEBC, size 0x274, hkpAabbUtil::sweepAabb. Compiles, but does not match the original code.
extern "C" int sweepAabb__11hkpAabbUtilFPC13hkMotionStatefRC6hkAabbR6hkAabb(const hkMotionState *a0, float a1, const hkAabb *a2, hkAabb *a3) {
    __vec2x32float__ t1 = ps_merge00(a0->m_objectRadius + a1, a0->m_objectRadius + a1);
    __vec2x32float__ t2 = ps_merge00(a0->m_objectRadius * *(float *)((char *)a0 + 0x9c), a0->m_objectRadius * *(float *)((char *)a0 + 0x9c));
    hkVector4 tmp2[9];
    *(__vec2x32float__ *)((char *)tmp2 + 0x60) = t2;
    __vec2x32float__ t3 = ps_sel(a2->m_min.m_quad.m_a - t2 - (a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a - t1), a2->m_min.m_quad.m_a - t2, a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a - t1);
    *(__vec2x32float__ *)((char *)tmp2 + 0x68) = t2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x40) = a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + t1;
    __vec2x32float__ t4 = ps_sel(a2->m_min.m_quad.m_b - t2 - (a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b - t1), a2->m_min.m_quad.m_b - t2, a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b - t1);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)tmp2 + 0x48) = a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b + t1;
    __vec2x32float__ t5 = ps_sel(a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + t1 - (a2->m_max.m_quad.m_a + t2), a2->m_max.m_quad.m_a + t2, a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + t1);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)tmp2 + 0x50) = t1;
    *(__vec2x32float__ *)((char *)tmp2 + 0x58) = t1;
    __vec2x32float__ t6 = ps_sel(a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b + t1 - (a2->m_max.m_quad.m_b + t2), a2->m_max.m_quad.m_b + t2, a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b + t1);
    *(__vec2x32float__ *)((char *)tmp2 + 0x30) = a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a - t1;
    __vec2x32float__ t7 = ps_sel(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a - *(__vec2x32float__ *)"", *(__vec2x32float__ *)"", a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a);
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b - t1;
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a;
    __vec2x32float__ t8 = ps_sel(*(__vec2x32float__ *)"" - (a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b), *(__vec2x32float__ *)"", a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b);
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b;
    __vec2x32float__ t9 = ps_sel(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b - *(__vec2x32float__ *)"", *(__vec2x32float__ *)"", a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b);
    tmp2->m_quad.m_a = t7;
    a3->m_min.m_quad.m_a = ps_sel(a2->m_min.m_quad.m_a - t3, t3, a2->m_min.m_quad.m_a) + t7;
    __vec2x32float__ t10 = ps_sel(*(__vec2x32float__ *)"" - (a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a), *(__vec2x32float__ *)"", a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a);
    tmp2->m_quad.m_b = t9;
    hkVector4 tmp1;
    tmp1.m_quad.m_a = t10;
    tmp1.m_quad.m_b = t8;
    a3->m_min.m_quad.m_b = ps_sel(a2->m_min.m_quad.m_b - t4, t4, a2->m_min.m_quad.m_b) + t9;
    a3->m_max.m_quad.m_a = ps_sel(t5 - a2->m_max.m_quad.m_a, t5, a2->m_max.m_quad.m_a) + t10;
    a3->m_max.m_quad.m_b = ps_sel(t6 - a2->m_max.m_quad.m_b, t6, a2->m_max.m_quad.m_b) + t8;
    return (int)"";
}
#endif

// 0x803BB130, size 0x3C, TODO: quickSort<16hkValueIndexPair>__11hkAlgorithmFP16hkValueIndexPairi_v
// 0x803BB16C, size 0x16C, TODO: quickSortRecursive<16hkValueIndexPair,Q211hkAlgorithm24less<16hkValueIndexPair>>__11hkAlgorithmFP16hkValueIndexPairiiQ211hkAlgorithm24less<16hkValu...
// 0x803BB2D8, size 0x4, hkpAabbUtil::OffsetAabbInput::constructor
extern "C" void *__ct__Q211hkpAabbUtil15OffsetAabbInputFv(void *self) {
    return self;
}

// 0x803BB2DC, size 0x74, hkLocalBuffer<..>::constructor: instance of a class template, emitted by instances_hkpEntityAabbUtil below
// 0x803BB350, size 0x1D4, hkLocalBuffer<..>::destructor: instance of a class template, emitted by instances_hkpEntityAabbUtil below
// 0x803BB524, size 0x8, hkFixedArray<..>::begin: instance of a class template, emitted by instances_hkpEntityAabbUtil below
#ifdef NON_MATCHING
// 0x803BB52C, size 0x110, hkEntityAabbUtil::entityBatchInvalidateAabb. Compiles, but does not match the original code.
extern "C" void entityBatchInvalidateAabb__16hkEntityAabbUtilFPCP9hkpEntityi(hkpEntity *const *a0, int a1) {
    if (a1 > 0) {
        int i;
        for (i = 0; i < a1; i++) {
            (&a0[0])[i]->m_collidable.m_boundingVolumeData.m_min[0] = 1;
            (&a0[0])[i]->m_collidable.m_boundingVolumeData.m_max[0] = 0;
        }
    }
}
#endif


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpEntityAabbUtil(void *p) {
    new ((hkInst_ *)p) hkLocalBuffer<hkValueIndexPair>((int)1, (const char *)p);
    ((hkLocalBuffer<hkValueIndexPair> *)p)->~hkLocalBuffer();
    ((hkFixedArray<hkValueIndexPair> *)p)->begin();
}
#pragma dont_inline reset
