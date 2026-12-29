// zCamFirstPerson.cpp: written by hand, 5 of 5 functions match the original (REV0).

// zCamFirstPerson.cpp : the camera at the eyes of a player

// 0x800A0B90, size 0x110, line 41
void zCamFirstPerson::create()
{
    xCam::create();


    coord_type = (xCamCoordType)0;
    orient_type = (xCamOrientType)1;

    flags |= 512;

    SetPriority(129);
    xRot = 0.0f;
    yRot = 0.0f;

    yOffset = 0.0f;
    atOffset = 0.0f;

    fovStepMin = 0.01f;
    fovStepMax = 0.15f;
    fovStep = fovStepMin;
    fovStepChange = 0.0005f;

    fovMin = 0.13f;
    fovMax = 1.73f;
    fovShift = 0.4f;
    fovCurMax = fovMax;
    fovCurMin = fovCurMax - fovShift;

    timerZoomIn = 0.0f;
    timerZoomOut = 0.0f;
    multipl = 30.0f;
    TIME_TO_ZOOM = 0.3f;

    angleStepMin = 0.05f;
    angleStepMax = 1.0f;

    accumulatedTime = 0.0f;











    maxYAngleRad = 3.14f * maxYAngle / 360.0f;
    maxXAngleRad = 3.14f * maxXAngle / 360.0f;
}

// 0x800A0CA0, size 0x48, line 101
void zCamFirstPerson::start()
{
    xCam::start();


    SetPriority(129);

    if (mPlayerOwner)
    {
        mPlayerOwner->HideInViewport(viewportIndex);
    }
}

// 0x800A0CF0, size 0x3C, line 114
void zCamFirstPerson::stop()
{
    xCam::stop();


    if (mPlayerOwner)
    {
        mPlayerOwner->ShowInAllViewports();
    }
}

// 0x800A0D30, size 0x43C, line 125
void zCamFirstPerson::update(xScene &scene, F32 dt)
{
    UpdateFOV();


    F32 c = getFOVMultiplier();


    accumulatedTime += dt * ACCELERATION;
    F32 offsetMultiplier = 1.0f - c; if (offsetMultiplier < ZOOM_MOVEMENT_THRESHOLD) offsetMultiplier = 0.0f;
    F32 extraYOffset = AMPLITUDE * offsetMultiplier * xsin(accumulatedTime);

    xMat4x3 tmpMat = *baseMat;
    tmpMat.pos = basePos;

    if (mPlayerOwner->eName != PLAYER_EVE)
    {
        tmpMat.pos.y += extraYOffset + yOffset;
    }

    else
    {
        xVec3 upVec;
        xVec3SMul(&upVec, &tmpMat.up, extraYOffset + yOffset);
        xVec3AddTo(&tmpMat.pos, &upVec);
    }

    xVec3 atVec;
    xVec3SMul(&atVec, &tmpMat.at, atOffset);
    xVec3AddTo(&tmpMat.pos, &atVec);

    mat = tmpMat;



    if (mPlayerOwner->eName != PLAYER_EVE)
    {



        F32 y = -pad->GetStickOffset(0, (zPlayerInputNS::PadType)2).y;





        y += pad->GetStickOffset(1, (zPlayerInputNS::PadType)2).y;


        if (y > 1.0f)
            y = 1.0f;
        if (y < -1.0f)
            y = -1.0f;











        if (xabs(y) > 0.0f)
        {
            yRot += y * c * dt;
            if (y > 0.0f)
            {
                if (yRot > maxYAngleRad)
                    yRot = maxYAngleRad;
            }
            else
            {
                if (yRot < -maxYAngleRad)
                    yRot = -maxYAngleRad;
            }
        }

        if (target->IsAutoReturning())
        {
            F32 dAngle = 1.0f - ANGLE_STEP_RETURN * dt;
            yRot *= dAngle;
        }



        xMat3x3LMulRotX(&mat, &mat, yRot);
    }

    target->SetCameraMatrix(&mat);
}

// 0x800A1170, size 0x254, line 226
void zCamFirstPerson::UpdateFOV()
{

    if (!mPlayerOwner->FirstPersonCamZoomAllowed())
    {
        fov = fovMax;
        timerZoomIn = 0.0f;
        timerZoomOut = 0.0f;
        return;
    }

    F32 dt = Globals::ReadDT();

    if (pad->ZoomIn() && timerZoomIn < 0.0001f && timerZoomOut < 0.0001f)
    {
        if (fov > 0.001f + fovMin)
        {
            timerZoomIn = TIME_TO_ZOOM;
            fovStep = fovStepMin;
            if (fovCurMin - fovShift > fovMin - 0.001f)
            {
                fovCurMin -= fovShift;
                fovCurMax = fovCurMin + fovShift;
            }
        }
    }
    if (timerZoomIn > 0.0f)
    {
        timerZoomIn -= dt;
        if (timerZoomIn < 0.0f)
        {
            timerZoomIn = 0.0f;
        }
        else
        {
            fov -= fovStep;
            if (fov < fovCurMin)
                fov = fovCurMin;
            else
            {
                fovStep += fovStepChange * multipl;
                if (fovStep > fovStepMax)
                    fovStep = fovStepMax;
            }
        }
    }

    if (pad->ZoomOut() && timerZoomIn < 0.0001f && timerZoomOut < 0.0001f)
    {
        if (fov < fovMax - 0.001f)
        {
            timerZoomOut = TIME_TO_ZOOM;
            fovStep = fovStepMin;
            if (fovCurMax + fovShift < 0.001f + fovMax)
            {
                fovCurMin += fovShift;
                fovCurMax = fovCurMin + fovShift;
            }
        }
    }

    if (timerZoomOut > 0.0f)
    {
        timerZoomOut -= dt;
        if (timerZoomOut < 0.0f)
        {
            timerZoomOut = 0.0f;
        }
        else
        {
            fov += fovStep;
            if (fov > fovCurMax)
                fov = fovCurMax;
            else
            {
                fovStep += fovStepChange * multipl;
                if (fovStep > fovStepMax)
                    fovStep = fovStepMax;
            }
        }
    }
}
