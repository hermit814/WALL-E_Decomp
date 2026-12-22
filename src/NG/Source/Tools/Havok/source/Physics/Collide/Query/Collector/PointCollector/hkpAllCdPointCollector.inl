#ifdef NON_MATCHING
// 0x80006B30, size 0x44, line 15. Compiles, but does not match the original code.
hkpAllCdPointCollector::hkpAllCdPointCollector() {
    *(int *)this = (int)__vt__19hkpCdPointCollector;
    *(int *)this = (int)__vt__22hkpAllCdPointCollector;
    *(void **)((char *)this + 0x10) = ((char *)this + 0x20);
    *(int *)((char *)this + 0x18) = 0x80000008;
    *(int *)((char *)this + 0x14) = 0;
    *(float *)((char *)this + 0x4) = 3.40282e+38f;
}
#endif

// 0x80006D20, size 0x630, line 20
// TODO: hkpAllCdPointCollector::~hkpAllCdPointCollector()

// 0x800073B0, size 0x8, line 30
unk::hkArray *hkpAllCdPointCollector::getHits() {
    return (unk::hkArray *)&this->m_hits;
}

// 0x80007370, size 0x14, line 36
// TODO: hkBool hkpAllCdPointCollector::hasHit() const
