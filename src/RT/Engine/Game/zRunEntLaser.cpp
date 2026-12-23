#ifdef NON_MATCHING
// 0x801AFCE0, size 0x7C0, line 53. Compiles, but does not match the original code.
void zRunEntLaser::SetTargetPosPredicted(const xVec3 *targetPos, const xVec3 *targetVel, float timeToLaunch, xVec3 *shootOffset, float maxPredictionTime) {
    float targetSpeed2 = targetVel->z;
    if (targetSpeed2 * targetSpeed2 + (targetVel->x * targetVel->x + targetVel->y * targetVel->y) < 1e-05f) {
        xVec3 tmp3;
        if (shootOffset) {
            tmp3.assign(targetPos->x + shootOffset->x - this->startPos.x, targetPos->y + shootOffset->y - this->startPos.y, targetPos->z + shootOffset->z - this->startPos.z);
        } else {
            tmp3.Sub(*targetPos, this->startPos);
        }
        if (tmp3.normalize() < 1e-05f) {
            tmp3.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
        }
        float t1 = tmp3.y;
        float t2 = tmp3.z;
        float t3 = t2 * xVec3::m_UnitAxisY.x;
        float t4 = tmp3.x * xVec3::m_UnitAxisY.y;
        this->targetDir.assign(tmp3.x, t1, t2);
        float t5 = t1 * xVec3::m_UnitAxisY.z;
        float t6 = xVec3::m_UnitAxisY.z * this->targetDir.x - t3;
        float t7 = xVec3::m_UnitAxisY.x * this->targetDir.y - t4;
        float t8 = xVec3::m_UnitAxisY.y * t2 - t5;
        this->targetDirSet = true;
        this->currentMat.at.assign(this->targetDir.x, this->targetDir.y, this->targetDir.z);
        this->currentMat.right.assign(t8, t6, t7);
        this->currentMat.up.assign(this->targetDir.y * t7 - t6 * this->targetDir.z, this->targetDir.z * t8 - t7 * this->targetDir.x, this->currentMat.at.x * t6 - t8 * this->targetDir.y);
        return;
    }
    if (((const zRunEntLaser *)this)->speed < 1e-05f) {
        xVec3 tmp2;
        if (shootOffset) {
            tmp2.assign(targetPos->x + shootOffset->x - this->startPos.x, targetPos->y + shootOffset->y - this->startPos.y, targetPos->z + shootOffset->z - this->startPos.z);
        } else {
            tmp2.Sub(*targetPos, this->startPos);
        }
        if (tmp2.normalize() < 1e-05f) {
            tmp2.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
        }
        float t9 = tmp2.y;
        float t10 = tmp2.z;
        float t11 = t10 * xVec3::m_UnitAxisY.x;
        float t12 = tmp2.x * xVec3::m_UnitAxisY.y;
        this->targetDir.assign(tmp2.x, t9, t10);
        float t13 = t9 * xVec3::m_UnitAxisY.z;
        float t14 = xVec3::m_UnitAxisY.z * this->targetDir.x - t11;
        float t15 = xVec3::m_UnitAxisY.x * this->targetDir.y - t12;
        float t16 = xVec3::m_UnitAxisY.y * t10 - t13;
        this->targetDirSet = true;
        this->currentMat.at.assign(this->targetDir.x, this->targetDir.y, this->targetDir.z);
        this->currentMat.right.assign(t16, t14, t15);
        this->currentMat.up.assign(this->targetDir.y * t15 - t14 * this->targetDir.z, this->targetDir.z * t16 - t15 * this->targetDir.x, this->currentMat.at.x * t14 - t16 * this->targetDir.y);
        return;
    }
    float speedSum = Math::sqrt(targetSpeed2 * targetSpeed2 + (targetVel->x * targetVel->x + targetVel->y * targetVel->y)) + this->speed;
    xVec3 toDestination;
    toDestination.Sub(*targetPos, this->startPos);
    float distance = Math::sqrt(toDestination.z * toDestination.z + (toDestination.x * toDestination.x + (targetPos->y - ((const zRunEntLaser *)this)->startPos.y) * (targetPos->y - ((const zRunEntLaser *)this)->startPos.y)));
    float predictedTime = timeToLaunch + distance / speedSum;
    if (predictedTime > maxPredictionTime) {
        predictedTime = maxPredictionTime;
    }
    xVec3 predictedPos;
    predictedPos.AddScale(*targetPos, *targetVel, predictedTime);
    xVec3 tmp1;
    if (shootOffset) {
        tmp1.assign(predictedPos.x + shootOffset->x - this->startPos.x, predictedPos.y + shootOffset->y - this->startPos.y, predictedPos.z + shootOffset->z - this->startPos.z);
    } else {
        tmp1.Sub(predictedPos, this->startPos);
    }
    if (tmp1.normalize() < 1e-05f) {
        tmp1.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
    }
    float t17 = tmp1.y;
    float t18 = tmp1.z;
    float t19 = t18 * xVec3::m_UnitAxisY.x;
    float t20 = tmp1.x * xVec3::m_UnitAxisY.y;
    this->targetDir.assign(tmp1.x, t17, t18);
    float t21 = t17 * xVec3::m_UnitAxisY.z;
    float t22 = xVec3::m_UnitAxisY.z * this->targetDir.x - t19;
    float t23 = xVec3::m_UnitAxisY.x * this->targetDir.y - t20;
    float t24 = xVec3::m_UnitAxisY.y * t18 - t21;
    this->targetDirSet = true;
    this->currentMat.at.assign(this->targetDir.x, this->targetDir.y, this->targetDir.z);
    this->currentMat.right.assign(t24, t22, t23);
    this->currentMat.up.assign(this->targetDir.y * t23 - t22 * this->targetDir.z, this->targetDir.z * t24 - t23 * this->targetDir.x, this->currentMat.at.x * t22 - t24 * this->targetDir.y);
}
#endif

#ifdef NON_MATCHING
// 0x801B04A0, size 0x248, line 106. Compiles, but does not match the original code.
void zRunEntLaser::SetTargetPos(const xVec3 *a0, xVec3 *a1) {
    xVec3 targetPosWOffset;
    xVec3 targetDir;
    if (a1) {
        float t1 = a0->x + a1->x;
        float t2 = a0->y + a1->y;
        float t3 = a0->z + a1->z;
        float n1 = t1;
        float n4 = t1 - this->startPos.x;
        float n2 = t2;
        float n5 = t2 - this->startPos.y;
        float n3 = t3;
        float n6 = t3 - this->startPos.z;
        targetPosWOffset.x = n1;
        targetPosWOffset.y = n2;
        targetPosWOffset.z = n3;
        targetDir.x = n4;
        targetDir.y = n5;
        targetDir.z = n6;
    } else {
        float n7 = a0->x - this->startPos.x;
        float n8 = a0->y - this->startPos.y;
        float n9 = a0->z - this->startPos.z;
        targetDir.x = n7;
        targetDir.y = n8;
        targetDir.z = n9;
    }
    void *t4 = (void *)&xVec3::m_UnitAxisZ;
    float t5 = targetDir.z * targetDir.z + (targetDir.x * targetDir.x + targetDir.y * targetDir.y);
    float t6 = t5 * xrsqrt(t5);
    if (t6 < 1e-05f) {
        float n10 = *(float *)t4;
        float n11 = *(float *)((char *)t4 + 0x4);
        float n12 = *(float *)((char *)t4 + 0x8);
        targetDir.x = n10;
        targetDir.y = n11;
        targetDir.z = n12;
    } else {
        float t7 = 1.0f / t6;
        float n13 = targetDir.x * t7;
        float n14 = targetDir.y * t7;
        float n15 = targetDir.z * t7;
        targetDir.x = n13;
        targetDir.y = n14;
        targetDir.z = n15;
    }
    float n22 = xVec3::m_UnitAxisY.y * targetDir.z - targetDir.y * xVec3::m_UnitAxisY.z;
    float n23 = xVec3::m_UnitAxisY.z * targetDir.x - targetDir.z * xVec3::m_UnitAxisY.x;
    float n24 = xVec3::m_UnitAxisY.x * targetDir.y - targetDir.x * xVec3::m_UnitAxisY.y;
    float n25 = targetDir.y * (xVec3::m_UnitAxisY.x * targetDir.y - targetDir.x * xVec3::m_UnitAxisY.y) - (xVec3::m_UnitAxisY.z * targetDir.x - targetDir.z * xVec3::m_UnitAxisY.x) * targetDir.z;
    float n26 = targetDir.z * (xVec3::m_UnitAxisY.y * targetDir.z - targetDir.y * xVec3::m_UnitAxisY.z) - (xVec3::m_UnitAxisY.x * targetDir.y - targetDir.x * xVec3::m_UnitAxisY.y) * targetDir.x;
    float n27 = targetDir.x * (xVec3::m_UnitAxisY.z * targetDir.x - targetDir.z * xVec3::m_UnitAxisY.x) - (xVec3::m_UnitAxisY.y * targetDir.z - targetDir.y * xVec3::m_UnitAxisY.z) * targetDir.y;
    float n19 = targetDir.x;
    float n20 = targetDir.y;
    float n21 = targetDir.z;
    float n16 = targetDir.x;
    float n17 = targetDir.y;
    float n18 = targetDir.z;
    this->targetDir.x = n16;
    float t8 = xVec3::m_UnitAxisY.z * targetDir.x - targetDir.z * xVec3::m_UnitAxisY.x;
    this->targetDir.y = n17;
    float t9 = xVec3::m_UnitAxisY.x * targetDir.y - targetDir.x * xVec3::m_UnitAxisY.y;
    float t10 = xVec3::m_UnitAxisY.y * targetDir.z - targetDir.y * xVec3::m_UnitAxisY.z;
    this->targetDir.z = n18;
    this->targetDirSet = true;
    this->currentMat.at.x = n19;
    this->currentMat.at.y = n20;
    this->currentMat.at.z = n21;
    this->currentMat.right.x = n22;
    this->currentMat.right.y = n23;
    this->currentMat.right.z = n24;
    this->currentMat.up.x = n25;
    this->currentMat.up.y = n26;
    this->currentMat.up.z = n27;
}
#endif

#ifdef NON_MATCHING
// 0x801B06F0, size 0x8C, line 126. Compiles, but does not match the original code.
void zRunEntLaser::SetTargetDir(const xVec3 *a0) {
    this->targetDir = *a0;
    this->targetDirSet = true;
    this->currentMat.at = *a0;
    this->currentMat.right.x = xVec3::m_UnitAxisY.y * a0->z - a0->y * xVec3::m_UnitAxisY.z;
    this->currentMat.right.y = xVec3::m_UnitAxisY.z * a0->x - a0->z * xVec3::m_UnitAxisY.x;
    this->currentMat.right.z = xVec3::m_UnitAxisY.x * a0->y - a0->x * xVec3::m_UnitAxisY.y;
    this->currentMat.up.x = a0->y * (xVec3::m_UnitAxisY.x * a0->y - a0->x * xVec3::m_UnitAxisY.y) - (xVec3::m_UnitAxisY.z * a0->x - a0->z * xVec3::m_UnitAxisY.x) * a0->z;
    this->currentMat.up.y = a0->z * (xVec3::m_UnitAxisY.y * a0->z - a0->y * xVec3::m_UnitAxisY.z) - (xVec3::m_UnitAxisY.x * a0->y - a0->x * xVec3::m_UnitAxisY.y) * a0->x;
    this->currentMat.up.z = a0->x * (xVec3::m_UnitAxisY.z * a0->x - a0->z * xVec3::m_UnitAxisY.x) - (xVec3::m_UnitAxisY.y * a0->z - a0->y * xVec3::m_UnitAxisY.z) * a0->y;
}
#endif

// 0x801B0780, size 0x30, line 137
void zRunEntLaser::SetStartPos(const xVec3 *a0) {
    float t3;
    float t2;
    float t1;
    t1 = a0->x;
    t2 = a0->y;
    t3 = a0->z;
    this->startPos.x = t1;
    this->startPos.y = t2;
    this->startPos.z = t3;
    this->currentMat.pos.x = t1;
    this->currentMat.pos.y = t2;
    this->currentMat.pos.z = t3;
    this->startPosSet = true;
}

// 0x801B07B0, size 0x10, line 143
void zRunEntLaser::SetLifeSpan(float a0) {
    this->lifeSpan = a0;
    this->lifeSpanSet = true;
}

// 0x801B07C0, size 0x24, line 149
void zRunEntLaser::AddToFilter(xBase *a0) {
    if (this->filterSize >= 4) {
        return;
    }
    int t1 = this->filterSize + 1;
    this->filterList[this->filterSize++] = a0;
}

// 0x801B07F0, size 0x68, line 158
void zRunEntLaser::Initialize() {
    this->totalLaserTime = 0.0f;
    this->curLaserTime = 0.0f;
    this->speed = zRunEntLaserNS::DEFAULT_SPEED;
    this->lifeSpan = zRunEntLaserNS::DEFAULT_LIFESPAN;
    this->targetDirSet = false;
    this->startPosSet = false;
    this->damage = 0.0f;
    this->damageRadius = 0.0f;
    this->hitSource = (zHitSource)1;
    this->hitTarget = (zHitTarget)0;
    this->type = (eLaserType)0;
    this->killedFrameDelay = 0;
    this->alwaysKillOnHit = true;
    this->filterSize = 0;
    this->FX = &this->fxComp;
    {
        this->FX->owner = this;
    }
}

// 0x801B0860, size 0x1C, line 183
void zRunEntLaser::Exit() {
    this->fxComp.activeFXAsset = 0;
    this->fxComp.spawnFXAsset = 0;
    this->fxComp.deathFXAsset = 0;
    this->fxComp.pingFXAsset = 0;
    this->fxComp.timeoutFXAsset = 0;
}

// 0x801B0880, size 0x4, line 188
void zRunEntLaser::Deinitialize() {
}

// 0x801B0890, size 0x8, line 192
void zRunEntLaser::Setup(const zRuntimeEntityCreateInfo *a0) {
    this->fxComp.Setup(a0);
}

// 0x801B08A0, size 0x4, line 197
void zRunEntLaser::Cleanup() {
}

// 0x801B08B0, size 0x48, line 202
void zRunEntLaser::Flush() {
    zRuntimeEntityFX *t1 = this->FX;
    if (t1 && t1->activeFXScriptSpawnPoint) {
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(t1->activeFXScriptSpawnPoint);
        t1->activeFXScriptSpawnPoint = 0;
    }
}

// 0x801B0900, size 0xC80, line 208
// TODO: bool zRunEntLaser::Update(float)
//   locals: float nextTime; float nextTotalTime; float actualDt; xMat4x3 curMat; xMat4x3 nextMat; xBase *base; float hitFr
//           action; xVec3 hitNormal; zRuntimeEntityFX *fx; bool reflect; float actualHitTime; float actualHitDist; xVec3 t
//           argetDist; xEnt *ent; Sext::SurfaceGamePlay *surface; xVec3 reflectedDir; xMat4x3 newNextMat; xMat4x3 hitMat; 
//           zProjectile *proj; hkpRigidBody *rb; hkVector4 impulseVec; hkpPropertyValue val

#ifdef NON_MATCHING
// 0x801B1580, size 0x200, line 436. Compiles, but does not match the original code.
static inline void Spawned_l1(zRunEntLaser *self) {
    int tmp1;
    self->fxComp.owner->GetCurMatrix((xMat4x3 *)&tmp1);
    zRibbon *t1 = self->fxComp.ribbonEffect;
    if (t1) {
        xFXRibbon *t2 = zFXRibbonPoolNew();
        if (t2) {
            t2->set_config(&t1->config);
        }
        self->fxComp.ribbon = t2;
        AssetType__v2 *t3 = self->fxComp.ribbonEffect->asset;
        xVec3 tmp3;
        if (t3->autoCalcNorm) {
            t2->insert(tmp3, 0.0f, t3->size, 1.0f, 0);
        } else {
            xVec3 tmp2;
            t2->insert(tmp3, tmp2, t3->size, 1.0f, 0);
        }
    }
    if (self->fxComp.activeFXAsset) {
        zRuntimeEntity *t4 = self->fxComp.owner;
        int t5 = ((VObj_1C_12_005A *)t4)->f12();
        int t6 = *(int *)t5;
        *(int *)((char *)self + 0x11c) = *(int *)((char *)t5 + 0x4);
        *(int *)((char *)self + 0x118) = t6;
        *(int *)((char *)self + 0x120) = *(int *)((char *)t5 + 0x8);
        self->fxComp.ownerInitialMat.flags = *(int *)((char *)t5 + 0xc);
        int t7 = *(int *)((char *)t5 + 0x10);
        *(int *)((char *)self + 0x12c) = *(int *)((char *)t5 + 0x14);
        *(int *)((char *)self + 0x128) = t7;
        *(int *)((char *)self + 0x130) = *(int *)((char *)t5 + 0x18);
        self->fxComp.ownerInitialMat.pad1 = *(int *)((char *)t5 + 0x1c);
        int t8 = *(int *)((char *)t5 + 0x20);
        *(int *)((char *)self + 0x13c) = *(int *)((char *)t5 + 0x24);
        *(int *)((char *)self + 0x138) = t8;
        *(int *)((char *)self + 0x140) = *(int *)((char *)t5 + 0x28);
        self->fxComp.ownerInitialMat.pad2 = *(int *)((char *)t5 + 0x2c);
        int t9 = *(int *)((char *)t5 + 0x30);
        *(int *)((char *)self + 0x14c) = *(int *)((char *)t5 + 0x34);
        *(int *)((char *)self + 0x148) = t9;
        *(int *)((char *)self + 0x150) = *(int *)((char *)t5 + 0x38);
        self->fxComp.ownerInitialMat.pad3 = *(int *)((char *)t5 + 0x3c);
        if (t5) {
            self->fxComp.activeFXScriptSpawnPoint = self->fxComp._EmitEffect("RuntimeEntity_ActiveVFX", self->fxComp.activeFXAsset, &self->fxComp.ownerInitialMat, true, false);
        }
    }
    if (self->fxComp.spawnFXAsset) {
        self->fxComp.spawnFXScriptSpawnPoint = self->fxComp._EmitEffect("RuntimeEntity_SpawnVFX", self->fxComp.spawnFXAsset, 0, false, true);
    }
    self->fxComp.active = true;
}
void zRunEntLaser::Spawned() {
    this->curLaserTime = 0.0f;
    if (this->fxComp.active) {
        this->fxComp.Killed(true);
    }
    Spawned_l1(this);
}
#endif

// 0x801B1780, size 0x8, line 446
void zRunEntLaser::Killed(bool a0) {
    this->fxComp.Killed(a0);
}

// 0x801B1790, size 0xC0, line 451
void zRunEntLaser::GetCurMatrix(xMat4x3 *a0) {
    float t1 = this->curLaserTime;
    *a0 = this->currentMat;
    float t2 = this->speed * t1;
    a0->pos.x = this->targetDir.x * t2 + this->startPos.x;
    a0->pos.y = this->targetDir.y * t2 + this->startPos.y;
    a0->pos.z = this->targetDir.z * t2 + this->startPos.z;
}

#ifdef NON_MATCHING
// 0x801D9AC0, size 0x100, line 537. Compiles, but does not match the original code.
void zRunEntLaserLOSChecker::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
    const hkpCdBody *v1;
    hkpWorldObject *worldObject;
    xBase *base;
    int i;
    char v2;
    int i1;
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
    if (!base) {
        this->hitIt = true;
        this->hitObj = 0;
        this->m_earlyOutHitFraction = 0.0f;
        return;
    }
    if (base == this->ignoreStart) {
        return;
    }
    for (i1 = 0; i1 < this->ignoreSize; i1++) {
        if (base == this->ignoreList[i1]) {
            return;
        }
    }
    this->hitIt = true;
    this->hitObj = base;
    this->hitFraction = a1.m_hitFraction;
    xVec3Copy(&this->hitNormal, (const xVec3 *)&a1);
    this->m_earlyOutHitFraction = a1.m_hitFraction;
}
#endif

// 0x801B1850, size 0x308, line 578
// TODO: bool zRunEntLaser::_CheckLineOfSight(const xVec3 *, const xVec3 *, const xBase **, float *, xVec3 *)
//   locals: zRunEntLaserLOSChecker losChecker; int i; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
