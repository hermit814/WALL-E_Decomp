// hkpLinkedCollidableClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[17]; const unsigned char pool_0000[17] = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 69, 110, 116, 114, 105, 101, 115, 0 };
extern const unsigned char pool_0018[24]; const unsigned char pool_0018[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 4, 0, 0, 76, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpLinkedCollidable");
}
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

// 0x8042A674, size 0x4B0, cleanupLoadedObjecthkpLinkedCollidable
static inline void cleanupLoadedObjecthkpLinkedCollidable__FPv_inl1(void *t1) {
    hkArrayDtor<8, -1>(t1);
}
static inline void cleanupLoadedObjecthkpLinkedCollidable__FPv_inl2(void *t2) {
    hkDeleteIf<76>(t2, 0);
}
extern "C" void cleanupLoadedObjecthkpLinkedCollidable__FPv(void *a0) {
    if (a0) {
        cleanupLoadedObjecthkpLinkedCollidable__FPv_inl1((void *)((char *)a0 + 0x4c));
        if (a0) {
            cleanupLoadedObjecthkpLinkedCollidable__FPv_inl2(a0);
        }
        hkDeleteIf<88>(a0, -1);
    }
}

// 0x8042AB24, size 0x90, TODO: __sinit_\hkpLinkedCollidableClass_cpp
