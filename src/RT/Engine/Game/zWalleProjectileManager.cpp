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
void zWalleProjectileManager::LockProjectileTarget() {
    this->lockTargeting = true;
}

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

#ifdef NON_MATCHING
// 0x801D5FF0, size 0x114, line 325. Compiles, but does not match the original code.
void zWalleProjectileManager::ReattachProjectileStack(zTarget *a0) {
    zProjectileLaunchData launchData;
    unsigned int t1;
    unsigned int t2;
    unsigned int v1;
    zProjectile *v3;
    zProjectile *t3;
    zProjectile *v2;
    float t4;
    float t5;
    float t6;
    if (this->m_numProjectiles > 0) {
        t1 = this->m_projectileIDArr[0];
        t2 = t1 >> 24;
        if (t2 <= 22) {
            v1 = t2;
        } else {
            v1 = -1;
        }
        if (v1 == -1) {
            v3 = 0;
        } else {
            t3 = gProjectileManager.projectiles[v1];
            v2 = t3;
            while (v2) {
                if (v2->uniqueID == t1) {
                    goto lab11_1;
                }
                v2 = v2->nextProjectile;
            }
            v2 = 0;
            lab11_1:;
            v3 = v2;
        }
        t4 = xVec3::m_Null.x;
        t5 = xVec3::m_Null.y;
        t6 = xVec3::m_Null.z;
        launchData.launchPos.x = t4;
        launchData.launchPos.x = t4;
        launchData.launchPos.y = t5;
        launchData.launchPos.z = t6;
        launchData.parabolaDuration = 0.0f;
        launchData.parabolaSpeed = 0.0f;
        launchData.target = 0;
        launchData.model = 0;
        launchData.driver = 0;
        launchData.attachedEnt = 0;
        launchData.attachedEntBone = -1;
        launchData.mat = 0;
        launchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
        launchData.attachedEnt = this->pPlayer;
        launchData.attachedEntBone = 16;
        v3->trajectory->SwitchHavokMode((zProjectileHavok::eHavok_Mode)0, &launchData, v3->controller);
    }
}
#endif

// 0x801D6110, size 0x290, line 359
// TODO: bool zWalleProjectileManager::PickupCubes(zProjectile *, zTarget *)
//   locals: zProjectileLaunchData launchData; int i

#ifdef NON_MATCHING
// 0x801D63A0, size 0x26C, line 419. Compiles, but does not match the original code.
bool zWalleProjectileManager::PickupClosestCubeInRange(float distanceThreshold2) {
    xVec3 tmp2;
    eProjectileType tmp1;
    zProjectileTrajectory *t5;
    xModelInstance *t1;
    unsigned int t2;
    zProjectile *v10;
    unsigned int t3;
    unsigned int v3;
    zProjectile *v5;
    zProjectile *t4;
    zProjectile *v4;
    zProjectile *v9;
    bool v6;
    zProjectile *v8;
    xModelInstance *t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    zProjectile *v7;
    zTarget *t14;
    bool t15;
    t1 = this->pPlayer->model;
    tmp1 = (eProjectileType)12;
    t2 = gProjectileManager.FindClosestProjectileToPoint(t1->Mat.pos, t1->Mat.at, 0.7853982f, &tmp1, 10, 0, 0);
    if (t2) {
        t3 = t2 >> 24;
        if (t3 <= 22) {
            v3 = t3;
        } else {
            v3 = -1;
        }
        if (v3 == -1) {
            v5 = 0;
        } else {
            t4 = gProjectileManager.projectiles[v3];
            v4 = t4;
            while (v4) {
                if (v4->uniqueID == t2) {
                    goto lab12_1;
                }
                v4 = v4->nextProjectile;
            }
            v4 = 0;
            lab12_1:;
            v5 = v4;
        }
        if (v5) {
            if (v5->m_dynamicData.playerOwner && v5->timeSinceThrow < 0.0f) {
                v6 = true;
            } else {
                v6 = false;
            }
            if (!v6) {
                t5 = v5->trajectory;
                t6 = this->pPlayer->model;
                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)t5 + 0x3c);
                t7 = *(int *)((char *)t5 + 0x40);
                t8 = tmp2.y - t6->Mat.pos.y;
                *((int *)&tmp2) = *(int *)((char *)t5 + 0x38);
                t9 = t6->Mat.pos.x;
                t10 = tmp2.x;
                *(int *)((char *)&tmp2 + 0x8) = t7;
                t11 = t10 - t9;
                t12 = tmp2.z - t6->Mat.pos.z;
                t13 = t12 * t12 + (t11 * t11 + t8 * t8);
                tmp2 = xVec3Make(t11, t8, t12);
                if (t13 < distanceThreshold2) {
                    v7 = v5;
                } else {
                    v7 = 0;
                }
                v8 = v7;
            } else {
                v8 = 0;
            }
            v9 = v8;
        } else {
            v9 = 0;
        }
        v10 = v9;
    } else {
        v10 = 0;
    }
    if (v10) {
        t14 = this->pPlayer->target;
        t15 = this->PickupCubes(v10, t14);
        return t15;
    }
    return false;
}
#endif

// 0x801D6610, size 0x1C0, line 431
// TODO: void zWalleProjectileManager::FinishPickupProjectiles()
//   locals: int i

#ifdef NON_MATCHING
// 0x801D67D0, size 0x15C, line 449. Compiles, but does not match the original code.
bool zWalleProjectileManager::CheckReacquire() {
    eProjectileType tmp1;
    bool v7;
    unsigned int t1;
    unsigned int t2;
    unsigned int v2;
    zProjectile *v4;
    zProjectile *t3;
    zProjectile *v3;
    bool v6;
    xModelInstance *t4;
    unsigned int t5;
    bool v5;
    if (this->m_numDroppedProjectiles > 0) {
        t1 = this->m_droppedProjectileIDArr[0];
        t2 = t1 >> 24;
        if (t2 <= 22) {
            v2 = t2;
        } else {
            v2 = -1;
        }
        if (v2 == -1) {
            v4 = 0;
        } else {
            t3 = gProjectileManager.projectiles[v2];
            v3 = t3;
            while (v3) {
                if (v3->uniqueID == t1) {
                    goto lab12_1;
                }
                v3 = v3->nextProjectile;
            }
            v3 = 0;
            lab12_1:;
            v4 = v3;
        }
        if (v4) {
            t4 = this->pPlayer->model;
            tmp1 = (eProjectileType)12;
            t5 = gProjectileManager.FindClosestProjectileToPoint(t4->Mat.pos, t4->Mat.up, 0.12566371f, &tmp1, 10, 0, 0);
            if (t5 && t5 == this->m_droppedProjectileIDArr[0]) {
                v5 = true;
            } else {
                v5 = false;
            }
            v6 = v5;
        } else {
            v6 = false;
        }
        v7 = v6;
    } else {
        v7 = false;
    }
    return v7;
}
#endif

// 0x801D6930, size 0x3C0, line 467
// TODO: bool zWalleProjectileManager::ReacquireProjectiles(zTarget *)
//   locals: xMat4x3 *playerMatrix; xVec3 checkPosition; xVec3 checkDirection; zProjectile *parentProjectiles[3]; unsigned 
//           int parentProjectilesSize; int i; unsigned int closestProjectileID

// 0x801D6CF0, size 0x380, line 532
// TODO: unsigned int zWalleProjectileManager::SwitchProjectiles(zTarget *)
//   locals: zProjectileLaunchData launchData; zProjectileLaunchData secondLaunchData; int i

#ifdef NON_MATCHING
// 0x801D7070, size 0x134, line 586. Compiles, but does not match the original code.
void zWalleProjectileManager::FinishSwitchProjectiles() {
    unsigned int v1;
    unsigned int v4;
    unsigned int t6;
    unsigned int t3;
    unsigned int t5;
    zProjectile *v3;
    zProjectile *t4;
    zProjectile *v2;
    unsigned int t2;
    zProjectile *v6;
    zProjectile *t7;
    zProjectile *v5;
    int t1;
    t1 = this->m_numProjectiles;
    if (t1 >= 2) {
        t2 = this->m_projectileIDArr[t1 - 1];
        t3 = t2 >> 24;
        if (t3 <= 22) {
            v1 = t3;
        } else {
            v1 = -1;
        }
        if (v1 == -1) {
            v3 = 0;
        } else {
            t4 = gProjectileManager.projectiles[v1];
            v2 = t4;
            while (v2) {
                if (v2->uniqueID == t2) {
                    goto lab12_1;
                }
                v2 = v2->nextProjectile;
            }
            v2 = 0;
            lab12_1:;
            v3 = v2;
        }
        t5 = this->m_projectileIDArr[t1 - 2];
        t6 = t5 >> 24;
        if (t6 <= 22) {
            v4 = t6;
        } else {
            v4 = -1;
        }
        if (v4 == -1) {
            v6 = 0;
        } else {
            t7 = gProjectileManager.projectiles[v4];
            v5 = t7;
            while (v5) {
                if (v5->uniqueID == t5) {
                    goto lab23_2;
                }
                v5 = v5->nextProjectile;
            }
            v5 = 0;
            lab23_2:;
            v6 = v5;
        }
        this->m_projectileConstraints[this->m_numProjectiles - 2] = this->CreateConstraint(0, v3, v6);
    }
}
#endif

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
