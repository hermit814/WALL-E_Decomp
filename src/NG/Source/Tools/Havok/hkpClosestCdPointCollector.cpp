// hkpClosestCdPointCollector.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[27]; const unsigned char pool_0000[27] = { 104, 107, 112, 67, 108, 111, 115, 101, 115, 116, 67, 100, 80, 111, 105, 110, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
// 0x8036B118, size 0x98, hkpClosestCdPointCollector::addCdPoint
inline float dist__(const hkContactPoint &c) { return c.m_separatingNormal(3); }
inline const hkContactPoint &cont__(const hkpCdPoint &c) { return c.m_contact; }
void hkpClosestCdPointCollector::addCdPoint(const hkpCdPoint &event) {
    if (m_hitPoint.m_rootCollidableA != 0) {
        if (!(dist__(event.m_contact) < dist__(m_hitPoint.m_contact))) return;
    }
    m_hitPoint.m_contact = event.m_contact;
    m_hitPoint.m_rootCollidableA = hkGetRootCollidable(event.m_cdBodyA);
    m_hitPoint.m_shapeKeyA = event.m_cdBodyA->getShapeKey();
    m_hitPoint.m_rootCollidableB = hkGetRootCollidable(event.m_cdBodyB);
    m_hitPoint.m_shapeKeyB = event.m_cdBodyB->getShapeKey();
    m_earlyOutDistance = event.m_contact.m_separatingNormal(3);
}
