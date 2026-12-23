#ifdef UNIT_RTWAD02
#ifdef NON_MATCHING
// 0x80152170, size 0xCC, line 55. Compiles, but does not match the original code.
void zLaser::zLaserLOSCombinedCollector::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
    const hkpCdBody *v1;
    hkpWorldObject *worldObject;
    xBase *base;
    int i;
    char v2;
    for (v1 = &a0; v1->m_parent; v1 = v1->m_parent) {
    }
    worldObject = (hkpWorldObject *)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0x78);
    base = (xBase *)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0xc);
    for (i = 0; (int)i < (int)worldObject; i++) {
        if ((unsigned int)*(int *)((char *)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0x74) + i * 16) == 7777) {
            v2 = 1;
            goto lab8_2;
        }
    }
    v2 = 0;
    lab8_2:;
    if (v2) {
        return;
    }
    if (base) {
        if (base == this->ignoreStart) {
            return;
        }
        if (base == this->ignoreTarget) {
            return;
        }
    }
    if (a1.m_hitFraction < this->minHitFraction) {
        return;
    }
    this->m_earlyOutHitFraction = 0.0f;
    this->hitIt = true;
    this->hitObj = base;
    if (!this->optionalHitResult) {
        return;
    }
    *this->optionalHitResult = true;
}
#endif

#endif

#ifdef UNIT_RTWAD03
// 0x801940A0, size 0xC, line 159
// zLaser::SetTargetFilterList(hkBaseObject **, int): defined inline in walle/types.h, emitted at the end of WAD03.cpp

#endif
