// hkpConvexVerticesConnectivity.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[30]; const unsigned char pool_0000[30] = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 86, 101, 114, 116, 105, 99, 101, 115, 67, 111, 110, 110, 101, 99, 116, 105, 118, 105, 116, 121, 0 };
// 0x80372B50, size 0x10, hkpConvexVerticesConnectivity::clear
extern "C" void clear__29hkpConvexVerticesConnectivityFv(hkpConvexVerticesConnectivity *self) {
    self->m_vertexIndices.m_size = 0;
    self->m_numVerticesPerFace.m_size = 0;
}

// 0x80372B60, size 0x3A4, hkpConvexVerticesConnectivity::destructor: defined inline in the class, emitted by instances_hkpConvexVerticesConnectivity below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpConvexVerticesConnectivity(void *p) {
    ((hkpConvexVerticesConnectivity *)p)->hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity();
}
#pragma dont_inline reset
