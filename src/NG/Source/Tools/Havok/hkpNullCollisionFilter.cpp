// hkpNullCollisionFilter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[23]; const unsigned char pool_0000[23] = { 104, 107, 112, 78, 117, 108, 108, 67, 111, 108, 108, 105, 115, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x8038B258, size 0x54, hkpNullCollisionFilter::destructor
extern "C" void *__dt__22hkpNullCollisionFilterFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 39);
    }
    return self;
}

// 0x8038B2AC, size 0x8, hkpNullCollisionFilter::isCollisionEnabled
extern "C" int isCollisionEnabled__22hkpNullCollisionFilterCFRC20hkpWorldRayCastInputRC13hkpCollidable(void *self, const hkpWorldRayCastInput *a1, const hkpCollidable *a2) {
    return 0x1000000;
}

// 0x8038B2B4, size 0x8, hkpNullCollisionFilter::isCollisionEnabled
extern "C" int isCollisionEnabled__22hkpNullCollisionFilterCFRC20hkpShapeRayCastInputRC8hkpShapeRC17hkpShapeContainerUi(void *self, const hkpShapeRayCastInput *a1, const hkpShape *a2, const hkpShapeContainer *a3, unsigned int a4) {
    return 0x1000000;
}

// 0x8038B2BC, size 0x8, hkpNullCollisionFilter::isCollisionEnabled
extern "C" int isCollisionEnabled__22hkpNullCollisionFilterCFRC17hkpCollisionInputRC9hkpCdBodyRC9hkpCdBodyRC17hkpShapeContainerRC17hkpShapeContainerUiUi(void *self, const hkpCollisionInput *a1, const hkpCdBody *a2, const hkpCdBody *a3, const hkpShapeContainer *a4, const hkpShapeContainer *a5, unsigned int a6, unsigned int a7) {
    return 0x1000000;
}

// 0x8038B2C4, size 0x8, hkpNullCollisionFilter::isCollisionEnabled
extern "C" int isCollisionEnabled__22hkpNullCollisionFilterCFRC17hkpCollisionInputRC9hkpCdBodyRC9hkpCdBodyRC17hkpShapeContainerUi(void *self, const hkpCollisionInput *a1, const hkpCdBody *a2, const hkpCdBody *a3, const hkpShapeContainer *a4, unsigned int a5) {
    return 0x1000000;
}

// 0x8038B2CC, size 0x8, hkpNullCollisionFilter::isCollisionEnabled
extern "C" int isCollisionEnabled__22hkpNullCollisionFilterCFRC13hkpCollidableRC13hkpCollidable(void *self, const hkpCollidable *a1, const hkpCollidable *a2) {
    return 0x1000000;
}

// 0x8038B2D4, size 0x8, TODO: @8@isCollisionEnabled__22hkpNullCollisionFilterCFRC13hkpCollidableRC13hkpCollidable
// 0x8038B2DC, size 0x8, TODO: @8@__dt__22hkpNullCollisionFilterFv
// 0x8038B2E4, size 0x8, TODO: @12@__dt__22hkpNullCollisionFilterFv
// 0x8038B2EC, size 0x8, TODO: @12@isCollisionEnabled__22hkpNullCollisionFilterCFRC17hkpCollisionInputRC9hkpCdBodyRC9hkpCdBodyRC17hkpShapeContainerUi
// 0x8038B2F4, size 0x8, TODO: @12@isCollisionEnabled__22hkpNullCollisionFilterCFRC17hkpCollisionInputRC9hkpCdBodyRC9hkpCdBodyRC17hkpShapeContainerRC17hkpShapeContainerUiUi
// 0x8038B2FC, size 0x8, TODO: @16@__dt__22hkpNullCollisionFilterFv
// 0x8038B304, size 0x8, TODO: @16@isCollisionEnabled__22hkpNullCollisionFilterCFRC20hkpShapeRayCastInputRC8hkpShapeRC17hkpShapeContainerUi
// 0x8038B30C, size 0x8, TODO: @20@isCollisionEnabled__22hkpNullCollisionFilterCFRC20hkpWorldRayCastInputRC13hkpCollidable
// 0x8038B314, size 0x8, TODO: @20@__dt__22hkpNullCollisionFilterFv
