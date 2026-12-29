// zProjectileTrajectory.cpp: written by hand, 37 of 37 functions match the original (REV0).

// the functions that create the trajectories, in the order of eProjectileTrajectoryType
static zProjectileTrajectory *(*trajectoryBuilders[eProjectileTrajectoryType_Count])(zFactory *) = {
    zCreator<15, zProjectileTrajStraight, zProjectileTrajectory>::Create,
    zCreator<15, zProjectileTrajParabola, zProjectileTrajectory>::Create,
    zCreator<15, zProjectileTrajTrackTarget, zProjectileTrajectory>::Create,
    zCreator<15, zProjectileTrajHover, zProjectileTrajectory>::Create,
    zCreator<15, zProjectileTrajGravityParabola, zProjectileTrajectory>::Create,
    zCreator<15, zProjectileTrajWALLECubeMagnetic, zProjectileTrajectory>::Create,
    zCreator<15, zProjectileTrajLinear, zProjectileTrajectory>::Create,
    zCreator<15, zProjectileTrajGravityParabola, zProjectileTrajectory>::Create,
    zCreator<15, zProjectileTrajEveLaser, zProjectileTrajectory>::Create,
};

// 0x8018BD60, size 0x68, line 41
eProjectileType zProjectileTypes_GetTypeFromTrajectory(eProjectileTrajectoryType type)
{
    switch (type)
    {
    case eProjectileTrajectoryType_Parabola:
        return eProjectileType_DefaultSphere_Lob;
        break;
    case eProjectileTrajectoryType_TrackTarget:
        return eProjectileType_DefaultSphere_Straight;
        break;
    case eProjectileTrajectoryType_Hover:
        return eProjectileType_DefaultSphere_Static;
        break;
    case eProjectileTrajectoryType_WALLE_Cube_Heavy:
        return eProjectileType_WALLE_Cube_Heavy;
        break;
    case eProjectileTrajectoryType_WALLE_Cube_Magnetic:
        return eProjectileType_WALLE_Cube_Magnetic_Attractive;
        break;
    case eProjectileTrajectoryType_WALLE_Cube_Battery:
        return eProjectileType_WALLE_Cube_Energy;
        break;
    case eProjectileTrajectoryType_WALLE_Cube_Basic:
        return eProjectileType_WALLE_Cube_Basic;
        break;
    case eProjectileTrajectoryType_Eve_Laser:
        return eProjectileType_Eve_Laser_Basic;
        break;
    case eProjectileTrajectoryType_Straight:
    default:
        return eProjectileType_DefaultSphere_Straight;
        break;
    }
}

// 0x8018BDD0, size 0x78, line 76
eProjectileTrajectoryType zProjectileTrajectoryTypes_GetTrajectoryFromType(eProjectileType type)
{
    switch (type)
    {
    case eProjectileType_DefaultSphere_Lob:
    case eProjectileType_Chaser_Lob:
    case eProjectileType_RangerCat_Hairball:
    case eProjectileType_RangerLobster_Rubberband:
        return eProjectileTrajectoryType_Parabola;
        break;
    case eProjectileType_DefaultSphere_Straight:
        return eProjectileTrajectoryType_TrackTarget;
        break;
    case eProjectileType_DefaultSphere_Static:
    case eProjectileType_GenericFloatingItem:
        return eProjectileTrajectoryType_Hover;
        break;
    case eProjectileType_WALLE_Cube_Heavy:
    case eProjectileType_WALLE_Cube_Heavy_Flag_Red:
    case eProjectileType_WALLE_Cube_Heavy_Flag_Blue:
    case eProjectileType_WALLE_Cube_Super_Heavy:
        return eProjectileTrajectoryType_WALLE_Cube_Heavy;
        break;
    case eProjectileType_WALLE_Cube_Super_Heavy_Cluster_Bomb:
        return eProjectileTrajectoryType_WALLE_Cube_Battery;
        break;
    case eProjectileType_WALLE_Cube_Heavy_Multiplayer:
        return eProjectileTrajectoryType_WALLE_Cube_Battery;
        break;
    case eProjectileType_WALLE_Cube_Magnetic_Attractive:
    case eProjectileType_WALLE_Cube_Magnetic_Repulsive:
        return eProjectileTrajectoryType_WALLE_Cube_Magnetic;
        break;
    case eProjectileType_WALLE_Cube_Energy:
    case eProjectileType_WALLE_Cube_Super_Energy:
        return eProjectileTrajectoryType_WALLE_Cube_Battery;
        break;
    case eProjectileType_WALLE_Cube_Basic:
        return eProjectileTrajectoryType_WALLE_Cube_Basic;
        break;
    case eProjectileType_Eve_Laser_Basic:
    case eProjectileType_Eve_Laser_Power_Up_C:
    case eProjectileType_Eve_Laser_Reflect:
        return eProjectileTrajectoryType_Eve_Laser;
        break;
    case eProjectileType_Chaser_Straight:
    case eProjectileType_TrapProjectile:
    default:
        return eProjectileTrajectoryType_Straight;
        break;
    }
}

// inlined everywhere, size 0xAC
zProjectileTrajectory *zProjectileTrajectory::CreateTrajectory(eProjectileTrajectoryType type)
{
    xASSERT(type >= eProjectileTrajectoryType_Straight && type < eProjectileTrajectoryType_Count);
    return trajectoryBuilders[type](zProjectileManager::Factory());
}

// 0x8018BE50, size 0x84, line 154
void zProjectileTrajectory::Cleanup()
{
    havokChild->Cleanup();
    zProjectileManager::Factory()->Destroy(havokChild);
    havokChild = NULL;
}

// 0x8018BEE0, size 0x2B0, line 164
void zProjectileTrajectory::Setup(zProjectile *owner, zProjectileLaunchData *launchData, U64 id)
{
    this->owner = owner;
    model = launchData->model;
    if (launchData->attachedEnt)
    {
        attachedEnt = launchData->attachedEnt;
        attachedEntBone = launchData->attachedEntBone;
        matrix = *xEntGetFrame(attachedEnt);
    }
    else
    {
        if (launchData->mat)
            matrix = *launchData->mat;
        else
            matrix = g_I3;
        matrix.pos = launchData->launchPos;
    }


    if (launchData->model && launchData->model->modelPrototypeID)
    {
        World::ModelPrototypeEntity *proto = xOGRenderHelper::GetModelPrototypeEntity(launchData->model);
        hkpShape *shape = proto->collmeshBlob->pBodyShape;

        havokChild = zProjectileManager::Factory()->Create<zProjectileHavok>((eFactoryMemType)16);
        havokChild->Setup(this, id, shape, owner->controller, launchData);


        ReapplyAllInputParameterForces();
    }
}

// 0x8018C190, size 0x114, line 198
void zProjectileTrajectory::ReapplyAllInputParameterForces()
{
    havokChild->ResetAcceleration();
    havokChild->ApplyGravityDelta(owner->GetAntiGravity());
}

// 0x8018C2B0, size 0xC8, line 205
void zProjectileTrajectory::GetCurrentPositionAndLinearVelocity(xVec3 &position, xVec3 &linearVelocity)
{
    xMat4x3 transform;
    havokChild->GetTransform(&transform, &linearVelocity, NULL);
    position = transform.pos;
}

// 0x8018C380, size 0x94, line 219
void zProjectileTrajectory::Update(F32 dt)
{
    prevMatrix = matrix;
}

// 0x8018C420, size 0x1A8, line 225
void zProjectileTrajectory::PostPlayerUpdate(F32 dt)
{
    if (havokChild->GetHavokMode() == zProjectileHavok::KEYFRAME_HAVOK && attachedEnt)
    {
        xModelGetBoneMat(matrix, *attachedEnt->model, attachedEntBone - 1);
        havokChild->SetTransform(&matrix, dt);
    }
    else if (havokChild->GetHavokMode() == zProjectileHavok::CONSTRAINED_HAVOK || havokChild->GetHavokMode() == zProjectileHavok::NORMAL_HAVOK)
    {
        havokChild->PostPlayerUpdate(dt);
    }
}

// 0x8018C5D0, size 0x9C, line 239
void zProjectileTrajectory::PostPhysicsUpdate(F32 dt)
{
    if (havokChild->GetHavokMode() == zProjectileHavok::CONSTRAINED_HAVOK || havokChild->GetHavokMode() == zProjectileHavok::NORMAL_HAVOK)
    {
        havokChild->GetTransform(&matrix, NULL, NULL);
    }
}

// 0x8018C670, size 0x120, line 248
void zProjectileTrajectory::ApplyForce(xVec3 &force, F32 dt)
{
    if (havokChild->GetHavokMode() == zProjectileHavok::CONSTRAINED_HAVOK || havokChild->GetHavokMode() == zProjectileHavok::NORMAL_HAVOK)
    {
        havokChild->ApplyForce(force, dt, false);
    }
}

// 0x8018C790, size 0x68, line 257
void zProjectileTrajectory::ApplySoftKeyframe(const xVec3 &position, F32 dt)
{
    havokChild->ApplySoftKeyframe(position, dt);
}

// 0x8018C800, size 0xCC, line 263
void zProjectileTrajectory::ForceVelocities(const xVec3 &linearVelocity, const xVec3 &angularVelocity)
{
    if (havokChild->GetHavokMode() == zProjectileHavok::CONSTRAINED_HAVOK || havokChild->GetHavokMode() == zProjectileHavok::NORMAL_HAVOK)
    {
        havokChild->ForceVelocities(linearVelocity, angularVelocity);
    }
}

// 0x8018C8D0, size 0xD4, line 272
void zProjectileTrajectory::SwitchHavokMode(zProjectileHavok::eHavok_Mode mode, zProjectileLaunchData *launchData, zProjectileController *controller)
{
    switch (mode)
    {
    case zProjectileHavok::KEYFRAME_HAVOK:

        attachedEnt = launchData->attachedEnt;
        attachedEntBone = launchData->attachedEntBone;
        havokChild->SwitchHavokMode(mode, launchData);
        break;

    case zProjectileHavok::NORMAL_HAVOK:
    case zProjectileHavok::CONSTRAINED_HAVOK:

        attachedEnt = NULL;
        attachedEntBone = -1;
        havokChild->SwitchHavokMode(mode, launchData);
        break;

    }


    if (controller && mode != zProjectileHavok::KEYFRAME_HAVOK)
    {
        havokChild->SetRigidBodyParams(controller);
        ReapplyAllInputParameterForces();
    }
}

// 0x8018C9B0, size 0xC4, line 302
hkpConstraintInstance *zProjectileTrajectory::CreateConstraint(zProjectileTrajectory *other, void *userInfo, hkpRagdollConstraintData *rcd)
{
    return havokChild->CreateConstraint(other->havokChild, userInfo, rcd);
}

// 0x8018CA80, size 0xC, line 308
int zProjectileTrajectory::GetNumConstraints()
{
    return havokChild->GetNumConstraints();
}

// 0x8018CA90, size 0x3C, line 314
void zProjectileTrajectory::RemoveConstraint(hkpConstraintInstance *constraint)
{
    havokChild->RemoveConstraint(constraint);
}

// 0x8018CAD0, size 0x60, line 320
void zProjectileTrajectory::RemoveFromHavok()
{
    havokChild->RemoveRigidBodyFromHavokWorld();
}

// 0x8018CB30, size 0x78, line 326
bool zProjectileTrajectory::IsHittable(const xVec3 &startPosition, const xVec3 &velocity, F32 time, xVec3 &targetVector)
{
    xVec3 targetPosition;
    targetPosition.AddScale(startPosition, velocity, time);
    return ComputeTrajectory(startPosition, targetPosition, targetVector, DEG2RAD(45.0f), 1000.0f, 0.0f);
}

// 0x8018CBB0, size 0x28, line 334
bool zProjectileTrajectory::IsHittable(const xVec3 &startPosition, const xVec3 &targetPosition, xVec3 &targetVector)
{
    return ComputeTrajectory(startPosition, targetPosition, targetVector, DEG2RAD(45.0f), 1000.0f, 0.0f);
}

// inlined everywhere, size 0x78
bool zProjectileTrajectory::IsHittable(eProjectileType type, zProjectileController *controller, const xVec3 &startPosition, const xVec3 &velocity, F32 time, xVec3 &targetVector)
{
    F32 speed = 0.0f;
    F32 maxTime = 0.0f;
    switch (type)
    {
    case eProjectileType_Eve_Laser_Basic:
    case eProjectileType_Eve_Laser_Power_Up_C:
    case eProjectileType_Eve_Laser_Reflect:
        speed = 1.0f;
        maxTime = controller->timeToTarget;
        if (speed * maxTime > time)
        {
            targetVector = velocity;
            return true;
        }
        return false;
    }
    return false;
}

// 0x8018CBE0, size 0x150, line 365
void zProjectileTrajWALLECubeMagnetic::Setup(zProjectile *owner, zProjectileLaunchData *launchData, U64 id)
{
    zProjectileTrajectory::Setup(owner, launchData, id);
    repels = false;
    phantomShereRadius = 8.0f;

    hkpRigidBody *childBody = GetRigidBody();
    xVec3 pos = { childBody->getPosition().getSimdAt(0), childBody->getPosition().getSimdAt(1), childBody->getPosition().getSimdAt(2) };
    hkVector4 min(pos.x - phantomShereRadius, pos.y - phantomShereRadius, pos.z - phantomShereRadius, 0.0f);
    hkVector4 max(pos.x + phantomShereRadius, pos.y + phantomShereRadius, pos.z + phantomShereRadius, 0.0f);
    hkAabb newAabb(min, max);
    magnetPhantom = new hkpAabbPhantom(newAabb, 13);
    hkpPropertyValue prop(1);

    magnetPhantom->addProperty(7777, prop);
    magnetPhantom->setUserData((unsigned long)havokChild);
    xHavok_ImmediateAddToSimWorldPhantomObject(magnetPhantom);
}

// inlined everywhere, size 0x134
void zProjectileTrajWALLECubeMagnetic::SetPhantomPosition(const xVec3 &position)
{
    hkVector4 min(position.x - phantomShereRadius, position.y - phantomShereRadius, position.z - phantomShereRadius, 0.0f);
    hkVector4 max(position.x + phantomShereRadius, position.y + phantomShereRadius, position.z + phantomShereRadius, 0.0f);
    hkAabb newAabb(min, max);
    magnetPhantom->setAabb(newAabb);
}

// inlined everywhere, size 0x160
void zProjectileTrajWALLECubeMagnetic::SetPhantomSphereRadius(F32 radius)
{
    hkVector4 min = magnetPhantom->getAabb().m_min;
    xVec3 pos;
    pos.assign(min(0) + phantomShereRadius, min(1) + phantomShereRadius, min(2) + phantomShereRadius);
    phantomShereRadius = radius;
    SetPhantomPosition(pos);
}

// 0x8018CDA0, size 0x9C, line 407
void zProjectileTrajWALLECubeMagnetic::Cleanup()
{
    zProjectileTrajectory::Cleanup();
    if (magnetPhantom)
        xHavok_ImmediateRemoveFromSimWorldPhantomObject(magnetPhantom);
    magnetPhantom = NULL;
}

// 0x8018CE40, size 0x84, line 417
void zProjectileTrajWALLECubeMagnetic::RemoveFromHavok()
{
    zProjectileTrajectory::RemoveFromHavok();
    if (magnetPhantom)
        xHavok_ImmediateRemoveFromSimWorldPhantomObject(magnetPhantom);
    magnetPhantom = NULL;
}

// 0x8018CED0, size 0x154, line 427
void zProjectileTrajWALLECubeMagnetic::Update(F32 dt)
{
    zProjectileTrajectory::Update(dt);
    const hkVector4 &hkPos = GetRigidBody()->getPosition();
    xVec3 pos;
    pos.assign(hkPos(0), hkPos(1), hkPos(2));
    SetPhantomPosition(pos);
}

// 0x8018D030, size 0x788, line 438
void zProjectileTrajWALLECubeMagnetic::PostPlayerUpdate(F32 dt)
{
    zProjectileTrajectory::PostPlayerUpdate(dt);
    xVec3 forceVec;

    const hkVector4 &magnetPos = havokChild->havokSimObj.pRigidBody->getPosition();

    hkArray<hkpCollidable *> &overlaps = magnetPhantom->getOverlappingCollidables();
    F32 phantomRad2 = phantomShereRadius * phantomShereRadius;
    for (int c = 0; c < overlaps.getSize(); c++)
    {
        hkVector4 objDist = magnetPos;
        hkpRigidBody *rBody = hkGetRigidBody(overlaps[c]);
        hkpPhantom *phantom = hkGetPhantom(overlaps[c]);

        if (rBody)
        {
            objDist.sub3clobberW(rBody->getPosition());

            if (!(objDist.lengthSquared3() > phantomRad2))
            {
                xBase *bodyOwner = (xBase *)rBody->getUserData();
                if (rBody->hasProperty(222))
                {

                    int prop = rBody->getProperty(222).getInt();

                    if ((prop > 0 && !repels) || (prop < 0 && repels))
                    {
                        forceVec.assign(rBody->getPosition()(0) - magnetPos(0), rBody->getPosition()(1) - magnetPos(1), rBody->getPosition()(2) - magnetPos(2));


                        forceVec.normalize();
                        forceVec.Scale(50.0f * rBody->getMass());

                        if (rBody->getProperty(222).getInt() > 0)
                            forceVec.negate();
                        rBody->applyForce(dt, hkVector4(forceVec.x, forceVec.y, forceVec.z, 0.0f));
                    }
                }

                else if (bodyOwner && bodyOwner->baseType == eBaseTypePlayer && owner->GetPlayerOwner() != bodyOwner && owner->GetTimeInAir() >= 0.0f)
                {
                    forceVec.assign(rBody->getPosition()(0) - magnetPos(0), rBody->getPosition()(1) - magnetPos(1), rBody->getPosition()(2) - magnetPos(2));


                    forceVec.normalize();
                    forceVec.Scale(50.0f * rBody->getMass());
                    if (!repels)
                        forceVec.negate();
                    rBody->applyForce(dt, hkVector4(forceVec.x, forceVec.y, forceVec.z, 0.0f));
                }
            }
        }
        else if (phantom)
        {
            xBase *bodyOwner = (xBase *)phantom->getUserData();
            if (phantom->hasProperty(222))
            {
                zNPCEntity *npcEnt = (zNPCEntity *)phantom->getUserData();
                int prop = phantom->getProperty(222).getInt();
                hkpCharacterProxy *npcProxy = npcEnt->GetCharacterProxy();
                objDist.sub3clobberW(npcProxy->getPosition());

                if (objDist.lengthSquared3() > phantomShereRadius * phantomShereRadius)
                    continue;
                hkpCharacterProxyCinfo info;
                npcProxy->getCinfo(info);

                if ((prop > 0 && !repels) || (prop < 0 && repels))
                {
                    forceVec.assign(npcProxy->getPosition()(0) - magnetPos(0), npcProxy->getPosition()(1) - magnetPos(1), npcProxy->getPosition()(2) - magnetPos(2));



                    if (phantom->getProperty(222).getInt() > 0)
                        forceVec.negate();
                    if (info.m_characterMass > 0.0f)
                        forceVec.Scale(info.m_characterMass * dt);

                    xVec3 vel = *npcEnt->GetVelocity();
                    forceVec += vel;
                    npcEnt->SetVelocity(forceVec);
                    npcEnt->UpdateWithVelocity(dt);
                }
            }

            else if (bodyOwner && bodyOwner->baseType == eBaseTypePlayer && owner->GetPlayerOwner() != bodyOwner && owner->GetTimeInAir() >= 0.0f)
            {

                hkpCharacterProxy *playerProxy = ((zPlayer *)bodyOwner)->GetCharacterProxy();
                objDist.sub3clobberW(playerProxy->getPosition());

                if (objDist.lengthSquared3() > phantomRad2)
                    continue;
                hkVector4 vel = playerProxy->getLinearVelocity();
                hkpCharacterProxyCinfo info;
                playerProxy->getCinfo(info);
                forceVec.assign(playerProxy->getPosition()(0) - magnetPos(0), playerProxy->getPosition()(1) - magnetPos(1), playerProxy->getPosition()(2) - magnetPos(2));


                forceVec.normalize();
                if (!repels)
                    forceVec.negate();
                if (info.m_characterMass > 0.0f)
                    forceVec.Scale(info.m_characterMass * dt);
                vel.add3clobberW(hkVector4(forceVec.x, forceVec.y, forceVec.z, 0.0f));
                xHavok_UpdateCharacterProxyMotion(playerProxy, vel, dt, NULL, NULL);
            }
        }
    }
}

// 0x8018D9A0, size 0x1D4, line 554
bool zProjectileTrajLinear::ComputeTrajectory(const xVec3 &startPosition, const xVec3 &targetPosition, xVec3 &targetVector, F32 maxLaunchAngle, F32 maxAllowedLaunchSpeed, F32 gravityDelta)
{
    targetVector = targetPosition;
    targetVector -= startPosition;
    F32 len = targetVector.length();
    if (len > 0.0f)
        targetVector.normalize();
    targetVector *= owner->GetSpeed();
    return true;
}

// 0x8018DB80, size 0x424, line 568
bool zProjectileTrajGravityParabola::ComputeTrajectory(const xVec3 &startPosition, const xVec3 &targetPosition, xVec3 &targetVector, F32 maxLaunchAngle, F32 maxAllowedLaunchSpeed, F32 gravityDelta)
{
    F32 parabolaAngle;
    xParabola results;
    xVec3 velocityDirection, xzProjectedUnitVector;
    xzProjectedUnitVector.Sub(targetPosition, startPosition);
    xzProjectedUnitVector.y = 0.0f;
    if (xzProjectedUnitVector.length2() > 0.0f)
        xzProjectedUnitVector.normalize();

    if (xParabola::GenerateParabolaFromLaunchVelocity(results, &startPosition, &targetPosition, maxAllowedLaunchSpeed, -(-9.8f + gravityDelta), true, false))
    {
        velocityDirection = results.initVel;
        if (velocityDirection.length2() > 0.0f)
            velocityDirection.normalize();

        parabolaAngle = xacos(xzProjectedUnitVector.dot(velocityDirection));
        if (parabolaAngle <= maxLaunchAngle)
        {
            targetVector = results.initVel;
            return true;
        }
    }

    if (maxLaunchAngle != DEG2RAD(90.0f))
        targetVector.AddScale(xzProjectedUnitVector, xVec3::m_UnitAxisY, xtan(maxLaunchAngle));
    else
        targetVector.AddScale(xzProjectedUnitVector, xVec3::m_UnitAxisY, 1.0f);
    if (targetVector.length2() > 0.0f)
        targetVector.normalize();
    targetVector *= maxAllowedLaunchSpeed;
    return false;
}

// 0x8018DFB0, size 0x38, line 605
void zProjectileTrajEveLaser::Setup(zProjectile *owner, zProjectileLaunchData *launchData, U64 id)
{
    zProjectileTrajectory::Setup(owner, launchData, id);

    targetedProjectileID = 0;
    killedByTrajectory = false;
}

// 0x8018DFF0, size 0x1DC, line 614
bool zProjectileTrajEveLaser::ComputeTrajectory(const xVec3 &startPosition, const xVec3 &targetPosition, xVec3 &targetVector, F32 maxLaunchAngle, F32 maxAllowedLaunchSpeed, F32 gravityDelta)
{
    xVec3 distanceVector = targetPosition;
    distanceVector -= startPosition;
    targetVector = distanceVector;
    targetVector.normalize();
    targetVector *= 1.0f;
    if (owner->GetTimeInAir() < distanceVector.length())
        return false;

    return true;
}

// 0x8018E1D0, size 0xCC, line 634
void zProjectileTrajEveLaser::SwitchHavokMode(zProjectileHavok::eHavok_Mode mode, zProjectileLaunchData *launchData, zProjectileController *controller)
{
    if (mode == zProjectileHavok::NORMAL_HAVOK)
    {
        zProjectileTrajectory::SwitchHavokMode(zProjectileHavok::NORMAL_HAVOK, launchData, controller);


        zWallePlayer *wPlayer = (zWallePlayer *)xglobals->players[0];
        if (wPlayer->gEveHasTarget && wPlayer->waleProjectileObjID)
        {

            targetedProjectileID = wPlayer->waleProjectileObjID;
        }
    }
}

// 0x8018E2A0, size 0x12C, line 651
void zProjectileTrajEveLaser::ProcessProjectileProjectileCollision(zProjectile *other)
{
    prevMatrix = matrix;

    hkTransform tempXform;
    if (xHavok_GetRigidBodyDynamicData(GetRigidBody(), &tempXform, NULL, NULL))
    {




        xMat3x3Init(&matrix, (xVec3 *)&tempXform.getColumn(0), (xVec3 *)&tempXform.getColumn(1), (xVec3 *)&tempXform.getColumn(2));
        matrix.pos.assign(tempXform.getTranslation()(0), tempXform.getTranslation()(1), tempXform.getTranslation()(2));
    }



    ((zWallePlayer *)xglobals->players[0])->waleProjectileObjID = 0;
    killedByTrajectory = true;
    targetedProjectileID = 0;
}

// 0x8018E3D0, size 0x44, line 678
void zProjectileTrajStraight::Setup(zProjectile *owner, zProjectileLaunchData *launchData, U64 id)
{
    this->owner = owner;
    start = launchData->launchPos;
    dir = launchData->launchDir;
    speed = 1.0f;






}

// 0x8018E420, size 0x7C, line 694
void zProjectileTrajParabola::Setup(zProjectile *owner, zProjectileLaunchData *launchData, U64 id)
{
    this->owner = owner;
    parabola.initPos = launchData->launchPos;
    parabola.initVel = launchData->launchDir;
    parabola.initVel *= launchData->parabolaSpeed;
    parabola.gravity = 9.81f;
    parabola.SetDuration(launchData->parabolaDuration);
    speed = launchData->parabolaSpeed;
}

// 0x8018E4A0, size 0x34, line 707
void zProjectileTrajTrackTarget::Setup(zProjectile *owner, zProjectileLaunchData *launchData, U64 id)
{
    this->owner = owner;
    pos = launchData->launchPos;
    target = launchData->target;
    speed = 1.4f;
}

// 0x8018E4E0, size 0x1A4, line 716
void zProjectileTrajTrackTarget::Update(F32 dt)
{
    prevPos = pos;
    xVec3 targetPos;
    targetPos.assign(target->frame->mat.pos.x, target->frame->mat.pos.y + 1.0f, target->frame->mat.pos.z);

    dir.Sub(targetPos, pos);
    dir.NormalizeSafe();
    pos.AddScale(dir, dt * speed);
}

// 0x8018E690, size 0x5C, line 729
void zProjectileTrajHover::Setup(zProjectile *owner, zProjectileLaunchData *launchData, U64 id)
{
    this->owner = owner;
    pos = launchData->launchPos;
    speed = 1.0f;
    fullHeight = speed * owner->controller->timeToTarget;
    minY = pos.y - 0.5f * fullHeight;
    maxY = pos.y + 0.5f * fullHeight;
    flip = false;
}

// 0x8018E6F0, size 0x9C, line 741
void zProjectileTrajHover::Update(F32 dt)
{
    prevPos = pos;

    F32 yVel = flip ? -1.0f * speed : speed;
    F32 newY = pos.y + yVel * dt;

    if (newY >= maxY)
    {
        pos.y = maxY;
        flip = !flip;
        return; }
    if (newY <= minY)
    {
        pos.y = minY;
        flip = !flip;
        return;
    }

    pos.y = newY;


}

// 0x8018E790, size 0xAC, line 766
void zProjectileTrajHover::Shift(xVec3 &delta)
{

    if (xVec3Length2(&delta) > 0.0f)
    {
        pos += delta;
        prevPos += delta;
        maxY += delta.y;
        minY += delta.y;
    }
}
