#ifdef NON_MATCHING
// 0x80006B30, size 0x44, line 15. Compiles, but does not match the original code.
hkpAllCdPointCollector::hkpAllCdPointCollector() {
    this->m_hits.m_data = this->m_hits.m_storage;
    this->m_hits.m_capacityAndFlags = 0x80000008;
    this->m_hits.m_size = 0;
    this->m_earlyOutDistance = 3.40282e+38f;
}
#endif

// 0x80006D20, size 0x630, line 20
// hkpAllCdPointCollector::~hkpAllCdPointCollector(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800073B0, size 0x8, line 30
unk::hkArray *hkpAllCdPointCollector::getHits() {
    return (unk::hkArray *)&this->m_hits;
}

// 0x80007370, size 0x14, line 36
// TODO: hkBool hkpAllCdPointCollector::hasHit() const
