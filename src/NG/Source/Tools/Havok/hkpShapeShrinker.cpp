// hkpShapeShrinker.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpShapeShrinker_0(volatile float *f, volatile double *d) {
    *f = 2.0f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpShapeShrinker has attempted to shrink a hkpCylinderShape too far, and the resulting shape is invalid. The shape has not been modified.");
    pool_use_string("hkpShapeShrinker.cpp");
    pool_use_string("hkpShapeShrinker has attempted to shrink a hkpBoxShape too far, and the resulting shape is invalid. The shape has not been modified.");
    pool_use_string("hkpShapeShrinker has attempted to shrink a hkpConvexVerticesShape too far, and the resulting shape is invalid. The shape has not been modified.");
}
// 0x80448E9C, size 0x884, TODO: _shrinkShape__FP8hkpShapeR41hkArray<Q216hkpShapeShrinker10ShapeCache>
// 0x80449720, size 0x8, hkpConvexTranslateShape::getTranslation
extern "C" int getTranslation__23hkpConvexTranslateShapeFv(void *self) {
    return (int)((char *)self + 0x20);
}

// 0x80449728, size 0x8, hkpConvexTransformShape::getTransform
extern "C" int getTransform__23hkpConvexTransformShapeFv(hkpConvexTransformShape *self) {
    return (int)&self->m_transform;
}

// 0x80449730, size 0x1C, hkpCylinderShape::setVertex
extern "C" void setVertex__16hkpCylinderShapeFiRC9hkVector4(void *a0, int a1, const hkVector4 *a2) {
    *(__vec2x32float__ *)((char *)a0 + a1 * 16 + 0x20) = a2->m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + a1 * 16 + 0x28) = a2->m_quad.m_b;
}

// 0x8044974C, size 0x8, hkpShape::setUserData
extern "C" void setUserData__8hkpShapeFUl(hkpShape *self, unsigned long a1) {
    self->m_userData = a1;
}

// 0x80449754, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpShapeShrinker below
// 0x80449764, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpShapeShrinker below
// 0x8044976C, size 0x18, hkArray<..>::constructor: instance of a class template, emitted by instances_hkpShapeShrinker below
// 0x80449784, size 0x1C, hkArray<..>::reserveExactly: instance of a class template, emitted by instances_hkpShapeShrinker below
// 0x804497A0, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpShapeShrinker below
// 0x804497A8, size 0x78, hkArray<..>::pushBack: instance of a class template, emitted by instances_hkpShapeShrinker below
// 0x80449820, size 0x1FC, TODO: shrinkByConvexRadius__16hkpShapeShrinkerFP8hkpShapeP41hkArray<Q216hkpShapeShrinker10ShapeCache>

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpShapeShrinker(void *p) {
    ((hkArray<hkpShapeShrinker::ShapeCache> *)p)->operator[]((int)1);
    ((const hkArray<hkpShapeShrinker::ShapeCache> *)p)->getSize();
    new ((hkInst_ *)p) hkArray<hkpShape *>;
    ((hkArray<hkpShape *> *)p)->reserveExactly((int)1);
    ((hkArray<hkpShape *> *)p)->begin();
    ((hkArray<hkpShapeShrinker::ShapeCache> *)p)->pushBack(*(const hkpShapeShrinker::ShapeCache *)p);
}
#pragma dont_inline reset
