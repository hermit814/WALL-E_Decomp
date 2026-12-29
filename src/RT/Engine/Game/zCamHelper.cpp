// zCamHelper.cpp: written by hand, 10 of 10 functions match the original (REV0).

// zCamHelper.cpp : functions that the player cameras have in common

// 0x800A18A0, size 0x194, line 38
void zCamHelperNS::adjustInputTheta(F32 curTheta, F32 goalTheta, zCamVelocity &inputVel, bool &userPushIn, bool &userPushOut)
{
    F32 thetaDiff = xrmod(goalTheta - curTheta);

    if (thetaDiff <= 0.000001f || thetaDiff >= 2.0f * PI - 0.000001f)
        return;

    if ((thetaDiff > PI && inputVel.auto_theta > 0.0f) || (thetaDiff < PI && inputVel.auto_theta < 0.0f))
    {
        inputVel.auto_theta = 0.0f;
    }

    if ((thetaDiff > PI && inputVel.theta > 0.0f) || (thetaDiff < PI && inputVel.theta < 0.0f))
    {
        inputVel.theta = 0.0f;
        userPushIn = true;
    }
    else if (xabs(inputVel.theta) > 0.00001f)
        userPushOut = true;
}

// 0x800A1A40, size 0x104, line 59
void zCamHelperNS::adjustInputPhi(F32 curPhi, F32 goalPhi, zCamVelocity &inputVel, bool &userPushIn, bool &userPushOut, bool &userPushDown)
{

    userPushDown &= (goalPhi >= curPhi && inputVel.phi >= -0.25f);

    if (xabs(goalPhi - curPhi) <= 0.000001f)
        return;

    if ((goalPhi < curPhi && inputVel.auto_phi > 0.0f) || (goalPhi > curPhi && inputVel.auto_phi < 0.0f))
    {
        inputVel.auto_phi = 0.0f;
    }

    if ((goalPhi < curPhi && inputVel.phi > 0.0f) || (goalPhi > curPhi && inputVel.phi < 0.0f))
    {
        inputVel.phi = 0.0f;
        userPushIn = true;
    }
    else if (xabs(inputVel.phi) > 0.00001f)
        userPushOut = true;
}

// 0x800A1B50, size 0x10, line 81
void zCamHelperNS::adjustRestDist(F32 dist, zCamRestConfig &restConfig)
{
    restConfig.dist = dist;
    restConfig.overrideDist = true;
}

// 0x800A1B60, size 0xD0, line 87
inline void zCamHelperNS::planarProject(const xVec3 &planePoint, const xVec3 &planeNormal, const xVec3 &point, xVec3 &result)
{











    F32 t = planeNormal.dot(planePoint) - planeNormal.dot(point);
    result = point + planeNormal * t;
}

// line 117, expanded wherever it is used
inline F32 zCamHelperNS::calcConeAngleOffset(const xVec3 &rayOrigin, const xVec3 &planeNormal, const xVec3 &isectPoint, const xVec3 &conePoint)
{
    xVec3 isectDir, coneDir;
    planarProject(rayOrigin, planeNormal, isectPoint, isectDir);
    isectDir -= rayOrigin;
    isectDir.normalize();
    planarProject(rayOrigin, planeNormal, conePoint, coneDir);
    coneDir -= rayOrigin;
    coneDir.normalize();
    F32 cosAngle = isectDir.dot(coneDir);
    return acosf(CLAMP(cosAngle, -1.0f, 1.0f));
}

// line 130, expanded wherever it is used
inline void zCamHelperNS::calcThetaDepenetration(bool depenThetaPositive, const xVec3 &rayOrigin, const xVec3 &thetaPlaneNormal, const xVec3 &isectPoint, const xVec3 &conePoint, F32 &theta)
{
    F32 angle = calcConeAngleOffset(rayOrigin, thetaPlaneNormal, isectPoint, conePoint);
    if (depenThetaPositive)
        theta = angle;
    else
        theta = -angle;
}

// line 140, expanded wherever it is used
inline void zCamHelperNS::calcPhiDepenetration(bool depenPhiPositive, const xVec3 &rayOrigin, const xVec3 &phiPlaneNormal, const xVec3 &isectPoint, const xVec3 &conePoint, F32 &phi)
{
    F32 angle = calcConeAngleOffset(rayOrigin, phiPlaneNormal, isectPoint, conePoint);
    if (depenPhiPositive)
        phi = angle;
    else
        phi = -angle;
}

// 0x800A1F90, size 0x6C0, line 159
inline void zCamHelperNS::calcAngleDepenetration(bool depenThetaPositive, bool depenPhiPositive, const xVec3 &rayOrigin, const xVec3 &thetaPlaneNormal, const xVec3 &phiPlaneNormal,
                                                 const xVec3 &isectPoint, const xVec3 &conePoint, F32 *theta, F32 *phi)
{


    if (phi)
        calcPhiDepenetration(depenPhiPositive, rayOrigin, phiPlaneNormal, isectPoint, conePoint, *phi);
    if (theta)
        calcThetaDepenetration(depenThetaPositive, rayOrigin, thetaPlaneNormal, isectPoint, conePoint, *theta);
}

// 0x800A2650, size 0x174, line 168
inline void zCamHelperNS::calcApproachDir(const xVec3 &fwdPoint, const xVec3 &backPoint, xVec3 *approachDir)
{
    if (approachDir)
    {
        xVec3 dir = fwdPoint - backPoint;
        F32 len = dir.length();
        if (len > 0.00001f)
        {
            dir /= len;
            *approachDir += dir;
        }
    }



}

// 0x800A1C30, size 0x358, line 185
void zCamHelperNS::accumulateAngleDepenetration(bool depenThetaPositive, bool depenPhiPositive, bool centerHit, const zCamBasis &goalBasis, const xVec3 &endPoint, zCamRayHelper::rayInfo &ray,
                                                const xVec3 &viewNormal, const xVec3 &thetaPlaneNormal, const xVec3 &phiPlaneNormal, xVec3 *approachDir, F32 *theta, F32 *phi)
{




    zCamRayHelper::rayInfo backRay;
    xVec3 backPoint;



    xVec3 fwdPoint = backRay.endpoint = calcRayIntersection(goalBasis.origin, ray);

    rayHelper.castRay(endPoint, backRay);
    if (backRay.hit)
    {
        backPoint = calcRayIntersection(endPoint, backRay);



        if (fwdPoint.Distance(backPoint) < 0.001f)
            backRay.hit = false;
        if (backRay.hit)
        {

            calcAngleDepenetration(depenThetaPositive, depenPhiPositive, goalBasis.origin, thetaPlaneNormal, phiPlaneNormal, backPoint, ray.endpoint, theta, phi);
            calcApproachDir(fwdPoint, backPoint, approachDir);
            return;
        }
    }





    backRay.endpoint = ray.endpoint;
    rayHelper.castRay(endPoint, backRay);
    if (backRay.hit)
    {

        backPoint = calcRayIntersection(endPoint, backRay);


        F32 debug_dist = fwdPoint.Distance(backPoint);

        if (fwdPoint.Distance(backPoint) < 0.001f)
            backRay.hit = false;
        if (backRay.hit)
        {
            calcAngleDepenetration(depenThetaPositive, depenPhiPositive, goalBasis.origin, thetaPlaneNormal, phiPlaneNormal, backPoint, ray.endpoint, theta, phi);
            calcApproachDir(fwdPoint, backPoint, approachDir);
            return;
        }
    }





    xVec3 splitPoint;


    planarProject(endPoint, viewNormal, fwdPoint, splitPoint);


    splitPoint = ray.endpoint + splitPoint;
    splitPoint /= 2.0f;

    backRay.endpoint = fwdPoint;
    rayHelper.castRay(splitPoint, backRay);
    if (backRay.hit)
    {
        backPoint = calcRayIntersection(splitPoint, backRay);



        if (fwdPoint.Distance(backPoint) < 0.001f)
            backRay.hit = false;
        if (backRay.hit)
        {

            calcAngleDepenetration(depenThetaPositive, depenPhiPositive, goalBasis.origin, thetaPlaneNormal, phiPlaneNormal, backPoint, ray.endpoint, theta, phi);
            calcApproachDir(fwdPoint, backPoint, approachDir);
            return;
        }
    }



    if (!centerHit)
    {

        if (theta)
            *theta = depenThetaPositive ? 0.00001f : -0.00001f;
        if (phi)
            *phi = depenPhiPositive ? 0.00001f : -0.00001f;
    }
    else
    {

        calcAngleDepenetration(depenThetaPositive, depenPhiPositive, goalBasis.origin, thetaPlaneNormal, phiPlaneNormal, endPoint, ray.endpoint, theta, phi);
    }
}

// 0x800A27D0, size 0x18, line 291
zCamPlayerTarget::zCamPlayerTarget()
{
    playerIdx = 0;
}

// 0x800A27F0, size 0x8C, line 296
void zCamPlayerTarget::reset()
{
    zPlayer *player = GetPlayer();
    if (player)
    {

        loc_base = player->GetPositionToTarget();

        blended_loc = loc_base;
        loc = blended_loc; }
}

// 0x800A2880, size 0x364, line 317
bool zCamPlayerTarget::update(F32 dt, const zCamBlendValues *blendValues)
{
    zPlayer *player = GetPlayer();
    if (!player)
        return false;

    xVec3 player_loc = player->GetPositionToTarget();
    if ((player_loc - loc_base).length2() > xsqr(blendValues->target.teleport_dist))
    {
        reset();
        return true;
    }


    loc_base = loc_base * 0.6f + player_loc * 0.4f;


    loc_motion = blended_loc;
    zCamDriver::pc_interp3d(blended_loc, loc_base, blendValues->target.pos_scale, dt);
    loc_motion = blended_loc - loc_motion;

    loc = loc_unrooted = blended_loc;

    return false;
}
