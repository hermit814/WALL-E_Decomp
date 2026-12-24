// hkSweptTransform.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkSweptTransform_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f;
}
// 0x80357438, size 0x58, hkSweptTransform::initSweptTransform
extern "C" void initSweptTransform__16hkSweptTransformFRC9hkVector4RC12hkQuaternion(hkSweptTransform *a0, const hkVector4 *a1, const hkQuaternion *a2) {
    a0->m_centerOfMass0.setXYZ0(*a1);
    a0->m_centerOfMass1.setXYZ0(*a1);
    a0->m_rotation0.m_vec.operator=(a2->m_vec);
    a0->m_rotation1.m_vec.operator=(a2->m_vec);
    a0->m_centerOfMassLocal.setZero4();
}
