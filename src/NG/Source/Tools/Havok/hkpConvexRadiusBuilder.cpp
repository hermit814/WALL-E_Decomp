#include "hk.h"

HK_SINGLETON_IMPLEMENTATION(hkpUserConvexRadiusBuilder);

// The linker dropped the shape builder of this unit from the game. These inline functions, which it uses, are left.
#pragma dont_inline on
const hkVector4 &emitTriangleShape(const hkpTriangleShape &s) { return s.getVertex(0); }
const hkVector4 &emitBoxShape(const hkpBoxShape &s) { return s.getHalfExtents(); }
const hkVector4 &emitCylinderShape(const hkpCylinderShape &s) { return s.getVertex(0); }
const hkpShape *emitTransformShape(const hkpTransformShape &s, const hkTransform *&t) {
    t = &s.getTransform();
    return s.getChildShape();
}
const hkpShape *emitConvexTransformShape(const hkpConvexTransformShape &s, const hkTransform *&t) {
    t = &s.getTransform();
    return s.getChildShape();
}
const hkpShape *emitConvexTranslateShape(const hkpConvexTranslateShape &s, const hkVector4 *&t) {
    t = &s.getTranslation();
    return s.getChildShape();
}
void emitArray(hkArray<hkVector4> &a, const hkArray<hkVector4> &b) { a = b; }
#pragma dont_inline reset
