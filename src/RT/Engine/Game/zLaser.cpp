// zLaser.cpp: written by hand, 15 of 15 functions match the original (REV0).

// 0x800E50A0, size 0xE8, line 60
void zLaser::Init(xEnt *ent, zTarget *targ)
{





    owner = ent;


    target = targ;

    targetFilterList = NULL;
    targetFilterListSize = 0;
    filterListSize = 0;

    upgraded = false;
    upgradeTimer = 0.0f;






    basicLI.laserCI = NULL;
    basicLI.damage = 2.0f;
    basicLI.damageRadius = 0.0f;
    if (ent->baseType == eBaseTypePlayer && ((zPlayer *)ent)->eName != PLAYER_WALLE)
        basicLI.speed = 500.0f;
    else
        basicLI.speed = 130.0f;

    basicLI.lifeSpan = 3.0f;
    basicLI.hitSource = zHS_LASER_PLAYER;








    basicLI.type = eLaserType_Player_Basic;


    upgradedLI.laserCI = NULL;
    upgradedLI.damage = 6.0f;
    upgradedLI.damageRadius = 5.0f;

    if (ent->baseType == eBaseTypePlayer && ((zPlayer *)ent)->eName != PLAYER_WALLE)
        upgradedLI.speed = 500.0f;
    else
        upgradedLI.speed = 130.0f;

    upgradedLI.lifeSpan = 6.0f;
    upgradedLI.hitSource = zHS_LASER_PLAYER;

    upgradedLI.type = eLaserType_Player_Upgraded;
}

// 0x800E51A0, size 0x84, line 121
void zLaser::Update(F32 dt)
{
    // the debug code between the two parts, which this build lacks, uses it
    LaserInfo *laserInfo = _GetCurrentLI();


    laserBase.Update(dt);











    if (upgradeTimer > 0.0f)
    {
        upgradeTimer -= dt;
        if (upgradeTimer <= 0.0f)
        {

            Downgrade();
            upgradeTimer = 0.0f;
        }
    }











}

// 0x800E5230, size 0x4, line 181
void zLaser::EndUpdate(F32 dt)
{











}

// 0x800E5240, size 0x14, line 199
void zLaser::Exit()
{
    laserBase.Exit();
}

// 0x800E5260, size 0x1F8, line 204
void zLaser::Shoot(const xVec3 *optTargetDir)
{
    LaserInfo *laserInfo = _GetCurrentLI();


    zRunEntLaser *laser = &laserBase;

    laser->_Create(laserInfo->laserCI);
    laser->SetType(laserInfo->type);
    laser->SetLaserDamage(laserInfo->damage, laserInfo->hitSource, zHT_GENERAL, laserInfo->damageRadius);
    laser->SetSpeed(laserInfo->speed);
    laser->SetLifeSpan(laserInfo->lifeSpan);
    laser->ClearAlwaysKillOnHit();


    for (int i = 0; i < filterListSize; i++)
    {
        laser->AddToFilter(filterList[i]);
    }


    xVec3 laserStartPos = target->GetTargetSourcePosition();
    laser->SetStartPos(&laserStartPos);


    if (targetEnt)
    {
        xVec3 centerPos;








        _GetEntCenterFromAABB(targetEnt, centerPos);
        laser->SetTargetPos(&centerPos, NULL);

        target->targetDirLocked.Sub(centerPos, target->GetTargetSourcePosition());
    }

    else if (optTargetDir)
    {
        laser->SetTargetDir(optTargetDir);

        target->targetDirLocked = *optTargetDir;
    }
    else
    {
        F32 toHitDistance;
        xVec3 targetDirection;
        target->GetDirection(targetDirection, toHitDistance, NULL, (const hkBaseObject **)targetFilterList, targetFilterListSize);

        laser->SetTargetDir(&targetDirection);

        target->targetDirLocked = targetDirection;
    }

    laser->Spawn();
    laser->DecRefCount();






}

// 0x800E5480, size 0x18, line 274
void zLaser::Upgrade()
{
    upgradeTimer = 10.0f;
    upgraded = true;
}

// 0x800E54A0, size 0xC, line 280
void zLaser::PermanentlyUpgrade()
{
    permanentlyUpgraded = true;
}

// 0x800E54B0, size 0x20, line 346
xVec3 zLaser::GetStartPos()
{
    xVec3 pos = target->GetTargetSourcePosition();

    return pos;
}

// 0x800E54D0, size 0x14, line 365
bool zLaser::CheckLOS(const xBase *targetBase, const xVec3 &targetPos, F32 minDist)
{
    return _CheckLOS(owner, targetBase, targetPos, minDist);
}

// 0x800E54F0, size 0x28, line 381
LaserInfo *zLaser::_GetCurrentLI()
{
    if (upgraded || permanentlyUpgraded)
        return &upgradedLI;
    else
        return &basicLI;
}

// 0x800E5520, size 0x228, line 390
void zLaser::_GetEntCenterFromAABB(const xEnt *ent, xVec3 &center)
{
    xASSERT(ent);


    if (ent->pRigidBody)
    {
        hkTransform xform;
        hkAabb aabb;

        xform = ent->pRigidBody->getTransform();
        ent->pRigidBody->getCollidable()->getShape()->getAabb(xform, 0.0f, aabb);

        hkVector4 aabbCenter;

        aabbCenter.setAdd4(aabb.m_min, aabb.m_max);
        aabbCenter.mul4(0.5f);
        center.assign(aabbCenter.getSimdAt(0), aabbCenter.getSimdAt(1), aabbCenter.getSimdAt(2));
    }
    else if (ent->baseType == eBaseTypeNPCEntity && ((zNPCEntity *)ent)->GetPhantomObject())
    {
        zNPCEntity *npcEnt = (zNPCEntity *)ent;
        hkTransform xform;
        hkAabb aabb;

        xform = npcEnt->GetPhantomObject()->getTransform();
        npcEnt->GetPhantomObject()->getCollidable()->getShape()->getAabb(xform, 0.0f, aabb);

        hkVector4 aabbCenter;

        aabbCenter.setAdd4(aabb.m_min, aabb.m_max);
        aabbCenter.mul4(0.5f);
        center.assign(aabbCenter.getSimdAt(0), aabbCenter.getSimdAt(1), aabbCenter.getSimdAt(2));
    }
    else
    {

        center = *xEntGetCenter(ent);
    }
}

// 0x80151FE0, size 0xD0, line 447
void zLaserLOSChecker::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{

    hkpWorldObject *worldObject = hkGetWorldObject(cdBody.getRootCollidable());
    xBase *base = (xBase *)worldObject->getUserData();


    if (worldObject->hasProperty(7777))
        return;

    if (base && (base == ignoreStart || base == ignoreTarget))
        return;


    if (hitInfo.m_hitFraction < minHitFraction)
        return;


    m_earlyOutHitFraction = hitInfo.m_hitFraction;

    if (!base)
    {
        hitIt = true;
        hitObj = NULL;
        return;
    }

    hitIt = true;
    hitObj = base;
}

// 0x800E5760, size 0x2A0, line 482
bool zLaser::_CheckLOS(const xBase *startBase, const xBase *targetBase, const xVec3 &targetPos, F32 minDist)
{




    xVec3 startPos = GetStartPos();


    F32 minHitFraction = minDist / xVec3Dist(&targetPos, &startPos);

    zLaserLOSChecker losChecker(startBase, targetBase, minHitFraction);

    HK_TIMER_BEGIN("zLaser_CheckLOS", HK_NULL);
    xHavok_TestRayInSimWorld(hkVector4(startPos.x, startPos.y, startPos.z, 0.0f), hkVector4(targetPos.x, targetPos.y, targetPos.z, 0.0f), losChecker, 13, NULL);



    HK_TIMER_END();

    return !losChecker.HitIt();
}

// 0x800E5A80, size 0x2A4, line 505
void zLaser::_CheckMultipleLOS(const hkVector4 &startPos, const hkVector4 *target_array, int rays, zLaser::zLaserLOSCombinedCollector *collector_array, U32 filterInfo, const hkpCollisionFilter *filter)
{


    int inputSize = rays * sizeof(hkpWorldRayCastInput);
    int aabbSize = xHavok_GetWorld()->getBroadPhase()->getAabbCacheSize();

    char *cache;
    hkpWorldRayCastInput *dynInputs;
    char *aabbCache;


    cache = hkAllocateStack<char>(inputSize + aabbSize);
    dynInputs = (hkpWorldRayCastInput *)cache;
    aabbCache = cache + inputSize;

    hkAabb aabb;

    aabb.m_min = startPos;
    aabb.m_max = startPos;

    if (!filter)
        filter = xHavok_GetWorld()->getCollisionFilter();



    for (int i = 0; i < rays; i++)
    {
        dynInputs[i].m_from = startPos;
        dynInputs[i].m_filterInfo = 13;
        dynInputs[i].m_to = target_array[i];


        aabb.m_min.setMin4(aabb.m_min, target_array[i]);
        aabb.m_max.setMax4(aabb.m_max, target_array[i]);
    }




    xHavok_GetWorld()->getBroadPhase()->calcAabbCache(aabb, aabbCache);




    hkpWorldRayCaster rayCaster;

    int stride = 10;
    bool earlyOut = false;
    for (int offset = 0; offset < rays && !earlyOut; offset += stride)
    {

        int iterationRays = stride;
        if (offset + stride > rays)
            iterationRays = rays - offset;

        rayCaster.castRaysFromSinglePoint(*xHavok_GetWorld()->getBroadPhase(), dynInputs + offset, iterationRays, filter, aabbCache, collector_array + offset, sizeof(zLaserLOSCombinedCollector));








        for (int i = 0; i < iterationRays; i++)
        {
            if (collector_array[offset + i].HitIt() == false)
            {
                earlyOut = true;
                break;
            }
        }
    }

    hkDeallocateStack<char>(cache);
}

// 0x800E5D30, size 0x37C, line 590
bool zLaser::CheckMultipleLOS(zLaser::LOSInfo *info, int rays, int *hitValue, bool a3)
{




    hkVector4 target_array[1000];
    zLaserLOSCombinedCollector collector_array[1000];
    hkVector4 startPos(GetStartPos().x, GetStartPos().y, GetStartPos().z, 0.0f);

    for (int i = 0; i < rays; i++)
    {

        F32 minHitFraction = info[i].minDist / startPos.distanceTo3(info[i].targetPos);


        collector_array[i].init(owner, info[i].targetBase, minHitFraction, &info[i].hit);
        target_array[i] = info[i].targetPos;
    }

    HK_TIMER_BEGIN("xHavok_TestRaysInSimWorld", HK_NULL);










    _CheckMultipleLOS(startPos, target_array, rays, collector_array, 13, NULL);








    HK_TIMER_END();


    bool ret = false;
    for (int i = 0; i < rays; i++)
    {
        if (!info[i].hit)
        {




            *hitValue = i;
            ret = true;
            break;
        }
    }

    return ret;
}
