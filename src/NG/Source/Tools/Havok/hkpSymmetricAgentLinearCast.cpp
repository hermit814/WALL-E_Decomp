#include "hk.h"

void hkpSymmetricAgentFlipCastCollector::addCdPoint(const hkpCdPoint &point) {
    hkpCdPoint flipped(point.m_cdBodyB, point.m_cdBodyA);


    // the other body moves, so the point moves with the path
    flipped.m_contact.getPosition().setAddMul4(point.m_contact.getPosition(), m_path, point.m_contact.getDistanceSimdReal());
    flipped.m_contact.getSeparatingNormal().setNeg3(point.m_contact.getSeparatingNormal());
    m_collector->addCdPoint(flipped);
    m_earlyOutDistance = m_collector->m_earlyOutDistance;
}

void hkpSymmetricAgentFlipCollector::addCdPoint(const hkpCdPoint &point) {
    hkpCdPoint flipped(point.m_cdBodyB, point.m_cdBodyA);
    flipped.m_contact.setFlipped(point.m_contact);
    m_collector.addCdPoint(flipped);
    m_earlyOutDistance = m_collector.m_earlyOutDistance;
}

void hkpSymmetricAgentFlipBodyCollector::addCdBodyPair(const hkpCdBody &bodyA, const hkpCdBody &bodyB) {
    m_collector.addCdBodyPair(bodyB, bodyA);
    m_earlyOut = m_collector.m_earlyOut;
}
