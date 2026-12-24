// hkpDefaultConvexListFilter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[27]; const unsigned char pool_0000[27] = { 104, 107, 112, 68, 101, 102, 97, 117, 108, 116, 67, 111, 110, 118, 101, 120, 76, 105, 115, 116, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_001C[20]; const unsigned char pool_001C[20] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 76, 105, 115, 116, 70, 105, 108, 116, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
#endif

#ifdef NON_MATCHING
// 0x803769D4, size 0x30, hkpDefaultConvexListFilter::getConvexListCollisionType. Compiles, but does not match the original code.
extern "C" int getConvexListCollisionType__26hkpDefaultConvexListFilterCFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInput(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3) {
    if (!(*(int *)((char *)&((xE4 *)a3->m_dispatcher.m_storage)[a2->m_shape->m_type.m_storage] + 0x110) & 512)) {
        return 0;
    }
    return 1;
}
#endif

// 0x80376A04, size 0x54, hkpDefaultConvexListFilter::destructor
extern "C" void *__dt__26hkpDefaultConvexListFilterFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 39);
    }
    return self;
}
