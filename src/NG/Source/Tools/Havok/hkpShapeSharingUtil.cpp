// hkpShapeSharingUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);

// 0x80448DD4, size 0x40, hkpTransformShape::__nw
extern "C" void *__nw__17hkpTransformShapeFUl(unsigned long a1) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, a1, 39);
    *(unsigned short *)((char *)t2 + 0x4) = a1;
    return (void *)t2;
}

// 0x80448E14, size 0x40, hkpConvexTransformShape::__nw
extern "C" void *__nw__23hkpConvexTransformShapeFUl(unsigned long a1) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, a1, 39);
    *(unsigned short *)((char *)t2 + 0x4) = a1;
    return (void *)t2;
}

// 0x80448E54, size 0x40, hkpConvexTranslateShape::__nw
extern "C" void *__nw__23hkpConvexTranslateShapeFUl(unsigned long a1) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, a1, 39);
    *(unsigned short *)((char *)t2 + 0x4) = a1;
    return (void *)t2;
}

// 0x80448E94, size 0x8, hkpShape::getUserData
extern "C" int getUserData__8hkpShapeCFv(hkpShape *self) {
    return self->m_userData;
}
