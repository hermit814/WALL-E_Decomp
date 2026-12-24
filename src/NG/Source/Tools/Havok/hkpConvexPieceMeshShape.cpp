// hkpConvexPieceMeshShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[19]; const unsigned char pool_0000[19] = { 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x80370B64, size 0x54, hkpShapeCollection::destructor
extern "C" void *__dt__18hkpShapeCollectionFv(hkpShapeCollection *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
    }
    return self;
}

// 0x80370BB8, size 0x14, hkpShapeCollection::isWeldingEnabled
extern "C" int isWeldingEnabled__18hkpShapeCollectionCFv(hkpShapeCollection *self) {
    return self->m_disableWelding.m_bool == 0;
}

// 0x80370BCC, size 0x8, TODO: @16@isWeldingEnabled__18hkpShapeCollectionCFv
