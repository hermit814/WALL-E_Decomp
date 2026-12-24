// hkMotionState.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkMotionState_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 1.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" void initSweptTransform__16hkSweptTransformFRC9hkVector4RC12hkQuaternion(hkSweptTransform *, const hkVector4 *, const hkQuaternion *);
extern "C" void set__10hkRotationFRC12hkQuaternion(hkRotation *, const hkQuaternion *);

// 0x8034EF18, size 0x84, hkMotionState::initMotionState
extern "C" void initMotionState__13hkMotionStateFRC9hkVector4RC12hkQuaternion(hkMotionState *a0, const hkVector4 *a1, const hkQuaternion *a2) {
    initSweptTransform__16hkSweptTransformFRC9hkVector4RC12hkQuaternion(&a0->m_sweptTransform, a1, a2);
    a0->m_transform.setRotation(*a2);
    a0->m_transform.setTranslation(*a1);
    a0->m_deltaAngle.setZero4();
    a0->m_objectRadius = 1.0f;
}
