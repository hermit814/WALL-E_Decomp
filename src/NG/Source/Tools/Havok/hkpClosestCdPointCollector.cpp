// hkpClosestCdPointCollector.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[27]; const unsigned char pool_0000[27] = { 104, 107, 112, 67, 108, 111, 115, 101, 115, 116, 67, 100, 80, 111, 105, 110, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
// 0x8036B118, size 0x98, hkpClosestCdPointCollector::addCdPoint
extern "C" void addCdPoint__26hkpClosestCdPointCollectorFRC10hkpCdPoint(hkpClosestCdPointCollector *a0, const hkpCdPoint *a1) {
    if (a0->m_hitPoint.m_rootCollidableA) {
        float t1 = *(float *)((char *)a0 + 44);
        float t2 = *(const float *)((char *)a1 + 0x1c);
        if (!(t2 < t1)) {
            return;
        }
    }
    a0->m_hitPoint.m_contact.m_position.m_quad.m_a = a1->m_contact.m_position.m_quad.m_a;
    a0->m_hitPoint.m_contact.m_position.m_quad.m_b = a1->m_contact.m_position.m_quad.m_b;
    a0->m_hitPoint.m_contact.m_separatingNormal.m_quad.m_a = a1->m_contact.m_separatingNormal.m_quad.m_a;
    a0->m_hitPoint.m_contact.m_separatingNormal.m_quad.m_b = a1->m_contact.m_separatingNormal.m_quad.m_b;
    hkpCdBody *v1 = a1->m_cdBodyA;
    while (v1->m_parent) {
        v1 = ((const hkpCdBody *)v1)->m_parent;
    }
    a0->m_hitPoint.m_rootCollidableA = (hkpCollidable *)v1;
    a0->m_hitPoint.m_shapeKeyA = a1->m_cdBodyA->m_shapeKey;
    for (v1 = a1->m_cdBodyB; ((const hkpCdBody *)v1)->m_parent; v1 = v1->m_parent) {
    }
    a0->m_hitPoint.m_rootCollidableB = (hkpCollidable *)v1;
    a0->m_hitPoint.m_shapeKeyB = a1->m_cdBodyB->m_shapeKey;
    a0->m_earlyOutDistance = *(float *)((char *)a1 + 0x1c);
}
