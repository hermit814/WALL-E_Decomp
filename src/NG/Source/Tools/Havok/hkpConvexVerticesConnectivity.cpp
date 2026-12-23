// hkpConvexVerticesConnectivity.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[30]; const unsigned char pool_0000[30] = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 86, 101, 114, 116, 105, 99, 101, 115, 67, 111, 110, 110, 101, 99, 116, 105, 118, 105, 116, 121, 0 };
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

// 0x80372B50, size 0x10, hkpConvexVerticesConnectivity::clear
extern "C" void clear__29hkpConvexVerticesConnectivityFv(hkpConvexVerticesConnectivity *self) {
    self->m_vertexIndices.m_size = 0;
    self->m_numVerticesPerFace.m_size = 0;
}

#ifdef NON_MATCHING
// 0x80372B60, size 0x3A4, hkpConvexVerticesConnectivity::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__29hkpConvexVerticesConnectivityFv(hkpConvexVerticesConnectivity *self, int a1) {
    if (self) {
        hkArrayDtor<1, -1>(&self->m_numVerticesPerFace);
        if (&self->m_vertexIndices) {
            if (!(self->m_vertexIndices.m_capacityAndFlags & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self->m_vertexIndices.m_data, (self->m_vertexIndices.m_capacityAndFlags & 0x3fffffff) << 1, 23);
            }
            hkDeleteIf<12>(&self->m_vertexIndices, -1);
        }
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
        }
    }
    return self;
}
#endif
