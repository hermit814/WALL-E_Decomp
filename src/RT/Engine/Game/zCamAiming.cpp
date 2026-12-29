// zCamAiming.cpp: written by hand, 15 of 15 functions match the original (REV0).

// zCamAiming.cpp : the camera over the shoulder while the player aims

namespace zCamAimingNS
{
bool castConeRay(F32 scaleUp, F32 scaleRight, const xVec3 &origin, const xVec3 &loc, F32 dist, const xVec3 &up, const xVec3 &right, zCamRayHelper::rayInfo &result);
F32 getCurrentDefaultDistance(const zCamRestConfig &restConfig);
void adjustRestPosition(F32 phi, zCamRestConfig &restConfig);
void adjustRestMaxOffset(F32 offset, zCamRestConfig &restConfig);
void adjustRestMinOffset(F32 offset, zCamRestConfig &restConfig);
namespace tweak
{
namespace target
{
const F32 pivot_height = 0.4f;
}
namespace goal
{
const F32 horiz_offset = 0.8f;
namespace zone_above
{
const F32 phi = DEG2RAD(65.0f);
const F32 pitch_offset = DEG2RAD(20.0f);
const F32 yaw_offset = 0.0f;
const F32 dist = 2.5f;
}
namespace zone_center
{
const F32 phi = DEG2RAD(20.0f);
const F32 pitch_offset = DEG2RAD(20.0f);
const F32 yaw_offset = 0.0f;
const F32 dist = 2.0f;
}
namespace zone_below
{
const F32 phi = DEG2RAD(-30.0f);
const F32 pitch_offset = DEG2RAD(20.0f);
const F32 yaw_offset = 0.0f;
const F32 dist = 2.0f;
}
}
namespace collision
{
const F32 castbackConeRadius = 1.0f;
const F32 castbackConeRadiusScale = 0.05f;
const F32 minDepenAngle = DEG2RAD(1.0f);
const F32 minBehindDistance = 0.2f;
const F32 minObjectDistance = 0.2f;
namespace pitch_up
{
const F32 max_offset = DEG2RAD(30.0f);
const F32 max_offset_dist = 1.5f;
}
}
namespace cut
{
const F32 min_cut_angle = DEG2RAD(30.0f);
const F32 max_cut_angle = DEG2RAD(90.0f);
const F32 cut_probe_step = DEG2RAD(10.0f);
}
namespace rest
{
const F32 offset_drift_speed = 0.1f;
const F32 offset_return_time = 0.0f;
const F32 user_orbit_speed = 0.4f;
}
}
}
using namespace zCamAimingNS;

// inlined everywhere, size 0x48
inline F32 zCamAimingNS::getCurrentDefaultDistance(const zCamRestConfig &restConfig)
{
    F32 dist;
    zCamDriver::blend3(dist, tweak::goal::zone_below::dist, tweak::goal::zone_center::dist, tweak::goal::zone_above::dist, restConfig.vOffset);
    return dist;
}

// inlined everywhere, size 0x54
inline void zCamAimingNS::adjustRestPosition(F32 phi, zCamRestConfig &restConfig)
{
    restConfig.phi = phi;
    zCamDriver::inverse_blend3(tweak::goal::zone_below::phi, tweak::goal::zone_center::phi, tweak::goal::zone_above::phi, phi, restConfig.vOffset);
    restConfig.returnToCenter = false;
}

// inlined everywhere, size 0x34
inline void zCamAimingNS::adjustRestMaxOffset(F32 offset, zCamRestConfig &restConfig)
{
    restConfig.offsetReturnTimer = 0.0f;
    if (offset < restConfig.vOffsetMax)
    {
        restConfig.vOffsetMax = offset;
        if (restConfig.vOffsetMax < restConfig.vOffsetMin)
            restConfig.vOffsetMin = offset;
    }
}

// inlined everywhere, size 0x34
inline void zCamAimingNS::adjustRestMinOffset(F32 offset, zCamRestConfig &restConfig)
{
    restConfig.offsetReturnTimer = 0.0f;
    if (offset > restConfig.vOffsetMin)
    {
        restConfig.vOffsetMin = offset;
        if (restConfig.vOffsetMin > restConfig.vOffsetMax)
            restConfig.vOffsetMax = offset;
    }
}

// inlined everywhere, size 0x150
bool zCamAimingNS::castConeRay(F32 scaleUp, F32 scaleRight, const xVec3 &origin, const xVec3 &loc, F32 dist, const xVec3 &up, const xVec3 &right, zCamRayHelper::rayInfo &result)
{
    xVec3 desty = up;
    desty *= scaleUp;
    xVec3 destx = right;
    destx *= scaleRight;
    F32 coneScale = tweak::collision::castbackConeRadius;
    if (dist > tweak::goal::zone_center::dist) coneScale += tweak::collision::castbackConeRadiusScale * (dist - tweak::goal::zone_center::dist);

    result.endpoint = loc + (desty + destx) * coneScale;
    result.hit = zCamDriver::CastCameraRay(&origin, &result.endpoint, result.hitDist, 0.0f);

    return result.hit;
}

// 0x80091260, size 0x9EC, line 282
bool zCamAimingNS::tryCut(const zCamBasis &basis, F32 deltaTheta, zCamBasis &cutBasis, zCamBasis &goalBasis, zCamRestConfig &restConfig)
{
    cutBasis.theta = xrmod(cutBasis.theta);


    F32 s = zCamHelperNS::calcBlendFactor(0.0f, deltaTheta, PI);
    cutBasis.phi = zCamHelperNS::blend2(goalBasis.phi, tweak::goal::zone_center::phi, s);


    cutBasis.dist = zCamHelperNS::blend2(goalBasis.dist, tweak::goal::zone_center::dist, s);
    zCamDriver::polar_to_cart(cutBasis);





    zCamRayHelper::rayInfo testRay;
    testRay.endpoint = cutBasis.loc;
    testRay.hit = zCamDriver::CastCameraRay(&cutBasis.origin, &testRay.endpoint, testRay.hitDist, 0.0f);
    if (testRay.hit)
        return false;



    xVec3 viewNorm = cutBasis.origin - cutBasis.loc;
    viewNorm /= cutBasis.dist;

    xVec3 up = { 0.0f, 1.0f, 0.0f };
    xVec3 right;
    right.cross(viewNorm, up);
    up.cross(right, viewNorm);


    bool isBlocked;
    isBlocked = castConeRay(1.0f, 0.0f, cutBasis.origin, cutBasis.loc, cutBasis.dist, up, right, testRay);
    if (!isBlocked)
        isBlocked = castConeRay(-1.0f, 0.0f, cutBasis.origin, cutBasis.loc, cutBasis.dist, up, right, testRay);
    if (isBlocked)
    {

        isBlocked = castConeRay(0.0f, 1.0f, cutBasis.origin, cutBasis.loc, cutBasis.dist, up, right, testRay);
        if (!isBlocked)
            isBlocked = castConeRay(0.0f, -1.0f, cutBasis.origin, cutBasis.loc, cutBasis.dist, up, right, testRay);
    }

    if (!isBlocked)
    {

        goalBasis = cutBasis;
        restConfig.holdStill = false;
        restConfig.returnToCenter = false;
        return true;
    }


    return false;
}

// 0x80091E50, size 0x68, line 349
void zCamAiming::create()
{
    zCamDriver::create();
    flags |= 4096;

    cfg_common.blend_time = 1.0f;
}

// 0x80091EC0, size 0x294, line 357
void zCamAiming::reset(xVec3 &targetLoc, zCamBasis &basis, zCamRestConfig &restConfig)
{

    restConfig.dist = tweak::goal::zone_center::dist;
    restConfig.phi = tweak::goal::zone_center::phi;

    zCamDriver::reset(targetLoc, basis, restConfig);


    calcGoalOrigin(basis.origin, basis.loc, targetLoc, basis.origin);
    polar_to_cart(basis);

    phiComposite = restConfig.phi;
}

// inlined everywhere, size 0x158
void zCamAiming::calcGoalOrigin(const xVec3 &origin, const xVec3 &loc, const xVec3 &targetLoc, xVec3 &goalOrigin)
{
    static const xVec3 yUp = { 0.0f, 1.0f, 0.0f };
    xVec3 dir = origin - loc;
    dir.y = 0.0f;
    dir.normalizeFast();
    xVec3 right;
    right.cross(dir, yUp);
    right *= tweak::goal::horiz_offset;
    goalOrigin = targetLoc + right;
    goalOrigin.y += getCurrentDefaultHeight();
}

// 0x80092160, size 0x70, line 391
void zCamAiming::AddTarget(int playerIdx)
{
    playerAimTargets[playerIdx].SetPlayerIndex(playerIdx);
    zCamDriver::AddTarget(&playerAimTargets[playerIdx]);
}

// 0x800921D0, size 0x6C, line 397
void zCamAiming::RemoveTarget(int playerIdx)
{
    zCamDriver::RemoveTarget(&playerAimTargets[playerIdx]);
}

// 0x80092240, size 0x62C, line 407
void zCamAiming::update_goal(F32 dt, const zCamBasis &basis, const zCamRestConfig &restConfig, const zCamTarget **targets, int targetCount, const xVec3 &targetLoc, const xVec3 &targetMotion, zCamVelocity &inputVel, zCamBasis &goalBasis)
{
    calcGoalOrigin(basis.origin, basis.loc, targetLoc, goalBasis.origin);

    goalBasis.theta = basis.theta;
    goalBasis.phi = restConfig.phi;
    goalBasis.dist = restConfig.dist;
    goalBasis.pitch = goalBasis.phi - phiComposite;

    if (goalBasis.pitch > 0.0f)
    {
        if (goalBasis.pitch >= tweak::collision::pitch_up::max_offset)
            goalBasis.dist = tweak::collision::pitch_up::max_offset_dist;
        else
            goalBasis.dist = zCamHelperNS::blend2(restConfig.dist, tweak::collision::pitch_up::max_offset_dist, goalBasis.pitch / tweak::collision::pitch_up::max_offset);

    }

    goalBasis.yaw = 0.0f;
    polar_to_cart(goalBasis);





    {
        zCamRayHelper::rayInfo goalRay;
        goalRay.endpoint = goalBasis.loc;
        goalRay.hit = CastCameraRay(&basis.loc, &goalRay.endpoint, goalRay.hitDist, 0.0f);
        if (goalRay.hit)
        {

            xVec3 isectPoint = zCamHelperNS::calcRayIntersection(basis.loc, goalRay);
            xVec3 isectDir = isectPoint - basis.loc;
            isectDir *= 0.9f;
            goalBasis.loc = basis.loc + isectDir;
            F32 savePhi = goalBasis.phi;
            cart_to_polar(goalBasis);
            goalBasis.pitch = goalBasis.phi - savePhi;
        }
    }
}

// 0x80092BB0, size 0x288, line 450
void zCamAiming::apply_input(F32 dt, const zCamRestConfig &restConfig, zCamBasis &basis, zCamVelocity &inputVel)
{

    if (0.0f != inputVel.theta || phiComposite != basis.phi - basis.pitch)
    {

        if (0.0f != inputVel.theta)
        {
            F32 goalTheta;
            if (inputVel.theta < 0.0f)
                goalTheta = basis.theta - PI;
            else
                goalTheta = PI + basis.theta;
            pc_interp1d(basis.theta, goalTheta, dt, blendValues->input.input_theta_scale, blendValues->input.input_theta_vmax * xabs(inputVel.theta));
            basis.theta = xrmod(basis.theta);
        }
        if (phiComposite != basis.phi - basis.pitch)
        {
            pc_interp1d(basis.phi, phiComposite, dt, blendValues->rest.phi_scale);
            basis.pitch = basis.phi - phiComposite;
        }
        polar_to_cart(basis);
    }
}

// 0x80092F20, size 0xFF4, line 477
bool zCamAiming::update_collision(F32 dt, const zCamBasis &basis, zCamRayHelper::rayInfo center, zCamRestConfig &restConfig, zCamBasis &goalBasis, zCamVelocity &inputVel, bool &noBlend)
{
    bool isOccluded = center.hit;
    bool userPushUp = false;

    xVec3 viewNorm = goalBasis.origin - goalBasis.loc;
    viewNorm /= goalBasis.dist;




    F32 minDist = 0.0f;
    F32 absMinDist = 0.0f;
    F32 maxDist = 1000.0f;


    if (isOccluded)
    {
        zCamRayHelper::rayInfo targetRay;
        targetRay.endpoint = goalBasis.origin;
        targetRay.hit = CastCameraRay(&goalBasis.loc, &targetRay.endpoint, targetRay.hitDist, 0.0f);

        if (targetRay.hit) absMinDist = tweak::collision::minObjectDistance + (goalBasis.dist - targetRay.hitDist);


    }



    zCamRayHelper::rayInfo backRay;
    backRay.endpoint = goalBasis.loc - viewNorm * tweak::collision::minBehindDistance;
    backRay.hit = CastCameraRay(&goalBasis.loc, &backRay.endpoint, backRay.hitDist, 0.0f);




    xVec3 up = { 0.0f, 1.0f, 0.0f };
    xVec3 right;
    right.cross(viewNorm, up);
    up.cross(right, viewNorm);



    F32 deltaTheta = 0.0f;
    F32 deltaPhi = 0.0f;
    int deltaThetaCount = 0;
    int deltaPhiCount = 0;






    zCamRayHelper::rayInfo rayRight, rayLeft, rayUp, rayDown;

    isOccluded &= castConeRay(0.0f, 1.0f, goalBasis.origin, goalBasis.loc, goalBasis.dist, up, right, rayRight);
    isOccluded &= castConeRay(0.0f, -1.0f, goalBasis.origin, goalBasis.loc, goalBasis.dist, up, right, rayLeft);
    isOccluded &= castConeRay(1.0f, 0.0f, goalBasis.origin, goalBasis.loc, goalBasis.dist, up, right, rayUp);
    isOccluded &= castConeRay(-1.0f, 0.0f, goalBasis.origin, goalBasis.loc, goalBasis.dist, up, right, rayDown);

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











        F32 saveInputTheta = inputVel.theta;
        F32 saveInputPhi = inputVel.phi;
        F32 newTheta = goalBasis.theta;
        F32 newPhi = goalBasis.phi;


        if (deltaThetaCount || deltaPhiCount)
        {
            if (deltaThetaCount)
            {
                deltaTheta /= (F32)deltaThetaCount;
                newTheta += deltaTheta;
                newTheta = xrmod(newTheta);
            }

            if (deltaPhiCount)
            {
                deltaPhi /= (F32)deltaPhiCount;
                newPhi += deltaPhi;
                newPhi = CLAMP(newPhi, tweak::goal::zone_below::phi, tweak::goal::zone_above::phi);
            }

            bool thetaPushIn = false;
            bool thetaPushOut = false;
            bool phiPushIn = false;
            bool phiPushOut = false;

            zCamHelperNS::adjustInputTheta(goalBasis.theta, newTheta, inputVel, thetaPushIn, thetaPushOut);
            userPushUp = thetaPushIn;
            zCamHelperNS::adjustInputPhi(goalBasis.phi, newPhi, inputVel, phiPushIn, phiPushOut, userPushUp);

            if (0.0f != deltaTheta || 0.0f != deltaPhi)
            {
                if (xabs(deltaTheta) > tweak::collision::minDepenAngle)
                {
                    if (deltaTheta > 0.0f)
                        newTheta -= tweak::collision::minDepenAngle;
                    else
                        newTheta += tweak::collision::minDepenAngle;
                }
                else
                    newTheta -= deltaTheta;
                newTheta = xrmod(newTheta);
                goalBasis.theta = newTheta;

                if (xabs(deltaPhi) > tweak::collision::minDepenAngle)
                {
                    if (deltaPhi > 0.0f)
                        newPhi -= tweak::collision::minDepenAngle;
                    else
                        newPhi += tweak::collision::minDepenAngle;
                }
                else
                    newPhi -= deltaPhi;
                newPhi = CLAMP(newPhi, tweak::goal::zone_below::phi, tweak::goal::zone_above::phi);

                if (goalBasis.phi != newPhi)
                {

                    goalBasis.phi = newPhi;
                    goalBasis.pitch = goalBasis.phi - phiComposite;
                    adjustRestPosition(goalBasis.phi, restConfig);


                    if (rayUp.hit)
                        adjustRestMaxOffset(restConfig.vOffset, restConfig);
                    if (rayDown.hit)
                        adjustRestMinOffset(restConfig.vOffset, restConfig);
                }

                polar_to_cart(goalBasis);
            }
        }
        else if (newPhi != phiComposite)
        {
            restConfig.returnToCenter = true;
        }


        F32 newDist;
        F32 baseDist = goalBasis.dist;
        if (goalBasis.pitch > 0.0f)
        {


            baseDist = goalBasis.pitch >= tweak::collision::pitch_up::max_offset ? tweak::collision::pitch_up::max_offset_dist
                       : restConfig.dist + goalBasis.pitch / tweak::collision::pitch_up::max_offset * (tweak::collision::pitch_up::max_offset_dist - restConfig.dist);
        }


        newDist = MAX(baseDist, MAX(minDist, absMinDist));
        newDist = MIN(newDist, maxDist);

        if (newDist != goalBasis.dist)
        {
            goalBasis.dist = newDist;
            polar_to_cart(goalBasis);
        }
    }

    return isOccluded;
}

// 0x80093F60, size 0x28, line 743
bool zCamAiming::update_occlude(F32 dt, const zCamBasis &basis, zCamRestConfig &restConfig, zCamBasis &goalBasis, xVec3 &occludeTarget)
{
    occludeTarget = basis.origin;


    return performCut(basis, goalBasis, restConfig);
}

// 0x80093F90, size 0x1EC, line 753
bool zCamAiming::performCut(const zCamBasis &basis, zCamBasis &goalBasis, zCamRestConfig &restConfig)
{
    zCamBasis cutBasis;
    F32 deltaTheta;

    cutBasis = goalBasis;




    for (deltaTheta = tweak::cut::min_cut_angle; deltaTheta < tweak::cut::max_cut_angle; deltaTheta += tweak::cut::cut_probe_step)

    {

        cutBasis.theta = goalBasis.theta + deltaTheta;
        if (tryCut(basis, deltaTheta, cutBasis, goalBasis, restConfig))
            return true;


        cutBasis.theta = goalBasis.theta - deltaTheta;
        if (tryCut(basis, deltaTheta, cutBasis, goalBasis, restConfig))
            return true;
    }


    for (deltaTheta = PI; deltaTheta > tweak::cut::max_cut_angle; deltaTheta -= tweak::cut::cut_probe_step)

    {

        cutBasis.theta = goalBasis.theta + deltaTheta;
        if (tryCut(basis, deltaTheta, cutBasis, goalBasis, restConfig))
            return true;


        cutBasis.theta = goalBasis.theta - deltaTheta;
        if (tryCut(basis, deltaTheta, cutBasis, goalBasis, restConfig))
            return true;
    }


    return false;
}

// 0x80094180, size 0x3D0, line 799
void zCamAiming::update_rest(F32 dt, const zCamTarget **targets, int targetCount, const xVec3 &targetMotion, const zCamBasis &basis, const zCamBasis &goalBasis, const zCamVelocity &inputVel, zCamRestConfig &restConfig)
{
    restConfig.offsetReturnTimer += dt;
    if (restConfig.offsetReturnTimer > tweak::rest::offset_return_time)
    {
        pc_interp1d(restConfig.vOffsetMin, -1.0f, dt, xmax(tweak::rest::offset_drift_speed, tweak::rest::user_orbit_speed * xabs(inputVel.phi)));

        pc_interp1d(restConfig.vOffsetMax, 1.0f, dt, xmax(tweak::rest::offset_drift_speed, tweak::rest::user_orbit_speed * xabs(inputVel.phi)));

    }

    F32 pitch = restConfig.phi - phiComposite;
    if (xabs(inputVel.phi) > 0.001f)
    {

        F32 oldPhi = phiComposite;
        F32 restGoal = inputVel.phi < 0.0f ? tweak::goal::zone_below::phi : tweak::goal::zone_above::phi;
        pc_interp1d(phiComposite, restGoal, dt, tweak::rest::user_orbit_speed * xabs(inputVel.phi));


        F32 deltaPhi = phiComposite - oldPhi;
        if ((deltaPhi < 0.0f && pitch < 0.0f) || (deltaPhi > 0.0f && pitch > 0.0f))

        {
            if ((deltaPhi < 0.0f && deltaPhi < pitch) || (deltaPhi > 0.0f && deltaPhi > pitch))
                deltaPhi -= pitch;
            else
                deltaPhi = 0.0f;
        }

        restConfig.phi += deltaPhi;

        inverse_blend3(tweak::goal::zone_below::phi, tweak::goal::zone_center::phi, tweak::goal::zone_above::phi, restConfig.phi, restConfig.vOffset);
        F32 vOffset = restConfig.vOffset;
        vOffset = CLAMP(vOffset, restConfig.vOffsetMin, restConfig.vOffsetMax);
        if (vOffset != restConfig.vOffset)
            blend3(restConfig.phi, tweak::goal::zone_below::phi, tweak::goal::zone_center::phi, tweak::goal::zone_above::phi, restConfig.vOffset);
    }
    else if (xabs(pitch) > 0.001f && restConfig.returnToCenter)

    {
        F32 restGoal;
        inverse_blend3(tweak::goal::zone_below::phi, tweak::goal::zone_center::phi, tweak::goal::zone_above::phi, phiComposite, restGoal);
        restGoal = MAX(restGoal, restConfig.vOffsetMin);
        restGoal = MIN(restGoal, restConfig.vOffsetMax);
        pc_interp1d(restConfig.vOffset, restGoal, dt, tweak::rest::offset_drift_speed);

        blend3(restConfig.phi, tweak::goal::zone_below::phi, tweak::goal::zone_center::phi, tweak::goal::zone_above::phi, restConfig.vOffset);
    }

    restConfig.dist = getCurrentDefaultDistance(restConfig);
}

// 0x80094590, size 0xC, line 852
F32 zCamAiming::getCurrentDefaultHeight()
{
    return tweak::target::pivot_height;
}

// 0x800945A0, size 0x24, line 857
F32 zCamAiming::getCurrentPitchOffset(const zCamRestConfig &restConfig)
{
    F32 pitch_offset;
    blend3(pitch_offset, tweak::goal::zone_below::pitch_offset, tweak::goal::zone_center::pitch_offset, tweak::goal::zone_above::pitch_offset, restConfig.vOffset);

    return pitch_offset;
}

// 0x800945D0, size 0x24, line 865
F32 zCamAiming::getCurrentYawOffset(const zCamRestConfig &restConfig)
{
    F32 yaw_offset;
    blend3(yaw_offset, tweak::goal::zone_below::yaw_offset, tweak::goal::zone_center::yaw_offset, tweak::goal::zone_above::yaw_offset, restConfig.vOffset);

    return yaw_offset;
}

// 0x80094600, size 0x1C, line 908
zCamAiming::zCamAiming()
{
    blendValues = (zCamBlendValues *)&tweak::aimingBlendValues;
}
