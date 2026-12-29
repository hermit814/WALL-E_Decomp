// zCamTail.cpp: written by hand, 17 of 17 functions match the original (REV0).

// zCamTail.cpp : the camera at the tail of EVE when she flies

// inlined everywhere, size 0x74
inline void xQuatMulVec(xVec3 *o, const xQuat *q, const xVec3 *v)
{
    xQuat t;
    xQuatInit(&t, 0.0f, v);
    xQuatMul(&t, q, &t);
    xQuatMul(&t, &t, q);
    o->x = t.v.x;
    o->y = t.v.y;
    o->z = t.v.z;
}

// 0x800CB520, size 0x40, line 104
void zNearHitCollector::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{
    if (hitInfo.m_hitFraction > minDistance)
    {
        hit = true;

        if (hitInfo.m_hitFraction < closestDistance)
        {
            closestDistance = hitInfo.m_hitFraction;
            hitNormal = hitInfo.m_normal;
            m_earlyOutHitFraction = hitInfo.m_hitFraction;
        }
    }
}

// 0x800CB4D0, size 0x44, line 144
void zNearHitSphereCollector::addCdPoint(const hkpCdPoint &point)
{
    if (point.m_contact.getDistance() > minDistance && point.m_contact.getDistance() < closestDistance)
    {
        hit = true;
        closestDistance = point.m_contact.getDistance();
        hitNormal = point.m_contact.getNormal();
        m_earlyOutDistance = point.m_contact.getDistance();
    }
}

// 0x800CB4C0, size 0x10, line 155
void zNearHitSphereCollector::Reset()
{
    reset();
}

// 0x800A95F0, size 0x110, line 246
void zCamTail::create()
{
    xCam::create();
    coord_type = (xCamCoordType)0;
    orient_type = (xCamOrientType)0;

    flags |= 1024;

    cfg_common.priority = 129;

    tailToFollowBlend = 0.5f;
    collisionFrac = 1.0f;
    fov = DEG2RAD(90.0f);
    smoothSpeed = 0.0f;

    upOffset = 1.0f;
    atOffset = -10.0f;
    poleDist = xsqrt(atOffset * atOffset + upOffset * upOffset);


    tunnelCurve = NULL;
    driver = NULL;


}

// 0x800A9700, size 0x34, line 272
void zCamTail::start()
{
    xCam::start();
    cfg_common.priority = 129;
}

// 0x800A9740, size 0x4, line 278
void zCamTail::stop()
{
    xCam::stop();
}

// 0x800A9750, size 0x160, line 283
void zCamTail::SetDriver(xEnt *newDriver)
{
    driver = newDriver;

    SetTailPos(newDriver->frame->oldmat, &prevFollowPos);
    prevFollowPos += newDriver->frame->oldmat.up * 1.0f;
}

// 0x800A98B0, size 0xEC, line 291
void zCamTail::SetTailPos(const xMat4x3 &targetMat, xVec3 *outPos)
{
    *outPos = targetMat.pos;

    *outPos += targetMat.at * atOffset;
    *outPos += targetMat.up * upOffset;
}

// 0x800A99A0, size 0x17C, line 299
void zCamTail::UpdateFollowVec(const xMat4x3 &targetMat, xVec3 *outVec)
{



    xVec3Sub(outVec, &prevFollowPos, &targetMat.pos);
    xVec3 safety = targetMat.at;
    safety.negate();
    outVec->safe_normalize(safety);
}

// 0x800A9B20, size 0x22C, line 310
void zCamTail::CapVector(xVec3 *cappedVec, const xVec3 &referenceVec, const xVec3 &inputVec, F32 angle)
{
    F32 angleToReference = inputVec.dot(referenceVec);
    angleToReference = xacos(angleToReference);


    if (angleToReference > angle)
    {
        F32 capFraction = angle / angleToReference;
        F32 blendedAngle = angleToReference * capFraction + angle * (1.0f - capFraction);

        xVec3 rotAxis;
        rotAxis.cross(referenceVec, inputVec);
        rotAxis.normalize();
        xQuat capRotQuat;
        xQuatFromAxisAngle(&capRotQuat, &rotAxis, blendedAngle);

        xQuatMulVec(cappedVec, &capRotQuat, &referenceVec);
    }
    else
        *cappedVec = inputVec;
}

// 0x800A9D90, size 0x31C, line 381
void zCamTail::UpdateSphereCollisionMoveIn(const xMat4x3 &targetMat, const xVec3 &startPos, xVec3 *outPos, F32 dt)
{
    collisionFrac += dt;
    if (collisionFrac > 1.0)
        collisionFrac = 1.0f;


    zNearHitSphereCollector hitCollector(0.0f);

    hkVector4 fromPos(targetMat.pos.x, targetMat.pos.y, targetMat.pos.z);
    hkVector4 toPos(startPos.x, startPos.y, startPos.z);


    toPos.sub4(fromPos);
    toPos.mul4(collisionFrac);
    toPos.add4(fromPos);

    HK_TIMER_BEGIN("CastCameraSphereForTailCam", HK_NULL);
    xHavok_SphereCastInSimWorldPerFace(fromPos, toPos, 0.2f, hitCollector, (E_HAVOK_COLLIDE_FILTER_LAYER)16);
    HK_TIMER_END();



    if (hitCollector.HitIt())
    {


        collisionFrac *= hitCollector.GetDistance();


        *outPos = targetMat.pos * (1.0f - collisionFrac) + startPos * collisionFrac;
    }
    else
    {
        outPos->x = toPos(0); outPos->y = toPos(1); outPos->z = toPos(2);
    }
}

// 0x800AA3D0, size 0x2FC, line 419
void zCamTail::LookAtUsingTargetUp(const xMat4x3 &targetMat, const xVec3 &eyePos, const xVec3 &upOrient, xMat3x3 *outMat)
{
    F32 len0, len1, len2;
    outMat->at = targetMat.pos - eyePos;
    len0 = xVec3NormalizeSafe(outMat->at);


    outMat->right.cross(upOrient, outMat->at);
    len1 = xVec3NormalizeSafe(outMat->right);

    outMat->up.cross(outMat->at, outMat->right);
    len2 = xVec3NormalizeSafe(outMat->up);








}

// 0x800AA6D0, size 0x158, line 441
void zCamTail::FadeEntitySpecial(F32 dist)
{
    if (dist < 2.0f)
    {
        F32 fadeAmount = 0.0f;
        if (dist > 0.5f)
        {
            fadeAmount = (dist - 0.5f) / (2.0f - 0.5f);
            fadeAmount *= 0.8f;
        }
        fadeAmount += 0.2f;




        int i;
        Graphics::Model *model = &((World::xOGEntityWithModel *)driver->worldEntity)->GetModelArticle()->GetModel();
        for (i = 0; i < model->GetRenderableCount(); i++)
        {
            Graphics::Renderable *renderable = model->renderables[i];
            if (renderable->GetColorMultiplierParam() != 0xFFFF)
            {
                if (i == 2) { void (Graphics::Renderable::*func)(F32) = &Graphics::Renderable::SetColorMulAlpha; (renderable->*func)(0.0f); }

                else { void (Graphics::Renderable::*func)(F32) = &Graphics::Renderable::SetColorMulAlpha; (renderable->*func)(fadeAmount); }

            }
        }
    }
    else
    {
        ((World::xOGEntityWithModel *)driver->worldEntity)->SetColorMulAlpha(1.0f);
    }
}

// 0x800AA830, size 0x7B8, line 476
void zCamTail::update(xScene &scene, F32 dt)
{



    xMat4x3 driverMat = driver->frame->oldmat;
    driverMat.pos += driverMat.up * 1.0f;



    zEvePlayer *eve = (zEvePlayer *)driver;
    if (eve->Get_defeated())
    {
        LookAtUsingTargetUp(driverMat, mat.pos, xVec3::m_UnitAxisY, &mat);
        FadeEntitySpecial((mat.pos - driverMat.pos).length());
        return;
    }



    xVec3 vel = driver->frame->mat.pos - driver->frame->oldmat.pos;
    F32 speed = vel.length() / dt;



    if (smoothSpeed < speed)
    {
        smoothSpeed += 30.0f * dt;
        if (smoothSpeed > speed)
            smoothSpeed = speed;
    }
    else if (smoothSpeed > speed)
    {
        smoothSpeed -= 30.0f * dt;
        if (smoothSpeed < speed)
            smoothSpeed = speed;
    }



    if (smoothSpeed <= 30.0f)
    {
        F32 blend = (smoothSpeed - 1.5f) / (30.0f - 1.5f);

        if (blend < 0.0f)
            blend = 0.0f;

        F32 tailToFollowBlendTarget = 0.5f * blend;
        tailToFollowBlend += 0.1f * (tailToFollowBlendTarget - tailToFollowBlend);
        fov = DEG2RAD(90.0f) * (1.0f - blend) + DEG2RAD(90.0f) * blend;
        upOffset = (1.0f - blend) + blend;
        atOffset = -10.0f * (1.0f - blend) + -10.0f * blend;

        blurFactorBlend = 0.5f * (1.0f - blend) + 0.5f * blend;
        blurScaleBlend = 4.0f * (1.0f - blend) + 2.3f * blend;
        blurZoomBlend = (1.0f - blend) + blend;
    }
    else
    {
        F32 blend = (smoothSpeed - 30.0f) / 15.0f;

        if (blend > 1.0f)
            blend = 1.0f;

        F32 tailToFollowBlendTarget = 0.5f * (1.0f - blend) + 0.2f * blend;
        tailToFollowBlend += 0.1f * (tailToFollowBlendTarget - tailToFollowBlend);
        fov = DEG2RAD(90.0f) * (1.0f - blend) + DEG2RAD(110.0f) * blend;
        upOffset = (1.0f - blend) + 0.6f * blend;
        atOffset = -10.0f * (1.0f - blend) + -6.0f * blend;

        blurFactorBlend = 0.5f * (1.0f - blend) + 0.7f * blend;
        blurScaleBlend = 2.3f * (1.0f - blend) + 1.5f * blend;
        blurZoomBlend = (1.0f - blend) + blend;
    }

    poleDist = xsqrt(atOffset * atOffset + upOffset * upOffset);






    if (eve->IsCheating())
    {
        xVec3 followVec;


        xVec3 followPos;
        UpdateFollowVec(driverMat, &followVec);

        followPos = followVec * -atOffset + driverMat.pos;

        prevFollowPos = followPos;
        followPos += driverMat.up * upOffset;
        mat.pos = followPos;


        FadeEntitySpecial(poleDist);

        LookAtUsingTargetUp(driverMat, mat.pos, driverMat.up, &mat);



        xMat3x3 lookOffset;
        xMat3x3Euler(&lookOffset, 0.0f, DEG2RAD(-5.71f), 0.0f);
        xMat3x3Mul(&mat, &lookOffset, &mat);

        xQuatFromMat(&spatial.orient.quat, &mat);
        return;
    }







    xVec3 tailVec;
    xVec3 followVec;

    xVec3 tailPos;
    SetTailPos(driverMat, &tailPos);
    tailVec = driverMat.at;
    tailVec.Negate();


    xVec3 followPos;
    UpdateFollowVec(driverMat, &followVec);


    if (!tunnelCurve)
        CapVector(&followVec, tailVec, followVec, DEG2RAD(45.0f));

    followPos = followVec * -atOffset + driverMat.pos;

    prevFollowPos = followPos;
    followPos += driverMat.up * upOffset;



    if (tunnelCurve)
    {

        tunnelCurve->UpdateCamera(followPos);



        xQuat currentOrientation;
        xQuatFromMat(&currentOrientation, &railCameraBlend);

        xQuat targetOrientation;
        xQuatFromMat(&targetOrientation, &tunnelCurve->cameraMat);

        F32 blendAmount = 3.0f * dt;

        if (blendAmount > 1.0) blendAmount = 1.0f;

        xQuatSlerp(&currentOrientation, &currentOrientation, &targetOrientation, blendAmount);
        xQuatToMat(&currentOrientation, &railCameraBlend);

        xVec3Lerp(&railCameraBlend.pos, &railCameraBlend.pos, &tunnelCurve->cameraMat.pos, blendAmount);


        tunnelCurve->UpdatePlayer(driverMat.pos, false);
        xVec3 endLocToTarget;
        xVec3Sub(&endLocToTarget, &railCameraBlend.pos, &tunnelCurve->playerMat.pos);
        endLocToTarget.normalize();
        endLocToTarget.Scale(-atOffset);

        mat = railCameraBlend;
        mat.pos = tunnelCurve->playerMat.pos + endLocToTarget;
        prevFollowPos = mat.pos - driverMat.up * upOffset;



        tailToFollowBlend = 1.0f;


        FadeEntitySpecial(poleDist);

        xQuatFromMat(&spatial.orient.quat, &mat);
        return;
    }

    xVec3 blendPos;
    if (smoothSpeed > 1.5f)
    {







        Math::Quaternion tailQuat(tailVec.x, tailVec.y, tailVec.z, 0.0f);
        Math::Quaternion followQuat(followVec.x, followVec.y, followVec.z, 0.0f);
        Math::Slerp(followQuat, tailQuat, followQuat, tailToFollowBlend);


        blendPos.assign(followQuat.x(), followQuat.y(), followQuat.z());
        blendPos *= -atOffset;
        blendPos += driverMat.up * upOffset;


        blendPos += driverMat.pos;
    }
    else
    {
        blendPos = tailPos;
        prevFollowPos = tailVec * -atOffset + driverMat.pos;
    }



    UpdateSphereCollisionMoveIn(driverMat, blendPos, &mat.pos, dt);
    FadeEntitySpecial(collisionFrac * poleDist);


    LookAtUsingTargetUp(driverMat, mat.pos, driverMat.up, &mat);

    xMat3x3 lookOffset;
    xMat3x3Euler(&lookOffset, 0.0f, DEG2RAD(-5.71f), 0.0f);
    xMat3x3Mul(&mat, &lookOffset, &mat);

    xQuatFromMat(&spatial.orient.quat, &mat);



    Graphics::Viewport::MoBlurSettings settings;

    settings.enabled = true;
    settings.blurAmt = blurFactorBlend;
    settings.zoomAmt = blurZoomBlend;
    settings.blurCenter.Assign(0.0f, 0.0f);
    settings.blurMaskScale = blurScaleBlend;

    zViewportGet3DViewport(viewportIndex)->AmendMoBlurSettings(settings);

}

// 0x800AB050, size 0xC, line 716
void zCamTail::SetSpaceHubMode()
{
    tunnelCurve = NULL;
}

// 0x800AB060, size 0xC, line 720
void zCamTail::SetEarthHubMode()
{
    tunnelCurve = NULL;
}

// 0x800AB070, size 0x98, line 724
void zCamTail::SetSpeedwayMode(zTunnelCurve *curve)
{
    tunnelCurve = curve;
    railCameraBlend = mat;
}
