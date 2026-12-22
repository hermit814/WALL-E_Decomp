#ifdef NON_MATCHING
// 0x80186100, size 0x94, line 19. Compiles, but does not match the original code.
zProjectileController::zProjectileController() {
    this->projectileType = (eProjectileType)0;
    this->initialTrajectoryType = zProjectileTrajectoryTypes_GetTrajectoryFromType((eProjectileType)0);
    *(unsigned char *)((char *)this + 0x8) = *(unsigned char *)((char *)this + 0x8) | 192;
    this->timeToStartFXPriorToTimeout = 2.0f;
    this->mass = 20.0f;
    this->friction = 1.0f;
    this->elasticity = 1.0f;
    this->killWithTimeAlive = 0.0f;
    this->killWithTimeInAir = 0.0f;
    this->killWithLifeTimeDrop = 0.0f;
}
#endif

// 0x801861A0, size 0x4, line 34
void zProjectileController::ProjectileWasUpdated(zProjectile *a0) {
}

// 0x801861B0, size 0x28, line 37
void zProjectileController::ProjectileWasSpawned(zProjectile *a0, zProjectileLaunchData *a1) {
    a0->m_dynamicData.maxParabTrajLaunchAngle = 1.5707964f;
    a0->m_dynamicData.trajLaunchSpeed = 20.0f;
    a0->m_dynamicData.killWithCollision = false;
}

// 0x801861E0, size 0x210, line 45
// TODO: void zProjectileController::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)
//   locals: xMat4x3 muzzleMat

// 0x801863F0, size 0x44, line 67
void zProjectileController::ProjectileWasPickedUp(zProjectile *a0, zProjectileLaunchData *a1, zWallePlayer *a2) {
    a0->m_dynamicData.playerOwner = a2;
    a0->m_dynamicData.killWithCollision = false;
    a0->timeSinceDrop = -1.0f;
    if (this) {
        a0->controller = this;
    }
    a0->trajectory->SwitchHavokMode((zProjectileHavok::eHavok_Mode)0, a1, a0->controller);
}

// 0x80186440, size 0x1DC, line 76
// TODO: void zProjectileController::ProjectileWasDropped(zProjectile *, zProjectileLaunchData *)
//   locals: zProjectileLaunchData launchCopy

// 0x80186620, size 0x18, line 88
void zProjectileController::ProjectileCollided(zProjectile *a0, zProjectileController::CollisionDataType a1, void *a2) {
    a0->timeSinceThrow = -1.0f;
    a0->m_dynamicData.playerOwner = 0;
}

// 0x80186640, size 0x10, line 111
void zProjectileControllerBasic::ProjectileWasSpawned(zProjectile *a0, zProjectileLaunchData *a1) {
    a0->m_dynamicData.killWithCollision = false;
}

// 0x80186650, size 0x4, line 116
void zProjectileControllerBasic::ProjectileWasUpdated(zProjectile *a0) {
}

// 0x80186660, size 0x234, line 121
// TODO: void zProjectileControllerBasic::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

// 0x801868A0, size 0x1F4, line 129
// TODO: void zProjectileControllerBasic::ProjectileCollided(zProjectile *, zProjectileController::CollisionDataType, void *)
//   locals: xEnt *pEnt

// 0x80186AA0, size 0x4, line 171
void zProjectileControllerHeavy::ProjectileWasUpdated(zProjectile *a0) {
}

// 0x80186AB0, size 0x234, line 176
// TODO: void zProjectileControllerHeavy::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

#ifdef NON_MATCHING
// 0x80186CF0, size 0x160, line 184. Compiles, but does not match the original code.
void zProjectileControllerHeavy::ProjectileCollided(zProjectile *a0, zProjectileController::CollisionDataType a1, void *a2) {
    zCombatDamageInfo tmp1;
    if (a0->timeSinceThrow >= 0.0f && a0->timeSinceDrop < 0.0f) {
        a0->timeSinceDrop = 0.0f;
    }
    if (a0->m_dynamicData.playerOwner && !a1 && a0->timeSinceThrow >= 0.0f) {
        xBase *t1 = a0->owner;
        xBase *v3;
        if (t1 && t1->baseType == 0x49840000) {
            v3 = t1;
        } else {
            zWallePlayer *v2;
            if (a0->m_dynamicData.playerOwner) {
                v2 = a0->m_dynamicData.playerOwner;
            } else {
                v2 = 0;
            }
            v3 = v2;
        }
        if (((xEnt *)a2)->baseFlags & 32) {
            float t2 = *(int *)&xVec3::m_Null;
            float t3 = *(int *)((char *)&xVec3::m_Null + 0x4);
            float t4 = *(int *)((char *)&xVec3::m_Null + 0x8);
            tmp1.flags = 0;
            tmp1.from = v3;
            tmp1.damage = 8.0f;
            tmp1.source = (zHitSource)17;
            tmp1.target = (zHitTarget)0;
            *(int *)((char *)&tmp1 + 0x14) = t2;
            *(int *)((char *)&tmp1 + 0x18) = t3;
            *(int *)((char *)&tmp1 + 0x1c) = t4;
            *(int *)((char *)&tmp1 + 0x20) = t2;
            *(int *)((char *)&tmp1 + 0x24) = t3;
            *(int *)((char *)&tmp1 + 0x28) = t4;
            *(int *)((char *)&tmp1 + 0x2c) = t2;
            *(int *)((char *)&tmp1 + 0x30) = t3;
            *(int *)((char *)&tmp1 + 0x34) = t4;
            zCombatDamage((xEnt *)a2, tmp1);
        }
        a0->m_dynamicData.playerOwner = 0;
    }
    if (a1 == 2) {
        a0->killedBySuperProjectile = true;
    }
    a0->timeSinceThrow = -1.0f;
}
#endif

// 0x80186E50, size 0x1B0, line 216
// TODO: void zProjectileControllerHeavyFlagBlue::ProjectileCollided(zProjectile *, zProjectileController::CollisionDataType, void *)
//   locals: xEnt *pEnt

// 0x80187000, size 0x1B0, line 243
// TODO: void zProjectileControllerHeavyFlagRed::ProjectileCollided(zProjectile *, zProjectileController::CollisionDataType, void *)
//   locals: xEnt *pEnt

// 0x801871B0, size 0x4, line 270
void zProjectileControllerSuperHeavy::ProjectileWasSpawned(zProjectile *a0, zProjectileLaunchData *a1) {
}

// 0x801871C0, size 0x240, line 275
// TODO: void zProjectileControllerSuperHeavy::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

// 0x80187400, size 0x4, line 281
void zProjectileControllerSuperHeavy::ProjectileWasUpdated(zProjectile *a0) {
}

// 0x80187410, size 0x710, line 286
// TODO: void zProjectileControllerSuperHeavy::SpawnBombs(zProjectile *, bool)
//   locals: zProjectileLaunchData launchData; xRot rotation; xVec3 collisionNormal; xQuat quaternion; xMat3x3 mat; xEnt *p
//           Ent; int c; float d

// 0x80187B20, size 0xB8, line 330
void zProjectileControllerSuperHeavy::ProjectileCollided(zProjectile *a0, zProjectileController::CollisionDataType a1, void *a2) {
    if (a0->m_dynamicData.killWithCollision && !a1 && a0->timeSinceThrow >= 0.0f) {
        this->SpawnBombs(a0, false);
        a0->m_dynamicData.killedByController = true;
    }
    if (a1 == 2) {
        this->SpawnBombs(a0, true);
        a0->killedBySuperProjectile = true;
    }
    a0->m_dynamicData.playerOwner = 0;
    a0->timeSinceThrow = -1.0f;
}

#ifdef NON_MATCHING
// 0x80187BE0, size 0xDC, line 355. Compiles, but does not match the original code.
void zProjectileControllerSuperHeavyClusterBomb::ProjectileWasSpawned(zProjectile *a0, zProjectileLaunchData *a1) {
    float t1 = a1->launchDir.z * a1->launchDir.z + (a1->launchDir.x * a1->launchDir.x + a1->launchDir.y * a1->launchDir.y);
    a0->m_dynamicData.trajLaunchSpeed = t1 * xrsqrt(t1);
    xHavok_SetCollisionFilterInfo(a0->trajectory->havokChild->havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)19);
}
#endif

// 0x80187CC0, size 0x15C, line 362
// TODO: void zProjectileControllerSuperHeavyClusterBomb::ProjectileCollided(zProjectile *, zProjectileController::CollisionDataType, void *)
//   locals: xEnt *pEnt

#ifdef NON_MATCHING
// 0x80187E20, size 0x158, line 392. Compiles, but does not match the original code.
void zProjectileControllerHeavyMultiplayer::ProjectileWasUpdated(zProjectile *proj) {
    xVec3 distSinceThrow;
    xVec3 *v1;
    if (proj->entity) {
        v1 = &proj->entity->matrix.pos;
    } else {
        v1 = 0;
    }
    *(int *)((char *)&distSinceThrow + 0x4) = *(int *)((char *)v1 + 0x4);
    float t1 = distSinceThrow.y;
    *((int *)&distSinceThrow) = *(int *)v1;
    float t2 = t1 - proj->m_dynamicData.throwPosition.y;
    *(int *)((char *)&distSinceThrow + 0x8) = *(int *)((char *)v1 + 0x8);
    float t3 = distSinceThrow.x - proj->m_dynamicData.throwPosition.x;
    float t4 = distSinceThrow.z - proj->m_dynamicData.throwPosition.z;
    float t5 = t3 * t3 + t2 * t2;
    distSinceThrow.x = t3;
    distSinceThrow.y = t2;
    float t6 = t4 * t4 + t5;
    distSinceThrow.z = t4;
    if (t6 * xrsqrt(t6) >= 100.0f && 0.0f != proj->m_dynamicData.antiGravity) {
        proj->m_dynamicData.antiGravity = 0.0f;
        proj->trajectory->ReapplyAllInputParameterForces();
    }
}
#endif

// 0x80187F80, size 0x234, line 405
// TODO: void zProjectileControllerHeavyMultiplayer::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

#ifdef NON_MATCHING
// 0x801881C0, size 0xFC, line 412. Compiles, but does not match the original code.
void zProjectileControllerHeavyMultiplayer::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData) {
    proj->timeSinceDrop = 0.0f;
    float t1 = launchData->launchDir.z * launchData->launchDir.z + (launchData->launchDir.x * launchData->launchDir.x + launchData->launchDir.y * launchData->launchDir.y);
    float t2 = t1 * xrsqrt(t1);
    proj->m_dynamicData.playerOwner = 0;
    proj->m_dynamicData.trajLaunchSpeed = t2;
    proj->SwitchProjectileToHavok(launchData, this);
}
#endif

// 0x801882C0, size 0x1C8, line 420
// TODO: void zProjectileControllerHeavyMultiplayer::ProjectileCollided(zProjectile *, zProjectileController::CollisionDataType, void *)
//   locals: xEnt *pEnt

// 0x80188490, size 0x274, line 457
// TODO: void zProjectileControllerMagneticAttract::ProjectileWasUpdated(zProjectile *)
//   locals: xVec3 distSinceThrow; hkVector4 vel

// 0x80188710, size 0x284, line 480
// TODO: void zProjectileControllerMagneticAttract::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

#ifdef NON_MATCHING
// 0x801889A0, size 0xFC, line 494. Compiles, but does not match the original code.
void zProjectileControllerMagneticAttract::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData) {
    proj->timeSinceDrop = 0.0f;
    float t1 = launchData->launchDir.z * launchData->launchDir.z + (launchData->launchDir.x * launchData->launchDir.x + launchData->launchDir.y * launchData->launchDir.y);
    float t2 = t1 * xrsqrt(t1);
    proj->m_dynamicData.playerOwner = 0;
    proj->m_dynamicData.trajLaunchSpeed = t2;
    proj->SwitchProjectileToHavok(launchData, this);
}
#endif

// 0x80188AA0, size 0x624, line 502
// TODO: void zProjectileControllerMagneticAttract::ProjectileCollided(zProjectile *, zProjectileController::CollisionDataType, void *)
//   locals: xEnt *pEnt; int rigidVal; int proxyVal; bool shouldFall; xEnt *obj; hkpMotion::MotionType moType

// 0x801890D0, size 0x34, line 571
void zProjectileControllerMagneticRepel::ProjectileWasSpawned(zProjectile *a0, zProjectileLaunchData *a1) {
    a0->m_dynamicData.maxParabTrajLaunchAngle = 1.5707964f;
    a0->m_dynamicData.trajLaunchSpeed = 20.0f;
    a0->m_dynamicData.killWithCollision = false;
    *(unsigned char *)((char *)a0->trajectory + 0x98) = 1;
}

// 0x80189110, size 0x290, line 578
// TODO: void zProjectileControllerMagneticRepel::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

// 0x801893A0, size 0x4, line 602
void zProjectileControllerEnergy::ProjectileWasUpdated(zProjectile *a0) {
}

// 0x801893B0, size 0x234, line 607
// TODO: void zProjectileControllerEnergy::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

#ifdef NON_MATCHING
// 0x801895F0, size 0x108, line 616. Compiles, but does not match the original code.
void zProjectileControllerEnergy::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData) {
    proj->timeSinceDrop = 0.0f;
    proj->m_dynamicData.killWithCollision = false;
    float t1 = launchData->launchDir.z * launchData->launchDir.z + (launchData->launchDir.x * launchData->launchDir.x + launchData->launchDir.y * launchData->launchDir.y);
    float t2 = t1 * xrsqrt(t1);
    proj->m_dynamicData.playerOwner = 0;
    proj->m_dynamicData.trajLaunchSpeed = t2;
    proj->SwitchProjectileToHavok(launchData, this);
}
#endif

// 0x80189700, size 0x38C, line 625
// TODO: void zProjectileControllerEnergy::ProjectileCollided(zProjectile *, zProjectileController::CollisionDataType, void *)
//   locals: float explosionRadius; float explosionDamage; xEnt *pEnt

#ifdef NON_MATCHING
// 0x80189A90, size 0xAC, line 664. Compiles, but does not match the original code.
void zProjectileControllerEnergy::ProjectileTimedOut(zProjectile *a0) {
    xBase *t1 = a0->owner;
    xBase *v1;
    if (t1 && t1->baseType == 0x49840000) {
        v1 = t1;
    } else {
        xEnt *pEnt;
        if (a0->m_dynamicData.playerOwner) {
            pEnt = a0->m_dynamicData.playerOwner;
        } else {
            pEnt = 0;
        }
        v1 = pEnt;
    }
    float explosionRadius;
    if (globals.sceneCur->sceneID == 0x574d4731) {
        explosionRadius = 2.0f;
    } else {
        explosionRadius = 2.5f;
    }
    xVec3 *v2;
    if (a0->entity) {
        v2 = &a0->entity->matrix.pos;
    } else {
        v2 = 0;
    }
    sphere_damage((xEnt *)v1, *v2, explosionRadius, 3.0f, 3.0f, 3.0f, 5.0f, 3.0f, (zHitSource)13, (zHitTarget)0, 1, 0);
}
#endif

// 0x80189B40, size 0x234, line 676
// TODO: void zProjectileControllerSuperEnergy::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

// 0x80189D80, size 0x314, line 685
// TODO: void zProjectileControllerSuperEnergy::ProjectileCollided(zProjectile *, zProjectileController::CollisionDataType, void *)
//   locals: float explosionRadius; float explosionDamage; xEnt *pEnt

#ifdef NON_MATCHING
// 0x8018A0A0, size 0x88, line 712. Compiles, but does not match the original code.
void zProjectileControllerSuperEnergy::ProjectileTimedOut(zProjectile *a0) {
    xBase *t1 = a0->owner;
    xBase *v2;
    if (t1 && t1->baseType == 0x49840000) {
        v2 = t1;
    } else {
        zWallePlayer *v1;
        if (a0->m_dynamicData.playerOwner) {
            v1 = a0->m_dynamicData.playerOwner;
        } else {
            v1 = 0;
        }
        v2 = v1;
    }
    xVec3 *v3;
    if (a0->entity) {
        v3 = &a0->entity->matrix.pos;
    } else {
        v3 = 0;
    }
    sphere_damage((xEnt *)v2, *v3, 8.0f, 4.0f, 4.0f, 4.0f, 5.0f, 3.0f, (zHitSource)13, (zHitTarget)0, 1, 0);
}
#endif
