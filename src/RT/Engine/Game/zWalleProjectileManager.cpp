// 0x801D5230, size 0x4C, line 57
void zWalleProjectileManager::Init(zWallePlayer *a0) {
    this->m_projectileIDArr[0] = 0;
    this->m_projectileIDArr[1] = 0;
    this->m_projectileIDArr[2] = 0;
    this->m_timeConstraintsBroken[0] = 0.0f;
    this->m_projectileConstraints[0] = 0;
    this->m_timeConstraintsBroken[1] = 0.0f;
    this->m_projectileConstraints[1] = 0;
    this->m_numProjectiles = 0;
    this->m_numProjectileConstraints = 0;
    this->pPlayer = a0;
    this->eState = (ezWalleProjectileManagerState)0;
    this->lockTargeting = false;
    this->m_ProjectileGenerationControllerCache = 0;
}

// 0x801D5280, size 0x8, line 76
int zWalleProjectileManager::GetNumProjectiles() {
    return this->m_numProjectiles;
}

#ifdef NON_MATCHING
// 0x801D5290, size 0x1C, line 82. Compiles, but does not match the original code.
bool zWalleProjectileManager::CanGenerateProjectile() {
    int t1 = this->m_numProjectiles ^ 3;
    return (unsigned int)((t1 >> 1) - (t1 & 3)) >> 31;
}
#endif

// 0x801D52B0, size 0x4E4, line 88
// TODO: bool zWalleProjectileManager::GenerateProjectile(eProjectileType, zTarget *)
//   locals: xMat4x3 matrixJ; int i

// 0x801D57A0, size 0x1C4, line 170
// TODO: bool zWalleProjectileManager::FinishGenerateProjectile()
//   locals: int i

// 0x801D5970, size 0x10, line 185
// TODO: void zWalleProjectileManager::LockProjectileTarget()

// 0x801D5980, size 0x368, line 192
// TODO: unsigned int zWalleProjectileManager::ThrowProjectile()
//   locals: zProjectileLaunchData launchData; zTarget *target; xMat4x3 cubeBoneStartMat; xVec3 newTargetDirection; int i; 
//           xVec3 priorityEntCenterPos

// 0x801D5CF0, size 0xC, line 287
void zWalleProjectileManager::PrepareProjectileToThrow() {
    this->eState = (ezWalleProjectileManagerState)1;
}

// 0x801D5D00, size 0x2E8, line 293
// TODO: void zWalleProjectileManager::DetachProjectileToThrow(zTarget *)
//   locals: zProjectileLaunchData launchDataOldBase; zProjectileLaunchData launchDataNewBase; int i

// 0x801D5FF0, size 0x114, line 325
// TODO: void zWalleProjectileManager::ReattachProjectileStack(zTarget *)
//   locals: zProjectileLaunchData launchData

// 0x801D6110, size 0x290, line 359
// TODO: bool zWalleProjectileManager::PickupCubes(zProjectile *, zTarget *)
//   locals: zProjectileLaunchData launchData; int i

// 0x801D63A0, size 0x26C, line 419
// TODO: bool zWalleProjectileManager::PickupClosestCubeInRange(float)

// 0x801D6610, size 0x1C0, line 431
// TODO: void zWalleProjectileManager::FinishPickupProjectiles()
//   locals: int i

// 0x801D67D0, size 0x15C, line 449
// TODO: bool zWalleProjectileManager::CheckReacquire()
//   locals: xMat4x3 *playerMatrix

// 0x801D6930, size 0x3C0, line 467
// TODO: bool zWalleProjectileManager::ReacquireProjectiles(zTarget *)
//   locals: xMat4x3 *playerMatrix; xVec3 checkPosition; xVec3 checkDirection; zProjectile *parentProjectiles[3]; unsigned 
//           int parentProjectilesSize; int i; unsigned int closestProjectileID

// 0x801D6CF0, size 0x380, line 532
// TODO: unsigned int zWalleProjectileManager::SwitchProjectiles(zTarget *)
//   locals: zProjectileLaunchData launchData; zProjectileLaunchData secondLaunchData; int i

// 0x801D7070, size 0x134, line 586
// TODO: void zWalleProjectileManager::FinishSwitchProjectiles()

// 0x801D71B0, size 0x3C4, line 602
// TODO: void zWalleProjectileManager::DropProjectiles(float, xVec3)
//   locals: int i; zProjectileLaunchData launchData; zProjectileLaunchData *launchDataPointer; zProjectile *projectile; hk
//           Vector4 vel; int mowbotCount; zNPCBase **mowbots; int j

// 0x801D7580, size 0x190, line 666
// TODO: void zWalleProjectileManager::GenerateFilterList()
//   locals: zProjectile *projectileCache[3]; int i

// 0x801D7710, size 0x630, line 692
// TODO: void zWalleProjectileManager::UpdateReticle()
//   locals: zTarget *target; xVec3 targetDirection; xVec3 launchVector; float toHitDistance; bool hitDetected; float angle
//           CurrentMax; float speed; float dAngle; float arbitraryMaxSpeed; float dist; xVec3 vecToTarget

// 0x801D7D40, size 0x658, line 841
// TODO: void zWalleProjectileManager::UpdateProjectiles(float)
//   locals: int i; zProjectile *botProjectile; bool dropAllAbove; int newNumProjectiles; hkpConstraintInstance *hasConstra
//           int; float dist; zProjectile *topProjectile; int mowbotCount; zNPCBase **mowbots; int j; zProjectileLaunchData
//            launchData; zProjectileLaunchData *launchDataPointer

// 0x801D83A0, size 0x1C0, line 938
// TODO: hkpConstraintInstance * zWalleProjectileManager::CreateConstraint(zProjectileController *, zProjectile *, zProjectile *)
//   locals: hkpRagdollConstraintData *rdc; float planeMin; float planeMax; float twistMin; float twistMax; hkVector4 twist
//           AxisA; hkVector4 planeAxisA; hkVector4 twistAxisB; hkVector4 planeAxisB; hkVector4 pivotA; hkVector4 pivotB; h
//           kpConstraintInstance *instance
