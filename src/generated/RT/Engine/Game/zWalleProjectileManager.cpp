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

// 0x801D5290, size 0x1C, line 82
bool zWalleProjectileManager::CanGenerateProjectile() {
    return this->m_numProjectiles < 3;
}

#ifdef NON_MATCHING
// 0x801D52B0, size 0x4E4, line 88. Compiles, but does not match the original code.
bool zWalleProjectileManager::GenerateProjectile(eProjectileType type, zTarget *a1) {
    void *t1;
    void *t6;
    void *v6;
    void *t9;
    void *v11;
    zWallePlayer *t2;
    zProjectileController *t5;
    int v4;
    int v1;
    int v3;
    int i;
    char *v2;
    char *v5;
    int v7;
    int t7;
    int t8;
    unsigned int v8;
    int v9;
    int v10;
    int v12;
    int t10;
    int t11;
    unsigned int v13;
    int v14;
    int v15;
    t1 = (void *)&Debug::quaternionFormatter;
    if (this->m_numProjectiles >= 3) {
        return false;
    }
    xMat4x3 matrixJ;
    xModelGetBoneMat(matrixJ, *this->pPlayer->model, 15);
    switch (type) {
    case (eProjectileType)9:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6a98);
        break;
    case (eProjectileType)16:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6ad8);
        break;
    case (eProjectileType)14:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6b58);
        break;
    case (eProjectileType)15:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6b18);
        break;
    case (eProjectileType)13:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6b98);
        break;
    case (eProjectileType)10:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6bd8);
        break;
    case (eProjectileType)17:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6c18);
        break;
    case (eProjectileType)18:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6c98);
        break;
    case (eProjectileType)11:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6c58);
        break;
    case (eProjectileType)12:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6a58);
        break;
    case (eProjectileType)19:
        this->m_ProjectileGenerationControllerCache = (zProjectileController *)((char *)t1 + 0x6cd8);
        break;
    }
    this->m_ProjectileLaunchData.launchPos.x = xVec3::m_Null.x;
    t2 = this->pPlayer;
    this->m_ProjectileLaunchData.launchPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    this->m_ProjectileLaunchData.parabolaDuration = 0.0f;
    this->m_ProjectileLaunchData.parabolaSpeed = 0.0f;
    this->m_ProjectileLaunchData.target = 0;
    this->m_ProjectileLaunchData.model = 0;
    this->m_ProjectileLaunchData.driver = 0;
    this->m_ProjectileLaunchData.mat = 0;
    this->m_ProjectileLaunchData.attachedEnt = t2;
    this->m_ProjectileLaunchData.attachedEntBone = 16;
    this->m_ProjectileLaunchData.havokMotion = (zProjectileHavok::eHavok_Mode)0;
    if (this->m_numProjectiles > 0) {
        if (this->m_numProjectiles > 0) {
            if (this->m_numProjectiles > 8) {
                v1 = 0;
                if (this->m_numProjectiles > -1) {
                    v1 = 1;
                }
                if (v1) {
                    i = this->m_numProjectiles;
                    v2 = ((char *)this + this->m_numProjectiles * 4);
                    for (int i3 = 0; i3 < (unsigned int)(this->m_numProjectiles - 1) >> 3; i3++) {
                        *(int *)((char *)v2 + 0x44) = *(int *)((char *)v2 + 0x40);
                        *(int *)((char *)v2 + 0x40) = *(int *)((char *)v2 + 0x3c);
                        *(int *)((char *)v2 + 0x3c) = *(int *)((char *)v2 + 0x38);
                        *(int *)((char *)v2 + 0x38) = *(int *)((char *)v2 + 0x34);
                        *(int *)((char *)v2 + 0x34) = *(int *)((char *)v2 + 0x30);
                        *(int *)((char *)v2 + 0x30) = *(int *)((char *)v2 + 0x2c);
                        *(int *)((char *)v2 + 0x2c) = *(int *)((char *)v2 + 0x28);
                        *(int *)((char *)v2 + 0x28) = *(int *)((char *)v2 + 0x24);
                        v2 += -32;
                        i -= 8;
                    }
                    v3 = i;
                } else {
                    v3 = this->m_numProjectiles;
                }
                v4 = v3;
            } else {
                v4 = this->m_numProjectiles;
            }
            v5 = ((char *)this + v4 * 4);
            for (int i4 = 0; i4 < v4; i4++) {
                *(int *)((char *)v5 + 0x44) = *(int *)((char *)v5 + 0x40);
                v5 += -4;
            }
        }
        type = (eProjectileType)this->pPlayer;
        t5 = this->m_ProjectileGenerationControllerCache;
        t6 = ((zFactory *)((char *)t1 + 0x6db0))->AllocMem(232, (eFactoryMemType)13);
        if (!t6) {
            v6 = 0;
        } else {
            v6 = t6;
            if (t6) {
                v6 = __ct__11zProjectileFv(t6);
            }
        }
        if (!v6) {
            v7 = 0;
        } else {
            t7 = *(int *)((char *)t1 + 0x6d50);
            (*(int *)((char *)t1 + 0x6d50))++;
            if ((unsigned int)*(int *)((char *)t1 + 0x6d50) >= 0xffffff) {
                *(int *)((char *)t1 + 0x6d50) = 1;
            }
            *(int *)((char *)v6 + 0x4) = (t5->projectileType << 24) + t7;
            t8 = *(int *)((char *)((char *)t1 + 0x6d18) + t5->projectileType * 4 + 0x3c);
            *(void **)((char *)((char *)t1 + 0x6d18) + t5->projectileType * 4 + 0x3c) = v6;
            *(int *)v6 = t8;
            ((zProjectile *)v6)->SetupProjectile(t5, &this->m_ProjectileLaunchData, (xBase *)type);
            v7 = *(int *)((char *)v6 + 0x4);
        }
        this->m_projectileIDArr[0] = v7;
        v8 = -1;
        if (this->m_projectileIDArr[1] >> 24 <= 22) {
            v8 = this->m_projectileIDArr[1] >> 24;
        }
        if (v8 == -1) {
            v9 = 0;
        } else {
            for (v10 = *(int *)((char *)((char *)t1 + 0x6d18) + v8 * 4 + 0x3c); v10; v10 = *(int *)v10) {
                if ((unsigned int)*(int *)((char *)v10 + 0x4) == this->m_projectileIDArr[1]) {
                    v9 = v10;
                    goto lab44_3;
                }
            }
            v9 = 0;
            lab44_3:;
        }
        this->m_ProjectileLaunchData.launchPos.x = xVec3::m_Null.x;
        this->m_ProjectileLaunchData.launchPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
        this->m_ProjectileLaunchData.parabolaDuration = 0.0f;
        this->m_ProjectileLaunchData.parabolaSpeed = 0.0f;
        this->m_ProjectileLaunchData.target = 0;
        this->m_ProjectileLaunchData.model = 0;
        this->m_ProjectileLaunchData.driver = 0;
        this->m_ProjectileLaunchData.mat = 0;
        this->m_ProjectileLaunchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
        this->m_ProjectileLaunchData.attachedEnt = this->pPlayer;
        this->m_ProjectileLaunchData.attachedEntBone = 17;
        ((VObj_94_14_12E6 *)*(int *)((char *)v9 + 0x70))->f14(0, &this->m_ProjectileLaunchData, *(int *)((char *)v9 + 0x8));
    } else {
        type = (eProjectileType)this->m_ProjectileGenerationControllerCache;
        t9 = ((zFactory *)((char *)t1 + 0x6db0))->AllocMem(232, (eFactoryMemType)13);
        if (!t9) {
            v11 = 0;
        } else {
            v11 = t9;
            if (t9) {
                v11 = __ct__11zProjectileFv(t9);
            }
        }
        if (!v11) {
            v12 = 0;
        } else {
            t10 = *(int *)((char *)t1 + 0x6d50);
            (*(int *)((char *)t1 + 0x6d50))++;
            if ((unsigned int)*(int *)((char *)t1 + 0x6d50) >= 0xffffff) {
                *(int *)((char *)t1 + 0x6d50) = 1;
            }
            *(int *)((char *)v11 + 0x4) = (*(int *)type << 24) + t10;
            t11 = *(int *)((char *)((char *)t1 + 0x6d18) + *(int *)type * 4 + 0x3c);
            *(void **)((char *)((char *)t1 + 0x6d18) + *(int *)type * 4 + 0x3c) = v11;
            *(int *)v11 = t11;
            ((zProjectile *)v11)->SetupProjectile((zProjectileController *)type, &this->m_ProjectileLaunchData, t2);
            v12 = *(int *)((char *)v11 + 0x4);
        }
        this->m_projectileIDArr[0] = v12;
    }
    this->m_numProjectiles++;
    v13 = -1;
    if (this->m_projectileIDArr[0] >> 24 <= 22) {
        v13 = this->m_projectileIDArr[0] >> 24;
    }
    if (v13 == -1) {
        v14 = 0;
    } else {
        for (v15 = *(int *)((char *)((char *)t1 + 0x6d18) + v13 * 4 + 0x3c); v15; v15 = *(int *)v15) {
            if ((unsigned int)*(int *)((char *)v15 + 0x4) != this->m_projectileIDArr[0]) {
            }
            v14 = 0;
            lab65_4:;
        }
        *(zWallePlayer **)((char *)v14 + 0x10) = this->pPlayer;
        return true;
            }
            v14 = v15;
            goto lab65_4;
}
#endif

#ifdef NON_MATCHING
// 0x801D57A0, size 0x1C4, line 170. Compiles, but does not match the original code.
bool zWalleProjectileManager::FinishGenerateProjectile() {
    int t1;
    unsigned int v1;
    zProjectile *v2;
    unsigned int v3;
    zProjectile *v4;
    zProjectile *v5;
    int v7;
    int v6;
    int i;
    char *v8;
    char *v9;
    int i1;
    t1 = ((const zWalleProjectileManager *)this)->m_numProjectiles;
    if (t1 > 1) {
        v1 = -1;
        if (this->m_projectileIDArr[0] >> 24 <= 22) {
            v1 = this->m_projectileIDArr[0] >> 24;
        }
        if (v1 == -1) {
            v2 = 0;
        } else {
            for (v2 = gProjectileManager.projectiles[v1]; v2; v2 = v2->nextProjectile) {
                if (v2->uniqueID == this->m_projectileIDArr[0]) {
                    goto lab11_1;
                }
            }
            v2 = 0;
            lab11_1:;
        }
        v3 = -1;
        if (this->m_projectileIDArr[1] >> 24 <= 22) {
            v3 = this->m_projectileIDArr[1] >> 24;
        }
        if (v3 == -1) {
            v4 = 0;
        } else {
            for (v5 = gProjectileManager.projectiles[v3]; v5; v5 = v5->nextProjectile) {
                if (v5->uniqueID == this->m_projectileIDArr[1]) {
                    v4 = v5;
                    goto lab21_2;
                }
            }
            v4 = 0;
            lab21_2:;
        }
        if (t1 - 2 > 0) {
            if (t1 - 2 > 8) {
                v6 = 0;
                if (this->m_numProjectiles - 2 > -1) {
                    v6 = 1;
                }
                if (v6 && t1 - 2 > 8) {
                    v7 = t1 - 2;
                    v8 = ((char *)this + (t1 - 2) * 4);
                    for (i = 0; i < (int)((unsigned int)(t1 - 2 - 1) >> 3); i++) {
                        *(int *)((char *)v8 + 0x5c) = *(int *)((char *)v8 + 0x58);
                        *(int *)((char *)v8 + 0x58) = *(int *)((char *)v8 + 0x54);
                        *(int *)((char *)v8 + 0x54) = *(int *)((char *)v8 + 0x50);
                        *(int *)((char *)v8 + 0x50) = *(int *)((char *)v8 + 0x4c);
                        *(int *)((char *)v8 + 0x4c) = *(int *)((char *)v8 + 0x48);
                        *(int *)((char *)v8 + 0x48) = *(int *)((char *)v8 + 0x44);
                        *(int *)((char *)v8 + 0x44) = *(int *)((char *)v8 + 0x40);
                        *(int *)((char *)v8 + 0x40) = *(int *)((char *)v8 + 0x3c);
                        v7 -= 8;
                        v8 += -32;
                    }
                } else {
                    v7 = t1 - 2;
                }
            } else {
                v7 = t1 - 2;
            }
            v9 = ((char *)this + v7 * 4);
            for (i1 = 0; i1 < v7; i1++) {
                *(int *)((char *)v9 + 0x5c) = *(int *)((char *)v9 + 0x58);
                v9 += -4;
            }
        }
        this->m_projectileConstraints[0] = this->CreateConstraint(this->m_ProjectileGenerationControllerCache, v4, v2);
    }
    return true;
}
#endif

// 0x801D5970, size 0x10, line 185
void zWalleProjectileManager::LockProjectileTarget() {
    this->lockTargeting = true;
}

#ifdef NON_MATCHING
// 0x801D5980, size 0x368, line 192. Compiles, but does not match the original code.
unsigned int zWalleProjectileManager::ThrowProjectile() {
    zProjectile *v2;
    unsigned int t1;
    zTarget *target;
    unsigned int v1;
    int i;
    unsigned int v3;
    int t2;
    zWallePlayer *t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    xEnt *t14;
    float v7;
    float v6;
    int t15;
    zCam *t16;
    int t17;
    int t18;
    zCam *t19;
    int t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float v8;
    float v9;
    float t25;
    float t26;
    float t27;
    float t28;
    float v10;
    float v11;
    float t29;
    float t30;
    float t31;
    float t32;
    this->eState = (ezWalleProjectileManagerState)0;
    if (this->m_numProjectiles <= 0) {
        return 0;
    }
    t1 = this->m_projectileIDArr[0];
    v1 = -1;
    if (t1 >> 24 <= 22) {
        v1 = t1 >> 24;
    }
    if (v1 == -1) {
        v2 = 0;
    } else {
        for (v2 = gProjectileManager.projectiles[v1]; v2; v2 = v2->nextProjectile) {
            if (v2->uniqueID == t1) {
                goto lab12_1;
            }
        }
        v2 = 0;
        lab12_1:;
    }
    i = 0;
    while (i < this->m_numProjectiles - 1) {
        v3 = (&this->m_projectileIDArr[i])[1];
        i++;
        this->m_projectileIDArr[i] = v3;
    }
    this->m_projectileIDArr[this->m_numProjectiles - 1] = -1;
    t2 = this->m_numProjectiles;
    this->m_numProjectiles--;
    zProjectileLaunchData launchData;
    launchData.launchPos.x = xVec3::m_Null.x;
    launchData.launchPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    launchData.parabolaDuration = 0.0f;
    launchData.parabolaSpeed = 0.0f;
    launchData.target = 0;
    launchData.model = 0;
    launchData.driver = 0;
    launchData.attachedEnt = 0;
    launchData.attachedEntBone = -1;
    launchData.mat = 0;
    launchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
    t3 = this->pPlayer;
    target = t3->target;
    xMat4x3 cubeBoneStartMat;
    if (!this->m_numProjectiles) {
        xModelGetBoneMat(cubeBoneStartMat, *t3->model, 15);
    } else {
        xModelGetBoneMat(cubeBoneStartMat, *t3->model, 16);
    }
    launchData.launchPos.assign(cubeBoneStartMat.pos.x, cubeBoneStartMat.pos.y, cubeBoneStartMat.pos.z);
    t4 = target->targetDirLocked.y * target->toHitDistLocked;
    t5 = target->targetDirLocked.x * target->toHitDistLocked;
    t6 = target->targetDirLocked.z * target->toHitDistLocked + target->targetPosLocked.z;
    t7 = t4 + target->targetPosLocked.y;
    t8 = t5 + target->targetPosLocked.x;
    t9 = *(int *)((char *)target + 0xa8);
    t10 = *(int *)((char *)target + 0xac);
    t11 = *(int *)((char *)target + 0xb0);
    xVec3 newTargetDirection;
    launchData.launchDir.assign(target->targetDirLocked.x, target->targetDirLocked.y, target->targetDirLocked.z);
    newTargetDirection.x = t5;
    newTargetDirection.y = t4;
    t12 = target->targetDirLocked.y;
    t13 = target->targetDirLocked.z;
    t14 = this->pPlayer->priorityEnt;
    newTargetDirection.assign(t8 - t9, t7 - t10, t6 - t11);
    if (t14) {
        t15 = this->pPlayer->viewportIndex;
        t16 = zViewportGetCamera(t15);
        t17 = t16->IsFPSCamera();
        if (!t17) {
            t18 = this->pPlayer->viewportIndex;
            t19 = zViewportGetCamera(t18);
            t20 = t19->IsAimingCamera();
            if (!t20) {
                xVec3 priorityEntCenterPos;
                zLaser::_GetEntCenterFromAABB(this->pPlayer->priorityEnt, priorityEntCenterPos);
                launchData.launchDir.Sub(priorityEntCenterPos, cubeBoneStartMat.pos);
                v7 = priorityEntCenterPos.y - cubeBoneStartMat.pos.y;
                v6 = priorityEntCenterPos.z;
            } else if (target->toHitDistLocked > 0.0001f) {
                t21 = launchData.launchDir.x * target->toHitDistLocked;
                t22 = launchData.launchDir.y * target->toHitDistLocked;
                launchData.launchDir.Scale(target->toHitDistLocked);
                v6 = t22;
                v7 = t21;
            } else {
                t23 = launchData.launchDir.x * 100000.0f;
                t24 = launchData.launchDir.y * 100000.0f;
                launchData.launchDir.Scale(100000.0f);
                v6 = t24;
                v7 = t23;
            }
        } else {
            if (target->toHitDistLocked > 0.0001f) {
                t25 = launchData.launchDir.x * target->toHitDistLocked;
                t26 = launchData.launchDir.y * target->toHitDistLocked;
                launchData.launchDir.Scale(target->toHitDistLocked);
                v8 = t26;
                v9 = t25;
            } else {
                t27 = launchData.launchDir.x * 100000.0f;
                t28 = launchData.launchDir.y * 100000.0f;
                launchData.launchDir.Scale(100000.0f);
                v8 = t28;
                v9 = t27;
            }
            v7 = v9;
            v6 = v8;
        }
    } else {
        if (target->toHitDistLocked > 0.0001f) {
            t29 = launchData.launchDir.x * target->toHitDistLocked;
            t30 = launchData.launchDir.y * target->toHitDistLocked;
            launchData.launchDir.Scale(target->toHitDistLocked);
            v10 = t30;
            v11 = t29;
        } else {
            t31 = launchData.launchDir.x * 100000.0f;
            t32 = launchData.launchDir.y * 100000.0f;
            launchData.launchDir.Scale(100000.0f);
            v10 = t32;
            v11 = t31;
        }
        v6 = v10;
        v7 = v11;
    }
    v2->controller->ProjectileWasThrown(v2, &launchData);
    return t1;
}
#endif

// 0x801D5CF0, size 0xC, line 287
void zWalleProjectileManager::PrepareProjectileToThrow() {
    this->eState = (ezWalleProjectileManagerState)1;
}

#ifdef NON_MATCHING
// 0x801D5D00, size 0x2E8, line 293. Compiles, but does not match the original code.
void zWalleProjectileManager::DetachProjectileToThrow(zTarget *a0) {
    zProjectile *v2;
    zProjectile *v3;
    unsigned int v1;
    int v8;
    int v4;
    int v7;
    int i;
    char *v5;
    int v6;
    char *v9;
    int i1;
    unsigned int v10;
    zProjectile *v11;
    zProjectile *v12;
    this->eState = (ezWalleProjectileManagerState)1;
    v1 = -1;
    if (this->m_projectileIDArr[0] >> 24 <= 22) {
        v1 = this->m_projectileIDArr[0] >> 24;
    }
    if (v1 == -1) {
        v2 = 0;
    } else {
        for (v3 = gProjectileManager.projectiles[v1]; v3; v3 = v3->nextProjectile) {
            if (v3->uniqueID == this->m_projectileIDArr[0]) {
                v2 = v3;
                goto lab10_1;
            }
        }
        v2 = 0;
        lab10_1:;
    }
    zProjectileLaunchData launchDataOldBase;
    launchDataOldBase.launchPos.x = xVec3::m_Null.x;
    launchDataOldBase.launchPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    launchDataOldBase.parabolaDuration = 0.0f;
    launchDataOldBase.parabolaSpeed = 0.0f;
    launchDataOldBase.target = 0;
    launchDataOldBase.model = 0;
    launchDataOldBase.driver = 0;
    launchDataOldBase.attachedEnt = 0;
    launchDataOldBase.attachedEntBone = -1;
    launchDataOldBase.mat = 0;
    launchDataOldBase.havokMotion = (zProjectileHavok::eHavok_Mode)1;
    launchDataOldBase.attachedEnt = this->pPlayer;
    launchDataOldBase.attachedEntBone = 17;
    ((VObj_94_14_B33F *)v2->trajectory)->f14(0, &launchDataOldBase, v2->controller);
    if (this->m_numProjectiles > 1) {
        ((VObj_94_17_8AE4 *)v2->trajectory)->f17(this->m_projectileConstraints[0]);
        if (this->m_numProjectiles - 2 > 0) {
            if (this->m_numProjectiles - 2 > 8) {
                v4 = 0;
                if (this->m_numProjectiles - 2 > -1) {
                    v4 = 1;
                }
                if (v4) {
                    v5 = ((char *)this + (this->m_numProjectiles - 2) * 4);
                    v6 = this->m_numProjectiles - 2;
                    for (i = 0; i < (unsigned int)(this->m_numProjectiles - 2 - 1) >> 3; i++) {
                        *(int *)((char *)v5 + 0x58) = *(int *)((char *)v5 + 0x5c);
                        *(int *)((char *)v5 + 0x54) = *(int *)((char *)v5 + 0x5c);
                        *(int *)((char *)v5 + 0x50) = *(int *)((char *)v5 + 0x5c);
                        *(int *)((char *)v5 + 0x4c) = *(int *)((char *)v5 + 0x5c);
                        *(int *)((char *)v5 + 0x48) = *(int *)((char *)v5 + 0x5c);
                        *(int *)((char *)v5 + 0x44) = *(int *)((char *)v5 + 0x5c);
                        *(int *)((char *)v5 + 0x40) = *(int *)((char *)v5 + 0x5c);
                        *(int *)((char *)v5 + 0x3c) = *(int *)((char *)v5 + 0x5c);
                        v5 += -32;
                        v6 -= 8;
                    }
                    v7 = v6;
                } else {
                    v7 = this->m_numProjectiles - 2;
                }
                v8 = v7;
            } else {
                v8 = this->m_numProjectiles - 2;
            }
            v9 = ((char *)this + v8 * 4);
            for (i1 = 0; i1 < v8; i1++) {
                *(int *)((char *)v9 + 0x58) = *(int *)((char *)v9 + 0x5c);
                v9 += -4;
            }
        }
        this->m_projectileConstraints[this->m_numProjectiles - 2] = 0;
        this->m_numProjectileConstraints--;
        zProjectileLaunchData launchDataNewBase;
        v10 = -1;
        launchDataNewBase.launchPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
        launchDataNewBase.parabolaDuration = 0.0f;
        launchDataNewBase.parabolaSpeed = 0.0f;
        launchDataNewBase.target = 0;
        launchDataNewBase.model = 0;
        launchDataNewBase.driver = 0;
        launchDataNewBase.attachedEnt = 0;
        launchDataNewBase.attachedEntBone = v10;
        launchDataNewBase.mat = 0;
        launchDataNewBase.havokMotion = (zProjectileHavok::eHavok_Mode)1;
        if (this->m_projectileIDArr[1] >> 24 <= 22) {
            v10 = this->m_projectileIDArr[1] >> 24;
        }
        if (v10 == -1) {
            v11 = 0;
        } else {
            for (v12 = gProjectileManager.projectiles[v10]; v12; v12 = v12->nextProjectile) {
                if (v12->uniqueID == this->m_projectileIDArr[1]) {
                    v11 = v12;
                    goto lab30_4;
                }
            }
            v11 = 0;
            lab30_4:;
        }
        launchDataNewBase.attachedEnt = this->pPlayer;
        launchDataNewBase.attachedEntBone = 16;
        ((VObj_94_14_B33F *)v11->trajectory)->f14(0, &launchDataNewBase, v11->controller);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801D5FF0, size 0x114, line 325. Compiles, but does not match the original code.
void zWalleProjectileManager::ReattachProjectileStack(zTarget *a0) {
    unsigned int v1;
    zProjectile *v2;
    zProjectile *v3;
    if (this->m_numProjectiles > 0) {
        v1 = -1;
        if (this->m_projectileIDArr[0] >> 24 <= 22) {
            v1 = this->m_projectileIDArr[0] >> 24;
        }
        if (v1 == -1) {
            v2 = 0;
        } else {
            for (v3 = gProjectileManager.projectiles[v1]; v3; v3 = v3->nextProjectile) {
                if (v3->uniqueID == this->m_projectileIDArr[0]) {
                    v2 = v3;
                    goto lab11_1;
                }
            }
            v2 = 0;
            lab11_1:;
        }
        zProjectileLaunchData launchData;
        launchData.launchPos.x = xVec3::m_Null.x;
        launchData.launchPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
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
        v2->trajectory->SwitchHavokMode((zProjectileHavok::eHavok_Mode)0, &launchData, v2->controller);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801D6110, size 0x290, line 359. Compiles, but does not match the original code.
inline bool inl3C8149_0(zWalleProjectileManager *self) { return self->m_numProjectiles > -1; }
bool zWalleProjectileManager::PickupCubes(zProjectile *projectile, zTarget *a1) {
    int v5;
    int v4;
    int i;
    int v3;
    char *v2;
    char *v6;
    int i1;
    int t1;
    unsigned int v7;
    zProjectile *v8;
    zProjectile *v9;
    if (this->m_numProjectiles >= 3) {
        return false;
    }
    if (this->m_numProjectiles > 0) {
        if (this->m_numProjectiles > 8) {
            if (inl3C8149_0(this)) {
                v3 = this->m_numProjectiles;
                v2 = ((char *)this + this->m_numProjectiles * 4);
                for (i = 0; i < (unsigned int)(this->m_numProjectiles - 1) >> 3; i++) {
                    *(int *)((char *)v2 + 0x44) = *(int *)((char *)v2 + 0x40);
                    *(int *)((char *)v2 + 0x40) = *(int *)((char *)v2 + 0x3c);
                    *(int *)((char *)v2 + 0x3c) = *(int *)((char *)v2 + 0x38);
                    *(int *)((char *)v2 + 0x38) = *(int *)((char *)v2 + 0x34);
                    *(int *)((char *)v2 + 0x34) = *(int *)((char *)v2 + 0x30);
                    *(int *)((char *)v2 + 0x30) = *(int *)((char *)v2 + 0x2c);
                    *(int *)((char *)v2 + 0x2c) = *(int *)((char *)v2 + 0x28);
                    *(int *)((char *)v2 + 0x28) = *(int *)((char *)v2 + 0x24);
                    v2 += -32;
                    v3 -= 8;
                }
                v4 = v3;
            } else {
                v4 = this->m_numProjectiles;
            }
            v5 = v4;
        } else {
            v5 = this->m_numProjectiles;
        }
        v6 = ((char *)this + v5 * 4);
        for (i1 = 0; i1 < v5; i1++) {
            *(int *)((char *)v6 + 0x44) = *(int *)((char *)v6 + 0x40);
            v6 += -4;
        }
    }
    this->m_projectileIDArr[0] = projectile->uniqueID;
    t1 = this->m_numProjectiles;
    this->m_numProjectiles++;
    if (this->m_numProjectiles > 1) {
        v7 = -1;
        if (this->m_projectileIDArr[1] >> 24 <= 22) {
            v7 = this->m_projectileIDArr[1] >> 24;
        }
        if (v7 == -1) {
            v8 = 0;
        } else {
            for (v9 = gProjectileManager.projectiles[v7]; v9; v9 = v9->nextProjectile) {
                if (v9->uniqueID == this->m_projectileIDArr[1]) {
                    v8 = v9;
                    goto lab22_3;
                }
            }
            v8 = 0;
            lab22_3:;
        }
        zProjectileLaunchData launchData_2;
        launchData_2.launchPos.x = xVec3::m_Null.x;
        launchData_2.launchPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
        launchData_2.parabolaDuration = 0.0f;
        launchData_2.parabolaSpeed = 0.0f;
        launchData_2.target = 0;
        launchData_2.model = 0;
        launchData_2.driver = 0;
        launchData_2.attachedEnt = 0;
        launchData_2.attachedEntBone = -1;
        launchData_2.mat = 0;
        launchData_2.havokMotion = (zProjectileHavok::eHavok_Mode)1;
        launchData_2.attachedEnt = this->pPlayer;
        launchData_2.attachedEntBone = 17;
        ((VObj_94_14_B33F *)v8->trajectory)->f14(0, &launchData_2, v8->controller);
    }
    zProjectileLaunchData launchData;
    launchData.launchPos.x = xVec3::m_Null.x;
    launchData.launchPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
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
    ((VObj_3C_3_97D8 *)projectile->controller)->f3(projectile, &launchData);
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x801D63A0, size 0x26C, line 419. Compiles, but does not match the original code.
bool zWalleProjectileManager::PickupClosestCubeInRange(float distanceThreshold2) {
    xModelInstance *t1;
    unsigned int t2;
    zProjectile *v7;
    unsigned int v3;
    zProjectile *v4;
    zProjectile *v5;
    int v6;
    xModelInstance *t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    t1 = this->pPlayer->model;
    eProjectileType tmp1;
    tmp1 = (eProjectileType)12;
    t2 = gProjectileManager.FindClosestProjectileToPoint(t1->Mat.pos, t1->Mat.at, 0.7853982f, &tmp1, 10, 0, 0);
    if ((int)t2) {
        v3 = -1;
        if (t2 >> 24 <= 22) {
            v3 = t2 >> 24;
        }
        if (v3 == -1) {
            v4 = 0;
        } else {
            for (v5 = gProjectileManager.projectiles[v3]; v5; v5 = v5->nextProjectile) {
                if (v5->uniqueID == t2) {
                    v4 = v5;
                    goto lab11_1;
                }
            }
            v4 = 0;
            lab11_1:;
        }
        if (v4) {
            v6 = 0;
            if (v4->m_dynamicData.playerOwner && v4->timeSinceThrow < 0.0f) {
                v6 = 1;
            }
            if (!v6) {
                t3 = this->pPlayer->model;
                xVec3 tmp2 = v4->trajectory->matrix.pos;
                t4 = tmp2.y;
                t5 = t4 - t3->Mat.pos.y;
                t6 = t3->Mat.pos.x;
                t7 = tmp2.x;
                t8 = tmp2.z;
                t9 = t8 - t3->Mat.pos.z;
                tmp2.x -= t6;
                tmp2.y = t5;
                tmp2.z = t9;
                if (t9 * t9 + (tmp2.x * tmp2.x + t5 * t5) < distanceThreshold2) {
                    v7 = v4;
                } else {
                    v7 = 0;
                }
            } else {
                v7 = 0;
            }
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    if (v7) {
        return this->PickupCubes(v7, this->pPlayer->target);
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x801D6610, size 0x1C0, line 431. Compiles, but does not match the original code.
static inline zProjectile *FinishPickupProjectiles_1(unsigned int v1, unsigned int t2) {
    zProjectile *v2;
    for (v2 = gProjectileManager.projectiles[v1]; v2; v2 = v2->nextProjectile) {
        if (v2->uniqueID == t2) {
            return v2;
        }
    }
    return 0;
}
static inline zProjectile *FinishPickupProjectiles_2(unsigned int v4, unsigned int t4) {
    zProjectile *v5;
    for (v5 = gProjectileManager.projectiles[v4]; v5; v5 = v5->nextProjectile) {
        if (v5->uniqueID == t4) {
            return v5;
        }
    }
    return 0;
}
void zWalleProjectileManager::FinishPickupProjectiles() {
    int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int v1;
    zProjectile *v3;
    zProjectile *v2;
    unsigned int t4;
    unsigned int t5;
    unsigned int v4;
    zProjectile *v6;
    zProjectile *v5;
    int t6;
    int v11;
    int v7;
    int i;
    char *v8;
    int v9;
    char *v12;
    int i1;
    t1 = this->m_numProjectiles;
    if (t1 > 1) {
        t2 = this->m_projectileIDArr[1];
        t3 = t2 >> 24;
        v1 = -1;
        if (t3 <= 22) {
            v1 = t3;
        }
        v3 = 0;
        if (v1 != -1) {
            v2 = FinishPickupProjectiles_1(v1, t2);
            v3 = v2;
        }
        t4 = this->m_projectileIDArr[0];
        t5 = t4 >> 24;
        v4 = -1;
        if (t5 <= 22) {
            v4 = t5;
        }
        v6 = 0;
        if (v4 != -1) {
            v5 = FinishPickupProjectiles_2(v4, t4);
            v6 = v5;
        }
        t6 = t1 - 2;
        if (t6 > 0) {
            if (t6 > 8) {
                v7 = 0;
                if (this->m_numProjectiles - 2 > -1) {
                    v7 = 1;
                }
                if (v7 && t6 > 8) {
                    v8 = ((char *)this + t6 * 4);
                    v9 = t6;
                    for (i = 0; i < (unsigned int)(t6 - 1) >> 3; i++) {
                        *(int *)((char *)v8 + 0x5c) = *(int *)((char *)v8 + 0x58);
                        *(int *)((char *)v8 + 0x58) = *(int *)((char *)v8 + 0x54);
                        *(int *)((char *)v8 + 0x54) = *(int *)((char *)v8 + 0x50);
                        *(int *)((char *)v8 + 0x50) = *(int *)((char *)v8 + 0x4c);
                        *(int *)((char *)v8 + 0x4c) = *(int *)((char *)v8 + 0x48);
                        *(int *)((char *)v8 + 0x48) = *(int *)((char *)v8 + 0x44);
                        *(int *)((char *)v8 + 0x44) = *(int *)((char *)v8 + 0x40);
                        *(int *)((char *)v8 + 0x40) = *(int *)((char *)v8 + 0x3c);
                        v8 += -32;
                        v9 -= 8;
                    }
                    v11 = v9;
                } else {
                    v11 = t6;
                }
            } else {
                v11 = t6;
            }
            v12 = ((char *)this + v11 * 4);
            for (i1 = 0; i1 < v11; i1++) {
                *(int *)((char *)v12 + 0x5c) = *(int *)((char *)v12 + 0x58);
                v12 += -4;
            }
        }
        this->m_projectileConstraints[0] = this->CreateConstraint(0, v3, v6);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801D67D0, size 0x15C, line 449. Compiles, but does not match the original code.
bool zWalleProjectileManager::CheckReacquire() {
    unsigned int v2;
    zProjectile *v3;
    zProjectile *v4;
    xModelInstance *t1;
    unsigned int t2;
    if (this->m_numDroppedProjectiles > 0) {
        v2 = -1;
        if (this->m_droppedProjectileIDArr[0] >> 24 <= 22) {
            v2 = this->m_droppedProjectileIDArr[0] >> 24;
        }
        if (v2 == -1) {
            v3 = 0;
        } else {
            for (v4 = gProjectileManager.projectiles[v2]; v4; v4 = v4->nextProjectile) {
                if (v4->uniqueID == this->m_droppedProjectileIDArr[0]) {
                    v3 = v4;
                    goto lab11_1;
                }
            }
            v3 = 0;
            lab11_1:;
        }
        if (v3) {
            t1 = this->pPlayer->model;
            eProjectileType tmp1;
            tmp1 = (eProjectileType)12;
            t2 = gProjectileManager.FindClosestProjectileToPoint(t1->Mat.pos, t1->Mat.up, 0.12566371f, &tmp1, 10, 0, 0);
            if ((int)t2 && t2 == this->m_droppedProjectileIDArr[0]) {
                return true;
            }
        }
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x801D6930, size 0x3C0, line 467. Compiles, but does not match the original code.
bool zWalleProjectileManager::ReacquireProjectiles(zTarget *a0) {
    int v3;
    zProjectile *v5;
    zProjectile *v6;
    unsigned int parentProjectilesSize;
    int i;
    unsigned int closestProjectileID;
    unsigned int v4;
    unsigned int v7;
    zProjectile *v8;
    zProjectile *v9;
    zProjectile *v10;
    int v11;
    char *v12;
    int i1;
    char *v13;
    int i2;
    int t1;
    xVec3 checkPosition = this->pPlayer->model->Mat.pos;
    xVec3 checkDirection = this->pPlayer->model->Mat.up;
    zProjectile *parentProjectiles[3];
    parentProjectilesSize = 0;
    v3 = 0;
    i = 0;
    eProjectileType tmp1;
    eProjectileType tmp2;
    for (; i < this->m_numDroppedProjectiles; i++) {
        v4 = -1;
        if (this->m_droppedProjectileIDArr[i] >> 24 <= 22) {
            v4 = this->m_droppedProjectileIDArr[i] >> 24;
        }
        if (v4 == -1) {
            v5 = 0;
        } else {
            for (v6 = gProjectileManager.projectiles[v4]; v6; v6 = v6->nextProjectile) {
                if (v6->uniqueID == this->m_droppedProjectileIDArr[i]) {
                    v5 = v6;
                    goto lab11_2;
                }
            }
            v5 = 0;
            lab11_2:;
        }
        if (!v5) {
            break;
        }
        if (!this->m_numProjectiles) {
            tmp2 = (eProjectileType)12;
            v7 = gProjectileManager.FindClosestProjectileToPoint(checkPosition, checkDirection, 0.31415927f, &tmp2, 10, 0, 0);
        } else {
            tmp1 = (eProjectileType)12;
            v7 = gProjectileManager.FindClosestProjectileToPoint(checkPosition, checkDirection, 0.31415927f, &tmp1, 10, parentProjectiles, parentProjectilesSize);
        }
        if (!v7 || v7 != this->m_droppedProjectileIDArr[i]) {
            break;
        }
        if (this->PickupCubes(v5, 0)) {
            t1 = this->m_numProjectiles;
            if (t1 > 1) {
                closestProjectileID = -1;
                if (this->m_projectileIDArr[1] >> 24 <= 22) {
                    closestProjectileID = this->m_projectileIDArr[1] >> 24;
                }
                if (closestProjectileID == -1) {
                    v8 = 0;
                } else {
                    for (v9 = gProjectileManager.projectiles[closestProjectileID]; v9; v9 = v9->nextProjectile) {
                        if (v9->uniqueID == this->m_projectileIDArr[1]) {
                            v8 = v9;
                            goto lab29_3;
                        }
                    }
                    v8 = 0;
                    lab29_3:;
                }
                closestProjectileID = -1;
                if (this->m_projectileIDArr[0] >> 24 <= 22) {
                    closestProjectileID = this->m_projectileIDArr[0] >> 24;
                }
                if (closestProjectileID == -1) {
                    v10 = 0;
                } else {
                    for (v10 = gProjectileManager.projectiles[closestProjectileID]; v10; v10 = v10->nextProjectile) {
                        if (v10->uniqueID == this->m_projectileIDArr[0]) {
                            goto lab39_4;
                        }
                    }
                    v10 = 0;
                    lab39_4:;
                }
                v11 = t1 - 2;
                if (t1 - 2 > 0) {
                    if (v11 > 8) {
                        closestProjectileID = 0;
                        if (this->m_numProjectiles - 2 > -1) {
                            closestProjectileID = 1;
                        }
                        if (closestProjectileID) {
                            v12 = ((char *)this + v11 * 4);
                            for (i1 = 0; i1 < (unsigned int)(v11 - 1) >> 3; i1++) {
                                v11 -= 8;
                                *(int *)((char *)v12 + 0x5c) = *(int *)((char *)v12 + 0x58);
                                *(int *)((char *)v12 + 0x58) = *(int *)((char *)v12 + 0x54);
                                *(int *)((char *)v12 + 0x54) = *(int *)((char *)v12 + 0x50);
                                *(int *)((char *)v12 + 0x50) = *(int *)((char *)v12 + 0x4c);
                                *(int *)((char *)v12 + 0x4c) = *(int *)((char *)v12 + 0x48);
                                *(int *)((char *)v12 + 0x48) = *(int *)((char *)v12 + 0x44);
                                *(int *)((char *)v12 + 0x44) = *(int *)((char *)v12 + 0x40);
                                *(int *)((char *)v12 + 0x40) = *(int *)((char *)v12 + 0x3c);
                                v12 += -32;
                            }
                        }
                    }
                    v13 = ((char *)this + v11 * 4);
                    for (i2 = 0; i2 < v11; i2++) {
                        v11--;
                        *(int *)((char *)v13 + 0x5c) = *(int *)((char *)v13 + 0x58);
                        v13 += -4;
                    }
                }
                this->m_projectileConstraints[0] = this->CreateConstraint(0, v8, v10);
            }
            parentProjectilesSize++;
            *(int *)((char *)parentProjectiles + v3) = (int)v5;
            v3 += 4;
        }
    }
    this->m_numDroppedProjectiles = 0;
    this->m_droppedProjectileIDArr[0] = 0;
    this->m_droppedProjectileIDArr[1] = 0;
    this->m_droppedProjectileIDArr[2] = 0;
    return this->m_numProjectiles > 0;
}
#endif

#ifdef NON_MATCHING
// 0x801D6CF0, size 0x380, line 532. Compiles, but does not match the original code.
unsigned int zWalleProjectileManager::SwitchProjectiles(zTarget *a0) {
    zProjectile *v2;
    zProjectile *v3;
    zProjectile *v6;
    zProjectile *v5;
    unsigned int t1;
    unsigned int v1;
    unsigned int v4;
    int v11;
    int v7;
    int i;
    char *v8;
    int v9;
    char *v12;
    int i1;
    int i_2;
    unsigned int v13;
    if (this->m_numProjectiles < 2) {
        return 0;
    }
    t1 = this->m_projectileIDArr[0];
    v1 = -1;
    if (t1 >> 24 <= 22) {
        v1 = t1 >> 24;
    }
    if (v1 == -1) {
        v2 = 0;
    } else {
        for (v3 = gProjectileManager.projectiles[v1]; v3; v3 = v3->nextProjectile) {
            if (v3->uniqueID == t1) {
                v2 = v3;
                goto lab12_1;
            }
        }
        v2 = 0;
        lab12_1:;
    }
    v4 = -1;
    if (this->m_projectileIDArr[1] >> 24 <= 22) {
        v4 = this->m_projectileIDArr[1] >> 24;
    }
    v6 = 0;
    if (v4 != -1) {
        for (v5 = gProjectileManager.projectiles[v4]; v5; v5 = v5->nextProjectile) {
            if (v5->uniqueID == this->m_projectileIDArr[1]) {
                goto lab22_2;
            }
        }
        v5 = 0;
        lab22_2:;
        v6 = v5;
    }
    v2->trajectory->RemoveConstraint(this->m_projectileConstraints[0]);
    if (this->m_numProjectiles - 2 > 0) {
        if (this->m_numProjectiles - 2 > 8) {
            v7 = 0;
            if (this->m_numProjectiles - 2 > -1) {
                v7 = 1;
            }
            if (v7 && this->m_numProjectiles - 2 > 8) {
                v8 = ((char *)this + (this->m_numProjectiles - 2) * 4);
                v9 = this->m_numProjectiles - 2;
                for (i = 0; i < (unsigned int)(this->m_numProjectiles - 2 - 1) >> 3; i++) {
                    *(int *)((char *)v8 + 0x58) = *(int *)((char *)v8 + 0x5c);
                    *(int *)((char *)v8 + 0x54) = *(int *)((char *)v8 + 0x5c);
                    *(int *)((char *)v8 + 0x50) = *(int *)((char *)v8 + 0x5c);
                    *(int *)((char *)v8 + 0x4c) = *(int *)((char *)v8 + 0x5c);
                    *(int *)((char *)v8 + 0x48) = *(int *)((char *)v8 + 0x5c);
                    *(int *)((char *)v8 + 0x44) = *(int *)((char *)v8 + 0x5c);
                    *(int *)((char *)v8 + 0x40) = *(int *)((char *)v8 + 0x5c);
                    *(int *)((char *)v8 + 0x3c) = *(int *)((char *)v8 + 0x5c);
                    v8 += -32;
                    v9 -= 8;
                }
                v11 = v9;
            } else {
                v11 = this->m_numProjectiles - 2;
            }
        } else {
            v11 = this->m_numProjectiles - 2;
        }
        v12 = ((char *)this + v11 * 4);
        for (i1 = 0; i1 < v11; i1++) {
            *(int *)((char *)v12 + 0x58) = *(int *)((char *)v12 + 0x5c);
            v12 += -4;
        }
    }
    this->m_projectileConstraints[this->m_numProjectiles - 2] = 0;
    this->m_numProjectileConstraints--;
    i_2 = 0;
    while (i_2 < this->m_numProjectiles - 1) {
        v13 = (&this->m_projectileIDArr[i_2])[1];
        i_2++;
        this->m_projectileIDArr[i_2] = v13;
    }
    this->m_projectileIDArr[this->m_numProjectiles - 1] = t1;
    zProjectileLaunchData launchData;
    launchData.launchPos.x = xVec3::m_Null.x;
    launchData.launchPos = xVec3::m_Null;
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
    switch (this->m_numProjectiles) {
    case 2:
        launchData.attachedEntBone = 17;
        break;
    case 3:
        launchData.attachedEntBone = 166;
        break;
    case 4:
        launchData.attachedEntBone = 167;
        break;
    }
    v2->trajectory->SwitchHavokMode((zProjectileHavok::eHavok_Mode)0, &launchData, v2->controller);
    zProjectileLaunchData secondLaunchData;
    secondLaunchData.launchPos.x = xVec3::m_Null.x;
    secondLaunchData.launchPos = xVec3::m_Null;
    secondLaunchData.parabolaDuration = 0.0f;
    secondLaunchData.parabolaSpeed = 0.0f;
    secondLaunchData.target = 0;
    secondLaunchData.model = 0;
    secondLaunchData.driver = 0;
    secondLaunchData.attachedEnt = 0;
    secondLaunchData.attachedEntBone = -1;
    secondLaunchData.mat = 0;
    secondLaunchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
    secondLaunchData.attachedEnt = this->pPlayer;
    secondLaunchData.attachedEntBone = 16;
    v6->trajectory->SwitchHavokMode((zProjectileHavok::eHavok_Mode)0, &secondLaunchData, v6->controller);
    return this->m_numProjectiles;
}
#endif

#ifdef NON_MATCHING
// 0x801D7070, size 0x134, line 586. Compiles, but does not match the original code.
static inline zProjectile *FinishSwitchProjectiles_1(unsigned int v1, unsigned int t2) {
    zProjectile *v2;
    for (v2 = gProjectileManager.projectiles[v1]; v2; v2 = v2->nextProjectile) {
        if (v2->uniqueID == t2) {
            return v2;
        }
    }
    return 0;
}
static inline zProjectile *FinishSwitchProjectiles_2(unsigned int v4, unsigned int t3) {
    zProjectile *v5;
    for (v5 = gProjectileManager.projectiles[v4]; v5; v5 = v5->nextProjectile) {
        if (v5->uniqueID == t3) {
            return v5;
        }
    }
    return 0;
}
void zWalleProjectileManager::FinishSwitchProjectiles() {
    int t1;
    unsigned int t2;
    unsigned int v1;
    zProjectile *v3;
    zProjectile *v2;
    unsigned int t3;
    unsigned int v4;
    zProjectile *v6;
    zProjectile *v5;
    t1 = this->m_numProjectiles;
    if (t1 >= 2) {
        t2 = this->m_projectileIDArr[t1 - 1];
        v1 = -1;
        if (t2 >> 24 <= 22) {
            v1 = t2 >> 24;
        }
        v3 = 0;
        if (v1 != -1) {
            v2 = FinishSwitchProjectiles_1(v1, t2);
            v3 = v2;
        }
        t3 = this->m_projectileIDArr[t1 - 2];
        v4 = -1;
        if (t3 >> 24 <= 22) {
            v4 = t3 >> 24;
        }
        v6 = 0;
        if (v4 != -1) {
            v5 = FinishSwitchProjectiles_2(v4, t3);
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

#ifdef NON_MATCHING
// 0x801D7580, size 0x190, line 666. Compiles, but does not match the original code.
void zWalleProjectileManager::GenerateFilterList() {
    int i;
    unsigned int v2;
    zProjectile *v3;
    zProjectile *v4;
    int t1;
    zProjectile *projectileCache[3];
    i = 0;
    for (; i < 3; i++) {
        projectileCache[i] = 0;
        this->m_projectileFilterList[i] = 0;
        t1 = this->m_numProjectiles;
        if (i < t1) {
            v2 = -1;
            if (this->m_projectileIDArr[i] >> 24 <= 22) {
                v2 = this->m_projectileIDArr[i] >> 24;
            }
            if (v2 == -1) {
                v3 = 0;
            } else {
                for (v4 = gProjectileManager.projectiles[v2]; v4; v4 = v4->nextProjectile) {
                    if (v4->uniqueID == this->m_projectileIDArr[i]) {
                        v3 = v4;
                        goto lab12_2;
                    }
                }
                v3 = 0;
                lab12_2:;
            }
            projectileCache[i] = v3;
            if (v3) {
                this->m_projectileFilterList[i] = v3->trajectory->havokChild->havokSimObj.pRigidBody;
            } else {
                xVec3 tmp1;
                tmp1.assign(*(int *)&xVec3::m_Null, *(int *)((char *)&xVec3::m_Null + 0x4), *(int *)((char *)&xVec3::m_Null + 0x8));
                this->DropProjectiles(-1.0f, tmp1);
            }
        }
    }
    this->m_projectileFilterList[this->m_numProjectiles] = this->pPlayer->pRigidBody;
    this->m_projectileFilterList[this->m_numProjectiles + 1] = this->pPlayer->pCharacterProxy;
    this->m_projectileFilterList[this->m_numProjectiles + 2] = this->pPlayer->pPhantomObject;
    this->m_projectileFilterListSize = this->m_numProjectiles + 3;
}
#endif

// 0x801D7710, size 0x630, line 692
// TODO: void zWalleProjectileManager::UpdateReticle()
//   locals: zTarget *target; xVec3 targetDirection; xVec3 launchVector; float toHitDistance; bool hitDetected; float angle
//           CurrentMax; float speed; float dAngle; float arbitraryMaxSpeed; float dist; xVec3 vecToTarget

#ifdef NON_MATCHING
// 0x801D7D40, size 0x658, line 841. Compiles, but does not match the original code.
void zWalleProjectileManager::UpdateProjectiles(float dt) {
    int i;
    bool dropAllAbove;
    zProjectile *topProjectile;
    int v3;
    int j;
    hkpConstraintInstance *hasConstraint;
    zNPCBase **t1;
    int t2;
    zProjectile *botProjectile;
    unsigned int v2;
    float dist;
    zProjectile *v4;
    unsigned int v5;
    xVec3 *v6;
    float v7;
    this->GenerateFilterList();
    this->UpdateReticle();
    i = 1;
    if (this->m_numProjectiles - this->m_numProjectileConstraints > 1) {
        i = 2;
    }
    v2 = this->m_projectileIDArr[i - 1] >> 24;
    if ((int)(this->m_projectileIDArr[i - 1] >> 24) < 0 || (int)v2 >= 23) {
        v2 = -1;
    }
    if (v2 == -1) {
        botProjectile = 0;
    } else {
        for (botProjectile = gProjectileManager.projectiles[v2]; botProjectile; botProjectile = botProjectile->nextProjectile) {
            if (botProjectile->uniqueID == this->m_projectileIDArr[i - 1]) {
                goto lab13_1;
            }
        }
        botProjectile = 0;
        lab13_1:;
    }
    dropAllAbove = false;
    int newNumProjectiles;
    newNumProjectiles = this->m_numProjectiles;
    zProjectileLaunchData launchData;
    v3 = i << 2;
    xVec3 tmp1;
    float loc_10[13];
    for (v4 = botProjectile; v4 && i < this->m_numProjectiles; v4 = botProjectile) {
        v5 = (unsigned int)*(int *)((char *)this + v3 + 0x44) >> 24;
        if ((int)((unsigned int)*(int *)((char *)this + v3 + 0x44) >> 24) < 0 || (int)v5 >= 23) {
            v5 = -1;
        }
        if (v5 == -1) {
            topProjectile = 0;
        } else {
            for (topProjectile = gProjectileManager.projectiles[v5]; topProjectile; topProjectile = topProjectile->nextProjectile) {
                if (topProjectile->uniqueID == *(int *)((char *)this + v3 + 0x44)) {
                    goto lab25_3;
                }
            }
            topProjectile = 0;
            lab25_3:;
        }
        *(int *)((char *)loc_10 + 0x20) = *(int *)((char *)v4->trajectory + 0x3c);
        *(int *)((char *)loc_10 + 0x2c) = *(int *)((char *)topProjectile->trajectory + 0x3c);
        *(int *)((char *)loc_10 + 0x24) = *(int *)((char *)v4->trajectory + 0x40);
        *(int *)((char *)loc_10 + 0x1c) = *(int *)((char *)v4->trajectory + 0x38);
        *(int *)((char *)loc_10 + 0x28) = *(int *)((char *)topProjectile->trajectory + 0x38);
        *(int *)((char *)loc_10 + 0x30) = *(int *)((char *)topProjectile->trajectory + 0x40);
        ((xVec3 *)(loc_10 + 4))->Sub(*(const xVec3 *)(loc_10 + 7), *(const xVec3 *)(loc_10 + 10));
        dist = ((xVec3 *)(loc_10 + 10))->Distance(*(const xVec3 *)(loc_10 + 7));
        hasConstraint = this->m_projectileConstraints[i - 1];
        if (dist > 0.5f) {
            dist = this->m_timeConstraintsBroken[i - 1];
            if (dist < 0.2f) {
                this->m_timeConstraintsBroken[i - 1] = dist + dt;
            } else if (!dropAllAbove && hasConstraint) {
                dropAllAbove = true;
                zNPCManager::Manager();
                t1 = zNPCManager::GetNPCsByType((eNPCType)8);
                zNPCManager::Manager();
                t2 = zNPCManager::GetNumberOfNPCsByType((eNPCType)8);
                for (j = 0; j < t2; j++) {
                    ((zNPCMowbot *)t1[j])->CubeDropped(topProjectile);
                }
            }
        } else {
            this->m_timeConstraintsBroken[i - 1] = 0.0f;
        }
        if (dropAllAbove && hasConstraint) {
            topProjectile->trajectory->RemoveConstraint(hasConstraint);
            this->m_projectileConstraints[i - 1] = 0;
            this->m_numProjectileConstraints--;
            *(int *)((char *)this + v3 + 0x44) = -1;
            launchData.launchPos = xVec3::m_Null;
            launchData.attachedEntBone = -1;
            launchData.parabolaDuration = 0.0f;
            launchData.parabolaSpeed = 0.0f;
            launchData.target = 0;
            launchData.model = 0;
            launchData.driver = 0;
            launchData.attachedEnt = 0;
            launchData.mat = 0;
            launchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
            v6 = 0;
            if (topProjectile->controller) {
                topProjectile->controller = topProjectile->controller;
            }
            xVec3Copy(&tmp1, &xVec3::m_Null);
            if (!v6) {
                *(__vec2x32float__ *)loc_10 = topProjectile->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a;
                *(__vec2x32float__ *)((char *)loc_10 + 0x8) = topProjectile->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b;
                v6 = &tmp1;
                v7 = loc_10[1];
            }
            topProjectile->controller->ProjectileWasDropped(topProjectile, (zProjectileLaunchData *)v6);
            newNumProjectiles--;
            this->m_timeConstraintsBroken[i - 1] = 0.0f;
        }
        botProjectile = topProjectile;
        i++;
        v3 += 4;
    }
    this->m_numProjectiles = newNumProjectiles;
}
#endif

#ifdef NON_MATCHING
// 0x801D83A0, size 0x1C0, line 938. Compiles, but does not match the original code.
hkpConstraintInstance *zWalleProjectileManager::CreateConstraint(zProjectileController *a0, zProjectile *pChildProjectile, zProjectile *pParentProjectile) {
    hkpRagdollConstraintData *rdc;
    float planeMin = 0.0f;
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    float twistMax;
    int t2 = t1->allocateChunk(320, (HK_MEMORY_CLASS)44);
    *(unsigned short *)((char *)t2 + 0x4) = 320;
    rdc = (hkpRagdollConstraintData *)t2;
    if (t2) {
        rdc = (hkpRagdollConstraintData *)__ct__24hkpRagdollConstraintDataFv((void *)t2);
    }
    rdc->m_atoms.m_planesLimit.m_minAngle = planeMin;
    rdc->m_atoms.m_planesLimit.m_maxAngle = planeMin;
    rdc->m_atoms.m_twistLimit.m_minAngle = planeMin;
    rdc->m_atoms.m_twistLimit.m_maxAngle = planeMin;
    rdc->m_atoms.m_coneLimit.m_maxAngle = 0.0f;
    rdc->setMaxFrictionTorque(15.0f);
    twistMax = 1.0f;
    rdc->m_atoms.m_twistLimit.m_angularLimitsTauFactor = twistMax;
    rdc->m_atoms.m_coneLimit.m_angularLimitsTauFactor = twistMax;
    rdc->m_atoms.m_planesLimit.m_angularLimitsTauFactor = twistMax;
    hkVector4 twistAxisA;
    twistAxisA.m_quad.m_a = ps_merge00(0.0f, twistMax);
    twistAxisA.m_quad.m_b = (__vec2x32float__)0.0f;
    hkVector4 planeAxisA;
    planeAxisA.m_quad.m_a = (__vec2x32float__)0.0f;
    planeAxisA.m_quad.m_b = ps_merge00(twistMax, 0.0f);
    hkVector4 twistAxisB;
    twistAxisB.m_quad.m_a = ps_merge00(0.0f, twistMax);
    twistAxisB.m_quad.m_b = (__vec2x32float__)0.0f;
    hkVector4 planeAxisB;
    planeAxisB.m_quad.m_a = (__vec2x32float__)0.0f;
    planeAxisB.m_quad.m_b = ps_merge00(twistMax, 0.0f);
    hkVector4 pivotA;
    pivotA.m_quad.m_a = ps_merge00(0.0f, -0.2f);
    pivotA.m_quad.m_b = (__vec2x32float__)0.0f;
    hkVector4 pivotB;
    pivotB.m_quad.m_a = ps_merge00(0.0f, 0.2f);
    pivotB.m_quad.m_b = (__vec2x32float__)0.0f;
    rdc->setInBodySpace(pivotA, pivotB, planeAxisA, planeAxisB, twistAxisA, twistAxisB);
    zProjectileController *t3 = pChildProjectile->controller;
    if (t3) {
        pChildProjectile->controller = t3;
    }
    pChildProjectile->trajectory->SwitchHavokMode((zProjectileHavok::eHavok_Mode)2, 0, t3);
    zProjectileTrajectory *t4 = pChildProjectile->trajectory;
    zProjectileTrajectory *t5 = pParentProjectile->trajectory;
    hkpConstraintInstance *t6 = t4->CreateConstraint(t5, this, rdc);
    this->m_numProjectileConstraints++;
    return t6;
}
#endif
