// 0x80186100, size 0x94, line 19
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

// 0x801861A0, size 0x4, line 34
void zProjectileController::ProjectileWasUpdated(zProjectile *a0) {
}

// 0x801861B0, size 0x28, line 37
void zProjectileController::ProjectileWasSpawned(zProjectile *a0, zProjectileLaunchData *a1) {
    a0->m_dynamicData.maxParabTrajLaunchAngle = 1.5707964f;
    a0->m_dynamicData.trajLaunchSpeed = 20.0f;
    a0->m_dynamicData.killWithCollision = false;
}

#ifdef NON_MATCHING
// 0x801861E0, size 0x210, line 45. Compiles, but does not match the original code.
void zProjectileController::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData) {
    proj->timeSinceThrow = 0.0f;
    proj->SwitchTrajectory(zProjectileTrajectoryTypes_GetTrajectoryFromType(proj->controller->projectileType), this, launchData, 0);
    proj->SwitchProjectileToHavok(launchData, this);
    if (launchData) {
        xMat4x3 muzzleMat;
        if (launchData->mat) {
            muzzleMat = *launchData->mat;
        } else {
            muzzleMat.at = launchData->launchDir;
            muzzleMat.up.x = 0.0f;
            muzzleMat.up.y = 1.0f;
            muzzleMat.up.z = 0.0f;
            muzzleMat.right.x = 1.0f * launchData->launchDir.z - launchData->launchDir.y * 0.0f;
            muzzleMat.right.y = 0.0f * launchData->launchDir.x - launchData->launchDir.z * 0.0f;
            muzzleMat.right.z = 0.0f * launchData->launchDir.y - launchData->launchDir.x * 1.0f;
            muzzleMat.pos = launchData->launchPos;
        }
        proj->TriggerMuzzleFlash(proj->m_dynamicData.playerOwner, 0, muzzleMat);
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x80186440, size 0x1DC, line 76. Compiles, but does not match the original code.
void zProjectileController::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData) {
    zProjectileLaunchData launchCopy = *launchData;
    proj->m_dynamicData.playerOwner = 0;
    proj->timeSinceDrop = 0.0f;
    proj->m_dynamicData.trajLaunchSpeed = (launchData->launchDir.z * launchData->launchDir.z + (launchData->launchDir.x * launchData->launchDir.x + launchData->launchDir.y * launchData->launchDir.y)) * xrsqrt(launchData->launchDir.z * launchData->launchDir.z + (launchData->launchDir.x * launchData->launchDir.x + launchData->launchDir.y * launchData->launchDir.y));
    proj->SwitchProjectileToHavok(launchData, this);
    float t1 = launchCopy.launchDir.z;
    int tmp1;
    *((__vec2x32float__ *)&tmp1) = ps_merge00(launchCopy.launchDir.x, launchCopy.launchDir.y);
    *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t1, 0.0f);
    hkpRigidBody *t2 = proj->trajectory->havokChild->havokSimObj.pRigidBody;
    t2->activate();
    ((VObj_0_16_75F4 *)&t2->m_motion)->f16(&tmp1);
}
#endif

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

#ifdef NON_MATCHING
// 0x801868A0, size 0x1F4, line 129. Compiles, but does not match the original code.
void zProjectileControllerBasic::ProjectileCollided(zProjectile *proj, zProjectileController::CollisionDataType type, void *a2) {
    if (proj->m_dynamicData.killWithCollision) {
        proj->killedByCollision = true;
    }
    if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f) {
        proj->timeSinceDrop = 0.0f;
    }
    if (proj->m_dynamicData.killWithCollision && !type && proj->timeSinceThrow >= 0.0f && (float)__fsel(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        xBase *v2;
        if (proj->owner && proj->owner->baseType == 0x49840000) {
            v2 = proj->owner;
        } else if (proj->m_dynamicData.playerOwner) {
            v2 = proj->m_dynamicData.playerOwner;
        } else {
            v2 = 0;
        }
        if ((((xEnt *)a2)->baseFlags >> 5) & 1) {
            zCombatDamageInfo tmp1;
            tmp1.flags = 0;
            tmp1.from = v2;
            tmp1.damage = 2.0f;
            tmp1.source = (zHitSource)15;
            tmp1.target = (zHitTarget)0;
            tmp1.knockback = xVec3::m_Null;
            tmp1.hitLocation = xVec3::m_Null;
            tmp1.direction = xVec3::m_Null;
            zCombatDamage((xEnt *)a2, tmp1);
        }
        proj->m_dynamicData.playerOwner = 0;
    }
    if (type == 2) {
        proj->killedBySuperProjectile = true;
    }
    proj->timeSinceThrow = -1.0f;
}
#endif

// 0x80186AA0, size 0x4, line 171
void zProjectileControllerHeavy::ProjectileWasUpdated(zProjectile *a0) {
}

// 0x80186AB0, size 0x234, line 176
// TODO: void zProjectileControllerHeavy::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

#ifdef NON_MATCHING
// 0x80186CF0, size 0x160, line 184. Compiles, but does not match the original code.
void zProjectileControllerHeavy::ProjectileCollided(zProjectile *proj, zProjectileController::CollisionDataType type, void *a2) {
    if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f) {
        proj->timeSinceDrop = 0.0f;
    }
    if (proj->m_dynamicData.playerOwner && !type && proj->timeSinceThrow >= 0.0f) {
        xBase *v2;
        if (proj->owner && proj->owner->baseType == 0x49840000) {
            v2 = proj->owner;
        } else if (proj->m_dynamicData.playerOwner) {
            v2 = proj->m_dynamicData.playerOwner;
        } else {
            v2 = 0;
        }
        if (((xEnt *)a2)->baseFlags & 32) {
            zCombatDamageInfo tmp1;
            tmp1.flags = 0;
            tmp1.from = v2;
            tmp1.damage = 8.0f;
            tmp1.source = (zHitSource)17;
            tmp1.target = (zHitTarget)0;
            *(int *)((char *)&tmp1 + 0x14) = tmp1.target;
            *(int *)((char *)&tmp1 + 0x18) = tmp1.target;
            *(int *)((char *)&tmp1 + 0x1c) = tmp1.target;
            *(int *)((char *)&tmp1 + 0x20) = tmp1.target;
            *(int *)((char *)&tmp1 + 0x24) = tmp1.target;
            *(int *)((char *)&tmp1 + 0x28) = tmp1.target;
            *(int *)((char *)&tmp1 + 0x2c) = tmp1.target;
            *(int *)((char *)&tmp1 + 0x30) = tmp1.target;
            *(int *)((char *)&tmp1 + 0x34) = tmp1.target;
            zCombatDamage((xEnt *)a2, tmp1);
        }
        proj->m_dynamicData.playerOwner = 0;
    }
    if (type == 2) {
        proj->killedBySuperProjectile = true;
    }
    proj->timeSinceThrow = -1.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80186E50, size 0x1B0, line 216. Compiles, but does not match the original code.
void zProjectileControllerHeavyFlagBlue::ProjectileCollided(zProjectile *proj, zProjectileController::CollisionDataType a1, void *a2) {
    if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f) {
        proj->timeSinceDrop = 0.0f;
    }
    if (!a1 && proj->timeSinceThrow >= 0.0f && (float)__fsel(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        xBase *v2;
        if (proj->owner && proj->owner->baseType == 0x49840000) {
            v2 = proj->owner;
        } else if (proj->m_dynamicData.playerOwner) {
            v2 = proj->m_dynamicData.playerOwner;
        } else {
            v2 = 0;
        }
        if ((((xEnt *)a2)->baseFlags >> 5) & 1) {
            zCombatDamageInfo tmp1;
            tmp1.flags = 0;
            tmp1.from = v2;
            tmp1.damage = 8.0f;
            tmp1.source = (zHitSource)17;
            tmp1.target = (zHitTarget)0;
            tmp1.knockback = xVec3::m_Null;
            tmp1.hitLocation = xVec3::m_Null;
            tmp1.direction = xVec3::m_Null;
            zCombatDamage((xEnt *)a2, tmp1);
        }
        proj->m_dynamicData.playerOwner = 0;
    }
    proj->timeSinceThrow = -1.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80187000, size 0x1B0, line 243. Compiles, but does not match the original code.
void zProjectileControllerHeavyFlagRed::ProjectileCollided(zProjectile *proj, zProjectileController::CollisionDataType a1, void *a2) {
    if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f) {
        proj->timeSinceDrop = 0.0f;
    }
    if (!a1 && proj->timeSinceThrow >= 0.0f && (float)__fsel(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        xBase *v2;
        if (proj->owner && proj->owner->baseType == 0x49840000) {
            v2 = proj->owner;
        } else if (proj->m_dynamicData.playerOwner) {
            v2 = proj->m_dynamicData.playerOwner;
        } else {
            v2 = 0;
        }
        if ((((xEnt *)a2)->baseFlags >> 5) & 1) {
            zCombatDamageInfo tmp1;
            tmp1.flags = 0;
            tmp1.from = v2;
            tmp1.damage = 8.0f;
            tmp1.source = (zHitSource)17;
            tmp1.target = (zHitTarget)0;
            tmp1.knockback = xVec3::m_Null;
            tmp1.hitLocation = xVec3::m_Null;
            tmp1.direction = xVec3::m_Null;
            zCombatDamage((xEnt *)a2, tmp1);
        }
        proj->m_dynamicData.playerOwner = 0;
    }
    proj->timeSinceThrow = -1.0f;
}
#endif

// 0x801871B0, size 0x4, line 270
void zProjectileControllerSuperHeavy::ProjectileWasSpawned(zProjectile *a0, zProjectileLaunchData *a1) {
}

// 0x801871C0, size 0x240, line 275
// TODO: void zProjectileControllerSuperHeavy::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

// 0x80187400, size 0x4, line 281
void zProjectileControllerSuperHeavy::ProjectileWasUpdated(zProjectile *a0) {
}

#ifdef NON_MATCHING
// 0x80187410, size 0x710, line 286. Compiles, but does not match the original code.
void zProjectileControllerSuperHeavy::SpawnBombs(zProjectile *proj, bool a1) {
    xEnt *pEnt;
    int c;
    float t8;
    float t7;
    float t6;
    float t5;
    float t4;
    float t3;
    float t10;
    float t13;
    float t9;
    float t12;
    float t15;
    float d;
    float t16;
    int v1;
    int v2;
    int v3;
    xVec3 *v4;
    float t1;
    float t2;
    void *v5;
    float t11;
    float t14;
    float t17;
    float t18;
    float t19;
    void *t20;
    void *t21;
    unsigned int t22;
    unsigned int t23;
    zProjectile *t24;
    zProjectileLaunchData launchData;
    launchData.launchPos.x = xVec3::m_Null.x;
    launchData.launchPos.assign(launchData.launchPos.x, xVec3::m_Null.y, xVec3::m_Null.z);
    launchData.parabolaDuration = 0.0f;
    launchData.parabolaSpeed = 0.0f;
    launchData.target = 0;
    launchData.model = 0;
    launchData.driver = 0;
    launchData.attachedEnt = 0;
    launchData.attachedEntBone = -1;
    launchData.mat = 0;
    launchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
    xRot rotation_;
    xVec3 collisionNormal;
    xQuat quaternion;
    xMat3x3 mat;
    if (a1) {
        collisionNormal.assign(0.0f, 1.0f, 0.0f);
    } else {
        for (v1 = 0; v1 < proj->trajectory->havokChild->havokSimObj.pRigidBody->m_properties.m_size; v1++) {
            if ((unsigned int)*(int *)((char *)proj->trajectory->havokChild->havokSimObj.pRigidBody->m_properties.m_data + v1 * 16) == 111) {
                v1 = (int)((char *)proj->trajectory->havokChild->havokSimObj.pRigidBody->m_properties.m_data + v1 * 16);
                goto lab7_1;
            }
        }
        lab7_1:;
        for (v2 = 0; v2 < proj->trajectory->havokChild->havokSimObj.pRigidBody->m_properties.m_size; v2++) {
            if ((unsigned int)*(int *)((char *)proj->trajectory->havokChild->havokSimObj.pRigidBody->m_properties.m_data + v2 * 16) == 112) {
                v2 = (int)((char *)proj->trajectory->havokChild->havokSimObj.pRigidBody->m_properties.m_data + v2 * 16);
                goto lab12_2;
            }
        }
        lab12_2:;
        for (v3 = 0; v3 < proj->trajectory->havokChild->havokSimObj.pRigidBody->m_properties.m_size; v3++) {
            if ((unsigned int)*(int *)((char *)proj->trajectory->havokChild->havokSimObj.pRigidBody->m_properties.m_data + v3 * 16) == 113) {
                v3 = (int)((char *)proj->trajectory->havokChild->havokSimObj.pRigidBody->m_properties.m_data + v3 * 16);
                goto lab17_3;
            }
        }
        lab17_3:;
        collisionNormal.assign(0.0f);
        collisionNormal.Scale(xinvsqrt(0 * 0 + (0 * 0 + 0 * 0)));
    }
    launchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
    if (proj->entity) {
        v4 = &proj->entity->matrix.pos;
    } else {
        v4 = 0;
    }
    launchData.launchPos.assign(v4->x, v4->y, v4->z);
    t1 = v4->y;
    t2 = v4->z;
    pEnt = (xEnt *)proj->owner;
    if (!pEnt || pEnt->baseType != 0x49840000) {
        pEnt = proj->m_dynamicData.playerOwner;
        pEnt = pEnt ? pEnt : 0;
    }
    c = 0;
    t3 = collisionNormal.y;
    t4 = collisionNormal.x;
    t5 = collisionNormal.z;
    t6 = collisionNormal.y;
    t7 = collisionNormal.x;
    t8 = collisionNormal.z;
    for (; c < 6; c++) {
        d = -launchData.launchPos.dot(collisionNormal);
        t9 = 1.0f + launchData.launchPos.x;
        t10 = launchData.launchPos.x - 1.0f;
        t11 = xrand_GenRandFloat();
        rotation_.axis.x = t11 * t9 + (1.0f - t11) * t10;
        t12 = 1.0f + launchData.launchPos.y;
        t13 = launchData.launchPos.y - 1.0f;
        t14 = xrand_GenRandFloat();
        rotation_.axis.y = t14 * t12 + (1.0f - t14) * t13;
        rotation_.axis.z = -(d + (rotation_.axis.x * t7 + rotation_.axis.y * t6));
        if (t8 < 0.0001f) {
            t15 = 1.0f + launchData.launchPos.z;
            t16 = launchData.launchPos.z - 1.0f;
            t17 = xrand_GenRandFloat();
            rotation_.axis.z = t17 * t15 + (1.0f - t17) * t16;
        } else {
            rotation_.axis.z = (float)rotation_.axis.z / t8;
        }
        rotation_.axis.Sub(launchData.launchPos);
        t18 = rotation_.axis.x * rotation_.axis.x + (rotation_.axis.y - launchData.launchPos.y) * (rotation_.axis.y - launchData.launchPos.y);
        rotation_.axis.Scale(xinvsqrt(rotation_.axis.z * rotation_.axis.z + t18));
        t19 = xrand_GenRandFloat();
        rotation_.angle = t19 * 0.34906587f + (1.0f - t19) * 0.0f;
        xQuatFromAxisAngle(&quaternion, (const xVec3 *)&rotation_, rotation_.angle);
        xQuatToMat(&quaternion, &mat);
        launchData.launchDir.assign((mat.at.x * t5 + (mat.right.x * t4 + mat.up.x * t3)) * 8.0f, (mat.at.y * t5 + (mat.right.y * t4 + mat.up.y * t3)) * 8.0f, (mat.at.z * t5 + (mat.right.z * t4 + mat.up.z * t3)) * 8.0f);
        t20 = zProjectileManager::factory.AllocMem(232, (eFactoryMemType)13);
        if (!t20) {
            v5 = 0;
        } else if (t20) {
            t21 = __ct__11zProjectileFv(t20);
            v5 = t21;
        } else {
            v5 = t20;
        }
        if (v5) {
            t23 = (zProjectile::projectileControllerClusterBomb.projectileType << 24) + gProjectileManager.nextProjectileID++;
            if (gProjectileManager.nextProjectileID >= 0xffffff) {
                gProjectileManager.nextProjectileID = 1;
            }
            *(int *)((char *)v5 + 0x4) = t23;
            t24 = gProjectileManager.projectiles[zProjectile::projectileControllerClusterBomb.projectileType];
            gProjectileManager.projectiles[zProjectile::projectileControllerClusterBomb.projectileType] = (zProjectile *)v5;
            *(zProjectile **)v5 = t24;
            ((zProjectile *)v5)->SetupProjectile(&zProjectile::projectileControllerClusterBomb, &launchData, pEnt);
        }
    }
}
#endif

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

// 0x80187BE0, size 0xDC, line 355
void zProjectileControllerSuperHeavyClusterBomb::ProjectileWasSpawned(zProjectile *proj, zProjectileLaunchData *a1) {
    proj->m_dynamicData.trajLaunchSpeed = a1->launchDir.length();
    xHavok_SetCollisionFilterInfo(proj->trajectory->havokChild->havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)19);
}

#ifdef NON_MATCHING
// 0x80187CC0, size 0x15C, line 362. Compiles, but does not match the original code.
void zProjectileControllerSuperHeavyClusterBomb::ProjectileCollided(zProjectile *proj, zProjectileController::CollisionDataType a1, void *a2) {
    proj->killedByCollision = true;
    if (proj->killedByCollision && !a1 && (float)__fsel(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        xEnt *pEnt = (xEnt *)proj->owner;
        if (!pEnt || pEnt->baseType != 0x49840000) {
            pEnt = proj->m_dynamicData.playerOwner;
            pEnt = pEnt ? pEnt : 0;
        }
        xVec3 *v1;
        if (proj->entity) {
            v1 = &proj->entity->matrix.pos;
        } else {
            v1 = 0;
        }
        sphere_damage(pEnt, *v1, 2.5f, 8.0f, 8.0f, 8.0f, 5.0f, 3.0f, (zHitSource)13, (zHitTarget)0, 1, 0);
        proj->m_dynamicData.playerOwner = 0;
    }
}
#endif

// 0x80187E20, size 0x158, line 392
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

// 0x80187F80, size 0x234, line 405
// TODO: void zProjectileControllerHeavyMultiplayer::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

// 0x801881C0, size 0xFC, line 412
void zProjectileControllerHeavyMultiplayer::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData) {
    proj->timeSinceDrop = 0.0f;
    proj->m_dynamicData.trajLaunchSpeed = launchData->launchDir.length();
    proj->m_dynamicData.playerOwner = 0;
    proj->SwitchProjectileToHavok(launchData, this);
}

#ifdef NON_MATCHING
// 0x801882C0, size 0x1C8, line 420. Compiles, but does not match the original code.
void zProjectileControllerHeavyMultiplayer::ProjectileCollided(zProjectile *proj, zProjectileController::CollisionDataType a1, void *data) {
    if (!a1 && proj->timeSinceThrow >= 0.0f && (float)__fsel(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        xBase *v2;
        if (proj->owner && proj->owner->baseType == 0x49840000) {
            v2 = proj->owner;
        } else if (proj->m_dynamicData.playerOwner) {
            v2 = proj->m_dynamicData.playerOwner;
        } else {
            v2 = 0;
        }
        if (0.0f != proj->m_dynamicData.antiGravity) {
            proj->m_dynamicData.antiGravity = 0.0f;
            proj->trajectory->ReapplyAllInputParameterForces();
        }
        if ((((xEnt *)data)->baseFlags >> 5) & 1) {
            zCombatDamageInfo tmp1;
            tmp1.flags = 0;
            tmp1.from = v2;
            tmp1.damage = 8.0f;
            tmp1.source = (zHitSource)17;
            tmp1.target = (zHitTarget)0;
            tmp1.knockback = xVec3::m_Null;
            tmp1.hitLocation = xVec3::m_Null;
            tmp1.direction = xVec3::m_Null;
            zCombatDamage((xEnt *)data, tmp1);
        }
        proj->m_dynamicData.playerOwner = 0;
    }
    proj->timeSinceThrow = -1.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80188490, size 0x274, line 457. Compiles, but does not match the original code.
void zProjectileControllerMagneticAttract::ProjectileWasUpdated(zProjectile *proj) {
    xVec3 *v1;
    if (proj->entity) {
        v1 = &proj->entity->matrix.pos;
    } else {
        v1 = 0;
    }
    xVec3 distSinceThrow = *v1;
    float t1 = distSinceThrow.y;
    float t2 = distSinceThrow.x;
    float t3 = distSinceThrow.z;
    distSinceThrow.x -= proj->m_dynamicData.throwPosition.x;
    distSinceThrow.y -= proj->m_dynamicData.throwPosition.y;
    distSinceThrow.z -= proj->m_dynamicData.throwPosition.z;
    if ((distSinceThrow.z * distSinceThrow.z + (distSinceThrow.x * distSinceThrow.x + distSinceThrow.y * distSinceThrow.y)) * xrsqrt(distSinceThrow.z * distSinceThrow.z + (distSinceThrow.x * distSinceThrow.x + distSinceThrow.y * distSinceThrow.y)) >= 50.0f && 0.0f != proj->m_dynamicData.antiGravity) {
        proj->m_dynamicData.antiGravity = 0.0f;
        proj->trajectory->ReapplyAllInputParameterForces();
        if ((int)proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_type.m_storage != 1) {
            proj->trajectory->havokChild->havokSimObj.pRigidBody->setMotionType((hkpMotion::MotionType)1, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
            proj->trajectory->havokChild->havokSimObj.pRigidBody->m_collidable.m_broadPhaseHandle.m_objectQualityType = 5;
        }
    }
    hkpRigidBody *t4 = proj->trajectory->havokChild->havokSimObj.pRigidBody;
    hkVector4 vel;
    vel.m_quad.m_a = t4->m_motion.m_linearVelocity.m_quad.m_a;
    vel.m_quad.m_b = t4->m_motion.m_linearVelocity.m_quad.m_b;
    if (proj->timeSinceThrow >= 5.0f && (float)__fsel(ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a)), ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a))), (1.0f - ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(vel.m_quad.m_b * vel.m_quad.m_b + vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a, vel.m_quad.m_a * vel.m_quad.m_a))), 0.0), *(int *)&hkInfinity) < 0.1f) {
        proj->m_dynamicData.killedByController = true;
    }
}
#endif

// 0x80188710, size 0x284, line 480
// TODO: void zProjectileControllerMagneticAttract::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

// 0x801889A0, size 0xFC, line 494
void zProjectileControllerMagneticAttract::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData) {
    proj->timeSinceDrop = 0.0f;
    proj->m_dynamicData.trajLaunchSpeed = launchData->launchDir.length();
    proj->m_dynamicData.playerOwner = 0;
    proj->SwitchProjectileToHavok(launchData, this);
}

#ifdef NON_MATCHING
// 0x80188AA0, size 0x624, line 502. Compiles, but does not match the original code.
void zProjectileControllerMagneticAttract::ProjectileCollided(zProjectile *proj, zProjectileController::CollisionDataType type, void *a2) {
    bool shouldFall;
    hkpRigidBody *t7;
    Graphics::Scene *t8;
    int v9;
    World::ModelInstanceArticle *t9;
    int proxyVal;
    int rigidVal;
    xBase *v6;
    int v7;
    int v8;
    hkpMotion::MotionType moType;
    zProjectileTrajectory *t1;
    hkpAabbPhantom *t2;
    float t3;
    float t4;
    float t5;
    float t6;
    Graphics::Renderable3D *t10;
    if (!type && ((const zProjectile *)proj)->timeSinceThrow >= 0.0f && (float)__fsel(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        shouldFall = true;
        proxyVal = 0;
        rigidVal = 0;
        if (proj->owner && proj->owner->baseType == 0x49840000) {
            v6 = proj->owner;
        } else if (proj->m_dynamicData.playerOwner) {
            v6 = proj->m_dynamicData.playerOwner;
        } else {
            v6 = 0;
        }
        if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f) {
            proj->timeSinceDrop = 0.0f;
        }
        if ((((const xEnt *)((xEnt *)a2))->baseFlags >> 5) & 1) {
            if (((xEnt *)a2)->pRigidBody) {
                for (v7 = 0; v7 < ((xEnt *)a2)->pRigidBody->m_properties.m_size; v7++) {
                    if ((unsigned int)*(int *)((char *)((xEnt *)a2)->pRigidBody->m_properties.m_data + v7 * 16) == 222) {
                        goto lab20_1;
                    }
                }
                lab20_1:;
                rigidVal = 0;
            }
            if (((xEnt *)a2)->baseFlags & 256 && *(int *)((char *)(zLever *)(xEnt *)a2 + 0x154) != 0) {
                for (v8 = 0; v8 < *(int *)((char *)*(int *)((char *)(zLever *)(xEnt *)a2 + 0x154) + 0x78); v8++) {
                    if ((unsigned int)*(int *)((char *)*(int *)((char *)*(int *)((char *)(zLever *)(xEnt *)a2 + 0x154) + 0x74) + v8 * 16) == 222) {
                        goto lab29_2;
                    }
                }
                lab29_2:;
                proxyVal = 0;
            }
            if (rigidVal <= 0) {
                if (proxyVal > 0 && !(((xEnt *)a2)->baseFlags & 256)) {
                    shouldFall = false;
                } else {
                    zCombatDamageInfo tmp5;
                    tmp5.flags = 0;
                    tmp5.from = v6;
                    tmp5.damage = 4.0f;
                    tmp5.source = (zHitSource)18;
                    tmp5.target = (zHitTarget)0;
                    tmp5.knockback = xVec3::m_Null;
                    tmp5.hitLocation = xVec3::m_Null;
                    tmp5.direction = xVec3::m_Null;
                    zCombatDamage((xEnt *)a2, tmp5);
                }
            } else {
                shouldFall = false;
            }
        }
        if (shouldFall && 0.0f != proj->m_dynamicData.antiGravity) {
            proj->m_dynamicData.antiGravity = 0.0f;
            proj->trajectory->ReapplyAllInputParameterForces();
            moType = (hkpMotion::MotionType)proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_type.m_storage;
            if (moType != 1) {
                proj->trajectory->havokChild->havokSimObj.pRigidBody->setMotionType((hkpMotion::MotionType)1, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
                proj->trajectory->havokChild->havokSimObj.pRigidBody->m_collidable.m_broadPhaseHandle.m_objectQualityType = 5;
            }
        }
        proj->m_dynamicData.playerOwner = 0;
    }
    if (type == 2 && (float)__fsel(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * ((const zProjectile *)proj)->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        t1 = proj->trajectory;
        if (((zProjectileTrajWALLECubeMagnetic *)t1)->repels) {
            t2 = ((zProjectileTrajWALLECubeMagnetic *)t1)->magnetPhantom;
            float loc_60[7];
            *(__vec2x32float__ *)loc_60 = t2->m_aabb.m_min.m_quad.m_a;
            *(__vec2x32float__ *)((char *)loc_60 + 0x8) = t2->m_aabb.m_min.m_quad.m_b;
            t3 = ((zProjectileTrajWALLECubeMagnetic *)t1)->phantomShereRadius;
            t4 = t3 + loc_60[1];
            t5 = t3 + loc_60[0];
            t6 = t3 + loc_60[2];
            loc_60[5] = t4;
            loc_60[4] = t5;
            loc_60[6] = t6;
            ((zProjectileTrajWALLECubeMagnetic *)t1)->phantomShereRadius = 32.0f;
            int tmp2[4];
            *(__vec2x32float__ *)tmp2 = ps_merge00(t5 - (float)32.0f, t4 - (float)32.0f);
            *(__vec2x32float__ *)((char *)tmp2 + 0x8) = ps_merge00(t6 - (float)32.0f, 0.0f);
            int tmp1[4];
            *(__vec2x32float__ *)tmp1 = ps_merge00(t5 + (float)32.0f, t4 + (float)32.0f);
            *(__vec2x32float__ *)((char *)tmp1 + 0x8) = ps_merge00(t6 + (float)32.0f, 0.0f);
            int tmp4[8];
            *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)tmp2;
            *(__vec2x32float__ *)((char *)tmp4 + 0x8) = *(__vec2x32float__ *)((char *)tmp2 + 0x8);
            *(__vec2x32float__ *)((char *)tmp4 + 0x10) = *(__vec2x32float__ *)tmp1;
            *(__vec2x32float__ *)((char *)tmp4 + 0x18) = *(__vec2x32float__ *)((char *)tmp1 + 0x8);
            hkpAabbPhantom::setAabb(*(const hkAabb *)((zProjectileTrajWALLECubeMagnetic *)t1)->magnetPhantom);
            ((zProjectileTrajWALLECubeMagnetic *)proj->trajectory)->repels = false;
            proj->timeSinceThrow = 0.0f;
            proj->trajectory->havokChild->havokSimObj.pRigidBody->setMotionType((hkpMotion::MotionType)6, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
            int tmp3;
            *((__vec2x32float__ *)&tmp3) = ps_merge00(0.0f, 0.0f);
            *(__vec2x32float__ *)((char *)&tmp3 + 0x8) = ps_merge00(0.0f, 0.0f);
            t7 = proj->trajectory->havokChild->havokSimObj.pRigidBody;
            t7->activate();
            ((VObj_0_16_75F4 *)&t7->m_motion)->f16(&tmp3);
            xHavok_SetCollisionFilterInfo(proj->trajectory->havokChild->havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
            proj->visible = false;
            t8 = World::WorldPrivate::primaryScene;
            t9 = proj->entity->modelRenderInfo->modelArticle;
            for (v9 = 0; v9 < t9->model.renderableCount; v9++) {
                if (t9->model.renderables[v9]->showScene) {
                    t9->model.renderables[v9]->showScene = 0;
                    t10 = t9->model.renderables[v9];
                    void (Graphics::Scene::*fn10)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                    (t8->*fn10)(t10);
                }
            }
        } else {
            proj->killedBySuperProjectile = true;
        }
    }
    if ((int)proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_type.m_storage != 6) {
        proj->timeSinceThrow = -1.0f;
    }
}
#endif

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

// 0x801895F0, size 0x108, line 616
void zProjectileControllerEnergy::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData) {
    proj->timeSinceDrop = 0.0f;
    proj->m_dynamicData.killWithCollision = false;
    proj->m_dynamicData.trajLaunchSpeed = launchData->launchDir.length();
    proj->m_dynamicData.playerOwner = 0;
    proj->SwitchProjectileToHavok(launchData, this);
}

#ifdef NON_MATCHING
// 0x80189700, size 0x38C, line 625. Compiles, but does not match the original code.
void zProjectileControllerEnergy::ProjectileCollided(zProjectile *proj, zProjectileController::CollisionDataType type, void *a2) {
    float explosionRadius = 3.0f;
    float explosionDamage = 4.0f;
    if (proj->m_dynamicData.killWithCollision) {
        proj->killedByCollision = true;
    }
    if (proj->timeSinceDrop < 0.0f && !type && a2 && ((xEnt *)a2)->baseType == 0x49840000) {
        proj->timeSinceDrop = 0.0f;
    }
    if (proj->m_dynamicData.killWithCollision && !type && proj->timeSinceThrow >= 0.0f && (float)__fsel(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        xEnt *pEnt = (xEnt *)proj->owner;
        if (!pEnt || pEnt->baseType != 0x49840000) {
            pEnt = proj->m_dynamicData.playerOwner;
            pEnt = pEnt ? pEnt : 0;
        }
        int v1;
        if (globals.sceneCur->sceneID == 0x574d4731) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        if (v1) {
            explosionRadius = 2.0f;
        }
        xVec3 *v2;
        if (proj->entity) {
            v2 = &proj->entity->matrix.pos;
        } else {
            v2 = 0;
        }
        sphere_damage(pEnt, *v2, explosionRadius, explosionDamage, explosionDamage, explosionDamage, 5.0f, 3.0f, (zHitSource)13, (zHitTarget)0, 1, 0);
        proj->m_dynamicData.playerOwner = 0;
    }
    if (proj->m_dynamicData.killWithCollision && type == 2 && (float)__fsel(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        proj->killedBySuperProjectile = true;
        xEnt *pEnt_2 = (xEnt *)proj->owner;
        if (!pEnt_2 || pEnt_2->baseType != 0x49840000) {
            pEnt_2 = proj->m_dynamicData.playerOwner;
            pEnt_2 = pEnt_2 ? pEnt_2 : 0;
        }
        int v3;
        if (globals.sceneCur->sceneID == 0x574d4731) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3) {
            explosionRadius = 2.0f;
        }
        xVec3 *v4;
        if (proj->entity) {
            v4 = &proj->entity->matrix.pos;
        } else {
            v4 = 0;
        }
        sphere_damage(pEnt_2, *v4, explosionRadius, 6.0f, 6.0f, 6.0f, 5.0f, 3.0f, (zHitSource)13, (zHitTarget)0, 1, 0);
    }
    proj->timeSinceThrow = -1.0f;
}
#endif

// 0x80189A90, size 0xAC, line 664
void zProjectileControllerEnergy::ProjectileTimedOut(zProjectile *a0) {
    xEnt *pEnt;
    if (a0->owner && a0->owner->baseType == 0x49840000) {
        pEnt = (xEnt *)a0->owner;
    } else {
        pEnt = a0->m_dynamicData.playerOwner;
        pEnt = pEnt ? pEnt : 0;
    }
    float explosionRadius = 2.5f;
    float explosionDamage = 3.0f;
    if (globals.sceneCur->sceneID == 0x574d4731) {
        explosionRadius = 2.0f;
    }
    xVec3 *v1;
    if (a0->entity) {
        v1 = &a0->entity->matrix.pos;
    } else {
        v1 = 0;
    }
    sphere_damage(pEnt, *v1, explosionRadius, explosionDamage, explosionDamage, explosionDamage, 5.0f, 3.0f, (zHitSource)13, (zHitTarget)0, 1, 0);
}

// 0x80189B40, size 0x234, line 676
// TODO: void zProjectileControllerSuperEnergy::ProjectileWasThrown(zProjectile *, zProjectileLaunchData *)

#ifdef NON_MATCHING
// 0x80189D80, size 0x314, line 685. Compiles, but does not match the original code.
void zProjectileControllerSuperEnergy::ProjectileCollided(zProjectile *proj, zProjectileController::CollisionDataType type, void *a2) {
    float explosionRadius = 5.0f;
    float explosionDamage = 6.0f;
    if (proj->m_dynamicData.killWithCollision) {
        proj->killedByCollision = true;
    }
    if (proj->timeSinceDrop < 0.0f && !type && a2 && ((xEnt *)a2)->baseType == 0x49840000) {
        proj->timeSinceDrop = 0.0f;
    }
    if (proj->m_dynamicData.killWithCollision && !type && proj->timeSinceThrow >= 0.0f && (float)__fsel(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        xEnt *pEnt = (xEnt *)proj->owner;
        if (!pEnt || pEnt->baseType != 0x49840000) {
            pEnt = proj->m_dynamicData.playerOwner;
            pEnt = pEnt ? pEnt : 0;
        }
        xVec3 *v1;
        if (proj->entity) {
            v1 = &proj->entity->matrix.pos;
        } else {
            v1 = 0;
        }
        sphere_damage(pEnt, *v1, explosionRadius, explosionDamage, explosionDamage, explosionDamage, 5.0f, 3.0f, (zHitSource)13, (zHitTarget)0, 1, 0);
        proj->m_dynamicData.playerOwner = 0;
    }
    if (proj->m_dynamicData.killWithCollision && type == 2 && (float)__fsel(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * proj->trajectory->havokChild->havokSimObj.pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        proj->killedBySuperProjectile = true;
        explosionDamage = 8.0f;
        xEnt *pEnt_2 = (xEnt *)proj->owner;
        if (!pEnt_2 || pEnt_2->baseType != 0x49840000) {
            pEnt_2 = proj->m_dynamicData.playerOwner;
            pEnt_2 = pEnt_2 ? pEnt_2 : 0;
        }
        xVec3 *v2;
        if (proj->entity) {
            v2 = &proj->entity->matrix.pos;
        } else {
            v2 = 0;
        }
        sphere_damage(pEnt_2, *v2, explosionRadius, explosionDamage, explosionDamage, explosionDamage, 5.0f, 3.0f, (zHitSource)13, (zHitTarget)0, 1, 0);
    }
    proj->timeSinceThrow = -1.0f;
}
#endif

// 0x8018A0A0, size 0x88, line 712
void zProjectileControllerSuperEnergy::ProjectileTimedOut(zProjectile *a0) {
    xBase *v1;
    if (a0->owner && a0->owner->baseType == 0x49840000) {
        v1 = a0->owner;
    } else if (a0->m_dynamicData.playerOwner) {
        v1 = a0->m_dynamicData.playerOwner;
    } else {
        v1 = 0;
    }
    float explosionRadius = 8.0f;
    float explosionDamage = 4.0f;
    xVec3 *v2;
    if (a0->entity) {
        v2 = &a0->entity->matrix.pos;
    } else {
        v2 = 0;
    }
    sphere_damage((xEnt *)v1, *v2, explosionRadius, explosionDamage, explosionDamage, explosionDamage, 5.0f, 3.0f, (zHitSource)13, (zHitTarget)0, 1, 0);
}
