// 0x80182520, size 0xAC, line 76
// TODO: zProjectile::zProjectile()

// 0x801825D0, size 0xC34, line 116
// TODO: void zProjectile::SetupProjectile(zProjectileController *, zProjectileLaunchData *, xBase *)
//   locals: Sext::ProjectileAsset *projectileAsset; xMat4x3 matrixCopy

// 0x80183210, size 0x41C, line 284
// TODO: void zProjectile::Update(float)
//   locals: float prevTime; xMat4x3 curMatrix; xVec3 newDrivPos; xVec3 curPos; xVec3 delta

// 0x80183650, size 0x24C, line 433
// TODO: void zProjectile::TriggerMuzzleFlash(xEnt *, int, xMat4x3)
//   locals: zFXScriptSpawnPt *fxSpawn; xMat4x3 matrixCopy

#ifdef NON_MATCHING
// 0x801838A0, size 0x48, line 504. Compiles, but does not match the original code.
bool zProjectile::CheckProjectileDeath() {
    int v1;
    if (!this->m_dynamicData.killedByController && !this->killedByCollision && !this->killedByManager && !this->killedBySuperProjectile && !this->killedByTrajectory && !this->killedByTimer) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}
#endif

// 0x801838F0, size 0x188, line 541
// TODO: void zProjectile::SwitchTrajectory(eProjectileTrajectoryType, zProjectileController *, zProjectileLaunchData *, xBase *)
//   locals: World::ModelInstanceAsset *tab

// 0x80183A80, size 0x4A8, line 598
// TODO: void zProjectile::SwitchProjectileToHavok(zProjectileLaunchData *, zProjectileController *)
//   locals: xVec3 startPosition; xVec3 targetDirection; float toHitDistance; xVec3 targetPosition; xVec3 targetVector; zPr
//           ojectileLaunchData newLaunchData

// 0x80183F40, size 0x220, line 672
// TODO: void zProjectile::ProcessTimeout()
//   locals: bool shouldEmitEffect; bool shouldDie; float timeToKillInAir; float timeToKillAfterDrop; float timeToKillAlive
//           ; xMat4x3 projectileLocation

// 0x80184170, size 0x2A8, line 748
// TODO: void zProjectile::ProcessCollision(xMat4x3 *, xBase *)
//   locals: xMat4x3 projectileLocation

// 0x80184420, size 0x274, line 798
// TODO: void zProjectile::ProcessProjectileCollision(zProjectile *)
//   locals: eProjectileType otherType; xMat4x3 projectileLocation

// 0x801846A0, size 0x234, line 857
// TODO: void zProjectile::ProcessLaserCollision(zRunEntLaser *)
//   locals: eLaserType laserType; xMat4x3 projectileLocation

// 0x801848E0, size 0xA4, line 906
// TODO: xVec3 zProjectile::GetPosition()
//   locals: xMat4x3 tempMatrix

// 0x80184990, size 0x124, line 940
// TODO: zFXScriptSpawnPt * zProjectile::EmitEffect(zFXScriptSpawnPt *, xMat4x3 *, bool)
//   locals: zFXScriptSpawnPt *fxSpawn

#ifdef NON_MATCHING
// 0x80184AC0, size 0x60, line 1010. Compiles, but does not match the original code.
zProjectileLaunchData::zProjectileLaunchData() {
    float t1 = xVec3::m_Null.x;
    float t2 = xVec3::m_Null.y;
    this->launchPos.x = t1;
    float t3 = xVec3::m_Null.z;
    this->launchPos.x = t1;
    this->launchPos.y = t2;
    this->launchPos.z = t3;
    this->parabolaDuration = 0.0f;
    this->parabolaSpeed = 0.0f;
    this->target = 0;
    this->model = 0;
    this->driver = 0;
    this->attachedEnt = 0;
    this->attachedEntBone = -1;
    this->mat = 0;
    this->havokMotion = (zProjectileHavok::eHavok_Mode)1;
}
#endif

// 0x80184B20, size 0x1C, line 1274
xVec3 *zProjectile::GetPos() {
    if (this->entity) {
        return &this->entity->matrix.pos;
    } else {
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x80184B40, size 0x38, line 1279. Compiles, but does not match the original code.
zPlayer *zProjectile::GetPlayerOwner() {
    if (this->owner && !(this->owner->baseType - 0x49840000)) {
        return (zPlayer *)this->owner;
    } else {
        if (this->m_dynamicData.playerOwner) {
            return this->m_dynamicData.playerOwner;
        }
        return 0;
    }
}
#endif
