#ifdef UNIT_RTWAD02
// 0x80152170, size 0xCC, line 55
// TODO: void zLaser::zLaserLOSCombinedCollector::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: hkpWorldObject *worldObject; xBase *base

#endif

#ifdef UNIT_RTWAD03
// 0x801940A0, size 0xC, line 159
void zLaser::SetTargetFilterList(hkBaseObject **a0, int a1) {
    this->targetFilterList = a0;
    this->targetFilterListSize = a1;
}

#endif
