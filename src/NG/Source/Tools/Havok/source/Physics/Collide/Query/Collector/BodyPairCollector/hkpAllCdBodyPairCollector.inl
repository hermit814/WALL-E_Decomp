#ifdef NON_MATCHING
// 0x801EC040, size 0x30, line 15. Compiles, but does not match the original code.
hkpAllCdBodyPairCollector::hkpAllCdBodyPairCollector() {
    this->m_hits.m_data = (hkpAction **)this->m_hits.m_storage;
    this->m_hits.m_capacityAndFlags = 0x80000010;
    this->m_hits.m_size = 0;
    this->m_earlyOut.m_bool = 0;
}
#endif

// 0x801EC070, size 0x62C, line 20
// TODO: hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector()

// 0x801EC6A0, size 0x8, line 25
unk::hkArray *hkpAllCdBodyPairCollector::getHits() const {
    return (unk::hkArray *)&this->m_hits;
}
