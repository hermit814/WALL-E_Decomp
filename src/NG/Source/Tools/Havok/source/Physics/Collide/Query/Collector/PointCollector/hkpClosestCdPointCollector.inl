// 0x801353D0, size 0x314, line 21
// TODO: hkpClosestCdPointCollector::~hkpClosestCdPointCollector()

// 0x80135700, size 0x14, line 26
// TODO: hkBool hkpClosestCdPointCollector::hasHit() const

// 0x80135750, size 0x8, line 31
hkpRootCdPoint *hkpClosestCdPointCollector::getHit() const {
    return (hkpRootCdPoint *)&this->m_hitPoint;
}
