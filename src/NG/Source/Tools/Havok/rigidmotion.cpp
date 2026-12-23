// rigidmotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *d = 0.0;
}
#ifdef NON_MATCHING
// 0x803EA738, size 0x6C, hkpMassProperties::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__17hkpMassPropertiesFv(void *a0) {
    hkVector4 tmp1;
    *(float *)a0 = 0.0f;
    *(float *)((char *)a0 + 0x4) = 0.0f;
    *(__vec2x32float__ *)((char *)a0 + 0x10) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x18) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x30) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x38) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x40) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x48) = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    return a0;
}
#endif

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

// 0x803EA7C8, size 0xC, hkSingleton<..>::getInstance: instance of a class template, made by instances_rigidmotion below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_rigidmotion(void *p) {
    hkSingleton<hkError>::getInstance();
}
#pragma dont_inline reset
