// zTarget.cpp: written by hand, 14 of 14 functions match the original (REV0).

namespace
{
    F32 WAIT_BEFORE_RETURN = 0.5f;
    F32 MAX_RAY_DISTANCE = 1000.0f;
}

// 0x8020C640, size 0x68, line 56
zTarget::zTarget(S32 viewport, zPlayerInput *playerInput, zUIImage *newMarkerGreen, zUIImage *newMarkerRed, zUIImage *newMarkerIRWarning, zUIImage *newMarkerIRError, zUIImage *newMarkerHealth, zUIImage *newView)
{

    pad = playerInput;

    pHitEnt = NULL;
    enableAutoReturn = false;
    markersEnabled = true;
    markerGreen = newMarkerGreen;
    markerRed = newMarkerRed;
    markerIRWarning = newMarkerIRWarning;
    markerIRError = newMarkerIRError;
    markerHealth = newMarkerHealth;
    view = newView;

    SetViewport(viewport);











}

// inlined everywhere, debug size 0x94
xVec3 zTarget::GetVectorProjection(xVec3 &a, xVec3 &b)
{
    F32 len = xVec3Length(&b);
    F32 lenSq = len * len;
    xVec3 projection;
    xVec3SMul(projection, b, xVec3Dot(&a, &b) / lenSq);
    return projection;
}

// inlined everywhere, debug size 0x1A0
bool zTarget::GetSourceToTargetDirection(const xVec3 &queryStartLocation, const xVec3 &queryEndLocation, xVec3 &direction, F32 &toHitDistance, const hkpCollidable *shape, const hkBaseObject **entitiesFilter, S32 numEntitiesFilter)
{
    xVec3 targetSourcePosition = GetTargetSourcePosition();
    xVec3 targetLocation;
    if (GetTargetLocation(queryStartLocation, queryEndLocation, targetLocation, toHitDistance, shape, entitiesFilter, numEntitiesFilter))
    {
        direction = targetLocation - targetSourcePosition;
        if (zSceneInMultiplayerTanks())
            direction.y = 0.0f;
        toHitDistance = xVec3Length(&direction);
        direction.normalize();
        return true;
    }
    direction = queryEndLocation - queryStartLocation;
    direction.normalize();
    return false;
}

// 0x8020C6B0, size 0x960, line 163
bool zTarget::GetTargetLocation(const xVec3 &queryStartLocation, const xVec3 &queryEndLocation, xVec3 &targetLocation, F32 &toHitDistance,
                                const hkpCollidable *shape, const hkBaseObject **entitiesFilter, S32 numEntitiesFilter)


{

    hkVector4 hkFrom(queryStartLocation.x, queryStartLocation.y, queryStartLocation.z, 0.0f);
    hkVector4 pos;
    toHitDistance = 0.0f;
    outputOwner = NULL;


    hkpWorldCinfo info;
    havokWorld->getCinfo(info);
    hkVector4 hkTo(queryEndLocation.x, queryEndLocation.y, queryEndLocation.z, 0.0f);


    xVec3 newTo = queryEndLocation;
    xVec3 direction;
    direction.Sub(queryEndLocation, queryStartLocation);
    xVec3 min, max;



    min.x = info.m_broadPhaseWorldAabb.m_min(0);
    min.y = info.m_broadPhaseWorldAabb.m_min(1);
    min.z = info.m_broadPhaseWorldAabb.m_min(2);
    max.x = info.m_broadPhaseWorldAabb.m_max(0);
    max.y = info.m_broadPhaseWorldAabb.m_max(1);
    max.z = info.m_broadPhaseWorldAabb.m_max(2);


    F32 txmin, txmax, tymin, tymax, tzmin, tzmax, tx, ty, tz, t;
    txmin = txmax = tymin = tymax = tzmin = tzmax = t = FLT_MAX;


    hkAabb fromAabb, toAabb;
    fromAabb.m_max.setAdd4(hkFrom, hkVector4(1.0f, 1.0f, 1.0f, 0.0f));
    fromAabb.m_min.setAdd4(hkFrom, hkVector4(-1.0f, -1.0f, -1.0f, 0.0f));
    toAabb.m_max.setAdd4(hkTo, hkVector4(1.0f, 1.0f, 1.0f, 0.0f));
    toAabb.m_min.setAdd4(hkTo, hkVector4(-1.0f, -1.0f, -1.0f, 0.0f));

    if (!info.m_broadPhaseWorldAabb.contains(fromAabb))
    {

        return false;
    }
    if (!info.m_broadPhaseWorldAabb.contains(toAabb))
    {
        if (0.0f != direction.x)
        {
            txmin = (min.x - queryStartLocation.x) / direction.x;
            txmax = (max.x - queryStartLocation.x) / direction.x;
        }
        if (0.0f != direction.y)
        {
            tymin = (min.y - queryStartLocation.y) / direction.y;
            tymax = (max.y - queryStartLocation.y) / direction.y;
        }
        if (0.0f != direction.z)
        {
            tzmin = (min.z - queryStartLocation.z) / direction.z;
            tzmax = (max.z - queryStartLocation.z) / direction.z;
        }

        tx = MAX(txmin, txmax);
        ty = MAX(tymin, tymax);
        tz = MAX(tzmin, tzmax);
        t = MIN(MIN(tx, ty), tz);

        direction *= t;


        if (direction.length() <= 3.0001f)
        {
            return false;
        }

        xVec3 threeNormalizedDirection = direction;
        threeNormalizedDirection.normalize();
        threeNormalizedDirection *= 3.0f;
        hkTo.set(queryStartLocation.x + direction.x - threeNormalizedDirection.x, queryStartLocation.y + direction.y - threeNormalizedDirection.y, queryStartLocation.z + direction.z - threeNormalizedDirection.z, 0.0f);
    }











    HK_TIMER_BEGIN("HavokRayCasts", HK_NULL);

    bool rayCollided = HavokRayCastStopFilterCollide(hkFrom, hkTo, pos, toHitDistance, &outputOwner, entitiesFilter, numEntitiesFilter, 13);
    if (shape)
    {

        F32 newToHitDistance = 0.0f;
        void *newOutputOwner = NULL;
        hkVector4 newPos;
        bool linearCastCollided = HavokObjectLinearCastCollide(shape, hkFrom, hkTo, newPos, newToHitDistance, &newOutputOwner, entitiesFilter, numEntitiesFilter);

        if (xsqr(newToHitDistance - toHitDistance) > 1.0f)
        {
            pHitEnt = NULL;
            HK_TIMER_END();
            return false;
        }
    }
    HK_TIMER_END();

    if (rayCollided)
    {
        pHitEnt = (xEnt *)((hkpWorldObject *)outputOwner)->getUserData();
        targetLocation.x = pos(0);
        targetLocation.y = pos(1);
        targetLocation.z = pos(2);
        return true;
    }










    pHitEnt = NULL;
    return false;
}

// inlined everywhere, debug size 0xB4
void zTarget::DisableMarkers()
{
    if (markerGreen)
        zEntEvent(markerGreen, eEventInvisible);
    if (markerRed)
        zEntEvent(markerRed, eEventInvisible);
    if (markerIRWarning)
        zEntEvent(markerIRWarning, eEventInvisible);
    if (markerIRError)
        zEntEvent(markerIRError, eEventInvisible);
    if (markerHealth)
        zEntEvent(markerHealth, eEventInvisible);
}

// 0x8020D010, size 0x308, line 370
void zTarget::Reset()
{
    marker = NULL;
    SetMarkersXY(0.0f, 0.0f);

    cMarkerX = markerGreen->GetX();
    cMarkerY = markerGreen->GetY();


    F32 aspectRatio = (F32)Graphics::Display::GetScreenWidth() / (F32)Graphics::Display::GetScreenHeight();
    xMax = aspectRatio < 1.5 ? 480.0f : 640.0f;
    xMin = -xMax;

    yMax = 360.0f;
    yMin = -yMax;

    xMinLocked = -80.0f;
    xMaxLocked = 80.0f;
    yMinLocked = -80.0f;
    yMaxLocked = 80.0f;

    xCenter = yCenter = 0.0f;
    overThresholdX = overThresholdY = false;

    aimAtCameraCenter = false;
    aimWithPlayerFacing = false;
    markersEnabled = true;
    autoReturning = false;
    enableAutoReturn = false;
    hitDetected = false;
    elapsed = WAIT_BEFORE_RETURN;

    DisableMarkers();
}

// 0x8020D320, size 0x398, line 407
void zTarget::Update(F32 dt)
{
    if (markersEnabled)
    {


        if (zGameModeGet() == eGameMode_Pause)
        {
            DisableMarkers();
            if (view->visible)
                zEntEvent(view, eEventInvisible);
            return;
        }

        if (!marker)
            marker = markerGreen;











        aimAtCameraCenter = false;
        aimWithPlayerFacing = false;





        if (pad && !pad->IsPadDisabled() && pad->curPad->GetPadLayout() == PL_WII)
        {

            xVec2 IR = pad->GetIRToScreen(targetStatus, zPlayerInputNS::PADTYPE_GAME);
            SetMarkersXY(IR.x, IR.y);
        }
        else
        {
            SetMarkersXY(0.0f, 0.0f);
        }






    }
}

// 0x8020D6C0, size 0x48, line 572
bool zTarget::IsAutoReturning()
{
    if (zViewportGetCamera(viewportIndex)->IsTailCamera())
        return autoReturning;
    return false;
}

// 0x8020D710, size 0x3C, line 581
bool zTarget::IsTargetDestructible()
{

    if (pHitEnt && pHitEnt->baseType == eBaseTypeStatic)
    {
        zEntSimpleObj *pEntSimp = (zEntSimpleObj *)pHitEnt;
        if (pEntSimp)
        {
            if (pEntSimp->destructible)
                return true;
        }
    }
    return false;
}

// 0x8020D750, size 0xB8, line 598
bool zTarget::IsTargetPlayer()
{

    hkpShapePhantom *slaveNPCPhantom = NULL;
    hkpShapePhantom *playerPhantom;
    if (owner->baseType == 0x49810300)
    {


        slaveNPCPhantom = ((zNPCBase *)owner)->npcEntity->pPhantomObject;

        playerPhantom = xglobals->players.playerArray[0]->pPhantomObject;
    }
    else
    {
        zNPCBase *slaveNPC = ((zPlayer *)owner)->GetSlaveNPC();

        if (slaveNPC)
            slaveNPCPhantom = slaveNPC->npcEntity->pPhantomObject;

        playerPhantom = ((zPlayer *)owner)->pPhantomObject;
    }

    if (outputOwner == playerPhantom || (slaveNPCPhantom && outputOwner == slaveNPCPhantom))
    {
        return true;
    }

    return false;
}

// 0x8020D810, size 0x528, line 678
F32 zTarget::GetXZAngleToTarget()
{

    if (zViewportGetCamera(viewportIndex)->IsFPSCamera() || zViewportGetCamera(viewportIndex)->IsAimingCamera())
        return 0.0f;

    xVec3 targetDirection;
    F32 toHitDistance = 0.0f;
    GetDirection(targetDirection, toHitDistance, NULL, NULL, 0);

    xVec3 characterDirection = targetSourceMatrix.at;

    xVec3 a1;
    xVec3 b1;
    xVec3 yN = { 0.0f, 1.0f, 0.0f };

    a1 = GetVectorProjection(targetDirection, yN);
    a1 = targetDirection - a1;

    b1 = GetVectorProjection(characterDirection, yN);
    b1 = characterDirection - b1;

    a1.normalize();
    b1.normalize();











    xVec3 r;
    xVec3Cross(&r, &a1, &b1);
    F32 ang = xatan2(r.length(), a1.dot(b1));
    return ang;
}

// 0x8020DD40, size 0x854, line 721
bool zTarget::GetDirection(xVec3 &direction, F32 &toHitDistance, const hkpCollidable *shape, const hkBaseObject **entitiesFilter, S32 numEntitiesFilter)
{


    if (aimAtCameraCenter)
    {

        xVec3 queryEndLocation;
        xVec3SMul(&queryEndLocation, &cameraMatrix.at, MAX_RAY_DISTANCE);
        queryEndLocation += cameraMatrix.pos;
        return GetSourceToTargetDirection(cameraMatrix.pos, queryEndLocation, direction, toHitDistance, shape, entitiesFilter, numEntitiesFilter);
    }
    else if (aimWithPlayerFacing)
    {

        direction = targetSourceMatrix.at;
        return false;
    }
    else
    {

        F32 markerX = markerGreen->GetX();
        F32 markerY = markerGreen->GetY();

        F32 tanFOV = xtan(0.5f * zViewportGetCamera(viewportIndex)->zCamGetActiveCamera()->GetFOV());


        F32 aspectRatio = (F32)Graphics::Display::GetScreenWidth() / (F32)Graphics::Display::GetScreenHeight();
        if (aspectRatio < 1.5)
        {


            tanFOV *= 0.75f;
        }

        F32 camX = -tanFOV * markerX / xMax;


        F32 camY = tanFOV * markerY / xMax;

        xVec3 toLocation = xVec3::m_Null;
        toLocation.AddScale(cameraMatrix.right, camX);
        toLocation.AddScale(cameraMatrix.up, camY);
        toLocation += cameraMatrix.at;
        toLocation.normalize();
        toLocation *= MAX_RAY_DISTANCE;
        toLocation += cameraMatrix.pos;

        return GetSourceToTargetDirection(cameraMatrix.pos, toLocation, direction, toHitDistance, shape, entitiesFilter, numEntitiesFilter);
    }
}

// 0x8020E5A0, size 0x354, line 775
xVec3 zTarget::GetTargetDirection()
{
    if (aimAtCameraCenter)
    {
        return cameraMatrix.at;
    }
    else if (aimWithPlayerFacing)
    {
        return targetSourceMatrix.at;
    }
    else
    {
        zPlayerInputNS::IRStatus pointerStatus;
        xVec2 screenPoint = pad->GetIR(pointerStatus, zPlayerInputNS::PADTYPE_GAME);

        xVec3 direction;
        zViewportScreenToWorldDir(viewportIndex, screenPoint, direction);

        return direction;
    }
}

// 0x8020E900, size 0x10, line 799
void zTarget::SetHitDetected(bool detected)
{
    hitDetected = detected;
}

// 0x8020E910, size 0x104, line 806
void zTarget::ToggleMarkers(bool enabled)
{
    markersEnabled = enabled;
    if (!markersEnabled)
    {
        DisableMarkers();
    }
}

// 0x8020EA20, size 0x12C, line 817
#undef X
void zTarget::SetMarkersXY(F32 X, F32 Y)
{
    markerGreen->SetX(X);
    markerGreen->SetY(Y);
    markerRed->SetX(X);
    markerRed->SetY(Y);
    markerIRWarning->SetX(X);
    markerIRWarning->SetY(Y);
    markerIRError->SetX(X);
    markerIRError->SetY(Y);
    markerHealth->SetX(X);
    markerHealth->SetY(Y);
}

// 0x8020EB50, size 0x118, line 833
void zTarget::SetViewport(S32 viewport)
{
    viewportIndex = viewport;

    switch (viewport)
    {
    case 0:
        markerGreen->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW1);
        markerRed->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW1);
        markerIRWarning->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW1);
        markerIRError->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW1);
        markerHealth->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW1);
        break;
    case 1:
        markerGreen->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW2);
        markerRed->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW2);
        markerIRWarning->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW2);
        markerIRError->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW2);
        markerHealth->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW2);
        break;
    case 2:
        markerGreen->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW3);
        markerRed->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW3);
        markerIRWarning->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW3);
        markerIRError->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW3);
        markerHealth->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW3);
        break;
    case 3:
        markerGreen->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW4);
        markerRed->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW4);
        markerIRWarning->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW4);
        markerIRError->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW4);
        markerHealth->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI_VIEW4);
        break;

    default:
        markerGreen->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI);
        markerRed->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI);
        markerIRWarning->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI);
        markerIRError->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI);
        markerHealth->SetViewportMask(Graphics::Viewport::VISIBILITY_MASK_UI);
        break;
    }
}
