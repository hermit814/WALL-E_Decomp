// 0x801AFCE0, size 0x7C0, line 53
// TODO: void zRunEntLaser::SetTargetPosPredicted(const xVec3 *, const xVec3 *, float, xVec3 *, float)
//   locals: float targetSpeed2; float targetSpeed; float speedSum; xVec3 toDestination; float distance; float predictedTim
//           e; xVec3 predictedPos

// 0x801B04A0, size 0x248, line 106
// TODO: void zRunEntLaser::SetTargetPos(const xVec3 *, xVec3 *)
//   locals: xVec3 targetDir; xVec3 targetPosWOffset

#ifdef NON_MATCHING
// 0x801B06F0, size 0x8C, line 126. Compiles, but does not match the original code.
void zRunEntLaser::SetTargetDir(const xVec3 *a0) {
    float t1 = a0->x;
    float t2 = a0->y;
    float t3 = a0->z;
    float t4 = xVec3::m_UnitAxisY.x;
    float t5 = xVec3::m_UnitAxisY.y;
    float t6 = xVec3::m_UnitAxisY.z;
    float t7 = t3 * t4;
    float t8 = t1 * t5;
    this->targetDir.x = t1;
    float t9 = t2 * t6;
    float t10 = t6 * t1 - t7;
    this->targetDir.y = t2;
    float t11 = t4 * t2 - t8;
    float t12 = t5 * t3 - t9;
    this->targetDir.z = t3;
    float t13 = t10 * t3;
    float t14 = t11 * t1;
    this->targetDirSet = true;
    float t15 = t12 * t2;
    float t16 = t2 * t11 - t13;
    this->currentMat.at.x = t1;
    float t17 = t3 * t12 - t14;
    float t18 = t1 * t10 - t15;
    this->currentMat.at.y = t2;
    this->currentMat.at.z = t3;
    this->currentMat.right.x = t12;
    this->currentMat.right.y = t10;
    this->currentMat.right.z = t11;
    this->currentMat.up.x = t16;
    this->currentMat.up.y = t17;
    this->currentMat.up.z = t18;
}
#endif

#ifdef NON_MATCHING
// 0x801B0780, size 0x30, line 137. Compiles, but does not match the original code.
void zRunEntLaser::SetStartPos(const xVec3 *a0) {
    float t1 = a0->x;
    float t2 = a0->y;
    float t3 = a0->z;
    this->startPos.x = t1;
    this->startPos.y = t2;
    this->startPos.z = t3;
    this->currentMat.pos.x = t1;
    this->currentMat.pos.y = t2;
    this->currentMat.pos.z = t3;
    this->startPosSet = true;
}
#endif

// 0x801B07B0, size 0x10, line 143
void zRunEntLaser::SetLifeSpan(float a0) {
    this->lifeSpan = a0;
    this->lifeSpanSet = true;
}

#ifdef NON_MATCHING
// 0x801B07C0, size 0x24, line 149. Compiles, but does not match the original code.
void zRunEntLaser::AddToFilter(xBase *a0) {
    int t1 = this->filterSize;
    if (t1 >= 4) {
        return;
    }
    int t2 = t1 + 1;
    this->filterList[t1] = a0;
    this->filterSize = t2;
}
#endif

#ifdef NON_MATCHING
// 0x801B07F0, size 0x68, line 158. Compiles, but does not match the original code.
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
    this->fxComp.owner = this;
}
#endif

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

// 0x801B1580, size 0x200, line 436
// TODO: void zRunEntLaser::Spawned()

// 0x801B1780, size 0x8, line 446
void zRunEntLaser::Killed(bool a0) {
    this->fxComp.Killed(a0);
}

#ifdef NON_MATCHING
// 0x801B1790, size 0xC0, line 451. Compiles, but does not match the original code.
void zRunEntLaser::GetCurMatrix(xMat4x3 *a0) {
    a0->right = this->currentMat.right;
    a0->flags = this->currentMat.flags;
    a0->up = this->currentMat.up;
    a0->pad1 = this->currentMat.pad1;
    a0->at = this->currentMat.at;
    a0->pad2 = this->currentMat.pad2;
    a0->pos = this->currentMat.pos;
    a0->pad3 = this->currentMat.pad3;
    float t1 = this->speed * this->curLaserTime;
    a0->pos.x = this->targetDir.x * t1 + this->startPos.x;
    a0->pos.y = this->targetDir.y * t1 + this->startPos.y;
    a0->pos.z = this->targetDir.z * t1 + this->startPos.z;
}
#endif

// 0x801D9AC0, size 0x100, line 537
// TODO: void zRunEntLaserLOSChecker::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: hkpWorldObject *worldObject; xBase *base; int i

// 0x801B1850, size 0x308, line 578
// TODO: bool zRunEntLaser::_CheckLineOfSight(const xVec3 *, const xVec3 *, const xBase **, float *, xVec3 *)
//   locals: zRunEntLaserLOSChecker losChecker; int i; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
