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

// 0x800E51A0, size 0x84, line 121
void zLaser::Update(float dt) {
    ((VObj_1C_6_663C *)&this->laserBase)->f6();
    if (this->upgradeTimer > 0.0f) {
        this->upgradeTimer -= dt;
        if (this->upgradeTimer <= 0.0f) {
            this->upgraded = false;
            this->upgradeTimer = 0.0f;
        }
    }
}

// 0x800E5230, size 0x4, line 181
void zLaser::EndUpdate(float a0) {
}

// 0x800E5240, size 0x14, line 199
void zLaser::Exit() {
    ((VObj_1C_10_663C *)&this->laserBase)->f10();
}

#ifdef NON_MATCHING
// 0x800E5260, size 0x1F8, line 204. Compiles, but does not match the original code.
void zLaser::Shoot(const xVec3 *optTargetDir) {
int d__ __attribute__((aligned(16))); (void)d__;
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

#ifdef NON_MATCHING
// 0x800E5520, size 0x228, line 390. Compiles, but does not match the original code.
void zLaser::_GetEntCenterFromAABB(const xEnt *a0, xVec3 &center) {
    if (a0->pRigidBody) {
        hkTransform xform;
        hkAabb aabb;
        xform.m_rotation.setCols(a0->pRigidBody->m_motion.m_motionState.m_transform.m_rotation.m_col0, a0->pRigidBody->m_motion.m_motionState.m_transform.m_rotation.m_col1, a0->pRigidBody->m_motion.m_motionState.m_transform.m_rotation.m_col2);
        xform.setTranslation(a0->pRigidBody->m_motion.m_motionState.m_transform.m_translation);
        a0->pRigidBody->m_collidable.m_shape->getAabbImpl(xform, 0.0f, aabb);
        hkVector4 aabbCenter;
        aabbCenter.m_quad.m_a = aabb.m_min.m_quad.m_a + aabb.m_max.m_quad.m_a;
        aabbCenter.m_quad.m_b = aabb.m_min.m_quad.m_b + aabb.m_max.m_quad.m_b;
        aabbCenter.m_quad.m_a = ps_muls0(aabbCenter.m_quad.m_a, 0.5f);
        aabbCenter.m_quad.m_b = ps_muls0(aabbCenter.m_quad.m_b, 0.5f);
        xVec3Copy(&center, (const xVec3 *)&aabbCenter);
        return;
    }
    if (a0->baseType == 0x49810280 && ((zNPCEntity *)a0)->pPhantomObject) {
        hkTransform xform_2;
        hkAabb aabb_2;
        xform_2.m_rotation.setCols(((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_rotation.m_col0, ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_rotation.m_col1, ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_rotation.m_col2);
        xform_2.setTranslation(((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_translation);
        ((zNPCEntity *)a0)->pPhantomObject->m_collidable.m_shape->getAabbImpl(xform_2, 0.0f, aabb_2);
        hkVector4 aabbCenter_2;
        aabbCenter_2.m_quad.m_a = aabb_2.m_min.m_quad.m_a + aabb_2.m_max.m_quad.m_a;
        aabbCenter_2.m_quad.m_b = aabb_2.m_min.m_quad.m_b + aabb_2.m_max.m_quad.m_b;
        aabbCenter_2.m_quad.m_a = ps_muls0(aabbCenter_2.m_quad.m_a, 0.5f);
        aabbCenter_2.m_quad.m_b = ps_muls0(aabbCenter_2.m_quad.m_b, 0.5f);
        xVec3Copy(&center, (const xVec3 *)&aabbCenter_2);
        return;
    }
    center.assign(a0->bound.sph.center.x, a0->bound.sph.center.y, a0->bound.sph.center.z);
}
#endif

// 0x80151FE0, size 0xD0, line 447
static inline hkBool HasProp__(const hkpWorldObject *o, unsigned int k) {
 for (int i = 0; i < o->m_properties.m_size; i++) {
  if (o->m_properties.m_data[i].m_key == k) return true;
 }
 return false;
}
static inline const hkpCdBody *Root__(const hkpCdBody *b) { while (b->m_parent) b = b->m_parent; return b; }
static inline hkpWorldObject *Owner__(const hkpCdBody *b) { return (hkpWorldObject *)((char *)b + ((hkpCollidable *)b)->m_ownerOffset); }
void zLaserLOSChecker::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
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
 this->m_earlyOutHitFraction = a1.m_hitFraction;
 if (!base) {
  this->hitIt = true;
  this->hitObj = 0;
 } else {
  this->hitIt = true;
  this->hitObj = base;
 }
}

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
