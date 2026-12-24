#ifdef UNIT_RTWAD02
// 0x80152170, size 0xCC, line 55
void zLaser::zLaserLOSCombinedCollector::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
 hkpWorldObject *o = Owner__(Root__(&a0));
 xBase *base = (xBase *)o->m_userData;
 if (HasProp__(o, 7777)) {
  return;
 }
 if (base && (base == this->ignoreStart || base == this->ignoreTarget)) {
  return;
 }
 if (a1.m_hitFraction < this->minHitFraction) {
  return;
 }
 this->m_earlyOutHitFraction = 0.0f;
 this->hitIt = true;
 this->hitObj = base;
 if (this->optionalHitResult) {
  *this->optionalHitResult = true;
 }
}

#endif

#ifdef UNIT_RTWAD03
// 0x801940A0, size 0xC, line 159
// zLaser::SetTargetFilterList(hkBaseObject **, int): defined inline in a header, emitted at the end of WAD03.cpp

#endif
