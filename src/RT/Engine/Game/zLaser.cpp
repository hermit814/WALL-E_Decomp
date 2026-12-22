// 0x800E50A0, size 0xE8, line 60
void zLaser::Init(xEnt *a0, zTarget *a1) {
    this->owner = a0;
    this->target = a1;
    this->targetFilterList = 0;
    this->targetFilterListSize = 0;
    this->filterListSize = 0;
    this->upgraded = false;
    this->upgradeTimer = 0.0f;
    this->basicLI.laserCI = 0;
    this->basicLI.damage = 2.0f;
    this->basicLI.damageRadius = 0.0f;
    if (a0->baseType == 0x49840000 && *(int *)((char *)a0 + 0x7a8)) {
        this->basicLI.speed = 500.0f;
    } else {
        this->basicLI.speed = 130.0f;
    }
    this->basicLI.lifeSpan = 3.0f;
    this->basicLI.hitSource = (zHitSource)5;
    this->basicLI.type = (eLaserType)1;
    this->upgradedLI.laserCI = 0;
    this->upgradedLI.damage = 6.0f;
    this->upgradedLI.damageRadius = 5.0f;
    if (a0->baseType == 0x49840000 && *(int *)((char *)a0 + 0x7a8)) {
        this->upgradedLI.speed = 500.0f;
    } else {
        this->upgradedLI.speed = 130.0f;
    }
    this->upgradedLI.lifeSpan = 6.0f;
    this->upgradedLI.hitSource = (zHitSource)5;
    this->upgradedLI.type = (eLaserType)2;
}

#ifdef NON_MATCHING
// 0x800E51A0, size 0x84, line 121. Compiles, but does not match the original code.
void zLaser::Update(float dt) {
    ((VObj_84_6_663C *)&this->laserBase)->f6();
    if (this->upgradeTimer > 0.0f) {
        this->upgradeTimer -= dt;
        if (this->upgradeTimer <= 0.0f) {
            this->upgraded = false;
            this->upgradeTimer = 0.0f;
        }
    }
}
#endif

// 0x800E5230, size 0x4, line 181
void zLaser::EndUpdate(float a0) {
}

#ifdef NON_MATCHING
// 0x800E5240, size 0x14, line 199. Compiles, but does not match the original code.
void zLaser::Exit() {
    ((VObj_84_10_663C *)&this->laserBase)->f10();
}
#endif

#ifdef NON_MATCHING
// 0x800E5260, size 0x1F8, line 204. Compiles, but does not match the original code.
void zLaser::Shoot(const xVec3 *optTargetDir) {
    float toHitDistance;
    xVec3 targetDirection;
    xVec3 centerPos;
    xVec3 laserStartPos;
    LaserInfo *v1;
    if (!*(unsigned char *)((char *)this + 0x64) && !*(unsigned char *)((char *)this + 0x65)) {
        v1 = &this->basicLI;
    } else {
        v1 = &this->upgradedLI;
    }
    this->laserBase._Create((const zRuntimeEntityCreateInfo *)*(int *)v1);
    *(int *)((char *)this + 0x128) = *(int *)((char *)v1 + 0x18);
    float t1 = *(float *)((char *)v1 + 0x8);
    int t2 = *(int *)((char *)v1 + 0x14);
    *(float *)((char *)this + 0x118) = *(float *)((char *)v1 + 0x4);
    *(int *)((char *)this + 0x120) = t2;
    *(int *)((char *)this + 0x124) = 0;
    *(float *)((char *)this + 0x11c) = t1;
    *(float *)((char *)this + 0x110) = *(float *)((char *)v1 + 0xc);
    this->laserBase.SetLifeSpan(*(float *)((char *)v1 + 0x10));
    *(unsigned char *)((char *)this + 0x133) = 0;
    zLaser *v2 = this;
    int i = 0;
    while (i < *(int *)((char *)this + 0x10)) {
        this->laserBase.AddToFilter((xBase *)*(int *)((char *)v2 + 0x14));
        v2 = (zLaser *)&v2->target;
        i++;
    }
    int t3 = *(int *)((char *)this + 0x4);
    int t4 = *(int *)((char *)t3 + 0xa8);
    *(int *)((char *)&laserStartPos + 0x4) = *(int *)((char *)t3 + 0xac);
    *((int *)&laserStartPos) = t4;
    *(int *)((char *)&laserStartPos + 0x8) = *(int *)((char *)t3 + 0xb0);
    this->laserBase.SetStartPos(&laserStartPos);
    if (*(int *)((char *)this + 0x24)) {
        zLaser::_GetEntCenterFromAABB((const xEnt *)*(int *)((char *)this + 0x24), centerPos);
        this->laserBase.SetTargetPos(&centerPos, 0);
        int t5 = *(int *)((char *)this + 0x4);
        int t6 = *(int *)((char *)t5 + 0xac);
        int t7 = *(int *)((char *)t5 + 0xb0);
        *(float *)((char *)t5 + 0xc) = centerPos.x - *(int *)((char *)t5 + 0xa8);
        *(float *)((char *)t5 + 0x10) = centerPos.y - t6;
        *(float *)((char *)t5 + 0x14) = centerPos.z - t7;
    } else {
        if (optTargetDir) {
            this->laserBase.SetTargetDir(optTargetDir);
            int t8 = *(int *)((char *)this + 0x4);
            *(float *)((char *)t8 + 0xc) = *(float *)optTargetDir;
            *(float *)((char *)t8 + 0x10) = *(float *)((char *)optTargetDir + 0x4);
            *(float *)((char *)t8 + 0x14) = *(float *)((char *)optTargetDir + 0x8);
        } else {
            ((zTarget *)*(int *)((char *)this + 0x4))->GetDirection(targetDirection, toHitDistance, 0, (const hkBaseObject **)*(int *)((char *)this + 0xc), *(int *)((char *)this + 0x8));
            this->laserBase.SetTargetDir(&targetDirection);
            int t9 = *(int *)((char *)this + 0x4);
            *(float *)((char *)t9 + 0xc) = targetDirection.x;
            *(float *)((char *)t9 + 0x10) = targetDirection.y;
            *(float *)((char *)t9 + 0x14) = targetDirection.z;
        }
    }
    this->laserBase.Spawn();
    this->laserBase.DecRefCount();
}
#endif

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
xVec3 zLaser::GetStartPos() {
    return this->target->targetSourceMatrix.pos;
}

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
