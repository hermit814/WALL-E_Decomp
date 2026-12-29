// zWalleProjectileManager.cpp: written by hand, 22 of 22 functions match the original (REV0).

// the projectiles come from zProjectileManager::factory
// 0x801D5230, size 0x4C, line 57
void zWalleProjectileManager::Init(zWallePlayer *player)
{

    for (S32 i = 0; i < 3; i++) m_projectileIDArr[i] = 0;
    for (S32 i = 0; i < 2; i++)
    {
        m_timeConstraintsBroken[i] = 0.0f;
        m_projectileConstraints[i] = NULL;
    }

    m_numProjectiles = 0;
    m_numProjectileConstraints = 0;
    pPlayer = player;
    eState = STATE_NONE;
    lockTargeting = false;
    m_ProjectileGenerationControllerCache = NULL;
}

// 0x801D5280, size 0x8, line 76
S32 zWalleProjectileManager::GetNumProjectiles()
{
    return m_numProjectiles;
}

// 0x801D5290, size 0x1C, line 82
bool zWalleProjectileManager::CanGenerateProjectile()
{
    return m_numProjectiles < 3;
}

// 0x801D52B0, size 0x4E4, line 88
bool zWalleProjectileManager::GenerateProjectile(eProjectileType type, zTarget *target)
{
    if (m_numProjectiles >= 3)
        return false;

    xMat4x3 matrixJ;
    xModelGetBoneMat(matrixJ, *pPlayer->model, 15);

    switch (type)
    {
    case eProjectileType_WALLE_Cube_Heavy:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerHeavy;
        break;
    case eProjectileType_WALLE_Cube_Super_Heavy:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerSuperHeavy;
        break;
    case eProjectileType_WALLE_Cube_Heavy_Flag_Red:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerHeavyFlagRed;
        break;
    case eProjectileType_WALLE_Cube_Heavy_Flag_Blue:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerHeavyFlagBlue;
        break;
    case eProjectileType_WALLE_Cube_Heavy_Multiplayer:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerHeavyMultiplayer;
        break;
    case eProjectileType_WALLE_Cube_Magnetic_Attractive:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerMagneticAttract;
        break;
    case eProjectileType_WALLE_Cube_Magnetic_Repulsive:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerMagneticRepel;
        break;
    case eProjectileType_WALLE_Cube_Super_Energy:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerSuperEnergy;
        break;
    case eProjectileType_WALLE_Cube_Energy:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerEnergy;
        break;
    case eProjectileType_WALLE_Cube_Basic:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerBasic;
        break;
    case eProjectileType_WALLE_Cube_Super_Heavy_Cluster_Bomb:
        m_ProjectileGenerationControllerCache = &zProjectile::projectileControllerClusterBomb;
        break;
    }
    m_ProjectileLaunchData.Reset();
    m_ProjectileLaunchData.attachedEnt = pPlayer;
    m_ProjectileLaunchData.attachedEntBone = 16;
    m_ProjectileLaunchData.havokMotion = zProjectileHavok::KEYFRAME_HAVOK;


    if (m_numProjectiles > 0)
    {

        for (S32 i = m_numProjectiles; i > 0; i--)
        {
            m_projectileIDArr[i] = m_projectileIDArr[i - 1];
        }


        m_projectileIDArr[0] = zProjectileManager::sEmit(m_ProjectileGenerationControllerCache, &m_ProjectileLaunchData, pPlayer);


        zProjectile *projectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[1]);


        m_ProjectileLaunchData.Reset();
        m_ProjectileLaunchData.attachedEnt = pPlayer;
        m_ProjectileLaunchData.attachedEntBone = 17;
        projectile->SwitchProjectileToKeyframed(&m_ProjectileLaunchData, NULL);
    }
    else
    {
        m_projectileIDArr[0] = zProjectileManager::sEmit(m_ProjectileGenerationControllerCache, &m_ProjectileLaunchData, pPlayer);
    }
    m_numProjectiles++;

    zProjectileManager::sFindProjectileFromID(m_projectileIDArr[0])->SetPlayerOwner(pPlayer);

    return true;
}

// 0x801D57A0, size 0x1C4, line 170
bool zWalleProjectileManager::FinishGenerateProjectile()
{
    if (m_numProjectiles > 1)
    {
        zProjectile *parentProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[0]);
        zProjectile *childProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[1]);

        for (S32 i = m_numProjectiles - 2; i > 0; i--)
            m_projectileConstraints[i] = m_projectileConstraints[i - 1];
        m_projectileConstraints[0] = CreateConstraint(m_ProjectileGenerationControllerCache, childProjectile, parentProjectile);
    }
    return true;
}

// 0x801D5970, size 0x10, line 185
void zWalleProjectileManager::LockProjectileTarget()
{

    lockTargeting = true;
}

// 0x801D5980, size 0x368, line 192
U32 zWalleProjectileManager::ThrowProjectile()
{
    eState = STATE_NONE;
    if (m_numProjectiles <= 0)
        return 0;

    U32 projectileID = m_projectileIDArr[0];
    zProjectile *projectile = zProjectileManager::sFindProjectileFromID(projectileID);



    for (S32 i = 0; i < m_numProjectiles - 1; i++)
        m_projectileIDArr[i] = m_projectileIDArr[i + 1];
    m_projectileIDArr[m_numProjectiles - 1] = -1;
    m_numProjectiles--;

    zProjectileLaunchData launchData;
    zTarget *target = pPlayer->target;

    xMat4x3 cubeBoneStartMat;
    if (m_numProjectiles == 0)
    {

        xModelGetBoneMat(cubeBoneStartMat, *pPlayer->model, 15);
    }
    else
    {

        xModelGetBoneMat(cubeBoneStartMat, *pPlayer->model, 16);
    }
    launchData.launchPos = cubeBoneStartMat.pos;

    xVec3 newTargetDirection;
    newTargetDirection.x = target->targetDirLocked.x * target->toHitDistLocked; newTargetDirection.y = target->targetDirLocked.y * target->toHitDistLocked; newTargetDirection.z = target->targetDirLocked.z * target->toHitDistLocked;
    newTargetDirection += target->targetPosLocked;






    newTargetDirection -= target->GetTargetSourcePosition();
    launchData.launchDir.x = target->targetDirLocked.x; launchData.launchDir.y = target->targetDirLocked.y; launchData.launchDir.z = target->targetDirLocked.z;











    if (pPlayer->priorityEnt && !zViewportGetCamera(pPlayer->viewportIndex)->IsFPSCamera() && !zViewportGetCamera(pPlayer->viewportIndex)->IsAimingCamera())
    {



        xVec3 priorityEntCenterPos;
        zLaser::_GetEntCenterFromAABB(pPlayer->priorityEnt, priorityEntCenterPos);
        xVec3Sub(&launchData.launchDir, &priorityEntCenterPos, &cubeBoneStartMat.pos);
    }
    else if (target->toHitDistLocked > 0.0001f)
    {
        launchData.launchDir *= target->toHitDistLocked;
    }
    else
    {
        launchData.launchDir *= 100000.0f;
    }



    projectile->GetController()->ProjectileWasThrown(projectile, &launchData);

    return projectileID;
}

// 0x801D5CF0, size 0xC, line 287
void zWalleProjectileManager::PrepareProjectileToThrow()
{
    eState = STATE_THROWING;
}

// 0x801D5D00, size 0x2E8, line 293
void zWalleProjectileManager::DetachProjectileToThrow(zTarget *target)
{
    eState = STATE_THROWING;




    zProjectile *projectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[0]);
    zProjectileLaunchData launchDataOldBase;
    launchDataOldBase.attachedEnt = pPlayer;
    launchDataOldBase.attachedEntBone = 17;
    projectile->SwitchProjectileToKeyframed(&launchDataOldBase, NULL);


    if (m_numProjectiles > 1)
    {
        projectile->GetTrajectory()->RemoveConstraint(m_projectileConstraints[0]);

        for (S32 i = m_numProjectiles - 2; i > 0; i--)
            m_projectileConstraints[i - 1] = m_projectileConstraints[i];
        m_projectileConstraints[m_numProjectiles - 2] = NULL;
        m_numProjectileConstraints--;

        zProjectileLaunchData launchDataNewBase;
        zProjectile *newBaseProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[1]);
        launchDataNewBase.attachedEnt = pPlayer;
        launchDataNewBase.attachedEntBone = 16;
        newBaseProjectile->SwitchProjectileToKeyframed(&launchDataNewBase, NULL);
    }
}

// 0x801D5FF0, size 0x114, line 325
void zWalleProjectileManager::ReattachProjectileStack(zTarget *target)
{

    if (m_numProjectiles > 0)
    {

        zProjectile *projectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[0]);
        zProjectileLaunchData launchData;
        launchData.attachedEnt = pPlayer;
        launchData.attachedEntBone = 16;
        projectile->SwitchProjectileToKeyframed(&launchData, NULL);
    }
}

// inlined everywhere, size 0x8C
U32 zWalleProjectileManager::FindClosestCube(xVec3 &referencePoint, xVec3 &referenceDirection, F32 coneAngle, zProjectile **projectileFilterList, U32 filterListSize)
{
    eProjectileType acceptList[10];
    acceptList[0] = eProjectileType_WALLE_Cube_Basic;
    acceptList[1] = eProjectileType_WALLE_Cube_Energy;
    acceptList[2] = eProjectileType_WALLE_Cube_Heavy;
    acceptList[3] = eProjectileType_WALLE_Cube_Heavy_Multiplayer;
    acceptList[4] = eProjectileType_WALLE_Cube_Magnetic_Attractive;
    acceptList[5] = eProjectileType_WALLE_Cube_Magnetic_Repulsive;
    acceptList[6] = eProjectileType_WALLE_Cube_Super_Energy;
    acceptList[7] = eProjectileType_WALLE_Cube_Heavy_Flag_Red;
    acceptList[8] = eProjectileType_WALLE_Cube_Heavy_Flag_Blue;
    acceptList[9] = eProjectileType_WALLE_Cube_Super_Heavy;
    return zProjectileManager::sFindClosestProjectileToPoint(referencePoint, referenceDirection, coneAngle, acceptList, 10, projectileFilterList, filterListSize);
}

// 0x801D6110, size 0x290, line 359
bool zWalleProjectileManager::PickupCubes(zProjectile *projectile, zTarget *target)
{
    if (m_numProjectiles >= 3)
        return false;

    for (S32 i = m_numProjectiles; i > 0; i--)

    {
        m_projectileIDArr[i] = m_projectileIDArr[i - 1];
    }

    m_projectileIDArr[0] = projectile->GetUniqueID();
    m_numProjectiles++;

    if (m_numProjectiles > 1)
    {


        zProjectile *childProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[1]);
        zProjectileLaunchData launchData;
        launchData.attachedEnt = pPlayer;
        launchData.attachedEntBone = 17;
        childProjectile->SwitchProjectileToKeyframed(&launchData, NULL);
    }

    zProjectileLaunchData launchData;
    launchData.attachedEnt = pPlayer;
    launchData.attachedEntBone = 16;


    projectile->GetController()->ProjectileWasPickedUp(projectile, &launchData, pPlayer);
    return true;
}

// inlined everywhere, size 0xF0
zProjectile *zWalleProjectileManager::CheckClosestCubeInRange(F32 distanceThreshold2)
{
    xMat4x3 *playerMatrix = &pPlayer->model->Mat;
    U32 projectileID = FindClosestCube(playerMatrix->pos, playerMatrix->at, PI / 4, NULL, 0);
    if (projectileID)
    {
        zProjectile *projectile = zProjectileManager::sFindProjectileFromID(projectileID);
        if (projectile && !projectile->IsHeldByPlayer())
        {
            xVec3 distance = projectile->GetPosition();
            distance -= pPlayer->model->Mat.pos;
            if (distance.length2() < distanceThreshold2)
                return projectile;
        }
    }
    return NULL;
}

// 0x801D63A0, size 0x26C, line 419
bool zWalleProjectileManager::PickupClosestCubeInRange(F32 distanceThreshold2)
{
    zProjectile *projectile = CheckClosestCubeInRange(distanceThreshold2);

    if (projectile)
    {
        return PickupCubes(projectile, pPlayer->target);
    }
    return false;
}

// 0x801D6610, size 0x1C0, line 431
void zWalleProjectileManager::FinishPickupProjectiles()
{
    if (m_numProjectiles > 1)
    {



        zProjectile *childProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[1]);
        zProjectile *parentProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[0]);

        for (S32 i = m_numProjectiles - 2; i > 0; i--)
            m_projectileConstraints[i] = m_projectileConstraints[i - 1];

        m_projectileConstraints[0] = CreateConstraint(NULL, childProjectile, parentProjectile);
    }
}

// 0x801D67D0, size 0x15C, line 449
bool zWalleProjectileManager::CheckReacquire()
{
    if (m_numDroppedProjectiles > 0)
    {

        zProjectile *projectile = zProjectileManager::sFindProjectileFromID(m_droppedProjectileIDArr[0]);
        if (projectile)
        {
            xMat4x3 *playerMatrix = &pPlayer->model->Mat;
            U32 closestProjectileID = FindClosestCube(playerMatrix->pos, playerMatrix->up, PI / 25, NULL, 0);
            if (closestProjectileID && closestProjectileID == m_droppedProjectileIDArr[0])
                return true;
        }
    }
    return false;
}

// 0x801D6930, size 0x3C0, line 467
bool zWalleProjectileManager::ReacquireProjectiles(zTarget *target)
{



    xMat4x3 *playerMatrix = &pPlayer->model->Mat;
    xVec3 checkPosition = playerMatrix->pos;
    xVec3 checkDirection = playerMatrix->up;
    zProjectile *parentProjectiles[3];
    U32 parentProjectilesSize = 0;

    for (S32 i = 0; i < m_numDroppedProjectiles; i++)
    {

        zProjectile *projectile = zProjectileManager::sFindProjectileFromID(m_droppedProjectileIDArr[i]);

        if (!projectile)
        {
            break;
        }

        U32 closestProjectileID;
        if (m_numProjectiles == 0)
        {
            closestProjectileID = FindClosestCube(checkPosition, checkDirection, PI / 10, NULL, 0);
        }
        else
        {
            closestProjectileID = FindClosestCube(checkPosition, checkDirection, PI / 10, parentProjectiles, parentProjectilesSize);
        }
        if (!closestProjectileID || closestProjectileID != m_droppedProjectileIDArr[i])
        {
            break;
        }



        if (PickupCubes(projectile, NULL))
        {
            FinishPickupProjectiles();
            parentProjectiles[parentProjectilesSize++] = projectile;
        }






    }


    m_numDroppedProjectiles = 0;

    for (S32 i = 0; i < 3; i++)
        m_droppedProjectileIDArr[i] = 0;




    return m_numProjectiles > 0;


}

// 0x801D6CF0, size 0x380, line 532
U32 zWalleProjectileManager::SwitchProjectiles(zTarget *target)
{
    if (m_numProjectiles < 2)
        return 0;

    U32 firstProjectileID = m_projectileIDArr[0];

    zProjectile *firstProjectile = zProjectileManager::sFindProjectileFromID(firstProjectileID);
    zProjectile *secondProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[1]);


    firstProjectile->GetTrajectory()->RemoveConstraint(m_projectileConstraints[0]);

    for (S32 i = m_numProjectiles - 2; i > 0; i--)
        m_projectileConstraints[i - 1] = m_projectileConstraints[i];
    m_projectileConstraints[m_numProjectiles - 2] = NULL;
    m_numProjectileConstraints--;


    for (S32 i = 0; i < m_numProjectiles - 1; i++)
        m_projectileIDArr[i] = m_projectileIDArr[i + 1];


    m_projectileIDArr[m_numProjectiles - 1] = firstProjectileID;


    zProjectileLaunchData launchData;
    launchData.attachedEnt = pPlayer;
    switch (m_numProjectiles)
    {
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


    firstProjectile->SwitchProjectileToKeyframed(&launchData, NULL);


    zProjectileLaunchData secondLaunchData;
    secondLaunchData.attachedEnt = pPlayer;
    secondLaunchData.attachedEntBone = 16;
    secondProjectile->SwitchProjectileToKeyframed(&secondLaunchData, NULL);

    return m_numProjectiles;
}

// 0x801D7070, size 0x134, line 586
void zWalleProjectileManager::FinishSwitchProjectiles()
{

    if (m_numProjectiles >= 2)
    {




        zProjectile *childProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[m_numProjectiles - 1]);
        zProjectile *parentProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[m_numProjectiles - 2]);

        m_projectileConstraints[m_numProjectiles - 2] = CreateConstraint(NULL, childProjectile, parentProjectile);
    } }

// 0x801D71B0, size 0x3C4, line 602
void zWalleProjectileManager::DropProjectiles(F32 releaseVelocityModifier, xVec3 releaseVelocityOffset)
{

    m_numDroppedProjectiles = m_numProjectiles;

    for (S32 i = 0; i < 2; i++)
        m_timeConstraintsBroken[i] = 0.0f;


    for (S32 i = m_numProjectiles - 1; i >= 0; i--)
    {

        m_droppedProjectileIDArr[i] = m_projectileIDArr[i];


        zProjectile *projectile;
        projectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[i]);

        if (!projectile)
        {

            m_projectileIDArr[i] = -1;
            if (i > 0)
                m_projectileConstraints[i - 1] = NULL;
            continue;
        }


        if (i != 0 && projectile->GetRigidBody()->getNumConstraints() > 0)
        {
            projectile->GetTrajectory()->RemoveConstraint(m_projectileConstraints[i - 1]);
            m_projectileConstraints[i - 1] = NULL;
            m_numProjectileConstraints--;
        }

        m_projectileIDArr[i] = -1;

        zProjectileLaunchData *launchDataPointer = NULL;
        zProjectileLaunchData launchData;
        if (releaseVelocityModifier >= 0.0f)
        {
            hkVector4 vel = projectile->GetRigidBody()->getLinearVelocity();
            launchData.launchDir.assign(vel(0), vel(1), vel(2));
            launchData.launchDir *= releaseVelocityModifier;
            launchData.launchDir += releaseVelocityOffset;
            launchDataPointer = &launchData;
        }

        if (i == 0)
        {
            zNPCBase **mowbots = zNPCManager::Manager()->GetNPCsByType(eNPCType_Mowbot);
            S32 mowbotCount = zNPCManager::Manager()->GetNumberOfNPCsByType(eNPCType_Mowbot);

            for (S32 j = 0; j < mowbotCount; j++)
                ((zNPCMowbot *)mowbots[j])->CubeDropped(projectile);
        }

        projectile->DropProjectile(launchDataPointer, projectile->GetController());
    }
    m_numProjectiles = 0;
    m_numProjectileConstraints = 0;
}

// 0x801D7580, size 0x190, line 666
void zWalleProjectileManager::GenerateFilterList()
{
    zProjectile *projectileCache[3];

    for (S32 i = 0; i < 3; i++)
    {
        projectileCache[i] = NULL;
        m_projectileFilterList[i] = NULL;
        if (i < m_numProjectiles)
        {
            projectileCache[i] = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[i]);

            if (projectileCache[i])
                m_projectileFilterList[i] = projectileCache[i]->GetBaseObjectForFilterList();
            else
                DropProjectiles(-1.0f, xVec3::m_Null);
        }
    }
    m_projectileFilterList[m_numProjectiles] = pPlayer->GetRigidBody();
    m_projectileFilterList[m_numProjectiles + 1] = pPlayer->pCharacterProxy;
    m_projectileFilterList[m_numProjectiles + 2] = pPlayer->pPhantomObject;

    m_projectileFilterListSize = m_numProjectiles + 3;
}

// 0x801D7710, size 0x630, line 692
void zWalleProjectileManager::UpdateReticle()
{
    zTarget *target = pPlayer->target;

    if (target)
    {
        xVec3 targetDirection, launchVector;
        F32 toHitDistance = 0.0f;
        bool hitDetected;

        if (m_numProjectiles <= 0 && target)
        {
            target->SetHitDetected(false);
            return;
        }



        hitDetected = target->GetDirection(targetDirection, toHitDistance, NULL, (const hkBaseObject **)m_projectileFilterList, m_projectileFilterListSize);


        if (lockTargeting)
        {



            if (zViewportGetCamera(pPlayer->viewportIndex)->IsFPSCamera())
            {
                target->targetDirLocked = targetDirection;
                target->toHitDistLocked = toHitDistance;
            }
            else if (toHitDistance < 1.5f)
            {
                target->targetDirLocked = pPlayer->frame->mat.at;
            }
            else
            {
                static const F32 angleStopped = DEG2RAD(85.0f), angleFullSpeed = DEG2RAD(50.0f);
                F32 dAngle = xacos(pPlayer->frame->mat.at.dot(targetDirection));



                F32 speed = pPlayer->GetPlayerInput()->GetStickMag(0, zPlayerInputNS::PADTYPE_GAME);
                F32 angleCurrentMax;
                angleCurrentMax = angleStopped * (1.0f - speed) + angleFullSpeed * speed;

                if (zViewportGetCamera(pPlayer->viewportIndex)->IsAimingCamera())
                {
                    if (dAngle < angleCurrentMax)
                    {
                        target->targetDirLocked = targetDirection;
                        target->toHitDistLocked = toHitDistance;
                    }
                    else
                    {
                        target->targetDirLocked = pPlayer->frame->mat.at;
                    }
                }
                else
                {
                    F32 arbitraryMaxSpeed = 0.5f;

                    if (zSceneInMultiplayerTanks()) arbitraryMaxSpeed = 2.0f;
                    if (speed < arbitraryMaxSpeed)
                    {
                        target->targetDirLocked = targetDirection;
                        target->toHitDistLocked = toHitDistance;
                    }


                    else if (dAngle < angleCurrentMax)
                    {
                        target->targetDirLocked = targetDirection;
                        target->toHitDistLocked = toHitDistance;
                    }
                    else

                        target->targetDirLocked = pPlayer->frame->mat.at;
                }
            }








            if (pPlayer->priorityEnt)
                pPlayer->TurnAndFace(pPlayer->priorityEnt, 0.5f);
            else
                pPlayer->TurnAndFace(target->targetDirLocked, 0.5f);

            target->targetPosLocked = target->GetTargetSourcePosition();


            lockTargeting = false;
        }


        zProjectile *projectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[0]);

        if (pPlayer->priorityEnt)
        {
            xVec3 vecToTarget;
            xVec3Sub(&vecToTarget, &pPlayer->priorityEnt->frame->mat.pos, &pPlayer->frame->mat.pos);
            F32 dist = vecToTarget.normalize();
            pPlayer->canAutoHit = projectile->IsHittable(target->GetTargetSourcePosition(), vecToTarget, dist, launchVector);
        }



        if (hitDetected && toHitDistance > 0.0001f)
        {
            target->SetHitDetected(projectile->IsHittable(target->GetTargetSourcePosition(), targetDirection, toHitDistance, launchVector));
        }
        else
        {
            target->SetHitDetected(false);
        }
    }







}

// 0x801D7D40, size 0x658, line 841
void zWalleProjectileManager::UpdateProjectiles(F32 dt)
{











    GenerateFilterList();


    UpdateReticle();


    S32 i = 1;

    if (m_numProjectiles - m_numProjectileConstraints > 1)
        i = 2;
    zProjectile *botProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[i - 1]);
    bool dropAllAbove = false;


    S32 newNumProjectiles = m_numProjectiles;
    for (; botProjectile && i < m_numProjectiles; i++)
    {
        zProjectile *topProjectile = zProjectileManager::sFindProjectileFromID(m_projectileIDArr[i]);
        F32 dist = topProjectile->GetPosition().Distance(botProjectile->GetPosition());
        hkpConstraintInstance *hasConstraint = m_projectileConstraints[i - 1];

        if (dist > 0.5f)
        {

            if (m_timeConstraintsBroken[i - 1] < 0.2f)
                m_timeConstraintsBroken[i - 1] += dt;

            else if (!dropAllAbove && hasConstraint)
            {
                dropAllAbove = true;
                zNPCBase **mowbots = zNPCManager::Manager()->GetNPCsByType(eNPCType_Mowbot);
                S32 mowbotCount = zNPCManager::Manager()->GetNumberOfNPCsByType(eNPCType_Mowbot);

                for (S32 j = 0; j < mowbotCount; j++)
                    ((zNPCMowbot *)mowbots[j])->CubeDropped(topProjectile);
            }
        }
        else
            m_timeConstraintsBroken[i - 1] = 0.0f;

        if (dropAllAbove && hasConstraint)
        {

            topProjectile->GetTrajectory()->RemoveConstraint(hasConstraint);
            m_projectileConstraints[i - 1] = NULL;
            m_numProjectileConstraints--;
            m_projectileIDArr[i] = -1;
            zProjectileLaunchData *launchDataPointer = NULL;
            zProjectileLaunchData launchData;
            topProjectile->DropProjectile(launchDataPointer, topProjectile->GetController());
            newNumProjectiles--;

            m_timeConstraintsBroken[i - 1] = 0.0f;
        }
        botProjectile = topProjectile;
    }
    m_numProjectiles = newNumProjectiles;
}

// 0x801D83A0, size 0x1C0, line 938
hkpConstraintInstance *zWalleProjectileManager::CreateConstraint(zProjectileController *controller, zProjectile *pChildProjectile, zProjectile *pParentProjectile)
{


    hkpRagdollConstraintData *rdc;


    F32 planeMin = 0.0f;
    F32 planeMax = 0.0f;
    F32 twistMin = 0.0f;
    F32 twistMax = 0.0f;

    rdc = new hkpRagdollConstraintData();

    rdc->setPlaneMinAngularLimit(planeMin);
    rdc->setPlaneMaxAngularLimit(planeMax);
    rdc->setTwistMinAngularLimit(twistMin);
    rdc->setTwistMaxAngularLimit(twistMax);
    rdc->setConeAngularLimit(0.0f);

    rdc->setMaxFrictionTorque(15.0f);
    rdc->setAngularLimitsTauFactor(1.0f);


    hkVector4 twistAxisA(0.0f, 1.0f, 0.0f, 0.0f);
    hkVector4 planeAxisA(0.0f, 0.0f, 1.0f, 0.0f);
    hkVector4 twistAxisB(0.0f, 1.0f, 0.0f, 0.0f);
    hkVector4 planeAxisB(0.0f, 0.0f, 1.0f, 0.0f);


    hkVector4 pivotA(0.0f, -0.2f, 0.0f, 0.0f);
    hkVector4 pivotB(0.0f, 0.2f, 0.0f, 0.0f);
    rdc->setInBodySpace(pivotA, pivotB, planeAxisA, planeAxisB, twistAxisA, twistAxisB);









    hkpConstraintInstance *instance = pChildProjectile->SwitchProjectileToConstrained(pChildProjectile->GetController(), pParentProjectile, this, rdc);





    m_numProjectileConstraints++;
    return instance;
}
