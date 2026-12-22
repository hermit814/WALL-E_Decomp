// 0x800E50A0, size 0xE8, line 60
// TODO: void zLaser::Init(xEnt *, zTarget *)

// 0x800E51A0, size 0x84, line 121
// TODO: void zLaser::Update(float)

// 0x800E5230, size 0x4, line 181
void zLaser::EndUpdate(float a0) {
}

// 0x800E5240, size 0x14, line 199
// TODO: void zLaser::Exit()

// 0x800E5260, size 0x1F8, line 204
// TODO: void zLaser::Shoot(const xVec3 *)
//   locals: zRunEntLaser *laser; xVec3 laserStartPos; int i; xVec3 centerPos; xVec3 targetDirection; float toHitDistance

// 0x800E5480, size 0x18, line 274
void zLaser::Upgrade() {
    this->upgradeTimer = 10.0f;
    this->upgraded = true;
}

// 0x800E54A0, size 0xC, line 280
void zLaser::PermanentlyUpgrade() {
    this->permanentlyUpgraded = true;
}

// 0x800E54B0, size 0x20, line 346
// TODO: xVec3 zLaser::GetStartPos()

// 0x800E54D0, size 0x14, line 365
bool zLaser::CheckLOS(const xBase *a0, const xVec3 &a1, float a2) {
    xEnt *t1 = this->owner;
    return this->_CheckLOS(t1, a0, a1, a2);
}

// 0x800E54F0, size 0x28, line 381
LaserInfo *zLaser::_GetCurrentLI() {
    if (this->upgraded || this->permanentlyUpgraded) {
        return &this->upgradedLI;
    } else {
        return &this->basicLI;
    }
}

// 0x800E5520, size 0x228, line 390
// TODO: void zLaser::_GetEntCenterFromAABB(const xEnt *, xVec3 &)
//   locals: hkVector4 aabbCenter; hkAabb aabb; hkTransform xform; zNPCEntity *npcEnt

// 0x80151FE0, size 0xD0, line 447
// TODO: void zLaserLOSChecker::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: hkpWorldObject *worldObject; xBase *base

// 0x800E5760, size 0x2A0, line 482
// TODO: bool zLaser::_CheckLOS(const xBase *, const xBase *, const xVec3 &, float)
//   locals: xVec3 startPos; float minHitFraction; zLaserLOSChecker losChecker; hkMonitorStream *mStream; hkMonitorStream::
//           TimerCommand *h

// 0x800E5A80, size 0x2A4, line 505
// TODO: void zLaser::_CheckMultipleLOS(const hkVector4 &, const hkVector4 *, int, zLaser::zLaserLOSCombinedCollector *, unsigned int, const hkpCollisionFilter *)
//   locals: int inputSize; int aabbSize; char *cache; hkpWorldRayCastInput *dynInputs; char *aabbCache; hkAabb aabb; hkpWo
//           rldRayCaster rayCaster; int stride; bool earlyOut; int i; int offset; int iterationRays

// 0x800E5D30, size 0x37C, line 590
// TODO: bool zLaser::CheckMultipleLOS(zLaser::LOSInfo *, int, int *, bool)
//   locals: hkVector4 target_array[1000]; zLaser::zLaserLOSCombinedCollector collector_array[1000]; hkVector4 startPos; bo
//           ol ret; int i; float minHitFraction; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
