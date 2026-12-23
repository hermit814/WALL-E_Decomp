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
    if (a0->pRigidBody != 0) {
        hkTransform xform;
        hkAabb aabb;
        xform.m_rotation.m_col0.m_quad.m_a = a0->pRigidBody->m_motion.m_motionState.m_transform.m_rotation.m_col0.m_quad.m_a;
        xform.m_rotation.m_col0.m_quad.m_b = a0->pRigidBody->m_motion.m_motionState.m_transform.m_rotation.m_col0.m_quad.m_b;
        xform.m_rotation.m_col1.m_quad.m_a = a0->pRigidBody->m_motion.m_motionState.m_transform.m_rotation.m_col1.m_quad.m_a;
        xform.m_rotation.m_col1.m_quad.m_b = a0->pRigidBody->m_motion.m_motionState.m_transform.m_rotation.m_col1.m_quad.m_b;
        xform.m_rotation.m_col2.m_quad.m_a = a0->pRigidBody->m_motion.m_motionState.m_transform.m_rotation.m_col2.m_quad.m_a;
        xform.m_rotation.m_col2.m_quad.m_b = a0->pRigidBody->m_motion.m_motionState.m_transform.m_rotation.m_col2.m_quad.m_b;
        xform.m_translation.m_quad.m_a = a0->pRigidBody->m_motion.m_motionState.m_transform.m_translation.m_quad.m_a;
        xform.m_translation.m_quad.m_b = a0->pRigidBody->m_motion.m_motionState.m_transform.m_translation.m_quad.m_b;
        ((VObj_0_7_6488 *)a0->pRigidBody->m_collidable.m_shape)->f7(0.0f);
        hkVector4 aabbCenter;
        aabbCenter.m_quad.m_a = aabb.m_min.m_quad.m_a + aabb.m_max.m_quad.m_a;
        aabbCenter.m_quad.m_b = aabb.m_min.m_quad.m_b + aabb.m_max.m_quad.m_b;
        aabbCenter.m_quad.m_a = ps_muls0(aabbCenter.m_quad.m_a, 0.5f);
        aabbCenter.m_quad.m_b = ps_muls0(aabbCenter.m_quad.m_b, 0.5f);
        xVec3Init(&center, *((float *)&aabbCenter), *(float *)((char *)&aabbCenter + 0x4), *(float *)((char *)&aabbCenter + 0x8));
    } else if (a0->baseType == 0x49810280 && ((zNPCEntity *)a0)->pPhantomObject != 0) {
        hkTransform xform_2;
        hkAabb aabb_2;
        xform_2.m_rotation.m_col0.m_quad.m_a = ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_a;
        xform_2.m_rotation.m_col0.m_quad.m_b = ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_b;
        xform_2.m_rotation.m_col1.m_quad.m_a = ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_a;
        xform_2.m_rotation.m_col1.m_quad.m_b = ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_b;
        xform_2.m_rotation.m_col2.m_quad.m_a = ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_a;
        xform_2.m_rotation.m_col2.m_quad.m_b = ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_b;
        xform_2.m_translation.m_quad.m_a = ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_translation.m_quad.m_a;
        xform_2.m_translation.m_quad.m_b = ((zNPCEntity *)a0)->pPhantomObject->m_motionState.m_transform.m_translation.m_quad.m_b;
        ((VObj_0_7_6488 *)((zNPCEntity *)a0)->pPhantomObject->m_collidable.m_shape)->f7(0.0f);
        hkVector4 aabbCenter_2;
        aabbCenter_2.m_quad.m_a = aabb_2.m_min.m_quad.m_a + aabb_2.m_max.m_quad.m_a;
        aabbCenter_2.m_quad.m_b = aabb_2.m_min.m_quad.m_b + aabb_2.m_max.m_quad.m_b;
        aabbCenter_2.m_quad.m_a = ps_muls0(aabbCenter_2.m_quad.m_a, 0.5f);
        aabbCenter_2.m_quad.m_b = ps_muls0(aabbCenter_2.m_quad.m_b, 0.5f);
        xVec3Init(&center, *((float *)&aabbCenter_2), *(float *)((char *)&aabbCenter_2 + 0x4), *(float *)((char *)&aabbCenter_2 + 0x8));
    } else {
        xVec3Init(&center, a0->bound.sph.center.x, a0->bound.sph.center.y, a0->bound.sph.center.z);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80151FE0, size 0xD0, line 447. Compiles, but does not match the original code.
void zLaserLOSChecker::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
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
    this->m_earlyOutHitFraction = a1.m_hitFraction;
    if (!base) {
        this->hitIt = true;
        this->hitObj = 0;
        return;
    }
    this->hitIt = true;
    this->hitObj = base;
}
#endif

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
