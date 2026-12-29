// zCamChase.cpp: written by hand, 18 of 18 functions match the original (REV0).

// zCamChase.cpp : the camera behind EVE when she flies through tunnels
extern zCamRayHelper rayHelper;
namespace zCamChaseNS
{
bool thetaInRange(F32 min, F32 val, F32 max);
}
using namespace zCamChaseNS;

// 0x80096750, size 0x3C, line 499
inline void zCamChaseNS::adjustRestMaxVOffset(F32 phi, zCamRestConfig &restConfig)
{
    restConfig.offsetReturnTimer = 0.0f;
    restConfig.returnToCenter = false;
    if (phi < restConfig.vOffsetMax)
    {
        restConfig.vOffsetMax = phi;
        if (restConfig.vOffsetMax < restConfig.vOffsetMin)
            restConfig.vOffsetMin = phi;
    }
}

// 0x80096790, size 0x3C, line 511
inline void zCamChaseNS::adjustRestMinVOffset(F32 phi, zCamRestConfig &restConfig)
{
    restConfig.offsetReturnTimer = 0.0f;
    restConfig.returnToCenter = false;
    if (phi > restConfig.vOffsetMin)
    {
        restConfig.vOffsetMin = phi;
        if (restConfig.vOffsetMin > restConfig.vOffsetMax)
            restConfig.vOffsetMax = phi;
    }
}

// line 524, expanded wherever it is used
inline bool zCamChaseNS::thetaInRange(F32 min, F32 val, F32 max)
{
    if (min < max)
        return min <= val && val <= max;
    else
        return min < val || val < max;
}

// 0x80095760, size 0x23C, line 535
inline void zCamChaseNS::thetaRangeClamp(F32 min, F32 &val, F32 max)
{
    if (!thetaInRange(min, val, max))
    {


        F32 val2 = xrmod((min + max) / 2.0f);
        if (thetaInRange(min, val2, max))
            val2 = xrmod(PI + val2);


        if (thetaInRange(val2, val, min))
            val = min;
        else
            val = max; }
}

// 0x80096560, size 0x1E4, line 552
inline void zCamChaseNS::adjustRestMaxHOffset(F32 theta, zCamRestConfig &restConfig)
{
    restConfig.offsetReturnTimer = 0.0f;
    restConfig.returnToCenter = false;
    if (!thetaInRange(restConfig.hOffsetMin, theta, restConfig.hOffsetMax))
    {
        restConfig.hOffsetMax = theta;
        if (restConfig.hOffsetMin < 0.0f)
            restConfig.hOffsetMin = xrmod(DEG2RAD(2) + restConfig.hOffsetMax);
        else
        {
            F32 newMin = xrmod(theta - DEG2RAD(1));
            if (!thetaInRange(restConfig.hOffsetMin, newMin, restConfig.hOffsetMax))
                restConfig.hOffsetMin = newMin;
        }
    }
}

// 0x80096370, size 0x1E4, line 570
inline void zCamChaseNS::adjustRestMinHOffset(F32 theta, zCamRestConfig &restConfig)
{
    restConfig.offsetReturnTimer = 0.0f;
    restConfig.returnToCenter = false;
    if (!thetaInRange(restConfig.hOffsetMin, theta, restConfig.hOffsetMax))
    {
        restConfig.hOffsetMin = theta;
        if (restConfig.hOffsetMax < 0.0f)
            restConfig.hOffsetMax = xrmod(restConfig.hOffsetMin - DEG2RAD(2));
        else
        {
            F32 newMax = xrmod(DEG2RAD(1) + theta);
            if (!thetaInRange(restConfig.hOffsetMin, newMax, restConfig.hOffsetMax))
                restConfig.hOffsetMax = newMax;
        }
    }
}

// 0x80094E20, size 0x1C4, line 589
bool zCamChaseNS::castConeRay(F32 scaleUp, F32 scaleRight, const xVec3 &origin, const xVec3 &loc, F32 dist, const xVec3 &up, const xVec3 &right,
                              zCamRayHelper::rayInfo &result, const zCamChaseBlendValues *blendValues)
{

    xVec3 desty = up;
    desty *= scaleUp;
    xVec3 destx = right;
    destx *= scaleRight;


    F32 coneScale = blendValues->collision.castbackConeRadius;

    if (dist > blendValues->goal.zone_center.dist) coneScale = 1.0f + blendValues->collision.castbackConeRadiusScale * (dist / blendValues->goal.zone_center.dist);

    result.endpoint = loc + (desty + destx) * coneScale;
    result.hit = zCamDriver::CastCameraRay(&origin, &result.endpoint, result.hitDist, 0.0f);

    return result.hit;
}

// 0x80096330, size 0x34, line 615
inline F32 zCamChaseNS::getCurrentDefaultDistance(F32 distOffset, const zCamChaseBlendValues *blendValues)
{
    F32 dist;
    zCamDriver::blend3(dist, blendValues->goal.zone_slow.dist, blendValues->goal.zone_center.dist, blendValues->goal.zone_fast.dist, distOffset);

    return dist;
}

// 0x80094FF0, size 0x54, line 631
void zCamChase::create()
{
    zCamDriver::create();
    flags |= 1024;
}

// 0x80095050, size 0x88, line 647
void zCamChase::reset(xVec3 &targetLoc, zCamBasis &basis, zCamRestConfig &restConfig)
{

    restConfig.dist = chaseBlendValues->goal.zone_center.dist;
    restConfig.phi = 0.0f;


    zCamDriver::reset(targetLoc, basis, restConfig);

    restConfig.vOffsetMin = -0.5f * PI;
    restConfig.vOffsetMax = 0.5f * PI;
    restConfig.hOffsetMin = restConfig.hOffsetMax = -1.0f;











    targetAt.assign(0.0f);
}

// 0x800950E0, size 0x70, line 681
void zCamChase::AddTarget(int playerIdx)
{
    playerChaseTargets[playerIdx].SetPlayerIndex(playerIdx);
    zCamDriver::AddTarget(&playerChaseTargets[playerIdx]);
}

// 0x80095150, size 0x6C, line 687
void zCamChase::RemoveTarget(int playerIdx)
{
    zCamDriver::RemoveTarget(&playerChaseTargets[playerIdx]);
}

// 0x800951C0, size 0x9C, line 697
void zCamChase::update_input(F32 dt, const zCamBasis &basis, zCamRestConfig &restConfig, zCamVelocity &inputVel)
{



    inputVel.phi = -analog.y * blendValues->input.input_phi_max;


    inputVel.theta = -analog.x * blendValues->input.input_theta_max;


    if (0.0f != blendValues->input.theta_falloff_scale && basis.dist > blendValues->input.theta_falloff_min_dist)
    {
        F32 dist = basis.dist;
        if (dist > blendValues->input.theta_falloff_max_dist)
            inputVel.theta *= blendValues->input.theta_falloff_scale;
        else
            inputVel.theta *= blendValues->input.theta_falloff_scale + (1.0f - blendValues->input.theta_falloff_scale) * (blendValues->input.theta_falloff_max_dist - dist) / (blendValues->input.theta_falloff_max_dist - blendValues->input.theta_falloff_min_dist);
    }


}

// 0x80095260, size 0x498, line 722
void zCamChase::update_goal(F32 dt, const zCamBasis &basis, const zCamRestConfig &restConfig, const zCamTarget **targets, int targetCount, const xVec3 &targetLoc, const xVec3 &targetMotion, zCamVelocity &inputVel, zCamBasis &goalBasis)
{

    goalBasis.origin = targetLoc;
    goalBasis.origin.y += getCurrentDefaultHeight();


    xVec3 aimDir = targetMotion;

    F32 moveDist = aimDir.length();
    F32 speed = moveDist / dt;

    bool isCheating = zViewportIsAnyCheating(viewportIndex);

    if (!isCheating)
    {
        if (speed > chaseBlendValues->goal.follow_threshold_min)
            aimDir /= moveDist;

        else
        {
            aimDir = ((zCamPlayerTarget *)targets[0])->GetPlayer()->frame->mat.at;
            aimDir.normalize();
        }
        goalBasis.loc = targetLoc - aimDir * restConfig.dist;
        cart_to_polar(goalBasis);
    }
    if (isCheating || speed < chaseBlendValues->goal.follow_threshold_max)
    {


        zCamBasis goalFollow;

        goalFollow.origin = goalBasis.origin;
        goalFollow.loc = basis.loc;
        cart_to_polar(goalFollow);


        if (isCheating)
        {
            goalFollow.phi = 0.0f;
            goalFollow.dist = chaseBlendValues->goal.zone_slow.dist;
        }
        else
        {
            goalFollow.dist = restConfig.dist;
        }
        polar_to_cart(goalFollow);

        if (isCheating)
            goalBasis = goalFollow;
        else
        {



            F32 s;



            s = speed < chaseBlendValues->goal.follow_threshold_min ? chaseBlendValues->goal.chase_blend_min : zCamHelperNS::calcBlendFactor(chaseBlendValues->goal.follow_threshold_min, speed, chaseBlendValues->goal.follow_threshold_max);

            F32 deltaTheta = zCamHelperNS::calcAngleDiff(goalFollow.theta, goalBasis.theta);
            goalBasis.theta = xrmod(goalFollow.theta + deltaTheta * s);
            goalBasis.phi = zCamHelperNS::blend2(goalFollow.phi, goalBasis.phi, s);
            goalBasis.dist = zCamHelperNS::blend2(goalFollow.dist, goalBasis.dist, s);
            polar_to_cart(goalBasis);
        }
    }


    if (restConfig.hOffsetMin >= 0.0f || restConfig.vOffsetMin > -90.0f || restConfig.vOffsetMax < 90.0f)
    {
        if (restConfig.vOffsetMin > -90.0f || restConfig.vOffsetMax < 90.0f)
        {
            if (goalBasis.phi < restConfig.vOffsetMin)
                goalBasis.phi = restConfig.vOffsetMin;
            if (goalBasis.phi > restConfig.vOffsetMax)
                goalBasis.phi = restConfig.vOffsetMax;
        }
        if (restConfig.hOffsetMin >= 0.0f)
            thetaRangeClamp(restConfig.hOffsetMin, goalBasis.theta, restConfig.hOffsetMax);
        polar_to_cart(goalBasis);
    }


    if (!isCheating)
    {

        zCamRayHelper::rayInfo goalRay;
        goalRay.endpoint = goalBasis.loc;
        rayHelper.castRay(basis.loc, goalRay);
        if (goalRay.hit)
        {

            xVec3 ipoint = zCamHelperNS::calcRayIntersection(basis.loc, goalRay);
            ipoint -= goalBasis.origin;
            ipoint.normalize();
            goalBasis.loc = goalBasis.origin + ipoint * goalBasis.dist;
            cart_to_polar(goalBasis);
        }
    }



    F32 v = 0.0f;
    if (inputVel.phi < 0.0f)
        blend3(v, chaseBlendValues->goal.zone_slow.phi_look_min, chaseBlendValues->goal.zone_center.phi_look_min, chaseBlendValues->goal.zone_fast.phi_look_min, restConfig.dOffset);
    else if (inputVel.phi > 0.0f)
        blend3(v, chaseBlendValues->goal.zone_slow.phi_look_max, chaseBlendValues->goal.zone_center.phi_look_max, chaseBlendValues->goal.zone_fast.phi_look_max, restConfig.dOffset);
    goalBasis.pitch = inputVel.phi * v;

    v = 0.0f;
    if (inputVel.theta < 0.0f)
        blend3(v, chaseBlendValues->goal.zone_slow.theta_look_min, chaseBlendValues->goal.zone_center.theta_look_min, chaseBlendValues->goal.zone_fast.theta_look_min, restConfig.dOffset);
    else if (inputVel.theta > 0.0f)
        blend3(v, chaseBlendValues->goal.zone_slow.theta_look_max, chaseBlendValues->goal.zone_center.theta_look_max, chaseBlendValues->goal.zone_fast.theta_look_max, restConfig.dOffset);
    goalBasis.yaw = inputVel.theta * v;


    inputVel.theta = inputVel.phi = 0.0f;


    if (isCheating)
        goalBasis.fov = chaseBlendValues->goal.zone_slow.fov;
    else
        blend3(goalBasis.fov, chaseBlendValues->goal.zone_slow.fov, chaseBlendValues->goal.zone_center.fov, chaseBlendValues->goal.zone_fast.fov, restConfig.dOffset);
}

// 0x800959A0, size 0x984, line 854
bool zCamChase::update_collision(F32 dt, const zCamBasis &basis, zCamRayHelper::rayInfo center, zCamRestConfig &restConfig, zCamBasis &goalBasis, zCamVelocity &inputVel, bool &noBlend)
{
    const bool centerHit = center.hit; bool isOccluded = centerHit;

    F32 minDist = 0.0f;
    F32 absMinDist = 0.0f;


    F32 maxDist = getCurrentDefaultDistance(restConfig.dOffset, chaseBlendValues);

    bool collidedBehind = false;

    xVec3 viewNorm = goalBasis.origin - goalBasis.loc;
    viewNorm /= goalBasis.dist;




    minDist = 2.5f;


    if (center.hit)
    {
        zCamRayHelper::rayInfo targetRay;
        targetRay.endpoint = goalBasis.origin;
        rayHelper.castRay(goalBasis.loc, targetRay);

        if (targetRay.hit) absMinDist = 3.0f + (goalBasis.dist - targetRay.hitDist);


    }

    F32 minBehindDistance = 0.2f;

    zCamRayHelper::rayInfo backRay;
    backRay.endpoint = goalBasis.loc - viewNorm * minBehindDistance;
    rayHelper.castRay(goalBasis.loc, backRay);
    if (backRay.hit)
    {
        maxDist = 0.05f + (goalBasis.dist + backRay.hitDist - minBehindDistance);
        collidedBehind = true;
    }




    xVec3 up = { 0.0f, 1.0f, 0.0f };
    xVec3 right;
    right.cross(viewNorm, up);
    up.cross(right, viewNorm);



    F32 deltaTheta = 0.0f;
    F32 deltaPhi = 0.0f;
    int deltaThetaCount = 0;
    int deltaPhiCount = 0;



    zCamRayHelper::rayInfo rayRight, rayLeft, rayUp, rayDown;

    isOccluded &= castConeRay(0.0f, 1.0f, goalBasis.origin, goalBasis.loc, goalBasis.dist, up, right, rayRight, chaseBlendValues);
    isOccluded &= castConeRay(0.0f, -1.0f, goalBasis.origin, goalBasis.loc, goalBasis.dist, up, right, rayLeft, chaseBlendValues);
    isOccluded &= castConeRay(1.0f, 0.0f, goalBasis.origin, goalBasis.loc, goalBasis.dist, up, right, rayUp, chaseBlendValues);
    isOccluded &= castConeRay(-1.0f, 0.0f, goalBasis.origin, goalBasis.loc, goalBasis.dist, up, right, rayDown, chaseBlendValues);

    if (!isOccluded)
    {
        F32 theta, phi;
        if (rayRight.hit)
        {
            zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayRight, viewNorm, up, right, NULL, &theta, NULL);
            deltaTheta += theta; deltaThetaCount++;
        }
        if (rayLeft.hit)
        {
            zCamHelperNS::accumulateAngleDepenetration(true, false, center.hit, goalBasis, goalBasis.loc, rayLeft, viewNorm, up, right, NULL, &theta, NULL);
            deltaTheta += theta; deltaThetaCount++;
        }
        if (rayUp.hit)
        {
            zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayUp, viewNorm, up, right, NULL, NULL, &phi);
            deltaPhi += phi; deltaPhiCount++;
        }
        if (rayDown.hit)
        {
            zCamHelperNS::accumulateAngleDepenetration(false, true, center.hit, goalBasis, goalBasis.loc, rayDown, viewNorm, up, right, NULL, NULL, &phi);
            deltaPhi += phi; deltaPhiCount++;
        }

        if (collidedBehind)
        {
            if (!rayRight.hit && !rayLeft.hit)
            {

                F32 endPointDist = goalBasis.dist + minBehindDistance;
                castConeRay(0.0f, 1.0f, goalBasis.origin, backRay.endpoint, endPointDist, up, right, rayRight, chaseBlendValues);
                castConeRay(0.0f, -1.0f, goalBasis.origin, backRay.endpoint, endPointDist, up, right, rayLeft, chaseBlendValues);


                if (rayRight.hit && rayLeft.hit) { bool rightCloser = rayRight.hitDist < rayLeft.hitDist;

                    if (rightCloser)
                        rayLeft.hit = false;
                    if (!rightCloser)
                        rayRight.hit = false;
                }

                if (rayRight.hit)
                {
                    zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayRight, viewNorm, up, right, NULL, &theta, NULL);
                    deltaTheta += 3.0f * theta;
                    deltaThetaCount++;
                }
                if (rayLeft.hit)
                {
                    zCamHelperNS::accumulateAngleDepenetration(true, false, center.hit, goalBasis, goalBasis.loc, rayLeft, viewNorm, up, right, NULL, &theta, NULL);
                    deltaTheta += 3.0f * theta;
                    deltaThetaCount++;
                }
            }
            else if (rayRight.hit && rayLeft.hit && !rayUp.hit)
            {

                deltaPhi += DEG2RAD(3);
                deltaPhiCount++;
            }
            if (!rayUp.hit && !rayDown.hit)
            {

                F32 endPointDist = goalBasis.dist + minBehindDistance;
                castConeRay(1.0f, 0.0f, goalBasis.origin, backRay.endpoint, endPointDist, up, right, rayUp, chaseBlendValues);
                castConeRay(-1.0f, 0.0f, goalBasis.origin, backRay.endpoint, endPointDist, up, right, rayDown, chaseBlendValues);


                if (rayUp.hit && rayDown.hit) { bool upCloser = rayUp.hitDist < rayDown.hitDist;

                    if (upCloser)
                        rayDown.hit = false;
                    if (!upCloser)
                        rayUp.hit = false;
                }

                if (rayUp.hit)
                {
                    zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayUp, viewNorm, up, right, NULL, NULL, &phi);
                    deltaPhi += phi;
                    deltaPhiCount++;
                }
                if (rayDown.hit)
                {
                    zCamHelperNS::accumulateAngleDepenetration(false, true, center.hit, goalBasis, goalBasis.loc, rayDown, viewNorm, up, right, NULL, NULL, &phi);
                    deltaPhi += phi;
                    deltaPhiCount++;
                }
            }
        }


        if (deltaThetaCount || deltaPhiCount)
        {
            F32 newTheta = goalBasis.theta;
            if (deltaThetaCount)
            {
                deltaTheta /= (F32)deltaThetaCount;
                newTheta += deltaTheta;











                newTheta = xrmod(newTheta);

                if (goalBasis.theta != newTheta)
                {
                    if (rayLeft.hit)
                        adjustRestMinHOffset(newTheta, restConfig);
                    if (rayRight.hit)
                        adjustRestMaxHOffset(newTheta, restConfig);
                    goalBasis.theta = newTheta;
                }
            }


            F32 newPhi = goalBasis.phi;
            if (deltaPhiCount)
            {
                deltaPhi /= (F32)deltaPhiCount;
                newPhi += deltaPhi;











                newPhi = CLAMP(newPhi, -chaseBlendValues->goal.phi_max, chaseBlendValues->goal.phi_max);

                if (goalBasis.phi != newPhi)
                {

                    restConfig.phi = newPhi;

                    if (rayUp.hit)
                        adjustRestMaxVOffset(newPhi, restConfig);
                    if (rayDown.hit)
                        adjustRestMinVOffset(newPhi, restConfig);
                    goalBasis.phi = newPhi;
                }
            }

            polar_to_cart(goalBasis);
        }
    }










    F32 newDist;
    xmax3fast(newDist, goalBasis.dist, minDist, absMinDist);
    xminfast(newDist, newDist, maxDist);
    if (fabsf(newDist - goalBasis.dist) > 0.00001f)
    {
        pc_interp1d(goalBasis.dist, newDist, dt, 0.5f, 0.1f);
        polar_to_cart(goalBasis);

        zCamHelperNS::adjustRestDist(goalBasis.dist, restConfig);
    }
    else if (restConfig.overrideDist && !collidedBehind)
    {
        F32 dist = getCurrentDefaultDistance(restConfig.dOffset, chaseBlendValues);
        pc_interp1d(dist, newDist, dt, 0.5f, 0.1f);

        zCamHelperNS::adjustRestDist(dist, restConfig);
        if (!rayDown.hit)
        {
            restConfig.holdStill = false;
            restConfig.returnToCenter = true;
        }
    }




    return false;
}

// 0x800967D0, size 0x658, line 1120
void zCamChase::update_rest(F32 dt, const zCamTarget **targets, int targetCount, const xVec3 &targetMotion, const zCamBasis &basis, const zCamBasis &goalBasis, const zCamVelocity &inputVel, zCamRestConfig &restConfig)
{

    F32 speed = targetMotion.length() / dt;

    xVec3 newAt = ((zCamPlayerTarget *)targets[0])->GetPlayer()->frame->mat.at;
    newAt.normalize();


    restConfig.offsetReturnTimer += dt;

    F32 cosAtChange = targetAt.dot(newAt);

    if (speed > chaseBlendValues->goal.follow_threshold_min || cosAtChange < 0.9986295f)
        restConfig.returnToCenter = true;

    if (restConfig.returnToCenter || restConfig.offsetReturnTimer > 5.0f)
    {
        targetAt = newAt;

        F32 vmax = DEG2RAD(5.0f / 60.0f);
        F32 drift_speed = 0.005f;
        if (speed > 1.0f)
        {
            vmax *= speed;
            drift_speed *= speed;
        }
        if (restConfig.returnToCenter)
            vmax *= 3.0f;


        pc_interp1d(restConfig.vOffsetMin, -0.5f * PI, dt, drift_speed, vmax);
        pc_interp1d(restConfig.vOffsetMax, 0.5f * PI, dt, drift_speed, vmax);

        if (restConfig.hOffsetMin >= 0.0f)
        {
            F32 goal = xrmod((restConfig.hOffsetMin + restConfig.hOffsetMax) / 2.0f);
            if (thetaInRange(restConfig.hOffsetMin, goal, restConfig.hOffsetMax))
            {

                goal = xrmod(PI + goal);
            }

            pc_interp1d(restConfig.hOffsetMin, goal, dt, drift_speed, vmax);
            pc_interp1d(restConfig.hOffsetMax, goal, dt, drift_speed, vmax);

            if (xabs(restConfig.hOffsetMin - goal) < 0.01f && xabs(restConfig.hOffsetMax - goal) < 0.01f)
            {
                restConfig.hOffsetMin = restConfig.hOffsetMax = -1.0f;
            }
        }
    }

    restConfig.phi = goalBasis.phi;

    F32 goalDistOffset;
    inverse_blend3(chaseBlendValues->goal.zone_slow.speed, chaseBlendValues->goal.zone_center.speed, chaseBlendValues->goal.zone_fast.speed, speed, goalDistOffset);
    pc_interp1d(restConfig.dOffset, goalDistOffset, dt, chaseBlendValues->rest.drift_speed);

    restConfig.dist = getCurrentDefaultDistance(restConfig.dOffset, chaseBlendValues);
}

// 0x80096E30, size 0x7F4, line 1183
void zCamChase::post_process(const zCamBasis &basis, const xVec3 &lookLoc, const zCamRestConfig &restConfig)
{

    F32 blur_scale, blur_zoom, blur_factor;
    blend3(blur_factor, chaseBlendValues->goal.zone_slow.blur_factor, chaseBlendValues->goal.zone_center.blur_factor, chaseBlendValues->goal.zone_fast.blur_factor, restConfig.dOffset);
    blend3(blur_zoom, chaseBlendValues->goal.zone_slow.blur_zoom, chaseBlendValues->goal.zone_center.blur_zoom, chaseBlendValues->goal.zone_fast.blur_zoom, restConfig.dOffset);
    blend3(blur_scale, chaseBlendValues->goal.zone_slow.blur_scale, chaseBlendValues->goal.zone_center.blur_scale, chaseBlendValues->goal.zone_fast.blur_scale, restConfig.dOffset);




    Graphics::Viewport::MoBlurSettings settings;
    settings.enabled = true;
    settings.blurAmt = blur_factor;
    settings.zoomAmt = blur_zoom;
    settings.blurCenter.Assign(0.0f, 0.0f);
    settings.blurMaskScale = blur_scale;
    zViewportGet3DViewport(viewportIndex)->AmendMoBlurSettings(settings);

    zEvePlayer *eve = (zEvePlayer *)xglobals->players.playerArray[viewportIndex];
    if (tunnelCurve && !eve->cheatMode)
    {

        tunnelCurve->UpdateCamera(mat.pos);






        mat.pos = tunnelCurve->cameraMat.pos;






        xVec3Sub(&mat.at, &tunnelCurve->playerMat.pos, &mat.pos);








        xVec3NormalizeSafe(mat.at);



        mat.up = tunnelCurve->cameraMat.up;




        mat.right.cross(mat.up, mat.at);
        mat.up.cross(mat.at, mat.right);

        xVec3NormalizeSafe(mat.up);
        xVec3NormalizeSafe(mat.right);


        F32 yaw = xrmod(PI + (basis.yaw + getCurrentYawOffset(restConfig))) - PI;
        F32 pitch = -basis.pitch - getCurrentPitchOffset(restConfig);


        xMat3x3 lookOffset;
        xMat3x3Euler(&lookOffset, yaw, pitch, 0.0f);
        xMat3x3Mul(&mat, &lookOffset, &mat);
        xQuatFromMat(&spatial.orient.quat, &mat);
    }
    else
    {









        xVec3Sub(&mat.at, &lookLoc, &basis.loc);
        xVec3NormalizeSafe(mat.at);


        mat.up = eve->frame->mat.up;

        mat.right.cross(mat.up, mat.at);
        mat.up.cross(mat.at, mat.right);

        xVec3NormalizeSafe(mat.up);
        xVec3NormalizeSafe(mat.right);


        F32 yaw = xrmod(PI + (basis.yaw + getCurrentYawOffset(restConfig))) - PI;
        F32 pitch = -basis.pitch - getCurrentPitchOffset(restConfig);

        xMat3x3 lookOffset;
        xMat3x3Euler(&lookOffset, yaw, pitch, 0.0f);
        xMat3x3Mul(&mat, &lookOffset, &mat);
        xQuatFromMat(&spatial.orient.quat, &mat);
    }
}

// 0x80097660, size 0xC, line 1288
F32 zCamChase::getCurrentDefaultHeight()
{
    return zCameraTweakGlobal_GetPivotHeight();
}

// 0x80097670, size 0x48, line 1293
F32 zCamChase::getCurrentPitchOffset(const zCamRestConfig &restConfig)
{
    F32 pitch_offset;
    blend3(pitch_offset, chaseBlendValues->goal.zone_slow.pitch_offset, chaseBlendValues->goal.zone_center.pitch_offset, chaseBlendValues->goal.zone_fast.pitch_offset, restConfig.dOffset);

    return pitch_offset + zCameraTweakGlobal_GetPitch();
}
