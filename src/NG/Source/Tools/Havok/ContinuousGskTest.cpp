// ContinuousGskTest.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[19]; const unsigned char pool_0000[19] = { 104, 107, 112, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 79, 119, 110, 101, 114, 0 };
extern const unsigned char pool_0014[18]; const unsigned char pool_0014[18] __attribute__((aligned(2))) = { 104, 107, 112, 78, 117, 108, 108, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_0028[14]; const unsigned char pool_0028[14] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x8035BC54, size 0x54, hkpNullContactMgr::destructor
extern "C" void *__dt__17hkpNullContactMgrFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 34);
    }
    return self;
}

// 0x8035BCA8, size 0x4, hkpNullContactMgr::cleanup
extern "C" void cleanup__17hkpNullContactMgrFv(void *self) {
}

// 0x8035BCAC, size 0x8, hkpNullContactMgr::reserveContactPointsImpl
extern "C" int reserveContactPointsImpl__17hkpNullContactMgrFi(void *self, int a1) {
    return 0;
}

// 0x8035BCB4, size 0x4, hkpNullContactMgr::removeToiImpl
extern "C" void removeToiImpl__17hkpNullContactMgrFR18hkpConstraintOwnerR25hkpContactPointProperties(void *self, hkpConstraintOwner *a1, hkpContactPointProperties *a2) {
}

// 0x8035BCB8, size 0x8, hkpNullContactMgr::addToiImpl
extern "C" int addToiImpl__17hkpNullContactMgrFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutputfR14hkContactPointPC11hkpGskCacheRfR25hkpContactPointProperties(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4, float a5, hkContactPoint *a6, const hkpGskCache *a7, float *a8, hkpContactPointProperties *a9) {
    return 0;
}

// 0x8035BCC0, size 0x4, hkpNullContactMgr::processContactImpl
extern "C" void processContactImpl__17hkpNullContactMgrFRC13hkpCollidableRC13hkpCollidableRC24hkpProcessCollisionInputR23hkpProcessCollisionData(void *self, const hkpCollidable *a1, const hkpCollidable *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionData *a4) {
}

// 0x8035BCC4, size 0x4, hkpNullContactMgr::removeContactPointImpl
extern "C" void removeContactPointImpl__17hkpNullContactMgrFUsR18hkpConstraintOwner(void *self, unsigned short a1, hkpConstraintOwner *a2) {
}

// 0x8035BCC8, size 0x8, hkpNullContactMgr::addContactPointImpl
extern "C" int addContactPointImpl__17hkpNullContactMgrFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutputPC11hkpGskCacheR14hkContactPoint(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4, const hkpGskCache *a5, hkContactPoint *a6) {
    return 0;
}

// 0x8035BCD0, size 0x4, hkpConstraintOwner::checkAccessRw
extern "C" void checkAccessRw__18hkpConstraintOwnerFv(hkpConstraintOwner *self) {
}
