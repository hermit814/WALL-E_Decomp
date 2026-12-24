// rigidmotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_rigidmotion_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *(volatile __vec2x32float__ *)d = 0.0f;
}
struct hkpMassProperties__ { float m_volume; float m_mass; hkVector4 m_centerOfMass; hkMatrix3 m_inertiaTensor; };
// 0x803EA738, size 0x6C, hkpMassProperties::constructor
extern "C" void *__ct__17hkpMassPropertiesFv(hkpMassProperties__ *a0) {
    a0->m_volume = 0.0f;
    a0->m_mass = 0.0f;
    a0->m_centerOfMass.setZero4();
    a0->m_inertiaTensor.setZero();
    return a0;
}

// 0x803EA7A4, size 0x24, hkGeometry::constructor
extern "C" void *__ct__10hkGeometryFv(hkGeometry *self) {
    self->m_vertices.m_data = 0;
    self->m_vertices.m_size = 0;
    self->m_vertices.m_capacityAndFlags = 0x80000000;
    self->m_triangles.m_data = 0;
    self->m_triangles.m_size = 0;
    self->m_triangles.m_capacityAndFlags = 0x80000000;
    return self;
}

// 0x803EA7C8, size 0xC, hkSingleton<..>::getInstance: instance of a class template, emitted by instances_rigidmotion below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_rigidmotion(void *p) {
    hkSingleton<hkError>::getInstance();
}
#pragma dont_inline reset
