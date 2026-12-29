// zContextObject.cpp: written by hand, 13 of 13 functions match the original (REV0).

#define CALL_EACH(type, baseType, func)                                                           \
    {                                                                                             \
        S32 count = globals.sceneCur->baseCount[baseType];                                        \
        type *list = (type *)globals.sceneCur->baseList[baseType];                                \
        for (S32 i = 0; i < count; i++) {                                                         \
            list[i].func();                                                                       \
        }                                                                                         \
    }

#define ROTATION_SPEED (4.0f * M_PI)

// 0x801F66C0, size 0x2DC, line 62
bool zContextObject::MoveTowardsMountPoint(zEnt *ent, const xVec3 &mountPoint, F32 moveSpeed)
{
    F32 dr = ent->frame->dpos.length();
    F32 minDr = moveSpeed * globals.update_dt;

    if (dr < minDr)
        dr = minDr;

    xVec3 toMountPt;
    toMountPt.Sub(mountPoint, ent->frame->mat.pos);
    toMountPt.NormalizeSafe();

    toMountPt *= dr;
    ent->frame->mat.pos += toMountPt;
    ent->model->Mat.pos += toMountPt;

    xVec3 mountToStart;
    mountToStart.Sub(ent->frame->oldmat.pos, mountPoint);
    xVec3 mountToEnd;
    mountToEnd.Sub(ent->frame->mat.pos, mountPoint);

    if (mountToStart.dot(mountToEnd) <= 0.0)
    {
        ent->frame->mat.pos = mountPoint;
        ent->model->Mat.pos = mountPoint;
        return true;
    }

    return false;
}

// 0x801F69A0, size 0xAC, line 128
bool zContextObject::MatchOrientation(xEntFrame *frame, F32 targetAngle, F32 dt)
{
    F32 diffAngle = xClampAnglePI_PI(targetAngle - frame->rot.angle);
    F32 max = ROTATION_SPEED * dt;
    frame->mode |= 0x20;
    frame->drot.angle = CLAMP(diffAngle, -max, max);
    return xabs(diffAngle) <= max;
}

// 0x801F6A50, size 0x120, line 137
bool zContextObject::MatchOrientation(xEntFrame *frame, const xVec3 &orientation, F32 dt, const bool forward)
{
    F32 targetAngle = xatan2(orientation.x, orientation.z);
    if (!forward)
        targetAngle += M_PI;

    return MatchOrientation(frame, targetAngle, dt);
}

// 0x801F6B70, size 0x8A0, line 147
bool zContextObject::MatchOrientation(xEntFrame *frame, xVec3 targetAt, F32 speedAt, xVec3 targetUp, F32 speedUp, F32 dt)
{
    bool atDone = false;
    bool upDone = false;

    xVec3 newAt;

    xVec3 differenceTotalVecAt = targetAt - frame->mat.at;
    xVec3 differenceVecAt = differenceTotalVecAt;
    differenceVecAt.NormalizeSafe();

    F32 differenceTotalVecLengthAt = differenceTotalVecAt.length();
    F32 speed = differenceTotalVecLengthAt * speedAt;

    speed = xmax(4.0f, speed);
    speed *= dt;
    speed = xmax(0.3f, speed);
    differenceVecAt *= speed;

    F32 differenceVecLengthAt = xVec3Length(&differenceVecAt);
    if (differenceVecLengthAt + 1e-5f > differenceTotalVecLengthAt || differenceTotalVecLengthAt < 0.4f)
    {
        newAt = targetAt;
        atDone = true;
    }
    else
    {
        newAt = frame->mat.at + differenceVecAt;
    }

    xVec3 newUp;
    xVec3 differenceTotalVecUp = targetUp - frame->mat.up;
    xVec3 differenceVecUp = differenceTotalVecUp;
    differenceVecUp.NormalizeSafe();
    differenceVecUp *= speedUp * dt;
    F32 differenceVecLengthUp = xVec3Length(&differenceVecUp);
    F32 differenceTotalVecLengthUp = differenceTotalVecUp.length();

    if (differenceVecLengthUp > differenceTotalVecLengthUp || differenceTotalVecLengthUp < 0.01f)
    {
        newUp = targetUp;
        upDone = true;
    }
    else
    {
        newUp = frame->mat.up + differenceVecUp;
    }

    xMat3x3 lookMat;
    lookMat = g_I3;
    lookMat.up = newUp;
    lookMat.up.normalize();
    lookMat.right.cross(lookMat.up, newAt);
    lookMat.right.normalize();
    lookMat.at.cross(lookMat.up, lookMat.right);
    lookMat.at.Negate();
    lookMat.at.normalize();
    frame->mode = 0x10;
    xMat3x3Copy(&frame->mat, &lookMat);

    return upDone && atDone;
}

// 0x801F7410, size 0xC0, line 240
int zContextObject::ComparePriority(zContextObjectPriority testObject, zContextObjectPriority currentObject, xVec3 pos) const
{
    F32 testDistance;
    F32 currentDistance;

    if (currentObject.type == ezContextObjectType_Pipe)
    {
        currentDistance = currentObject.distance2;
        switch (testObject.type)
        {
        case ezContextObjectType_Tightrope:
        case ezContextObjectType_PointJump:
        case ezContextObjectType_Beam:
            testDistance = xVec3Dist2(&pos, &testObject.mountPoint);
            break;
        default:
            testDistance = testObject.distance2;
            break;
        }
    }
    else if (testObject.type == ezContextObjectType_Pipe)
    {
        testDistance = testObject.distance2;
        currentDistance = xVec3Dist2(&pos, &currentObject.mountPoint);
    }
    else
    {
        testDistance = testObject.distance2;
        currentDistance = currentObject.distance2;
    }

    return testDistance < currentDistance;
}

// 0x801F74D0, size 0x84, line 294
void zContextObject::MountEnd(zCommonPlayer *player)
{
    if (player->actionManager.GetCurrentAction()->IsPlayerContextAction())
    {
        zPlayerContextAction *action = (zPlayerContextAction *)player->actionManager.GetCurrentAction();
        action->MountEnd();
    }

    player->lastMag = 0.0f;
}

// 0x801F7560, size 0x84, line 361
void zContextObjectManager::Init()
{
    typeIndexTightrope = GetAssetTypeIndex(eBaseTypeTightrope);
    typeIndexPoleSwing = GetAssetTypeIndex(eBaseTypePoleSwing);
    typeIndexClimbableRope = GetAssetTypeIndex(eBaseTypeClimbableRope);
    typeIndexBeam = GetAssetTypeIndex(eBaseTypeBeam);
    typeIndexPipe = GetAssetTypeIndex(eBaseTypePipe);
    typeIndexPointJump = GetAssetTypeIndex(eBaseTypePointJump);
}

// 0x801F75F0, size 0x10C, line 371
void zContextObjectManager::Setup()
{
    CALL_EACH(zContextObjectPoleSwing, typeIndexPoleSwing, Setup);
    CALL_EACH(zContextObjectBeam, typeIndexBeam, Setup);
}

// 0x801F7700, size 0xC0, line 383
void zContextObjectManager::Dismount(zCommonPlayer *player)
{
    if (Mounting())
        player->Set_collisionOn();

    if (currentObject)
    {
        currentObject->Dismount();
        player->Set_collisionOn();
        zEntEvent(currentObject, eEventContextDismounted);
    }
    MountReset();
}

// 0x801F77C0, size 0x28, line 402
void zContextObjectManager::BeginUpdate(zCommonPlayer *player, F32 dt)
{
    animStateID = player->model->Anim->Single->State->ID;
    transition.clear();
}

// inlined everywhere, debug size 0x1c
inline void zContextObjectManager::MountReset()
{
    mounted = false;
    currentObject = NULL;
    attemptContextMove = false;
}

// 0x801F77F0, size 0x14, line 415
void zContextObjectManager::Reset()
{
    MountReset();
}

namespace
{
// inlined everywhere, debug size 0xd4
template <class T>
inline zContextObject *AttemptMount(zCommonPlayer *player, zContextObject::MountData &mountData, zContextObjectPriority &priority, S32 typeIndex)
{
    zContextObject *result = NULL;
    S32 count = globals.sceneCur->baseCount[typeIndex];
    T *list = (T *)globals.sceneCur->baseList[typeIndex];
    for (S32 i = 0; i < count; i++)
    {
        if (list[i].GetCollideability())
        {
            if (list[i].CanMount(player, mountData, priority))
            {
                zEntEvent(&list[i], eEventContextMounted);
                result = &list[i];
            }
        }
    }
    return result;
}
}

// 0x801F7810, size 0x414, line 449
void zContextObjectManager::Update(zCommonPlayer *player, F32 dt)
{
    if (currentObject && !currentObject->GetCollideability())
    {
        Dismount(player);
    }

    if (mounted)
        return;

    if (currentObject)
    {
        if (!mounted)
        {
            mounted = currentObject->Mount(player, mountData, dt);
            if (mounted)
            {
                player->Set_collisionOn();

                currentObject->MountEnd(player);
            }
        }
        return;
    }

    if (player->IsFloorColliding())
    {
        attemptContextMove = false;
    }
    else if (player->GetPlayerInput()->On(zPlayerInputNS::ACTION_PICK_UP_CUBE, false, true) || player->IsLaunchFlying())
    {
        attemptContextMove = true;
    }

    if (attemptContextMove && animStateID == player->model->Anim->Single->State->ID)
    {
        zContextObjectPriority priority = DEFAULT_LOW_PRIORITY;

        zContextObject *object = transition.get(ezContextObjectType_PointJump) ? AttemptMount<zContextObjectPointJump>(player, mountData, priority, typeIndexPointJump) : NULL;
        if (object)
            currentObject = object;

        object = transition.get(ezContextObjectType_Beam) ? AttemptMount<zContextObjectBeam>(player, mountData, priority, typeIndexBeam) : NULL;
        if (object)
            currentObject = object;

        object = transition.get(ezContextObjectType_Pipe) ? AttemptMount<zContextObjectPipe>(player, mountData, priority, typeIndexPipe) : NULL;
        if (object)
            currentObject = object;

        if (currentObject)
        {
            player->Clear_collisionOn();
        }
    }
}

// 0x801F7C40, size 0x98, line 538
bool zContextObjectManager::CheckObjectType(zContextObjectType objectType)
{
    transition.set(objectType, true);
    return currentObject && objectType == currentObject->GetType();
}
