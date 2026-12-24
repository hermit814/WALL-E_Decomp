// hkpRigidBodyCinfo.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpRigidBodyCinfo_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 1.0f; *f = 0.0f; *f = 0.05f; *f = 0.5f; *f = 0.4f; *f = 200.0f; *f = -1.0f;
}
// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }

// 0x803C42D0, size 0x134, hkpRigidBodyCinfo::constructor
hkpRigidBodyCinfo::hkpRigidBodyCinfo() {
    m_position.setZero4();
    m_rotation.setIdentity();
    m_linearVelocity.setZero4();
    m_angularVelocity.setZero4();
    m_inertiaTensor.setIdentity();
    m_centerOfMass.setZero4();
    m_mass = 1.0f;
    m_linearDamping = 0.0f;
    m_angularDamping = 0.05f;
    m_friction = 0.5f;
    m_restitution = 0.4f;
    m_maxLinearVelocity = 200.0f;
    m_maxAngularVelocity = 200.0f;
    m_allowedPenetrationDepth = -1.0f;
    m_motionType.m_storage = 1;
    m_rigidBodyDeactivatorType.m_storage = 2;
    m_solverDeactivation.m_storage = 2;
    m_qualityType.m_storage = 0;
    m_collisionResponse.m_storage = 1;
    m_processContactCallbackDelay = 0xffff;
    m_collisionFilterInfo = 0;
    m_shape = 0;
    m_autoRemoveLevel = 0;
    m_numUserDatasInContactPointProperties = 0;
    m_forceCollideOntoPpu = false;
}
