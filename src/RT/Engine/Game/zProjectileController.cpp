// zProjectileController.cpp: written by hand, 41 of 41 functions match the original (REV0).

// 0x80186100, size 0x94, line 19
zProjectileController::zProjectileController()
{
    projectileType = (eProjectileType)0;
    initialTrajectoryType = zProjectileTrajectoryTypes_GetTrajectoryFromType(projectileType);
    updateInCinematic = true;
    pingOnContact = true;
    timeToStartFXPriorToTimeout = 2.0f;
    mass = 20.0f;
    friction = 1.0f;
    elasticity = 1.0f;
    killWithTimeAlive = 0.0f;
    killWithTimeInAir = 0.0f;
    killWithLifeTimeDrop = 0.0f;
}

// 0x801861A0, size 0x4, line 34
void zProjectileController::ProjectileWasUpdated(zProjectile *proj) {}

// 0x801861B0, size 0x28, line 37
void zProjectileController::ProjectileWasSpawned(zProjectile *proj, zProjectileLaunchData *launchData)
{

    proj->m_dynamicData.maxParabTrajLaunchAngle = DEG2RAD(90.0f);
    proj->m_dynamicData.trajLaunchSpeed = 20.0f;
    proj->m_dynamicData.killWithCollision = false;
}

// 0x801861E0, size 0x210, line 45
void zProjectileController::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->timeSinceThrow = 0.0f;
    proj->SwitchTrajectory(zProjectileTrajectoryTypes_GetTrajectoryFromType(proj->ProjType()), this, launchData, NULL);
    proj->SwitchProjectileToHavok(launchData, this);

    if (launchData)
    {
        xMat4x3 muzzleMat;
        if (launchData->mat)
            muzzleMat = *launchData->mat;
        else
        {
            muzzleMat.at = launchData->launchDir;
            muzzleMat.up.assign(0.0f, 1.0f, 0.0f);
            muzzleMat.right.cross(muzzleMat.up, muzzleMat.at);
            muzzleMat.pos = launchData->launchPos;
        }
        proj->TriggerMuzzleFlash((xEnt *)proj->m_dynamicData.playerOwner, 0, muzzleMat);
    }
}

// 0x801863F0, size 0x44, line 67
void zProjectileController::ProjectileWasPickedUp(zProjectile *proj, zProjectileLaunchData *launchData, zWallePlayer *player)
{
    proj->m_dynamicData.playerOwner = player;
    proj->m_dynamicData.killWithCollision = false;

    proj->timeSinceDrop = -1.0f;
    proj->SwitchProjectileToKeyframed(launchData, this);
}

// 0x80186440, size 0x1DC, line 76
void zProjectileController::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData)
{
    zProjectileLaunchData launchCopy = *launchData;
    proj->m_dynamicData.playerOwner = NULL;
    proj->timeSinceDrop = 0.0f;
    proj->m_dynamicData.trajLaunchSpeed = launchData->launchDir.length();

    proj->SwitchProjectileToHavok(launchData, this);

    proj->GetRigidBody()->setLinearVelocity(hkVector4(launchCopy.launchDir.x, launchCopy.launchDir.y, launchCopy.launchDir.z, 0.0f));
}

// 0x80186620, size 0x18, line 88
void zProjectileController::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{
    proj->timeSinceThrow = -1.0f;
    proj->m_dynamicData.playerOwner = NULL;
}

// 0x80186640, size 0x10, line 111
void zProjectileControllerBasic::ProjectileWasSpawned(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->m_dynamicData.killWithCollision = false;
}

// 0x80186650, size 0x4, line 116
void zProjectileControllerBasic::ProjectileWasUpdated(zProjectile *proj)
{
    zProjectileController::ProjectileWasUpdated(proj);
}

// 0x80186660, size 0x234, line 121
void zProjectileControllerBasic::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->m_dynamicData.maxParabTrajLaunchAngle = DEG2RAD(90.0f);
    proj->m_dynamicData.trajLaunchSpeed = 26.5f;
    proj->m_dynamicData.killWithCollision = true;
    zProjectileController::ProjectileWasThrown(proj, launchData);
}

// 0x801868A0, size 0x1F4, line 129
void zProjectileControllerBasic::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{
    if (proj->m_dynamicData.killWithCollision)
        proj->killedByCollision = true;


    if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f)
        proj->timeSinceDrop = 0.0f;
    if (proj->m_dynamicData.killWithCollision && type == XBASE && proj->timeSinceThrow >= 0.0f && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();


        if (xBaseIsEntity((xBase *)data))
            zCombatDamage((xEnt *)data, zCombatDamageInfo(pEnt, 2.0f, zHS_WALE_BASIC_CUBE, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0));
        proj->m_dynamicData.playerOwner = NULL;
    }

    if (type == ZRUNENTLASER)
    {
        proj->killedBySuperProjectile = true;
    }
    proj->timeSinceThrow = -1.0f;
}

// 0x80186AA0, size 0x4, line 171
void zProjectileControllerHeavy::ProjectileWasUpdated(zProjectile *proj)
{
    zProjectileController::ProjectileWasUpdated(proj);
}

// 0x80186AB0, size 0x234, line 176
void zProjectileControllerHeavy::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->m_dynamicData.maxParabTrajLaunchAngle = DEG2RAD(90.0f);
    proj->m_dynamicData.trajLaunchSpeed = 20.0f;
    proj->m_dynamicData.antiGravity = -19.6f;
    zProjectileController::ProjectileWasThrown(proj, launchData);
}

// 0x80186CF0, size 0x160, line 184
void zProjectileControllerHeavy::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{


    if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f)
        proj->timeSinceDrop = 0.0f;
    if (proj->m_dynamicData.playerOwner && type == XBASE && proj->timeSinceThrow >= 0.0f)
    {
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();


        if (((xBase *)data)->baseFlags & 0x20)
            zCombatDamage((xEnt *)data, zCombatDamageInfo(pEnt, 8.0f, zHS_WALE_HEAVY_CUBE, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0));
        proj->m_dynamicData.playerOwner = NULL;
    }

    if (type == ZRUNENTLASER)
    {
        proj->killedBySuperProjectile = true;
    }
    proj->timeSinceThrow = -1.0f;
}

// 0x80186E50, size 0x1B0, line 216
void zProjectileControllerHeavyFlagBlue::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{


    if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f)
        proj->timeSinceDrop = 0.0f;
    if (type == XBASE && proj->timeSinceThrow >= 0.0f && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();


        if (xBaseIsEntity((xBase *)data))
            zCombatDamage((xEnt *)data, zCombatDamageInfo(pEnt, 8.0f, zHS_WALE_HEAVY_CUBE, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0));
        proj->m_dynamicData.playerOwner = NULL;
    }
    proj->timeSinceThrow = -1.0f;
}

// 0x80187000, size 0x1B0, line 243
void zProjectileControllerHeavyFlagRed::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{


    if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f)
        proj->timeSinceDrop = 0.0f;
    if (type == XBASE && proj->timeSinceThrow >= 0.0f && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();


        if (xBaseIsEntity((xBase *)data))
            zCombatDamage((xEnt *)data, zCombatDamageInfo(pEnt, 8.0f, zHS_WALE_HEAVY_CUBE, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0));
        proj->m_dynamicData.playerOwner = NULL;
    }
    proj->timeSinceThrow = -1.0f;
}

// 0x801871B0, size 0x4, line 270
void zProjectileControllerSuperHeavy::ProjectileWasSpawned(zProjectile *proj, zProjectileLaunchData *launchData)
{

}

// 0x801871C0, size 0x240, line 275
void zProjectileControllerSuperHeavy::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->m_dynamicData.killWithCollision = true;
    zProjectileControllerHeavy::ProjectileWasThrown(proj, launchData);
}

// 0x80187400, size 0x4, line 281
void zProjectileControllerSuperHeavy::ProjectileWasUpdated(zProjectile *proj)
{
    zProjectileController::ProjectileWasUpdated(proj);
}

// 0x80187410, size 0x710, line 286
void zProjectileControllerSuperHeavy::SpawnBombs(zProjectile *proj, bool hitByLaser)
{
    zProjectileLaunchData launchData;
    xRot rotation;
    xVec3 collisionNormal;
    xQuat quaternion;
    xMat3x3 mat;
    if (hitByLaser)
        collisionNormal.assign(0.0f, 1.0f, 0.0f);
    else
    {
        collisionNormal.assign(proj->GetRigidBody()->getProperty(111).getReal(), proj->GetRigidBody()->getProperty(112).getReal(), proj->GetRigidBody()->getProperty(113).getReal());


        collisionNormal.normalize();
    }
    launchData.havokMotion = zProjectileHavok::NORMAL_HAVOK;
    launchData.launchPos = *proj->GetPos();
    xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();

    for (int c = 0; c < 6; c++)
    {
        // a random axis in the plane of the collision
        F32 d = -launchData.launchPos.dot(collisionNormal);

        rotation.axis.x = xrand_RandomFloatRange(launchData.launchPos.x - 1.0f, launchData.launchPos.x + 1.0f);
        rotation.axis.y = xrand_RandomFloatRange(launchData.launchPos.y - 1.0f, launchData.launchPos.y + 1.0f);
        rotation.axis.z = -(d + (rotation.axis.x * collisionNormal.x + rotation.axis.y * collisionNormal.y));
        if (collisionNormal.z < 0.0001f)
            rotation.axis.z = xrand_RandomFloatRange(launchData.launchPos.z - 1.0f, launchData.launchPos.z + 1.0f);
        else
            rotation.axis.z /= collisionNormal.z;
        rotation.axis -= launchData.launchPos;
        rotation.axis.normalize();

        rotation.angle = xrand_RandomFloatRange(0.0f, DEG2RAD(20.0f));
        xQuatFromRot(&quaternion, &rotation);
        xQuatToMat(&quaternion, &mat);
        xMat3x3RMulVec(&launchData.launchDir, &mat, &collisionNormal);
        launchData.launchDir *= 8.0f;
        zProjectileManager::sEmit(&zProjectile::projectileControllerClusterBomb, &launchData, pEnt);
    }
}

// 0x80187B20, size 0xB8, line 330
void zProjectileControllerSuperHeavy::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{
    if (proj->m_dynamicData.killWithCollision && type == XBASE && proj->timeSinceThrow >= 0.0f)
    {
        SpawnBombs(proj, false);
        proj->m_dynamicData.killedByController = true;
    }

    if (type == ZRUNENTLASER)
    {
        SpawnBombs(proj, true);
        proj->killedBySuperProjectile = true;
    }
    proj->m_dynamicData.playerOwner = NULL;
    proj->timeSinceThrow = -1.0f;
}

// 0x80187BE0, size 0xDC, line 355
void zProjectileControllerSuperHeavyClusterBomb::ProjectileWasSpawned(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->m_dynamicData.trajLaunchSpeed = launchData->launchDir.length();

    xHavok_SetCollisionFilterInfo(proj->GetRigidBody(), (E_HAVOK_COLLIDE_FILTER_LAYER)19);
}

// 0x80187CC0, size 0x15C, line 362
void zProjectileControllerSuperHeavyClusterBomb::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{
    proj->killedByCollision = true;
    if (proj->killedByCollision && type == XBASE && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();


        sphere_damage(pEnt, *proj->GetPos(), 2.5f, 8.0f, 5.0f, 3.0f, zHS_WALE_ENERGY_CUBE, zHT_GENERAL, 1, NULL);
        proj->m_dynamicData.playerOwner = NULL;
    }
}

// 0x80187E20, size 0x158, line 392
void zProjectileControllerHeavyMultiplayer::ProjectileWasUpdated(zProjectile *proj)
{
    xVec3 distSinceThrow = *proj->GetPos();
    distSinceThrow -= proj->m_dynamicData.throwPosition;

    if (distSinceThrow.length() >= 100.0f && proj->m_dynamicData.antiGravity != 0.0f)
    {
        proj->m_dynamicData.antiGravity = 0.0f;
        proj->trajectory->ReapplyAllInputParameterForces();
    }

}

// 0x80187F80, size 0x234, line 405
void zProjectileControllerHeavyMultiplayer::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->m_dynamicData.maxParabTrajLaunchAngle = DEG2RAD(90.0f);
    proj->m_dynamicData.trajLaunchSpeed = 20.0f;
    proj->m_dynamicData.antiGravity = 9.8f;
    zProjectileController::ProjectileWasThrown(proj, launchData);
}

// 0x801881C0, size 0xFC, line 412
void zProjectileControllerHeavyMultiplayer::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->timeSinceDrop = 0.0f;
    proj->m_dynamicData.trajLaunchSpeed = launchData->launchDir.length();
    proj->m_dynamicData.playerOwner = NULL;
    proj->SwitchProjectileToHavok(launchData, this);
}

// 0x801882C0, size 0x1C8, line 420
void zProjectileControllerHeavyMultiplayer::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{
    if (type == XBASE && proj->timeSinceThrow >= 0.0f && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();


        if (proj->m_dynamicData.antiGravity != 0.0f)
        {
            proj->m_dynamicData.antiGravity = 0.0f;
            proj->trajectory->ReapplyAllInputParameterForces();
        }

        if (xBaseIsEntity((xBase *)data))
            zCombatDamage((xEnt *)data, zCombatDamageInfo(pEnt, 8.0f, zHS_WALE_HEAVY_CUBE, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0));
        proj->m_dynamicData.playerOwner = NULL;
    }
    proj->timeSinceThrow = -1.0f;
}

// 0x80188490, size 0x274, line 457
void zProjectileControllerMagneticAttract::ProjectileWasUpdated(zProjectile *proj)
{
    xVec3 distSinceThrow = *proj->GetPos();
    distSinceThrow -= proj->m_dynamicData.throwPosition;

    if (distSinceThrow.length() >= 50.0f && proj->m_dynamicData.antiGravity != 0.0f)
    {
        proj->m_dynamicData.antiGravity = 0.0f;
        proj->trajectory->ReapplyAllInputParameterForces();

        if (proj->GetRigidBody()->getMotionType() != hkpMotion::MOTION_DYNAMIC)
        {
            proj->GetRigidBody()->setMotionType(hkpMotion::MOTION_DYNAMIC, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
            proj->GetRigidBody()->setQualityType(HK_COLLIDABLE_QUALITY_CRITICAL);
        }
    }

    hkVector4 vel = proj->GetRigidBody()->getLinearVelocity();
    if (proj->GetTimeInAir() >= 5.0f && vel.length3() < 0.1f)
        proj->m_dynamicData.killedByController = true;

}

// 0x80188710, size 0x284, line 480
void zProjectileControllerMagneticAttract::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData)
{

    proj->m_dynamicData.throwPosition = launchData->launchPos;
    proj->m_dynamicData.trajLaunchSpeed = 25.0f;
    proj->m_dynamicData.antiGravity = 9.8f;
    proj->trajectory->ReapplyAllInputParameterForces();
    zProjectileController::ProjectileWasThrown(proj, launchData);


    proj->GetRigidBody()->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
    proj->GetRigidBody()->setQualityType(HK_COLLIDABLE_QUALITY_KEYFRAMED_REPORTING);
}

// 0x801889A0, size 0xFC, line 494
void zProjectileControllerMagneticAttract::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->timeSinceDrop = 0.0f;
    proj->m_dynamicData.trajLaunchSpeed = launchData->launchDir.length();
    proj->m_dynamicData.playerOwner = NULL;
    proj->SwitchProjectileToHavok(launchData, this);
}

// 0x80188AA0, size 0x624, line 502
void zProjectileControllerMagneticAttract::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{
    if (type == XBASE && proj->timeSinceThrow >= 0.0f && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        bool shouldFall = true;
        int proxyVal = 0, rigidVal = 0;
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();


        if (proj->timeSinceThrow >= 0.0f && proj->timeSinceDrop < 0.0f)
            proj->timeSinceDrop = 0.0f;
        if (xBaseIsEntity((xBase *)data))
        {
            xEnt *obj = (xEnt *)data;

            if (obj->pRigidBody)
                rigidVal = obj->pRigidBody->getProperty(222).getInt();
            if ((obj->baseFlags & 0x100) && ((zNPCEntity *)obj)->GetPhantomObject())
                proxyVal = ((zNPCEntity *)obj)->GetPhantomObject()->getProperty(222).getInt();

            if (rigidVal > 0 || (proxyVal > 0 && !(obj->baseFlags & 0x100)))
                shouldFall = false;
            else

                zCombatDamage((xEnt *)data, zCombatDamageInfo(pEnt, 4.0f, zHS_WALE_MAGNET_CUBE, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0));
        }

        if (shouldFall && proj->m_dynamicData.antiGravity != 0.0f)
        {
            proj->m_dynamicData.antiGravity = 0.0f;
            proj->trajectory->ReapplyAllInputParameterForces();

            hkpMotion::MotionType moType = proj->GetRigidBody()->getMotionType();
            if (moType != hkpMotion::MOTION_DYNAMIC)
            {
                proj->GetRigidBody()->setMotionType(hkpMotion::MOTION_DYNAMIC, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
                proj->GetRigidBody()->setQualityType(HK_COLLIDABLE_QUALITY_CRITICAL);
            }
        }
        proj->m_dynamicData.playerOwner = NULL;
    }

    if (type == ZRUNENTLASER && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {

        if (((zProjectileTrajWALLECubeMagnetic *)proj->trajectory)->IsRepulsive())
        {
            ((zProjectileTrajWALLECubeMagnetic *)proj->trajectory)->SetPhantomSphereRadius(32.0f);
            ((zProjectileTrajWALLECubeMagnetic *)proj->trajectory)->SetAsRepulsive(false);

            proj->timeSinceThrow = 0.0f;
            proj->GetRigidBody()->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
            proj->GetRigidBody()->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
            xHavok_SetCollisionFilterInfo(proj->GetRigidBody(), (E_HAVOK_COLLIDE_FILTER_LAYER)31);
            proj->DisableRender();
        }

        else
        {
            proj->killedBySuperProjectile = true;
        }
    }

    if (proj->GetRigidBody()->getMotionType() != hkpMotion::MOTION_KEYFRAMED)
        proj->timeSinceThrow = -1.0f;
}

// 0x801890D0, size 0x34, line 571
void zProjectileControllerMagneticRepel::ProjectileWasSpawned(zProjectile *proj, zProjectileLaunchData *launchData)
{
    zProjectileController::ProjectileWasSpawned(proj, launchData);

    ((zProjectileTrajWALLECubeMagnetic *)proj->trajectory)->SetAsRepulsive(true);
}

// 0x80189110, size 0x290, line 578
void zProjectileControllerMagneticRepel::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData)
{
    zProjectileControllerMagneticAttract::ProjectileWasThrown(proj, launchData);

    ((zProjectileTrajWALLECubeMagnetic *)proj->trajectory)->SetAsRepulsive(true);
}

// 0x801893A0, size 0x4, line 602
void zProjectileControllerEnergy::ProjectileWasUpdated(zProjectile *proj)
{
    zProjectileController::ProjectileWasUpdated(proj);
}

// 0x801893B0, size 0x234, line 607
void zProjectileControllerEnergy::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->m_dynamicData.antiGravity = 9.8f;
    proj->m_dynamicData.trajLaunchSpeed = 20.0f;
    proj->timeSinceThrow = 0.0f;
    proj->m_dynamicData.killWithCollision = true;
    zProjectileController::ProjectileWasThrown(proj, launchData);
}

// 0x801895F0, size 0x108, line 616
void zProjectileControllerEnergy::ProjectileWasDropped(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->timeSinceDrop = 0.0f;
    proj->m_dynamicData.killWithCollision = false;
    proj->m_dynamicData.trajLaunchSpeed = launchData->launchDir.length();
    proj->m_dynamicData.playerOwner = NULL;
    proj->SwitchProjectileToHavok(launchData, this);
}

// 0x80189700, size 0x38C, line 625
void zProjectileControllerEnergy::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{
    F32 explosionRadius = 3.0f, explosionDamage = 4.0f;
    if (proj->m_dynamicData.killWithCollision)
        proj->killedByCollision = true;


    if (proj->timeSinceDrop < 0.0f && type == XBASE && data && ((xBase *)data)->baseType == eBaseTypePlayer)
        proj->timeSinceDrop = 0.0f;

    if (proj->m_dynamicData.killWithCollision && type == XBASE && proj->timeSinceThrow >= 0.0f && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();

        if (zSceneInMultiplayerTanks())

        {
            explosionRadius = 2.0f;
        }
        sphere_damage(pEnt, *proj->GetPos(), explosionRadius, explosionDamage, 5.0f, 3.0f, zHS_WALE_ENERGY_CUBE, zHT_GENERAL, 1, NULL);
        proj->m_dynamicData.playerOwner = NULL;
    }

    if (proj->m_dynamicData.killWithCollision && type == ZRUNENTLASER && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        proj->killedBySuperProjectile = true;
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();

        if (zSceneInMultiplayerTanks())

        {
            explosionRadius = 2.0f;
        }
        explosionDamage = 6.0f;
        sphere_damage(pEnt, *proj->GetPos(), explosionRadius, explosionDamage, 5.0f, 3.0f, zHS_WALE_ENERGY_CUBE, zHT_GENERAL, 1, NULL);
    }
    proj->timeSinceThrow = -1.0f;
}

// 0x80189A90, size 0xAC, line 664
void zProjectileControllerEnergy::ProjectileTimedOut(zProjectile *proj)
{
    xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();
    F32 explosionRadius = 2.5f, explosionDamage = 3.0f;

    if (zSceneInMultiplayerTanks())
        explosionRadius = 2.0f;
    sphere_damage(pEnt, *proj->GetPos(), explosionRadius, explosionDamage, 5.0f, 3.0f, zHS_WALE_ENERGY_CUBE, zHT_GENERAL, 1, NULL);
}

// 0x80189B40, size 0x234, line 676
void zProjectileControllerSuperEnergy::ProjectileWasThrown(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->m_dynamicData.antiGravity = 9.8f;
    proj->m_dynamicData.trajLaunchSpeed = 20.0f;
    proj->timeSinceThrow = 0.0f;
    proj->m_dynamicData.killWithCollision = true;
    zProjectileController::ProjectileWasThrown(proj, launchData);
}

// 0x80189D80, size 0x314, line 685
void zProjectileControllerSuperEnergy::ProjectileCollided(zProjectile *proj, CollisionDataType type, void *data)
{
    F32 explosionRadius = 5.0f, explosionDamage = 6.0f;
    if (proj->m_dynamicData.killWithCollision)
        proj->killedByCollision = true;

    if (proj->timeSinceDrop < 0.0f && type == XBASE && data && ((xBase *)data)->baseType == eBaseTypePlayer)
        proj->timeSinceDrop = 0.0f;
    if (proj->m_dynamicData.killWithCollision && type == XBASE && proj->timeSinceThrow >= 0.0f && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();

        sphere_damage(pEnt, *proj->GetPos(), explosionRadius, explosionDamage, 5.0f, 3.0f, zHS_WALE_ENERGY_CUBE, zHT_GENERAL, 1, NULL);
        proj->m_dynamicData.playerOwner = NULL;
    }

    if (proj->m_dynamicData.killWithCollision && type == ZRUNENTLASER && proj->GetRigidBody()->getLinearVelocity().length3() > 2.0f)
    {
        proj->killedBySuperProjectile = true;
        explosionDamage = 8.0f;
        xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();

        sphere_damage(pEnt, *proj->GetPos(), explosionRadius, explosionDamage, 5.0f, 3.0f, zHS_WALE_ENERGY_CUBE, zHT_GENERAL, 1, NULL);
    }
    proj->timeSinceThrow = -1.0f;
}

// 0x8018A0A0, size 0x88, line 712
void zProjectileControllerSuperEnergy::ProjectileTimedOut(zProjectile *proj)
{
    xEnt *pEnt = (xEnt *)proj->GetPlayerOwner();
    F32 explosionRadius = 8.0f, explosionDamage = 4.0f;

    sphere_damage(pEnt, *proj->GetPos(), explosionRadius, explosionDamage, 5.0f, 3.0f, zHS_WALE_ENERGY_CUBE, zHT_GENERAL, 1, NULL);
}
