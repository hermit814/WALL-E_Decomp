// zProjectile.cpp: written by hand, 16 of 16 functions match the original (REV0).

namespace tweak
{
// data of projectile_debug_init()
extern F32 timeoutThreshold;
extern F32 distanceThreshold;
extern int hitsPerFrame;
}

zProjectileController gDefaultProjectileParameters;

zProjectileController zProjectile::projectileController;
zProjectileControllerBasic zProjectile::projectileControllerBasic;
zProjectileControllerHeavy zProjectile::projectileControllerHeavy;
zProjectileControllerSuperHeavy zProjectile::projectileControllerSuperHeavy;
zProjectileControllerHeavyFlagBlue zProjectile::projectileControllerHeavyFlagBlue;
zProjectileControllerHeavyFlagRed zProjectile::projectileControllerHeavyFlagRed;
zProjectileControllerHeavyMultiplayer zProjectile::projectileControllerHeavyMultiplayer;
zProjectileControllerMagneticAttract zProjectile::projectileControllerMagneticAttract;
zProjectileControllerMagneticRepel zProjectile::projectileControllerMagneticRepel;
zProjectileControllerEnergy zProjectile::projectileControllerEnergy;
zProjectileControllerSuperEnergy zProjectile::projectileControllerSuperEnergy;
zProjectileControllerSuperHeavyClusterBomb zProjectile::projectileControllerClusterBomb;

// 0x80182520, size 0xAC, line 76
zProjectile::zProjectile()
{
    entity = NULL;
    trajectory = NULL;
    collDetect = NULL;
    collHandler = NULL;
    driver = NULL;
    ribbonEffect = NULL;
    ribbon = NULL;

    timeAlive = timeUntilPingSpawnable = 0.0f;
    timeSinceDrop = timeSinceThrow = -1.0f;
    timeSinceMovedDuringCollision = 0.0f;


    auraFXScriptSpawnPoint = NULL;
    timeoutFXScriptSpawnPoint = NULL;
    explosionFXScriptSpawnPoint = NULL;
    pingFXScriptSpawnPoint = NULL;
    muzzleFXScriptSpawnPoint = NULL;
    inAirAuraFXScriptSpawnPoint = NULL;


    killedByCollision = false;
    killedByManager = false;
    killedByTrajectory = false;
    killedBySuperProjectile = false;
    killedByTimer = false;
    update = true;
    visible = true;
    SoundSourcesPhysics(NULL);
}

// 0x801825D0, size 0xC34, line 116
void zProjectile::SetupProjectile(zProjectileController *controller, zProjectileLaunchData *launchData, xBase *owner)
{



    timeAlive = 0.0f;
    this->owner = owner;


    this->controller = controller;


    zProjectileTypesTable *entry = zProjectileTypes_GetTableEntry(controller->projectileType);


    if (entry->collDetectCompCreator)
        collDetect = entry->collDetectCompCreator(zProjectileManager::Factory());
    if (entry->collHandlerCompCreator)
        collHandler = entry->collHandlerCompCreator(zProjectileManager::Factory());
    if (entry->entityCompCreator)
        entity = entry->entityCompCreator(zProjectileManager::Factory());

    Sext::ProjectileAsset *projectileAsset = entry->asset;


    cachedID = entry->modelInstanceUID;

    oldPos = launchData->launchPos;
    dPos.assign(0.0f);

    if (entity)
    {

        if (entry->modelInstanceAsset)
            launchData->model = entry->modelInstanceAsset;


        if (launchData->model && launchData->model->modelPrototypeID)
        {
            entity->LoadModel(launchData->model);
        }





        entity->Setup(controller, launchData);
    }

    if (collDetect && entity)
        collDetect->Setup(this->controller, entity);


    if (controller->initialTrajectoryType >= eProjectileTrajectoryType_Straight && controller->initialTrajectoryType < eProjectileTrajectoryType_Count)
    {
        trajectory = zProjectileTrajectory::CreateTrajectory(controller->initialTrajectoryType);
        trajectory->Setup(this, launchData, cachedID);
    }


    if (launchData->driver)
    {
        driver = launchData->driver;
        lastDriverPos = driver->frame->mat.pos;
    }


    if (projectileAsset && projectileAsset->RibbonEffectID.Get())
        ribbonEffect = (zRibbon *)zSceneFindObject(projectileAsset->RibbonEffectID.Get());

    if (projectileAsset && projectileAsset->AuraFXScriptID.Get() && zSceneFindObject(projectileAsset->AuraFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)
        auraFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(projectileAsset->AuraFXScriptID.Get());


    if (trajectory)
    {
        xMat4x3 matrixCopy;
        trajectory->GetMatrix(matrixCopy);


        if (auraFXAsset && !auraFXScriptSpawnPoint)
        {
            auraFXScriptSpawnPoint = EmitEffect(auraFXAsset, &matrixCopy, true);
        }

        matrixCopy.pos += controller->ribbonOffset;
        UpdateRibbonFX(&matrixCopy);
    }


    if (entry->asset && entry->asset->TimeoutFXScriptID.Get() && zSceneFindObject(entry->asset->TimeoutFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)

        timeoutFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(entry->asset->TimeoutFXScriptID.Get());

    if (entry->asset && entry->asset->ExplosionFXScriptID.Get() && zSceneFindObject(entry->asset->ExplosionFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)

        explosionFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(entry->asset->ExplosionFXScriptID.Get());

    if (entry->asset && entry->asset->PingFXScriptID.Get() && zSceneFindObject(entry->asset->PingFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)

        pingFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(entry->asset->PingFXScriptID.Get());

    if (entry->asset && entry->asset->MuzzleFlashFXScriptID.Get() && zSceneFindObject(entry->asset->MuzzleFlashFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)

        muzzleFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(entry->asset->MuzzleFlashFXScriptID.Get());

    if (entry->asset && entry->asset->InAirAuraFXScriptID.Get() && zSceneFindObject(entry->asset->InAirAuraFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)

        inAirAuraFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(entry->asset->InAirAuraFXScriptID.Get());



    Update(0.0f);


    this->controller->ProjectileWasSpawned(this, launchData);


    switch (launchData->havokMotion)
    {
    case zProjectileHavok::NORMAL_HAVOK:
        SwitchProjectileToHavok(launchData, NULL);
        break;
    case zProjectileHavok::KEYFRAME_HAVOK:
        SwitchProjectileToKeyframed(launchData, NULL);
        break;
    }





    if (zSoundSourcesPhysics::ValidateAssets(projectileAsset->SoundsPhysics))
    {
        SoundSourcesPhysics(zSoundSourcesPhysics::GetInstance());

        SoundSourcesPhysics()->Init(projectileAsset->SoundsPhysics);
    }
}

// inlined everywhere, size 0xA4
void zProjectile::CleanupProjectile()
{
    if (entity)
        entity->FreeModel();
    trajectory->Cleanup();
    if (ribbonEffect && ribbon)
    {
        ribbonEffect->destroyRibbon(ribbon);
        ribbon = NULL;
    }
    if (SoundSourcesPhysics())
    {
        SoundSourcesPhysics()->ScheduleForDelete();
        SoundSourcesPhysics(NULL);
    }
}

// 0x80183210, size 0x41C, line 284
void zProjectile::Update(F32 dt)
{
    if (update)
    {

        F32 prevTime = timeAlive;
        timeAlive += dt;

        if (timeSinceDrop >= 0.0f)
            timeSinceDrop += dt;
        if (timeSinceThrow >= 0.0f)
            timeSinceThrow += dt;


        timeSinceMovedDuringCollision += dt;
        numHitsPerFrame = 0;
        trappedOldPos = *entity->GetPos();


        if (timeUntilPingSpawnable > 0.0f)
            timeUntilPingSpawnable -= dt;


        if (entity)
        {
            killedByTrajectory = trajectory->IsKilled();
            if (trajectory && !killedByTrajectory)
            {
                trajectory->Update(dt);
                killedByTrajectory = trajectory->IsKilled();



                xVec3 curPos, newDrivPos;



                if (driver)
                {
                    xVec3 delta;


                    trajectory->GetPos(curPos);


                    newDrivPos = driver->frame->mat.pos;
                    delta.Sub(newDrivPos, lastDriverPos);

                    trajectory->Shift(delta);
                }

                trajectory->GetPos(curPos);
                entity->SetPos(&curPos);









                if (driver)
                    lastDriverPos = newDrivPos;



                else if (m_dynamicData.rotationSpeeds.x != 0.0f)
                    entity->RotateX(m_dynamicData.rotationSpeeds.x, dt);
                else if (m_dynamicData.rotationSpeeds.y)
                    entity->RotateY(m_dynamicData.rotationSpeeds.y, dt);
                else if (m_dynamicData.rotationSpeeds.z)
                    entity->RotateZ(m_dynamicData.rotationSpeeds.z, dt);


                xMat4x3 curMatrix;
                trajectory->GetMatrix(curMatrix);
                entity->SetMat(&curMatrix);


                dPos.Sub(curMatrix.pos, oldPos);
                trajectory->GetPos(oldPos);
            }
            controller->ProjectileWasUpdated(this);
            ProcessTimeout();
        }
    }
}

// inlined everywhere, size 0xC0, only the first part of the debug version is left
void zProjectile::PostPlayerUpdate(F32 dt)
{
    if (update)
    {
        trajectory->PostPlayerUpdate(dt);
    }
}

// inlined everywhere, size 0xF4
void zProjectile::PostPhysicsUpdate(F32 dt)
{
    if (update)
    {
        CheckProjectileTrapped(dt);
        killedByTrajectory = trajectory->IsKilled();
        if (trajectory && !killedByTrajectory && !CheckProjectileDeath())
        {
            trajectory->PostPhysicsUpdate(dt);

            xMat4x3 projectileLocation;
            trajectory->GetMatrix(projectileLocation);
            UpdateRibbonFX(&projectileLocation);
        }
    }
}

// inlined everywhere, size 0x30
bool zProjectile::IsHittable(const xVec3 &startPos, const xVec3 &targetPos, F32 time, xVec3 &result)
{
    return trajectory->IsHittable(startPos, targetPos, time, result);
}

// inlined everywhere, size 0x24
hkBaseObject *zProjectile::GetBaseObjectForFilterList()
{
    return trajectory->GetRigidBody();
}

// inlined everywhere, size 0x4C
void zProjectile::ProcessProjectileProjectileCollision(zProjectile *projectileA, zProjectile *projectileB)
{
    projectileA->ProcessProjectileCollision(projectileB);
    projectileB->ProcessProjectileCollision(projectileA);
}

// 0x80183650, size 0x24C, line 433
void zProjectile::TriggerMuzzleFlash(xEnt *driver, int bone, xMat4x3 collmat)
{
    if (muzzleFXAsset)
    {
        zFXScriptSpawnPt *fxSpawn = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zProjectile");
        if (fxSpawn)
        {


            fxSpawn->PoolInit(muzzleFXAsset->GetFXScript(), true);
            if (driver)
            {
                fxSpawn->SetDriver(driver, bone);
                fxSpawn->SetModel(driver->model);
            }
            else
            {
                fxSpawn->SetPos(collmat.pos);
            }





            fxSpawn->SetRot(collmat);
            fxSpawn->Setup();
            fxSpawn->Run();
        }
    }






    if (ribbonEffect)
    {
        ribbon = ribbonEffect->createRibbon();
    }


    if (inAirAuraFXAsset && !inAirAuraFXScriptSpawnPoint)
    {
        xMat4x3 matrixCopy;
        trajectory->GetMatrix(matrixCopy);
        inAirAuraFXScriptSpawnPoint = EmitEffect(inAirAuraFXAsset, &matrixCopy, true);
    }


    if (auraFXAsset)
    {
        auraFXScriptSpawnPoint->RemoveParticles(0.0f);
        auraFXScriptSpawnPoint->RemoveObjects();
        auraFXScriptSpawnPoint->Stop();
        auraFXScriptSpawnPoint->Cleanup();
        auraFXScriptSpawnPoint = NULL;
    }
}

// inlined everywhere, size 0x48
void zProjectile::UpdateRibbonFX(xMat4x3 *location)
{
    if (ribbonEffect && ribbon)
        ribbonEffect->emit(ribbon, *location);
}

// 0x801838A0, size 0x48, line 504
bool zProjectile::CheckProjectileDeath()
{
    return m_dynamicData.killedByController || killedByCollision || killedByManager || killedBySuperProjectile || killedByTrajectory || killedByTimer;
}

// inlined everywhere, size 0xA0
void zProjectile::NotifyDeath()
{
    if (auraFXScriptSpawnPoint)
    {
        auraFXScriptSpawnPoint->RemoveParticles(0.0f);
        auraFXScriptSpawnPoint->RemoveObjects();
        auraFXScriptSpawnPoint->Stop();
        auraFXScriptSpawnPoint->Cleanup();
        auraFXScriptSpawnPoint = NULL;
    }
    if (inAirAuraFXScriptSpawnPoint)
    {
        inAirAuraFXScriptSpawnPoint->RemoveParticles(0.0f);
        inAirAuraFXScriptSpawnPoint->RemoveObjects();
        inAirAuraFXScriptSpawnPoint->Stop();
        inAirAuraFXScriptSpawnPoint->Cleanup();
        inAirAuraFXScriptSpawnPoint = NULL;
    }
}

// inlined everywhere, size 0x58
void zProjectile::Render()
{
    if (visible)
    {
        if (entity)
            entity->Render(IsHeldByPlayer());
    }
}

// 0x801838F0, size 0x188, line 541
void zProjectile::SwitchTrajectory(eProjectileTrajectoryType type, zProjectileController *controller, zProjectileLaunchData *launchData, xBase *owner)
{
    if (owner)
        this->owner = owner;

    if (controller)
        this->controller = controller;
    if (trajectory)
    {
        trajectory->Cleanup();
        zProjectileManager::Factory()->Destroy(trajectory);
    }
    trajectory = zProjectileTrajectory::CreateTrajectory(type);
    trajectory->SwitchOwner(this);

    World::ModelInstanceAsset *tab = zProjectileTypes_GetTableEntry(zProjectileTypes_GetTypeFromTrajectory(type))->modelInstanceAsset;
    if (tab)
        launchData->model = tab;


    launchData->launchPos = *entity->GetPos();
    if (trajectory)
        trajectory->Setup(this, launchData, cachedID);

    if (entity)
        entity->Setup(this->controller, launchData);
    if (collDetect && entity)
        collDetect->Setup(this->controller, entity);
}

// inlined everywhere, size 0xE4
void zProjectile::DropProjectile(zProjectileLaunchData *launchData, zProjectileController *controller)
{
    if (controller)
        this->controller = controller;

    zProjectileLaunchData newLaunchData;
    if (!launchData)
    {
        hkVector4 vel = trajectory->GetRigidBody()->getLinearVelocity();
        newLaunchData.launchDir.assign(vel(0), vel(1), vel(2));
        launchData = &newLaunchData;
    }
    this->controller->ProjectileWasDropped(this, launchData);
}

// inlined everywhere, size 0xBC
void zProjectile::SwitchProjectileToKeyframed(zProjectileLaunchData *launchData, zProjectileController *controller)
{
    if (controller)
        this->controller = controller;

    trajectory->SwitchHavokMode(zProjectileHavok::KEYFRAME_HAVOK, launchData, this->controller);
}

// 0x80183A80, size 0x4A8, line 598
void zProjectile::SwitchProjectileToHavok(zProjectileLaunchData *launchData, zProjectileController *controller)
{
    if (controller)
        this->controller = controller;


    xVec3 startPosition, targetDirection;
    F32 toHitDistance = 0.0f;

    toHitDistance = launchData->launchDir.length();
    targetDirection = launchData->launchDir;
    if (targetDirection.length2() > 0.0f)
        targetDirection.normalize();
    startPosition = launchData->launchPos;


    xVec3 targetPosition;
    xVec3 targetVector;

    if (toHitDistance == 0.0f)
        targetPosition.Scale(targetDirection, 200.0f);
    else
        targetPosition.Scale(targetDirection, toHitDistance);

    targetPosition += startPosition;


    trajectory->ComputeTrajectory(startPosition, targetPosition, targetVector, m_dynamicData.maxParabTrajLaunchAngle, m_dynamicData.trajLaunchSpeed, m_dynamicData.antiGravity);


    if (targetVector.length() > m_dynamicData.trajLaunchSpeed)
    {
        targetVector.normalize();
        targetVector *= m_dynamicData.trajLaunchSpeed;
    }


    if (launchData)
    {
        launchData->launchDir = targetVector;
        launchData->launchPos = startPosition;
        trajectory->SwitchHavokMode(zProjectileHavok::NORMAL_HAVOK, launchData, controller);
    }
    else
    {
        zProjectileLaunchData newLaunchData;
        newLaunchData.launchDir = targetVector;
        newLaunchData.launchPos = startPosition;
        trajectory->SwitchHavokMode(zProjectileHavok::NORMAL_HAVOK, &newLaunchData, controller);
    }
}

// inlined everywhere, size 0x30
void zProjectile::RemoveConstraint(hkpConstraintInstance *constraint)
{
    trajectory->RemoveConstraint(constraint);
}

// 0x80183F40, size 0x220, line 672
void zProjectile::ProcessTimeout()
{

    bool shouldEmitEffect = false, shouldDie = false;
    F32 timeToKillInAir = controller->killWithTimeInAir;
    F32 timeToKillAfterDrop = controller->killWithLifeTimeDrop;
    F32 timeToKillAlive = controller->killWithTimeAlive;
    if (timeToKillInAir != 0.0f)
    {

        if (timeToKillInAir <= timeSinceThrow + controller->timeToStartFXPriorToTimeout)
            shouldEmitEffect = true;
        if (timeToKillInAir <= timeSinceThrow)
            shouldDie = true;
    }
    if (!(shouldDie && shouldEmitEffect) && timeToKillAfterDrop != 0.0f)
    {
        if (timeToKillAfterDrop <= timeSinceDrop + controller->timeToStartFXPriorToTimeout)
            shouldEmitEffect = true;
        if (timeToKillAfterDrop <= timeSinceDrop)
            shouldDie = true;
    }
    if (!(shouldDie && shouldEmitEffect) && timeToKillAlive != 0.0f)
    {
        if (timeToKillAlive <= timeAlive + controller->timeToStartFXPriorToTimeout)
            shouldEmitEffect = true;
        if (timeToKillAlive <= timeAlive)
            shouldDie = true;
    }
    if (shouldEmitEffect)
    {
        xMat4x3 projectileLocation;
        trajectory->GetMatrix(projectileLocation);

        if (timeoutFXAsset && !timeoutFXScriptSpawnPoint)
        {
            timeoutFXScriptSpawnPoint = EmitEffect(timeoutFXAsset, &projectileLocation, false);
        }
    }

    if (!killedByTimer)
    {
        killedByTimer |= shouldDie;
        if (killedByTimer)
            controller->ProjectileTimedOut(this);
    }
}

// inlined everywhere, size 0xCC
void zProjectile::CheckProjectileTrapped(F32 dt)
{
    if (!IsHeldByPlayer())
    {
        F32 dist = entity->GetPos()->Distance(trappedOldPos);
        if (dist < tweak::distanceThreshold && numHitsPerFrame > tweak::hitsPerFrame)
            timeSinceMovedDuringCollision += dt;
        else
            timeSinceMovedDuringCollision = 0.0f;

        if (timeSinceMovedDuringCollision > tweak::timeoutThreshold)
            killedByTimer = true;
    }
}

// 0x80184170, size 0x2A8, line 748
void zProjectile::ProcessCollision(xMat4x3 *collisionLocation, xBase *collidedBody)
{
    xMat4x3 projectileLocation;
    trajectory->GetMatrix(projectileLocation);

    numHitsPerFrame++;

    if (ribbonEffect && ribbon)
    {
        ribbonEffect->destroyRibbon(ribbon);
        ribbon = NULL;
    }

    if (auraFXAsset && !auraFXScriptSpawnPoint)
    {
        auraFXScriptSpawnPoint = EmitEffect(auraFXAsset, &projectileLocation, true);
    }


    if (!CheckProjectileDeath())
    {


        controller->ProjectileCollided(this, zProjectileController::XBASE, collidedBody);
        bool isDead = CheckProjectileDeath();

        if (isDead && explosionFXAsset && !explosionFXScriptSpawnPoint)
        {
            explosionFXScriptSpawnPoint = EmitEffect(explosionFXAsset, &projectileLocation, false);
        }


        if (!isDead && pingFXAsset && (!pingFXScriptSpawnPoint || !pingFXScriptSpawnPoint->IsRunning()) && timeUntilPingSpawnable <= 0.0f)
        {
            timeUntilPingSpawnable = 1.5f;
            pingFXScriptSpawnPoint = EmitEffect(pingFXAsset, collisionLocation, false);
        }
    }

    if (inAirAuraFXScriptSpawnPoint)
    {
        inAirAuraFXScriptSpawnPoint->RemoveParticles(0.0f);
        inAirAuraFXScriptSpawnPoint->RemoveObjects();
        inAirAuraFXScriptSpawnPoint->Stop();
        inAirAuraFXScriptSpawnPoint->Cleanup();
        inAirAuraFXScriptSpawnPoint = NULL;
    }

}

// 0x80184420, size 0x274, line 798
void zProjectile::ProcessProjectileCollision(zProjectile *otherProjectile)
{
    eProjectileType otherType = otherProjectile->ProjType();

    if (ribbonEffect && ribbon)
    {
        ribbonEffect->destroyRibbon(ribbon);
        ribbon = NULL;
    }

    if (auraFXAsset && !auraFXScriptSpawnPoint)
    {
        xMat4x3 projectileLocation;
        trajectory->GetMatrix(projectileLocation);
        auraFXScriptSpawnPoint = EmitEffect(auraFXAsset, &projectileLocation, true);
    }

    if (otherType >= eProjectileType_Eve_Laser_Basic && otherType <= eProjectileType_Eve_Laser_Reflect && (ProjType() < eProjectileType_Eve_Laser_Basic || ProjType() > eProjectileType_Eve_Laser_Reflect))
    {







        xMat4x3 projectileLocation;
        trajectory->GetMatrix(projectileLocation);

        if (explosionFXAsset && !explosionFXScriptSpawnPoint)
            explosionFXScriptSpawnPoint = EmitEffect(explosionFXAsset, &projectileLocation, false);

        killedBySuperProjectile = true;
    }

    if (controller->projectileType >= eProjectileType_Eve_Laser_Basic && controller->projectileType <= eProjectileType_Eve_Laser_Reflect && (otherType < eProjectileType_Eve_Laser_Basic || otherType > eProjectileType_Eve_Laser_Reflect))
    {








        controller->ProjectileCollided(this, zProjectileController::ZPROJECTILE, otherProjectile);
    }

    if (inAirAuraFXScriptSpawnPoint)
    {
        inAirAuraFXScriptSpawnPoint->RemoveParticles(0.0f);
        inAirAuraFXScriptSpawnPoint->RemoveObjects();
        inAirAuraFXScriptSpawnPoint->Stop();
        inAirAuraFXScriptSpawnPoint->Cleanup();
        inAirAuraFXScriptSpawnPoint = NULL;
    }
}

// 0x801846A0, size 0x234, line 857
void zProjectile::ProcessLaserCollision(zRunEntLaser *laser)
{
    eLaserType laserType = laser->GetType();
    if (ribbonEffect && ribbon)
    {
        ribbonEffect->destroyRibbon(ribbon);
        ribbon = NULL;
    }

    if (auraFXAsset && !auraFXScriptSpawnPoint)
    {
        xMat4x3 projectileLocation;
        trajectory->GetMatrix(projectileLocation);
        auraFXScriptSpawnPoint = EmitEffect(auraFXAsset, &projectileLocation, true);
    }

    if (laserType == eLaserType_Player_Basic || laserType == eLaserType_Player_Upgraded)
    {
        xMat4x3 projectileLocation;
        trajectory->GetMatrix(projectileLocation);

        if (explosionFXAsset && !explosionFXScriptSpawnPoint)
            explosionFXScriptSpawnPoint = EmitEffect(explosionFXAsset, &projectileLocation, false);


        controller->ProjectileCollided(this, zProjectileController::ZRUNENTLASER, laser);
    }

    if (inAirAuraFXScriptSpawnPoint)
    {
        inAirAuraFXScriptSpawnPoint->RemoveParticles(0.0f);
        inAirAuraFXScriptSpawnPoint->RemoveObjects();
        inAirAuraFXScriptSpawnPoint->Stop();
        inAirAuraFXScriptSpawnPoint->Cleanup();
        inAirAuraFXScriptSpawnPoint = NULL;
    }

}

// 0x801848E0, size 0xA4, line 906
xVec3 zProjectile::GetPosition()
{
    xMat4x3 tempMatrix;
    trajectory->GetMatrix(tempMatrix);
    return tempMatrix.pos;
}

// 0x80184990, size 0x124, line 940
zFXScriptSpawnPt *zProjectile::EmitEffect(zFXScriptSpawnPt *fx, xMat4x3 *location, bool enableFXVelocityScaling)
{
    xASSERT(fx); xASSERT(location);
    zFXScriptSpawnPt *fxSpawn = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zProjectile");
    if (fxSpawn)
    {
        fxSpawn->PoolInit(fx->GetFXScript(), true);
        fxSpawn->SetPos(location->pos);
        fxSpawn->SetRot(*location);
        if (enableFXVelocityScaling)
        {
            fxSpawn->SetAsset(fx->GetAsset());
            fxSpawn->SetDriverPos(&trajectory->matrix.pos);
            fxSpawn->SetDriverDPos(&dPos);
        }
        fxSpawn->Setup();
        fxSpawn->Run();
        return fxSpawn;
    }

    ((void)0); // a macro that is empty in this version

    return NULL;

}

// inlined everywhere, size 0xA8
void zProjectile::DestroyComponents()
{
    if (trajectory)
    {
        zProjectileManager::Factory()->Destroy(trajectory);
        trajectory = NULL;
    }
    if (collDetect)
    {
        zProjectileManager::Factory()->Destroy(collDetect);
        collDetect = NULL;
    }
    if (collHandler)
    {
        zProjectileManager::Factory()->Destroy(collHandler);
        collHandler = NULL;
    }
    if (entity)
    {
        zProjectileManager::Factory()->Destroy(entity);
        entity = NULL;
    }
}

// 0x80184AC0, size 0x60, line 1010
zProjectileLaunchData::zProjectileLaunchData()
{
    Reset(); }

// inlined everywhere, size 0x98
void zProjectileLaunchData::Reset()
{
    launchPos = xVec3::m_Null;
    launchPos = xVec3::m_Null;
    parabolaDuration = 0.0f;
    parabolaSpeed = 0.0f;
    target = NULL;
    model = NULL;
    driver = NULL;
    attachedEnt = NULL;
    attachedEntBone = -1;
    mat = NULL;
    havokMotion = zProjectileHavok::NORMAL_HAVOK;
}

// 0x80184B20, size 0x1C, line 1274
xVec3 *zProjectile::GetPos()
{
    return entity ? entity->GetPos() : NULL;
}

// 0x80184B40, size 0x38, line 1279
zPlayer *zProjectile::GetPlayerOwner()
{
    if (owner && owner->baseType == eBaseTypePlayer)
        return (zPlayer *)owner;
    if (m_dynamicData.playerOwner)
        return (zPlayer *)m_dynamicData.playerOwner;
    return NULL;
}
