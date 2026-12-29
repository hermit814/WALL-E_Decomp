// zProjectileManager.cpp: written by hand, 12 of 12 functions match the original (REV0).

zProjectileManager gProjectileManager;
zFactory zProjectileManager::factory;

// inlined everywhere, size 0x68
void zProjectileManager::SceneInitFactory()
{
    const U32 size = 0x20000;
    factory.Initialize(xMemAlloc(Memory::GlobalHeap, size, 0, (eMemMgrTag)48), size, NULL);
}

// inlined everywhere, size 0x28
void zProjectileManager::SceneExitFactory()
{
    factory.Deinitialize();
}

// 0x8018AAA0, size 0x28, line 48
void zProjectileManager_Startup()
{
    zModuleMgr_RegisterModule(&gProjectileManager, 'PJTM', "Projectile Manager", MODULE_PRIORITY_NORMAL, MODULE_PRIORITY_NORMAL);
}

// 0x8018AAD0, size 0x4, line 54
void zProjectileManager_Shutdown()
{
}

// 0x8018AAE0, size 0x14, line 59
void zProjectileManager::ModulePrepUse()
{

    flg_updateWhenPaused = 1;
    flg_updateInCinematic = 0;
}

// 0x8018AB00, size 0xC0, line 67
void zProjectileManager::ScenePrepare()
{

    SceneInitFactory();


    zProjectileTypes_Prepare();


    for (U32 i = 0; i < eProjectileTypeCount; i++)
    {
        projectiles[i] = NULL;
    }

    nextProjectileID = 1;
}

// 0x8018ABC0, size 0x20C, line 85
void zProjectileManager::SceneExit()
{

    for (U32 i = 0; i < eProjectileTypeCount; i++)
    {
        zProjectile *curProjectile = projectiles[i];
        while (curProjectile)
        {

            zProjectile *toDelete = curProjectile;
            curProjectile = curProjectile->nextProjectile;



            toDelete->CleanupProjectile();

            toDelete->DestroyComponents();

            RemoveFromActiveList((eProjectileType)i, toDelete);

            Factory()->Destroy(toDelete);
        }
    }

    SceneExitFactory();
}

// 0x8018ADD0, size 0x200, line 113
void zProjectileManager::SceneReset()
{

    for (U32 i = 0; i < eProjectileTypeCount; i++)
    {
        zProjectile *curProjectile = projectiles[i];
        while (curProjectile)
        {

            zProjectile *toDelete = curProjectile;
            curProjectile = curProjectile->nextProjectile;



            toDelete->CleanupProjectile();

            toDelete->DestroyComponents();

            RemoveFromActiveList((eProjectileType)i, toDelete);

            Factory()->Destroy(toDelete);
        }
    }
}

// 0x8018AFD0, size 0x100, line 139
U32 zProjectileManager::sEmit(zProjectileController *controller, zProjectileLaunchData *launchData, xBase *owner)
{
    return gProjectileManager.Emit(controller, launchData, owner);
}

// inlined everywhere, size 0x11C
U32 zProjectileManager::Emit(zProjectileController *controller, zProjectileLaunchData *launchData, xBase *owner)
{
    xASSERT(controller);

    zProjectile *projectile = Factory()->Create<zProjectile>((eFactoryMemType)13);
    if (!projectile)
        return 0;

    projectile->uniqueID = GenerateNextProjectileID(controller->projectileType);
    AddToActiveList(controller->projectileType, projectile);
    projectile->SetupProjectile(controller, launchData, owner);
    return projectile->uniqueID;
}

// inlined everywhere, size 0xD0
U32 zProjectileManager::GenerateNextProjectileID(eProjectileType type)
{
    xASSERT(type >= eProjectileType_First && type < eProjectileTypeCount);
    U32 id = type << 24;
    id += nextProjectileID;
    nextProjectileID++;
    if (nextProjectileID >= 0xFFFFFF)
        nextProjectileID = 1;
    return id;
}

// inlined everywhere, size 0x18
eProjectileType zProjectileManager::GetTypeFromProjectileID(U32 projectileID)
{
    eProjectileType type = (eProjectileType)(projectileID >> 24);
    if (type < eProjectileType_First || type >= eProjectileTypeCount)
        return eProjectileType_Unknown;
    return type;
}

// 0x8018B0D0, size 0x68, line 191
zProjectile *zProjectileManager::sFindProjectileFromID(U32 projectileID)
{
    return gProjectileManager.FindProjectileFromID(projectileID);
}

// inlined everywhere, size 0x80
zProjectile *zProjectileManager::FindProjectileFromID(U32 projectileID)
{
    eProjectileType type = GetTypeFromProjectileID(projectileID);
    if (type == eProjectileType_Unknown)
        return NULL;

    for (zProjectile *curProjectile = projectiles[type]; curProjectile; curProjectile = curProjectile->nextProjectile)
    {
        if (curProjectile->uniqueID == projectileID)
            return curProjectile;
    }
    return NULL;
}

// inlined everywhere, size 0x5C
U32 zProjectileManager::sFindClosestProjectileToPoint(const xVec3 &referencePoint, const xVec3 &referenceDirection, F32 coneAngle, eProjectileType *projectileTypesAcceptList, U32 acceptListSize, zProjectile **projectileFilterList, U32 filterListSize)
{
    return gProjectileManager.FindClosestProjectileToPoint(referencePoint, referenceDirection, coneAngle, projectileTypesAcceptList, acceptListSize, projectileFilterList, filterListSize);
}

// 0x8018B140, size 0x3B8, line 223
U32 zProjectileManager::FindClosestProjectileToPoint(const xVec3 &referencePoint, const xVec3 &referenceDirection, F32 coneAngle, eProjectileType *projectileTypesAcceptList, U32 acceptListSize, zProjectile **projectileFilterList, U32 filterListSize)
{
    xVec3 distanceVector;
    F32 closestDistance2 = 1e38f;
    U32 closestID = 0;
    F32 coneThreshold;

    if (referenceDirection == xVec3::m_Null || coneAngle < 0.0f || coneAngle >= PI)
    {
        coneThreshold = -1.0f;
    }
    else
    {
        coneThreshold = xcos(coneAngle);
    }




    for (U32 i = 0; i < eProjectileTypeCount; i++)
    {

        if (acceptListSize)
        {
            bool foundAccepted = false;
            for (U32 j = 0; j <= acceptListSize; j++) // reads one entry too many
            {
                if (projectileTypesAcceptList[j] == i)
                {
                    foundAccepted = true;
                    break;
                }
            }


            if (!foundAccepted)
                continue;
        }

        zProjectile *curProjectile = projectiles[i];

        while (curProjectile)
        {


            bool filtered = false;
            if (filterListSize)
            {
                for (U32 j = 0; j < filterListSize; j++)
                {
                    if (curProjectile == projectileFilterList[j])
                    {
                        filtered = true;
                        break;
                    }
                }
            }

            if (!filtered)
            {
                distanceVector = curProjectile->GetPosition();
                distanceVector -= referencePoint;
                F32 tempDistance2 = distanceVector.length2();

                if (tempDistance2 < closestDistance2)
                {

                    F32 tempDistanceInv = 1.0 / xsqrt(tempDistance2);
                    distanceVector *= tempDistanceInv;

                    if (coneThreshold == -1.0f || referenceDirection.dot(distanceVector) >= coneThreshold)
                    {
                        closestDistance2 = tempDistance2;
                        closestID = curProjectile->uniqueID;
                    }
                }
            }

            curProjectile = curProjectile->nextProjectile;
        }
    }

    return closestID;
}

// 0x8018B540, size 0x3B8, line 309
void zProjectileManager::Timestep(F32 dt)
{

    bool isPaused = zGameIsPaused() != 0;


    for (U32 i = 0; i < eProjectileTypeCount; i++)
    {
        zProjectile *curProjectile = projectiles[i];
        while (curProjectile)
        {
            if (!isPaused || (globals.runningCinematic && curProjectile->UpdateInCinematic()))
                curProjectile->Update(dt);



            curProjectile = curProjectile->nextProjectile;
        }
    }

    if (!isPaused || globals.runningCinematic)
    {


        for (U32 i = 0; i < eProjectileTypeCount; i++)
        {
            zProjectile *curProjectile = projectiles[i];
            while (curProjectile)
            {
                if (curProjectile->CheckProjectileDeath())
                {
                    curProjectile->NotifyDeath();


                    zProjectile *toDelete = curProjectile;
                    curProjectile = curProjectile->nextProjectile;

                    zEntEvent(toDelete->owner, eEventProjectileKilled);


                    toDelete->CleanupProjectile();

                    toDelete->DestroyComponents();

                    RemoveFromActiveList((eProjectileType)i, toDelete);

                    Factory()->Destroy(toDelete);
                }
                else
                {
                    curProjectile = curProjectile->nextProjectile;
                }
            }
        }
    }
}

// 0x8018B900, size 0x9C, line 366
void zProjectileManager::PostPlayerTimestep(F32 dt)
{
    if (!zGameIsPaused())
    {

        for (U32 i = 0; i < eProjectileTypeCount; i++)
        {
            zProjectile *curProjectile = projectiles[i];
            while (curProjectile)
            {
                curProjectile->PostPlayerUpdate(dt);
                curProjectile = curProjectile->nextProjectile;
            }
        }
    }
}

// 0x8018B9A0, size 0x3C0, line 383
void zProjectileManager::PostPhysicsTimestep(F32 dt)
{

    for (U32 i = 0; i < eProjectileTypeCount; i++)
    {
        zProjectile *curProjectile = projectiles[i];
        while (curProjectile)
        {
            curProjectile->PostPhysicsUpdate(dt);

            curProjectile->Render();

            curProjectile = curProjectile->nextProjectile;
        }
    }
}

// inlined everywhere, size 0xC4
void zProjectileManager::AddToActiveList(eProjectileType type, zProjectile *projectile)
{
    xASSERT(type >= eProjectileType_First && type < eProjectileTypeCount);
    xASSERT(projectile);
    zProjectile *firstProjectile = projectiles[type];
    projectiles[type] = projectile;
    projectile->nextProjectile = firstProjectile;
}

// inlined everywhere, size 0x148
void zProjectileManager::RemoveFromActiveList(eProjectileType type, zProjectile *projectile)
{
    xASSERT(type >= eProjectileType_First && type < eProjectileTypeCount);
    xASSERT(projectile);
    zProjectile *curProjectile = projectiles[type];
    if (curProjectile == projectile)
    {
        projectiles[type] = curProjectile->nextProjectile;
        return;
    }
    while (curProjectile)
    {
        if (curProjectile->nextProjectile == projectile)
        {
            curProjectile->nextProjectile = projectile->nextProjectile;
            return;
        }
        curProjectile = curProjectile->nextProjectile;
    }
}
