// zNPCZeroPointStates.cpp: written by hand, 12 of 12 functions match the original (REV0).

// GUESSED NAMES
#define CONTROL_OWNER_ZEROPOINT ((zControlOwner)0x800)

// <math.h> of the C library
inline F32 sqrtf(F32 x) { return (F32)sqrt(x); }

// line 38, expanded wherever it is used
inline void ZPSetPlayerTransform(zCommonPlayer *player, const xMat4x3 *mat)
{
    player->SetPlayerTransform(mat, NULL, NULL);
    if (player->frame->rot.axis.y < 0.0f)
    {
        player->frame->rot.axis.negate();
        player->frame->rot.angle = -player->frame->rot.angle;
    }
}

// 0x80147670, size 0x890, line 64
void zZeroPointFireAction::Activate()
{



    const xVec3 *targetPos = xEntGetPos(info.target);
    fireDirection.Sub(*targetPos, info.sourcePos);
    xVec3NormalizeSafe(fireDirection);


    orientationMat.at = fireDirection;
    orientationMat.up.assign(0.0f, 1.0f, 0.0f);
    orientationMat.right.cross(orientationMat.up, orientationMat.at);
    xVec3NormalizeSafe(orientationMat.right);
    orientationMat.up.cross(orientationMat.at, orientationMat.right);
    xVec3NormalizeSafe(orientationMat.up);

    vfx.oldPos = info.sourcePos;
    vfx.newPos = vfx.oldPos;
    vfx.dpos.Sub(vfx.newPos, vfx.oldPos);






    orientationMat.pos = info.sourcePos;
    vfx.spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zZeroPointFireAction");
    vfx.spawnPt->PoolInit(vfx.spawnPtAsset->GetFXScript(), true);
    vfx.spawnPt->SetRot(orientationMat);
    vfx.spawnPt->SetPos(orientationMat.pos);
    vfx.spawnPt->SetAsset(vfx.spawnPtAsset->GetAsset());
    vfx.spawnPt->SetDriverPos(&vfx.newPos);
    vfx.spawnPt->SetDriverDPos(&vfx.dpos);
    vfx.spawnPt->Setup();
    vfx.spawnPt->Run();



    zNPCNoMoveAction::Activate();
}

// 0x80147F00, size 0x51C, line 106
void zZeroPointFireAction::Deactivate()
{








    vfx.spawnPt->RemoveObjects();
    vfx.spawnPt->RemoveParticles(100.0f);
    vfx.spawnPt->Stop();
    vfx.spawnPt->Cleanup();
    vfx.spawnPt->SetDriverDPos(NULL);
    vfx.spawnPt->SetDriverPos(NULL);



    zNPCNoMoveAction::Deactivate();
}

// 0x80148420, size 0x5E8, line 128
zNPCStateResult zZeroPointFireAction::ActionUpdate(F32 dt)
{


    beamDistance += info.velocity * dt;
    beamDistance = MIN(beamDistance, info.range);


    if (info.velocity <= 0.0f)
        beamDistance = info.range;

    xVec3 targetRelativePosition = *xEntGetPos(info.target);
    targetRelativePosition -= info.sourcePos;

    F32 targetDistance = targetRelativePosition.dot(fireDirection);

    xVec3 beamEnd = fireDirection;
    beamEnd *= beamDistance;



    vfx.newPos.Add(beamEnd, info.sourcePos);
    vfx.dpos.Sub(vfx.newPos, vfx.oldPos);
    vfx.oldPos = vfx.newPos;











    if (targetDistance <= beamDistance)
    {
        F32 relativeDistanceSquared = targetRelativePosition.length2();

        F32 normalDistanceSquared = relativeDistanceSquared - targetDistance * targetDistance;


        if (normalDistanceSquared <= info.closeDistance * info.closeDistance)
        {
            if (((zCommonPlayer *)info.target)->GetZeroPointState() == eZeroPointNone)
            {
                zCombatDamageInfo combatDamageInfo;
                combatDamageInfo.flags = 0;
                combatDamageInfo.from = npcBase;
                combatDamageInfo.damage = info.damage;
                combatDamageInfo.source = zHS_ENEMY_LIGHT;
                combatDamageInfo.target = zHT_GENERAL;
                combatDamageInfo.knockback = xVec3::m_Null;
                combatDamageInfo.hitLocation = xVec3::m_Null;
                combatDamageInfo.direction = fireDirection;
                ((zCommonPlayer *)info.target)->Damage(combatDamageInfo);

                return zNPCStateResult::Success;
            }
            else
                return zNPCStateResult::Fail;
        }
    }

    if (beamDistance < info.range)
        return zNPCNoMoveAction::ActionUpdate(dt);
    else
    {
        zNPCNoMoveAction::ActionUpdate(dt);
        return zNPCStateResult::Fail;
    }
}

// 0x80148A10, size 0x9C4, line 202
void zZeroPointPullAction::Activate()
{



    info.target->TurnControlOff(CONTROL_OWNER_ZEROPOINT);
    if (info.target->IsWallePlayer() && info.target->Get_context_state())
    {
        info.target->LockRigidBodyForm(true);
    }

    pullOffset.Sub(*xEntGetPos(info.target), info.pullPoint);
    totalDistance = xVec3Length(&pullOffset);

    xQuatFromMat(&startOrientation, xEntGetFrame(info.target));
    xVec3 endFacing;
    endFacing.Sub(*xEntGetPos(info.target), *xEntGetPos(GetNPCEntity()));
    endFacing.y = 0.0f;
    xVec3NormalizeSafe(endFacing);
    if (endFacing.dot(xEntGetFrame(info.target)->at) > 0.0f)
    {
        facingTowards = false;
    }
    else
    {
        facingTowards = true;
        xVec3Inv(&endFacing, &endFacing);
    }


    F32 angle = xacos(endFacing.z);

    if (endFacing.x < 0.0f) angle = -angle;
    xQuatFromAxisAngle(&endOrientation, &xVec3::m_UnitAxisY, angle);


    if (info.velocity <= 0.0f)
        totalDistance = 0.0f;
    if (totalDistance > 0.0f)
        pullOffset *= 1.0f / totalDistance;

    currentDistance = totalDistance;


    zNPCNoMoveAction::Activate();


    info.target->ZeroPointGrab(npcBase);
    info.target->Set_gravityDisabled();

    vfx.oldPos = pullOffset;
    vfx.oldPos *= currentDistance;
    vfx.oldPos += info.pullPoint;
    vfx.newPos = vfx.oldPos;

    vfx.dpos.Sub(vfx.newPos, vfx.oldPos);







    orientationMat = *xEntGetFrame(GetNPCEntity());
    orientationMat.pos = vfx.newPos;
    vfx.spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zZeroPointPullAction");
    vfx.spawnPt->PoolInit(vfx.spawnPtAsset->GetFXScript(), true);
    vfx.spawnPt->SetRot(orientationMat);
    vfx.spawnPt->SetPos(orientationMat.pos);
    vfx.spawnPt->SetAsset(vfx.spawnPtAsset->GetAsset());
    vfx.spawnPt->SetDriverDPos(&vfx.dpos);
    vfx.spawnPt->SetDriverPos(&vfx.newPos);
    vfx.spawnPt->Setup();
    vfx.spawnPt->Run();


}

// 0x801493E0, size 0x55C, line 280
void zZeroPointPullAction::Deactivate()
{


    info.target->TurnControlOn(CONTROL_OWNER_ZEROPOINT);
    info.target->Clear_gravityDisabled();







    vfx.spawnPt->RemoveObjects();
    vfx.spawnPt->RemoveParticles(100.0f);
    vfx.spawnPt->Stop();
    vfx.spawnPt->Cleanup();
    vfx.spawnPt->SetDriverDPos(NULL);
    vfx.spawnPt->SetDriverPos(NULL);



    zNPCNoMoveAction::Deactivate();
}

// 0x80149940, size 0x5D4, line 305
zNPCStateResult zZeroPointPullAction::ActionUpdate(F32 dt)
{


    F32 newDistance = currentDistance - info.velocity * dt;


    info.target->frame->vel = xVec3::m_Null;
    info.target->frame->dpos = xVec3::m_Null;

    if (newDistance > 0.0f)
    {
        currentDistance = newDistance;
        xMat4x3 newTransform;

        vfx.newPos = pullOffset;
        vfx.newPos *= currentDistance;
        vfx.newPos += info.pullPoint;


        F32 fraction = newDistance / totalDistance;
        xQuat currentFacing;
        xQuatSlerp(&currentFacing, &endOrientation, &startOrientation, fraction);
        xQuatToMat(&currentFacing, &newTransform);
        newTransform.pos = vfx.newPos;

        ZPSetPlayerTransform(info.target, &newTransform);

        vfx.dpos.Sub(vfx.newPos, vfx.oldPos);
        vfx.oldPos = vfx.newPos;








        return zNPCNoMoveAction::ActionUpdate(dt);
    }
    else
    {
        xMat4x3 newTransform;
        xQuatToMat(&endOrientation, &newTransform);
        newTransform.pos = info.pullPoint;

        ZPSetPlayerTransform(info.target, &newTransform);

        zNPCNoMoveAction::ActionUpdate(dt);
        return zNPCStateResult::Success;
    }
}

// 0x80149F20, size 0x6CC, line 367
void zZeroPointHoldAction::Activate()
{



    info.target->TurnControlOff(CONTROL_OWNER_ZEROPOINT);
    info.target->Set_gravityDisabled();


    vfx.oldPos = info.pos;
    vfx.newPos = vfx.oldPos;
    vfx.dpos.Sub(vfx.newPos, vfx.oldPos);






    orientationMat = *xEntGetFrame(GetNPCEntity());
    orientationMat.pos = vfx.newPos;
    vfx.spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zZeroPointHoldAction");
    vfx.spawnPt->PoolInit(vfx.spawnPtAsset->GetFXScript(), true);
    vfx.spawnPt->SetRot(orientationMat);
    vfx.spawnPt->SetPos(orientationMat.pos);
    vfx.spawnPt->SetAsset(vfx.spawnPtAsset->GetAsset());
    vfx.spawnPt->SetDriverDPos(&vfx.dpos);
    vfx.spawnPt->SetDriverPos(&vfx.newPos);
    vfx.spawnPt->Setup();
    vfx.spawnPt->Run();



    zNPCNoMoveAction::Activate();
}

// 0x8014A5F0, size 0x55C, line 402
void zZeroPointHoldAction::Deactivate()
{


    info.target->TurnControlOn(CONTROL_OWNER_ZEROPOINT);
    info.target->Clear_gravityDisabled();







    vfx.spawnPt->RemoveObjects();
    vfx.spawnPt->RemoveParticles(100.0f);
    vfx.spawnPt->Stop();
    vfx.spawnPt->Cleanup();
    vfx.spawnPt->SetDriverDPos(NULL);
    vfx.spawnPt->SetDriverPos(NULL);



    zNPCNoMoveAction::Deactivate();
}

// 0x8014AB50, size 0x418, line 427
zNPCStateResult zZeroPointHoldAction::ActionUpdate(F32 dt)
{


    xMat4x3 newTransform = info.target->frame->mat;
    newTransform.pos = info.pos;

    ZPSetPlayerTransform(info.target, &newTransform);


    vfx.newPos = info.pos;
    vfx.dpos.Sub(vfx.newPos, vfx.oldPos);
    vfx.oldPos = vfx.newPos;



    info.target->frame->vel = xVec3::m_Null;
    info.target->frame->dpos = xVec3::m_Null;







    return zNPCNoMoveAction::ActionUpdate(dt);
}

// 0x8014AF70, size 0x6DC, line 456
void zZeroPointThrowAction::Activate()
{


    info.target->TurnControlOff(CONTROL_OWNER_ZEROPOINT);
    info.target->Set_gravityDisabled();
    holdPos = info.target->frame->mat.pos;


    vfx.oldPos = holdPos;
    vfx.newPos = vfx.oldPos;
    vfx.dpos.Sub(vfx.newPos, vfx.oldPos);






    orientationMat = *xEntGetFrame(GetNPCEntity());
    orientationMat.pos = vfx.newPos;
    vfx.spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zZeroPointThrowAction");
    vfx.spawnPt->PoolInit(vfx.spawnPtAsset->GetFXScript(), true);
    vfx.spawnPt->SetRot(orientationMat);
    vfx.spawnPt->SetPos(orientationMat.pos);
    vfx.spawnPt->SetAsset(vfx.spawnPtAsset->GetAsset());
    vfx.spawnPt->SetDriverDPos(&vfx.dpos);
    vfx.spawnPt->SetDriverPos(&vfx.newPos);
    vfx.spawnPt->Setup();
    vfx.spawnPt->Run();



    zNPCNoMoveAction::Activate();
}

// 0x8014B650, size 0x52C, line 491
void zZeroPointThrowAction::Deactivate()
{


    info.target->Clear_gravityDisabled();







    vfx.spawnPt->RemoveObjects();
    vfx.spawnPt->RemoveParticles(100.0f);
    vfx.spawnPt->Stop();
    vfx.spawnPt->Cleanup();
    vfx.spawnPt->SetDriverDPos(NULL);
    vfx.spawnPt->SetDriverPos(NULL);



    zNPCNoMoveAction::Deactivate();
}

// 0x8014BB80, size 0x6A0, line 515
zNPCStateResult zZeroPointThrowAction::ActionUpdate(F32 dt)
{
    zNPCStateResult result = zNPCNoMoveAction::ActionUpdate(dt);











    if (result != zNPCStateResult::NotDone)
    {
        bool inCube = info.target->IsWallePlayer() && info.target->Get_context_state();

        xVec3 throwVelocity = info.throwDirection;
        F32 *yDir = &info.throwDirection.y;
        if (*yDir <= 0.0f)
        {
            throwVelocity.y = 0.0f;
            xVec3NormalizeSafe(throwVelocity);
            throwVelocity *= 0.70710677f;
            throwVelocity.y = 0.70710677f;
            *yDir = 0.70710677f;
        }
        F32 directionConstant = sqrtf(4.9f * info.throwDistance / (*yDir * sqrtf(1.0f - *yDir * *yDir)));

        throwVelocity *= directionConstant;

        if (inCube)
        {
            hkpRigidBody *rigidBody = info.target->GetRigidBody();
            hkVector4 impulse;
            impulse.set(throwVelocity.x, throwVelocity.y, throwVelocity.z, 0.0f);


            xHavok_SetVelocity(rigidBody, impulse);

            info.target->LockRigidBodyForm(false);
            ((zWallePlayer *)info.target)->SetBoxBouncesRequired(2, false);
        }
        else
            info.target->ImpartVelocity(throwVelocity);





        info.target->ZeroPointThrow(npcBase);
        if (inCube)
            info.target->ZeroPointResetState();
    }
    else
    {
        xMat4x3 newTransform = info.target->frame->mat;
        newTransform.pos = holdPos;


        info.target->frame->vel = xVec3::m_Null;
        info.target->frame->dpos = xVec3::m_Null;

        ZPSetPlayerTransform(info.target, &newTransform);
    }


    vfx.newPos = info.target->frame->mat.pos;
    vfx.dpos.Sub(vfx.newPos, vfx.oldPos);
    vfx.oldPos = vfx.newPos;


    return result;
}
